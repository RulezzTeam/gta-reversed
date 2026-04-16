# Function: `ProcessFlyingCarStuff`

> **Qualified Name:** `CPlane::ProcessFlyingCarStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799f40` |
| **Signature** | `void ProcessFlyingCarStuff(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 693 |
| **Body Range** | `0x799f40` .. `0x79aa13` |

## Function Metadata

**Comment:**

Planes.cpp:635
DWARF DIE: 115a458
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFlyingCarStuff(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x799f40
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void ProcessFlyingCarStuff(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetAeroplaneCompStatus @ 0x320bb0 | CDamageManager
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetAeroplaneCompStatus @ 0x32eef0 | CDamageManager
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: HeightAboveCeiling @ 0x31f4e0 | CVehicle
 * CALLEE: FlyingControl @ 0x31c870 | CVehicle
 * CALLEE: GetFlyingPointer @ 0x32de80 | cHandlingDataMgr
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
 * TYPE: CPlane * | CPlane
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: CMatrix * | CMatrix
 * TYPE: tFlyingHandlingData * | tFlyingHandlingData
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
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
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
 * TYPE: eFlightModel | eFlightModel
 * TYPE: long | long
 * TYPE: CEntityInfo * | CEntityInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:635
   DWARF DIE: 115a458
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFlyingCarStuff(CPlane * this) */

void __thiscall CPlane::ProcessFlyingCarStuff(CPlane *this)

{
  CDamageManager *this_00;
  ulong uVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  short sVar4;
  byte bVar5;
  int iVar6;
  uint32 uVar7;
  uint uVar8;
  int iVar9;
  tFlyingHandlingData *ptVar10;
  CMatrix *pCVar11;
  RwFrame *pRVar12;
  CVehicleFlags CVar13;
  eFlightModel eVar14;
  tFlyingHandlingData *ptVar15;
  CEntityInfo *pCVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fRollControl;
  float fVar28;
  float fVar29;
  CVector CVar30;
  float local_118;
  float local_10c;
  RwV3d local_e0;
  FxPrtMult_c FStack_d0;
  RwV3d local_b0;
  
                    /* Unresolved local var: float PLANE_THROTTLE_DAMAGE_MULT@[???]
                       Unresolved local var: float PLANE_THROTTLE_DAMAGE_VAR@[???]
                       Unresolved local var: uint32 PLANE_THROTTLE_WAVE_PERIOD@[???]
                       Unresolved local var: float PLANE_YAW_DAMAGE_VAR@[???]
                       Unresolved local var: float PLANE_YAW_DAMAGE_BOUNCEVAR@[???]
                       Unresolved local var: float PLANE_YAW_DAMAGE_BOUNCEMULT@[???]
                       Unresolved local var: float PLANE_PITCH_DAMAGE_VAR@[???]
                       Unresolved local var: float PLANE_PITCH_DAMAGE_BOUNCEVAR@[???]
                       Unresolved local var: float PLANE_PITCH_DAMAGE_BOUNCEMULT@[???]
                       Unresolved local var: float PLANE_ROLL_DAMAGE_VAR@[???]
                       Unresolved local var: float PLANE_ROLL_DAMAGE_BOUNCEVAR@[???]
                       Unresolved local var: float PLANE_ROLL_DAMAGE_BOUNCEMULT@[???]
                       Unresolved local var: float HARRIER_HOVER_THRUST_MULT@[???]
                       Unresolved local var: float fApplyYawControl@[???]
                       Unresolved local var: float fApplyPitchControl@[???]
                       Unresolved local var: float fApplyRollControl@[???]
                       Unresolved local var: float fDamageControlSpeed@[???]
                       Unresolved local var: CVector vecSmokePosn@[???] */
                    /* Begin: inline float GetTimeStep(void) */
  if (CTimer::ms_fTimeStep <= 0.0) {
    return;
  }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  fVar18 = CTimer::ms_fTimeStep / 50.0;
  fVar24 = 1.0 - PLANE_DAMAGE_WAVE_COUNTER_VAR;
  fVar26 = PLANE_DAMAGE_WAVE_COUNTER_VAR + 1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
  fVar19 = (this->super_CAutomobile).super_CVehicle.m_nHealth;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar28 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar27 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar29 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  local_118 = this->m_fYawControl;
  fVar25 = this->m_fPitchControl;
  fRollControl = this->m_fRollControl;
  this->m_nDamageControlWaveCounter =
       this->m_nDamageControlWaveCounter +
       (int)((fVar24 + (float)iVar6 * 4.656613e-10 * (fVar26 - fVar24)) *
            (float)(uint)(int)(fVar18 * 1000.0));
  if ((fVar19 < 250.0) &&
     ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8)) {
    this_00 = &(this->super_CAutomobile).Damage;
    CDamageManager::SetAeroplaneCompStatus(this_00,0xc,2);
    CDamageManager::SetAeroplaneCompStatus(this_00,0xd,2);
                    /* Begin: inline float GetRoll(CPlaceable * this) */
    pCVar11 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
    if (pCVar11 == (CMatrix *)0x0) {
      fVar19 = 0.0;
      fVar18 = fRollControl + 0.75;
    }
    else {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: float fRoll@[???]
                       Begin: inline float Magnitude2D(CVector * this) */
      fVar19 = SQRT(pCVar11->yx * pCVar11->yx + pCVar11->xx * pCVar11->xx);
      fVar18 = -fVar19;
      if (0.0 <= pCVar11->zz) {
        fVar18 = fVar19;
      }
                    /* Begin: inline float ATan2(float y, float x) */
      fVar19 = atan2f(pCVar11->zx,fVar18);
      fVar18 = fRollControl + 0.75;
      if (2.3561945 <= ABS(fVar19)) {
        fVar18 = fRollControl;
      }
    }
    fRollControl = fVar18;
    local_118 = local_118 + 0.5;
    if (1.5707964 < ABS(fVar19)) {
      fVar25 = fVar25 + 0.5;
    }
  }
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex != 0x1d0)
  {
                    /* Begin: inline float Sqrt(float f) */
    lVar17 = 0;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: int nComp@[???] */
    fVar18 = (float)NEON_fminnm(SQRT(fVar27 * fVar27 + fVar28 * fVar28 + fVar29 * fVar29) * 3.0,
                                0x3f800000);
    local_10c = 0.15;
    do {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: float fDamageRatio@[???]
                       Unresolved local var: int nDamageLevel@[???] */
      uVar1 = lVar17 + 0xc;
      uVar7 = CDamageManager::GetAeroplaneCompStatus(&(this->super_CAutomobile).Damage,(int32)uVar1)
      ;
      if ((0 < (int)uVar7) &&
         ((this->super_CAutomobile).m_aCarNodes[lVar17 + 0xc] != (RwFrame *)0x0)) {
                    /* Begin: lexical_block_9_0_0 - Disjoint
                       Unresolved local var: int nBounceIndex@[???]
                       Begin: lexical_block_9_0_0_0
                       Unresolved local var: int i@[???] */
        if (uVar1 == ((long)(this->super_CAutomobile).BouncingPanels[0].m_nComponentIndex &
                     0xffffffffU)) {
          iVar6 = 0;
        }
        else if (uVar1 == ((long)(this->super_CAutomobile).BouncingPanels[1].m_nComponentIndex &
                          0xffffffffU)) {
          iVar6 = 1;
        }
        else if (uVar1 == ((long)(this->super_CAutomobile).BouncingPanels[2].m_nComponentIndex &
                          0xffffffffU)) {
          iVar6 = 2;
        }
        else {
          iVar6 = 3;
          if (uVar1 != ((long)*(short *)&(this->super_CAutomobile).ChassisDoor.m_fOpenAngle &
                       0xffffffffU)) {
            iVar6 = -1;
          }
        }
        switch((int32)uVar1) {
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
          fVar19 = (float)(int)uVar7;
          if (0.0 < this->m_fThrottleControl) {
            fVar26 = fVar19 * 0.2 * fVar19 * CTimer::ms_fTimeStep;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar6 = rand();
            fVar24 = (float)NEON_ucvtf(this->m_nDamageControlWaveCounter);
            fVar24 = sinf((fVar24 * 6.2831855) / 2500.0);
            this->m_fThrottleControl =
                 this->m_fThrottleControl +
                 fVar26 * ((float)iVar6 * 4.656613e-10 * 1.5999999 + 0.19999999) * (fVar24 + -1.0);
          }
          fVar19 = fVar19 * 0.5;
          if (fVar19 <= 0.0) goto switchD_0079a26c_default;
          goto LAB_0079a2e4;
        case 0x10:
          fVar19 = (float)(int)uVar7 * 0.2;
          this->m_fYawControl = this->m_fYawControl - this->m_fYawControl * fVar19;
          fVar24 = fVar18 * (float)(int)(uVar7 * uVar7);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar9 = rand();
          local_118 = this->m_fYawControl +
                      fVar24 * ((float)iVar9 * 4.656613e-10 * 0.1 + -0.05) * CTimer::ms_fTimeStep;
          this->m_fYawControl = local_118;
          if (-1 < iVar6) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar9 = rand();
            fVar26 = (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceAngle.super_RwV3d.y;
            (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceTurnSpeed.super_RwV3d.y =
                 (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceTurnSpeed.super_RwV3d.y
                 + fVar24 * ((float)iVar9 * 4.656613e-10 * 0.004 + -0.002) * CTimer::ms_fTimeStep;
            local_118 = local_118 + fVar26 * -10.0;
          }
          goto joined_r0x0079a6f0;
        case 0x11:
        case 0x12:
          this->m_fPitchControl =
               this->m_fPitchControl + this->m_fPitchControl * (float)(int)uVar7 * -0.2;
          fVar24 = fVar18 * (float)(int)(uVar7 * uVar7);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar9 = rand();
          fVar25 = this->m_fPitchControl +
                   fVar24 * ((float)iVar9 * 4.656613e-10 * 0.1 + -0.05) * CTimer::ms_fTimeStep;
          this->m_fPitchControl = fVar25;
          fVar19 = local_10c;
          if (-1 < iVar6) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar9 = rand();
            fVar26 = (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceAngle.super_RwV3d.y;
            (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceTurnSpeed.super_RwV3d.y =
                 (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceTurnSpeed.super_RwV3d.y
                 + fVar24 * ((float)iVar9 * 4.656613e-10 * 0.004 + -0.002) * CTimer::ms_fTimeStep;
            fVar25 = fVar25 + fVar26 * -10.0;
          }
          break;
        case 0x13:
        case 0x14:
          this->m_fRollControl =
               this->m_fRollControl + this->m_fRollControl * (float)(int)uVar7 * -0.2;
          fVar19 = fVar18 * (float)(int)(uVar7 * uVar7);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar9 = rand();
          fRollControl = this->m_fRollControl +
                         fVar19 * ((float)iVar9 * 4.656613e-10 * 0.1 + -0.05) * CTimer::ms_fTimeStep
          ;
          this->m_fRollControl = fRollControl;
          if (-1 < iVar6) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar9 = rand();
            fVar24 = (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceAngle.super_RwV3d.y;
            (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceTurnSpeed.super_RwV3d.y =
                 (this->super_CAutomobile).BouncingPanels[iVar6].m_vecBounceTurnSpeed.super_RwV3d.y
                 + fVar19 * ((float)iVar9 * 4.656613e-10 * 0.004 + -0.002) * CTimer::ms_fTimeStep;
            if (lVar17 == 7) {
              fVar19 = 10.0;
            }
            else {
              fVar19 = -10.0;
            }
            fRollControl = fRollControl + fVar19 * fVar24;
          }
          fVar19 = 0.25;
          break;
        default:
          goto switchD_0079a26c_default;
        }
        fVar19 = (float)(int)uVar7 * fVar19;
joined_r0x0079a6f0:
        if (0.0 < fVar19) {
LAB_0079a2e4:
          if ((((byte)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 >> 6 & 1)
               == 0) && ((0.3 < fVar18 || (uVar8 = rand(), (uVar8 & 7) == 0)))) {
                    /* Begin: lexical_block_9_0_2
                       Unresolved local var: float distToVehSqr@[???]
                       Unresolved local var: CVector camToVeh@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar11 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                      super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar3 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                      super_CPlaceable.m_transform;
            if (pCVar11 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar11->tx;
            }
            pCVar2 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar20 = (pCVar3->m_translate).super_RwV3d.y;
            uVar21 = (pCVar3->m_translate).super_RwV3d.z;
            uVar22 = (pCVar2->m_translate).super_RwV3d.y;
            uVar23 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar24 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
            if (((((float)uVar20 - (float)uVar22) * ((float)uVar20 - (float)uVar22) +
                  fVar24 * fVar24 +
                  ((float)uVar21 - (float)uVar23) * ((float)uVar21 - (float)uVar23) < 6400.0) ||
                ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info
                 < 8)) &&
               (pRVar12 = (this->super_CAutomobile).m_aCarNodes[lVar17 + 0xc],
               pRVar12 != (RwFrame *)0x0)) {
                    /* Begin: lexical_block_9_0_2_5
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: RwV3d velAdd@[???]
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
              local_b0.z = (pRVar12->modelling).pos.z;
              local_b0.x = (pRVar12->modelling).pos.x;
              local_b0.y = (pRVar12->modelling).pos.y;
              CVar30 = operator*(pCVar11,(CVector *)&local_b0);
              local_b0.z = CVar30.super_RwV3d.z;
              local_b0.y = CVar30.super_RwV3d.y;
              local_b0.x = CVar30.super_RwV3d.x;
              FxPrtMult_c::FxPrtMult_c(&FStack_d0,0.0,0.0,0.0,0.2,1.0,1.0,fVar19);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              local_e0.x = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                           super_RwV3d.x * 0.25 * 50.0;
              local_e0.y = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                           super_RwV3d.y * 0.25 * 50.0;
              local_e0.z = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                           super_RwV3d.z * 0.25 * 50.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
              iVar6 = rand();
              local_e0.x = local_e0.x * ((float)iVar6 * 4.656613e-10 * 0.20000005 + 0.9);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar6 = rand();
              local_e0.y = local_e0.y * ((float)iVar6 * 4.656613e-10 * 0.20000005 + 0.9);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar6 = rand();
              local_e0.z = local_e0.z * ((float)iVar6 * 4.656613e-10 * 0.20000005 + 0.9);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
              iVar6 = rand();
              FStack_d0.m_life = (float)iVar6 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar6 = rand();
              fVar24 = fVar19 + fVar19;
              local_b0.x = local_b0.x + (fVar24 * (float)iVar6 * 4.656613e-10 - fVar19);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar6 = rand();
              local_b0.y = local_b0.y + (fVar24 * (float)iVar6 * 4.656613e-10 - fVar19);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar6 = rand();
              local_b0.z = local_b0.z + (fVar24 * (float)iVar6 * 4.656613e-10 - fVar19);
              FxSystem_c::AddParticle
                        (g_fx.m_fxSysSmokeHuge,&local_b0,&local_e0,0.0,&FStack_d0,-1.0,1.2,0.6,'\0')
              ;
            }
          }
        }
      }
switchD_0079a26c_default:
      lVar17 = lVar17 + 1;
    } while (lVar17 != 0xd);
  }
  fVar19 = CTimer::ms_fTimeStep;
  fVar18 = PLANE_STD_PROP_SPEED;
  pCVar16 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
  bVar5 = (byte)*pCVar16 >> 3;
  if ((8 < bVar5) || ((1 << (ulong)bVar5 & 0x109U) == 0)) {
    fVar25 = this->m_fEngineSpeed;
    if (CTimer::ms_fTimeStep * 0.001 < fVar25) {
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nNoOfStaticFrames = '\0';
      this->m_fEngineSpeed = fVar25 - (float)(&DAT_00861e60)[fVar18 < fVar25] * fVar19;
      return;
    }
    CVar13 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
    this->m_fEngineSpeed = 0.0;
    (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)((ulong)CVar13 & 0xffffffffffffffef);
    return;
  }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: float fDesEngineSpeed@[???] */
  fVar18 = this->m_fThrottleControl;
  if (fVar18 <= 0.0) {
    fVar19 = PLANE_STD_PROP_SPEED;
    if (0.0 <= fVar18) goto LAB_0079a76c;
    fVar19 = PLANE_STD_PROP_SPEED - PLANE_MIN_PROP_SPEED;
  }
  else {
    fVar19 = PLANE_MAX_PROP_SPEED - PLANE_STD_PROP_SPEED;
  }
  fVar19 = PLANE_STD_PROP_SPEED + fVar19 * fVar18;
LAB_0079a76c:
  if ((bVar5 | 8) == 8) {
                    /* Begin: lexical_block_11_0
                       Unresolved local var: eFlightModel nType@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
    eVar14 = FLIGHTMODEL_PLANE;
    pCVar3 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
        0x1d0) {
      eVar14 = FLIGHTMODEL_RCPLANE;
    }
    pCVar2 = pCVar3;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar18 = CVehicle::HeightAboveCeiling
                       ((CVehicle *)this,(pCVar2->m_translate).super_RwV3d.z,eVar14);
    if (0.0 < fVar18) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar2 = pCVar3;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar11->tx;
      }
      fVar18 = CVehicle::HeightAboveCeiling
                         ((CVehicle *)this,(pCVar2->m_translate).super_RwV3d.z,eVar14);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      fVar24 = this->m_fThrottleControl;
                    /* Begin: inline float Max(float v1, float v2) */
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar11->tx;
      }
      fVar18 = fVar18 / 50.0;
      if (fVar18 <= 0.0) {
        fVar18 = 0.0;
      }
      fVar19 = fVar19 * fVar18;
      fVar18 = CVehicle::HeightAboveCeiling
                         ((CVehicle *)this,(pCVar3->m_translate).super_RwV3d.z,eVar14);
      fVar24 = fVar24 + fVar18 / -25.0;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar24 <= -1.0) {
        fVar24 = -1.0;
      }
      this->m_fThrottleControl = fVar24;
    }
  }
  CVar13 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  fVar18 = this->m_fEngineSpeed +
           CTimer::ms_fTimeStep * (fVar19 - this->m_fEngineSpeed) * PLANE_ROC_PROP_SPEED;
  this->m_fEngineSpeed = fVar18;
  if ((CVar13._0_4_ >> 0x1e & 1) != 0) {
    CVar13 = (CVehicleFlags)((ulong)CVar13 & 0xffffffffffffffef);
    fVar18 = 0.0;
    this->m_fEngineSpeed = 0.0;
    this->m_fThrottleControl = 0.0;
    (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar13;
  }
  sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar4 == 0x1d0) {
    if (((ulong)CVar13 & 0x40000010) != 0x10) {
      return;
    }
    fVar18 = this->m_fThrottleControl;
    eVar14 = FLIGHTMODEL_RCPLANE;
  }
  else {
    if ((CVar13._0_4_ >> 4 & 1) == 0) {
      return;
    }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((fVar18 <= PLANE_MIN_PROP_SPEED) &&
       (fVar19 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                 .x,
       fVar18 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.
                y,
       fVar24 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.
                z, fVar18 * fVar18 + fVar19 * fVar19 + fVar24 * fVar24 <= 0.05)) {
      return;
    }
    if (((sVar4 == 0x208) && ((byte)*pCVar16 < 8)) &&
       ((int)HARRIER_NOZZLE_SWITCH_LIMIT <=
        (int)(uint)(this->super_CAutomobile).m_nSuspensionHydraulics)) {
                    /* Begin: lexical_block_11_4
                       Unresolved local var: CVehicleModelInfo * pHeliModelInfo@[???]
                       Unresolved local var: tFlyingHandlingData * pPlaneHandling@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      ptVar15 = (this->super_CAutomobile).super_CVehicle.pFlyingHandling;
      ptVar10 = cHandlingDataMgr::GetFlyingPointer
                          (&mod_HandlingManager,
                           *(uint8 *)((long)&CModelInfo::ms_modelInfoPtrs[0x1a9][1].m_pColModel + 2)
                          );
      fVar18 = this->m_fThrottleControl;
      (this->super_CAutomobile).super_CVehicle.pFlyingHandling = ptVar10;
      if ((0.0 < fVar18) ||
         (((this->super_CAutomobile).nNoOfContactWheels < 4 &&
          (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
                  field_0x3 >> 3 & 1) == 0)))) {
        CVehicle::FlyingControl
                  ((CVehicle *)this,FLIGHTMODEL_HELI,local_118,fVar25,-fRollControl,fVar18 * 0.25);
      }
      (this->super_CAutomobile).super_CVehicle.pFlyingHandling = ptVar15;
      return;
    }
    fVar18 = this->m_fThrottleControl;
    eVar14 = FLIGHTMODEL_PLANE;
  }
  CVehicle::FlyingControl((CVehicle *)this,eVar14,local_118,fVar25,fRollControl,fVar18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x799f84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1 | `0x799f84` | **CBRANCH** | `` | `(ram, 0x79a978, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x799fa8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 3 | `0x799fac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 4 | `0x799fb0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x799fb8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (ram, 0x98dc40, 4)` | Floating-point subtraction |
| 6 | `0x799fbc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100015e9, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x799fbc` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 8 | `0x799fbc` | **CAST** | `(unique, 0x100015e9, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 9 | `0x799fc0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0x98dc40, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 10 | `0x799fc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x799fc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x799fc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x799fc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x799fc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x799fc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x799fc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x799fc4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x799fc4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x799fc4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x799fc4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x799fc4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x799fc4` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x799fc4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x799fc4` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x799fc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x799fc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x799fd0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 28 | `0x799fd4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 29 | `0x799fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 30 | `0x799fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x799fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x799fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x799fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x799fe8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x799fe8` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x799fe8` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x799fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d1, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x799ff0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e1, 8)` | Load value from memory address |
| 39 | `0x799ff0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x799ff0` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x799ff0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x799ff0` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x799ff0` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x799ff0` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x799ff0` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x799ff0` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x799ff0` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x799ff0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000dc3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x799ff0` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(unique, 0x10000dd3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x799ff0` | **PTRSUB** | `(unique, 0x100012fb, 8)` | `(unique, 0x100010db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x799ff0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x799ff4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x799ff4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x799ff4` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x799ff4` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x799ff4` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(unique, 0x10000de3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x799ff4` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0x100010eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x799ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000130b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x799ff8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x799ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x799ffc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x799ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x79a000` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 64 | `0x79a004` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x79a004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79a008` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 67 | `0x79a00c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 68 | `0x79a010` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 69 | `0x79a014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 70 | `0x79a014` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x79a014` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x79a014` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x79a014` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x79a014` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x79a014` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x79a014` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x79a014` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x79a014` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x79a014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x79a014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79a018` | **CBRANCH** | `` | `(ram, 0x79a0cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x79a01c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x79a01c` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79a01c` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x79a01c` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79a01c` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(unique, 0x10000df3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x79a01c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79a024` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100015ed, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 89 | `0x79a024` | **CBRANCH** | `` | `(ram, 0x79a0cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x79a024` | **CAST** | `(unique, 0x100015ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 91 | `0x79a028` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79a028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79a038` | **CALL** | `` | `(ram, 0x320bb0, 8), (unique, 0x23700, 8), (const, 0xc, 4), (const, 0x...` | Direct function call |
| 94 | `0x79a038` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x79a038` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x79a038` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x79a038` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x79a038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x79a038` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x79a038` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x79a038` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x79a038` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x79a038` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x79a038` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x79a038` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x79a038` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x79a038` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x79a038` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x79a038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x79a048` | **CALL** | `` | `(ram, 0x320bb0, 8), (unique, 0x23700, 8), (const, 0xd, 4), (const, 0x...` | Direct function call |
| 111 | `0x79a048` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x79a048` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x79a048` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x79a048` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x79a048` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x79a048` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x79a048` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x79a048` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x79a048` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x79a048` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x79a048` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x79a048` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x79a048` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x79a048` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x79a048` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x79a048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x79a04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x79a04c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x79a04c` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x79a04c` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x79a04c` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(unique, 0x10000e03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x79a04c` | **PTRSUB** | `(unique, 0x10001323, 8)` | `(unique, 0x1000110b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x79a04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001323, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x79a054` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x79a054` | **CBRANCH** | `` | `(ram, 0x79a0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x79a058` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 137 | `0x79a058` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 138 | `0x79a058` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x79a058` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x79a05c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x79a05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x79a060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x79a060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x79a064` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 145 | `0x79a068` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 146 | `0x79a068` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x79a06c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 148 | `0x79a070` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 149 | `0x79a074` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 150 | `0x79a078` | **CBRANCH** | `` | `(ram, 0x79a07c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 151 | `0x79a078` | **COPY** | `(unique, 0x100015cd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 152 | `0x79a078` | **COPY** | `(unique, 0x100015d1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 153 | `0x79a07c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 154 | `0x79a07c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100015cd, 4), (unique, 0x100015d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x79a07c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x79a07c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x79a07c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x79a07c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x79a07c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x79a07c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x79a07c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x79a07c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x79a07c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x79a07c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x79a07c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x79a07c` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x79a07c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x79a07c` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x79a07c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x79a07c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x79a088` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 172 | `0x79a090` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 173 | `0x79a094` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x4016cbe4, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 174 | `0x79a09c` | **CBRANCH** | `` | `(ram, 0x79a0a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x79a09c` | **COPY** | `(unique, 0x100015c1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 176 | `0x79a09c` | **COPY** | `(unique, 0x100015c5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 177 | `0x79a0a8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 178 | `0x79a0ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x79a0ac` | **COPY** | `(unique, 0x100015bd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 180 | `0x79a0b0` | **MULTIEQUAL** | `(unique, 0x100015c9, 4)` | `(unique, 0x100015bd, 4), (unique, 0x100015c1, 4), (unique, 0x100015c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x79a0b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x79a0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x79a0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x79a0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x79a0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x79a0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x79a0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x79a0b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x79a0b0` | **COPY** | `(register, 0x5140, 4)` | `(unique, 0x100015c9, 4)` | Direct copy/assignment of a value |
| 199 | `0x79a0b8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 200 | `0x79a0bc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 201 | `0x79a0c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 202 | `0x79a0c4` | **CBRANCH** | `` | `(ram, 0x79a0cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x79a0c8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 204 | `0x79a0cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 205 | `0x79a0cc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x79a0cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x79a0cc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x79a0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x79a0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x79a0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x79a0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x79a0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x79a0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x79a0cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x79a0cc` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79a0cc` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x79a0cc` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000a41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79a0cc` | **PTRSUB** | `(unique, 0x1000111b, 8)` | `(unique, 0x10000e13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79a0cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000111b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79a0d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 230 | `0x79a0d4` | **CBRANCH** | `` | `(ram, 0x79a0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x79a128` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 232 | `0x79a12c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 233 | `0x79a12c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x79a130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 235 | `0x79a130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x79a144` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 237 | `0x79a150` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 238 | `0x79a16c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 239 | `0x79a17c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79a17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000408, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x79a180` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79a180` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79a180` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x79a180` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(unique, 0x10000e23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79a180` | **PTRSUB** | `(unique, 0x1000133b, 8)` | `(unique, 0x1000112b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x79a180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000133b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79a1a4` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x79a1a4` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79a1a4` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79a1a4` | **PTRSUB** | `(unique, 0x1000113b, 8)` | `(unique, 0x10000e33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x79a1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000113b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x79a1bc` | **CALLOTHER** | `(unique, 0x100015ee, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 253 | `0x79a1bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100015ee, 4)` | Type cast without changing bit representation |
| 254 | `0x79a1e8` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 255 | `0x79a1ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 256 | `0x79a1ec` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x79a1ec` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x79a1ec` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x79a1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5180, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x79a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x79a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x79a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x79a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x79a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x79a1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x79a1ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x79a1f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32eef0, 8), (unique, 0x23700, 8), (unique, 0x10000157, 4)` | Direct function call |
| 277 | `0x79a1f8` | **SUBPIECE** | `(unique, 0x10000157, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x79a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x79a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x79a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x79a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x79a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x79a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x79a1f8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x79a1f8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x79a1f8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x79a1f8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x79a1f8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x79a1f8` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x79a1f8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x79a1f8` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x79a1f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x79a1f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x79a200` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100015f2, 4)` | Signed integer less-than (<) |
| 295 | `0x79a200` | **CBRANCH** | `` | `(ram, 0x79a6f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 296 | `0x79a200` | **CAST** | `(unique, 0x100015f2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 297 | `0x79a204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x79a204` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x79a204` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000448, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x79a204` | **INT_ADD** | `(unique, 0x10000e43, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 301 | `0x79a204` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a81, 8), (unique, 0x10000e43, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x79a208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 303 | `0x79a208` | **CBRANCH** | `` | `(ram, 0x79a6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x79a20c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 305 | `0x79a20c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 306 | `0x79a20c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x79a20c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x79a20c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000458, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x79a210` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 310 | `0x79a210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Integer equality comparison (==) |
| 311 | `0x79a214` | **CBRANCH** | `` | `(ram, 0x79a220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x79a218` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x79a21c` | **BRANCH** | `` | `(ram, 0x79a258, 1)` | Unconditional jump to target address |
| 314 | `0x79a220` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 315 | `0x79a220` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 316 | `0x79a220` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x79a220` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x79a220` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x10000470, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x79a220` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a99, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x79a224` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 321 | `0x79a224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Integer equality comparison (==) |
| 322 | `0x79a228` | **CBRANCH** | `` | `(ram, 0x79a234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x79a22c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 324 | `0x79a230` | **BRANCH** | `` | `(ram, 0x79a258, 1)` | Unconditional jump to target address |
| 325 | `0x79a234` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 326 | `0x79a234` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 327 | `0x79a234` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x79a234` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x79a234` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(unique, 0x10000488, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x79a234` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aa9, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x79a238` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 332 | `0x79a238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Integer equality comparison (==) |
| 333 | `0x79a23c` | **CBRANCH** | `` | `(ram, 0x79a248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x79a240` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 335 | `0x79a244` | **BRANCH** | `` | `(ram, 0x79a258, 1)` | Unconditional jump to target address |
| 336 | `0x79a248` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100015f6, 8)` | Load value from memory address |
| 337 | `0x79a248` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 338 | `0x79a248` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x79a248` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x79a248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a0, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x79a248` | **CAST** | `(unique, 0x100015f6, 8)` | `(unique, 0x100004b0, 8)` | Type cast without changing bit representation |
| 342 | `0x79a24c` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 343 | `0x79a24c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Integer inequality comparison (!=) |
| 344 | `0x79a250` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 345 | `0x79a254` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x79a254` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 347 | `0x79a258` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x79a26c` | **BRANCHIND** | `` | `(unique, 0x10000157, 4)` | Indirect (computed) branch; target from register/memory |
| 349 | `0x79a270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x79a270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x79a274` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x1000161a, 4)` | P-code operation |
| 352 | `0x79a274` | **CAST** | `(unique, 0x1000161a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 353 | `0x79a27c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 354 | `0x79a27c` | **CBRANCH** | `` | `(ram, 0x79a2d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x79a284` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 356 | `0x79a288` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 357 | `0x79a28c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 358 | `0x79a290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 359 | `0x79a290` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x79a290` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x79a290` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x79a290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x79a290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x79a290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x79a290` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x79a290` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x79a290` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x79a290` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x79a290` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x79a290` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x79a290` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x79a290` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x79a290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x79a290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x79a298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x79a298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc10, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x79a29c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 378 | `0x79a2a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 379 | `0x79a2a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| 380 | `0x79a2a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccc, 4)` | Floating-point addition |
| 381 | `0x79a2a8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 382 | `0x79a2ac` | **CALLOTHER** | `(unique, 0x1000161e, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 383 | `0x79a2ac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000161e, 4)` | Type cast without changing bit representation |
| 384 | `0x79a2b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 385 | `0x79a2bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x451c4000, 4)` | Floating-point division |
| 386 | `0x79a2c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 387 | `0x79a2c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x79a2c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x79a2c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x79a2c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x79a2c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x79a2c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x79a2c0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x79a2c0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x79a2c0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x79a2c0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x79a2c0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x79a2c0` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x79a2c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x79a2c0` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x79a2c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x79a2c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x79a2c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x79a2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x79a2cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 406 | `0x79a2d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 407 | `0x79a2d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 408 | `0x79a2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 409 | `0x79a2d4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x79a2d4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x79a2d4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x79a2d4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x79a2d4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x79a2d4` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x79a2d4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x79a2d4` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x79a2d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x79a2d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x79a2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x79a2d8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 421 | `0x79a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x79a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x79a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x79a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x79a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x79a2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x79a2d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x79a2e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 438 | `0x79a2e0` | **CBRANCH** | `` | `(ram, 0x79a6f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 439 | `0x79a2e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 440 | `0x79a2e4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000974, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x79a2e4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000978, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x79a2e4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000970, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x79a2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000097d, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x79a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000981, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x79a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000985, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x79a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000989, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x79a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000098d, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x79a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000991, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x79a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000999, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(unique, 0x1000099d, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(unique, 0x1000099f, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(unique, 0x100009a3, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(unique, 0x100009a7, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(unique, 0x100009ab, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(unique, 0x100009af, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(unique, 0x100009b3, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(unique, 0x100009bb, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100009c3, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x79a2e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100009cb, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x79a2e4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x79a2e4` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x79a2e4` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000ac1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x79a2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e63, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x79a2e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000297, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 465 | `0x79a2e8` | **CBRANCH** | `` | `(ram, 0x79a6f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x79a2e8` | **INT_RIGHT** | `(unique, 0x10000296, 1)` | `(unique, 0x10001622, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 467 | `0x79a2e8` | **INT_AND** | `(unique, 0x10000297, 1)` | `(unique, 0x10000296, 1), (const, 0x1, 1)` | Bitwise AND |
| 468 | `0x79a2e8` | **CAST** | `(unique, 0x10001622, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 469 | `0x79a2f8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 470 | `0x79a2f8` | **CBRANCH** | `` | `(ram, 0x79a308, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 471 | `0x79a2fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 472 | `0x79a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x79a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x79a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x79a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x79a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x79a2fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x79a2fc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x79a2fc` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x79a2fc` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x79a2fc` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x79a2fc` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x79a2fc` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x79a2fc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x79a2fc` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x79a2fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x79a2fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x79a300` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 489 | `0x79a304` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 490 | `0x79a304` | **CBRANCH** | `` | `(ram, 0x79a6f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 491 | `0x79a308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x79a308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x79a308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x79a308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x79a308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x79a308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x79a308` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x79a308` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x79a308` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x79a308` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x79a308` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x79a308` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x79a308` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x79a308` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x79a308` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x79a308` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x79a30c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x79a30c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x79a30c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x79a30c` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x10000ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x79a30c` | **PTRSUB** | `(unique, 0x10001153, 8)` | `(unique, 0x10000e73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x79a30c` | **PTRSUB** | `(unique, 0x10001353, 8)` | `(unique, 0x10001153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x79a30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001353, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x79a314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x79a320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 516 | `0x79a324` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x79a324` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x79a324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x79a328` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x79a328` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000159d, 8), (unique, 0x100015a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x79a328` | **COPY** | `(unique, 0x1000159d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 522 | `0x79a328` | **COPY** | `(unique, 0x100015a5, 8)` | `(unique, 0x10001623, 8)` | Direct copy/assignment of a value |
| 523 | `0x79a328` | **CAST** | `(unique, 0x10001623, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 524 | `0x79a32c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x79a330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 526 | `0x79a334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 527 | `0x79a334` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000157d, 8), (unique, 0x10001585, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x79a334` | **COPY** | `(unique, 0x1000157d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 529 | `0x79a334` | **COPY** | `(unique, 0x10001585, 8)` | `(unique, 0x1000162b, 8)` | Direct copy/assignment of a value |
| 530 | `0x79a334` | **CAST** | `(unique, 0x1000162b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 531 | `0x79a338` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x79a338` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(unique, 0x100014d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x79a338` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(unique, 0x100014dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x79a338` | **PTRSUB** | `(unique, 0x100014ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x79a338` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(unique, 0x100014ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x79a338` | **PTRSUB** | `(unique, 0x100014fd, 8)` | `(unique, 0x100014f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x79a338` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100014e5, 8)` | Load value from memory address |
| 538 | `0x79a338` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100014fd, 8)` | Load value from memory address |
| 539 | `0x79a33c` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x79a33c` | **PTRSUB** | `(unique, 0x1000150d, 8)` | `(unique, 0x10001505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x79a33c` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0x1000150d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x79a33c` | **PTRSUB** | `(unique, 0x1000151d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x79a33c` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0x1000151d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x79a33c` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(unique, 0x10001525, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x79a33c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001515, 8)` | Load value from memory address |
| 546 | `0x79a33c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000152d, 8)` | Load value from memory address |
| 547 | `0x79a340` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e9b, 8)` | Load value from memory address |
| 548 | `0x79a340` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x79a340` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x79a340` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x79a344` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000116b, 8)` | Load value from memory address |
| 552 | `0x79a344` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x79a344` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x79a344` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x10000ea3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x79a348` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001633, 4), (unique, 0x10001637, 4)` | Floating-point subtraction |
| 556 | `0x79a348` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000163b, 4), (unique, 0x1000163f, 4)` | Floating-point subtraction |
| 557 | `0x79a348` | **CAST** | `(unique, 0x10001633, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 558 | `0x79a348` | **CAST** | `(unique, 0x10001637, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 559 | `0x79a348` | **CAST** | `(unique, 0x1000163b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 560 | `0x79a348` | **CAST** | `(unique, 0x1000163f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 561 | `0x79a34c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 562 | `0x79a34c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 563 | `0x79a350` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 564 | `0x79a354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 565 | `0x79a354` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 566 | `0x79a35c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 567 | `0x79a364` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x45c80000, 4)` | Floating-point less-than |
| 568 | `0x79a368` | **CBRANCH** | `` | `(ram, 0x79a378, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 569 | `0x79a36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 570 | `0x79a374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001643, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 571 | `0x79a374` | **CBRANCH** | `` | `(ram, 0x79a6f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x79a374` | **CAST** | `(unique, 0x10001643, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 573 | `0x79a378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 574 | `0x79a378` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x79a378` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000538, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x79a378` | **INT_ADD** | `(unique, 0x10000eab, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 577 | `0x79a378` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b21, 8), (unique, 0x10000eab, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x79a37c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 579 | `0x79a37c` | **CBRANCH** | `` | `(ram, 0x79a6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 580 | `0x79a380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 581 | `0x79a380` | **PTRSUB** | `(unique, 0x10001173, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x79a380` | **PTRSUB** | `(unique, 0x10001363, 8)` | `(unique, 0x10001173, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x79a380` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10001363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x79a384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x79a38c` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x79a38c` | **PTRSUB** | `(unique, 0x1000153d, 8)` | `(unique, 0x10001535, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x79a38c` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(unique, 0x1000153d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x79a38c` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x79a38c` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x1000154d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x79a38c` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0x10001555, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x79a38c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 592 | `0x79a38c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001545, 8)` | Load value from memory address |
| 593 | `0x79a38c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000155d, 8)` | Load value from memory address |
| 594 | `0x79a394` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10001644, 8)` | Direct function call |
| 595 | `0x79a394` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x79a394` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 597 | `0x79a394` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x79a394` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x79a394` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x79a394` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x79a394` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x79a394` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x79a394` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x79a394` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x79a394` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x79a394` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x79a394` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x79a394` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x79a394` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x79a394` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x79a394` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x79a394` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x79a394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x79a394` | **CAST** | `(unique, 0x10001644, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 615 | `0x79a3a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x79a3c0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 617 | `0x79a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x79a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x79a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x79a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x79a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x79a3c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x79a3c0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x79a3c0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x79a3c0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x79a3c0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x79a3c0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x79a3c0` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x79a3c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x79a3c0` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x79a3c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x79a3c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x79a3c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b31, 8)` | Load value from memory address |
| 635 | `0x79a3c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 636 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000b39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x79a3c4` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000b49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x79a3c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ebb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x79a3c4` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(unique, 0x10000ecb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x79a3c4` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(unique, 0x1000119b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x79a3c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000137b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x79a3c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x79a3c8` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x79a3c8` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x79a3c8` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x79a3c8` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(unique, 0x10000edb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x79a3c8` | **PTRSUB** | `(unique, 0x1000138b, 8)` | `(unique, 0x100011ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x79a3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000138b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x79a3d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 656 | `0x79a3d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 657 | `0x79a3d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 658 | `0x79a3e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 659 | `0x79a3e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 660 | `0x79a3e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 661 | `0x79a3f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 662 | `0x79a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x79a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x79a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x79a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x79a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x79a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x79a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x79a3f4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x79a3f4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x79a3f4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x79a3f4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x79a3f4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x79a3f4` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x79a3f4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x79a3f4` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x79a3f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x79a3f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x79a400` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 680 | `0x79a404` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 681 | `0x79a408` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4cccd0, 4)` | Floating-point multiplication |
| 682 | `0x79a408` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 683 | `0x79a40c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 684 | `0x79a414` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 685 | `0x79a414` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x79a414` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x79a414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x79a414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x79a414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x79a414` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x79a414` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x79a414` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x79a414` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x79a414` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x79a414` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x79a414` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x79a414` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x79a414` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x79a414` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x79a414` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x79a414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x79a41c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 703 | `0x79a420` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 704 | `0x79a424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4cccd0, 4)` | Floating-point multiplication |
| 705 | `0x79a424` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 706 | `0x79a428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 707 | `0x79a430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 708 | `0x79a430` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x79a430` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x79a430` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x79a430` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x79a430` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x79a430` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x79a430` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x79a430` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x79a430` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x79a430` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x79a430` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x79a430` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x79a430` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x79a430` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x79a430` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x79a430` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x79a430` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x79a438` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 726 | `0x79a43c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 727 | `0x79a440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4cccd0, 4)` | Floating-point multiplication |
| 728 | `0x79a440` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 729 | `0x79a448` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 730 | `0x79a450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 731 | `0x79a450` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x79a450` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x79a450` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x79a450` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x79a450` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x79a450` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x79a450` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x79a450` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x79a450` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x79a450` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x79a450` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x79a450` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x79a450` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x79a450` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x79a450` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x79a450` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x79a450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x79a454` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 749 | `0x79a45c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 750 | `0x79a45c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 751 | `0x79a464` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 752 | `0x79a464` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x79a464` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x79a464` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x79a464` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x79a464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x79a464` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x79a464` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x79a464` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x79a464` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x79a464` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x79a464` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x79a464` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x79a464` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x79a464` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x79a464` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x79a464` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x79a464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x79a46c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 770 | `0x79a470` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 771 | `0x79a474` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 772 | `0x79a478` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 773 | `0x79a478` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 774 | `0x79a47c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point addition |
| 775 | `0x79a484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 776 | `0x79a484` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x79a484` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x79a484` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x79a484` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x79a484` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x79a484` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x79a484` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x79a484` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x79a484` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x79a484` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x79a484` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x79a484` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x79a484` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x79a484` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x79a484` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x79a484` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x79a484` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x79a48c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 794 | `0x79a490` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 795 | `0x79a494` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 796 | `0x79a494` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 797 | `0x79a498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point addition |
| 798 | `0x79a49c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 799 | `0x79a49c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 800 | `0x79a4a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 801 | `0x79a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x79a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x79a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x79a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x79a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x79a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x79a4a0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x79a4a0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x79a4a0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x79a4a0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x79a4a0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x79a4a0` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x79a4a0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x79a4a0` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x79a4a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x79a4a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x79a4b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 818 | `0x79a4b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 819 | `0x79a4c0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 820 | `0x79a4c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 821 | `0x79a4c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point addition |
| 822 | `0x79a4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x79a4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x79a4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x79a4e4` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 826 | `0x79a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x79a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x79a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x79a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x79a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x79a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x79a4e4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x79a4e4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x79a4e4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x79a4e4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x79a4e4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x79a4e4` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x79a4e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x79a4e4` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x79a4e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x79a4e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x79a4e8` | **BRANCH** | `` | `(ram, 0x79a6f4, 1)` | Unconditional jump to target address |
| 843 | `0x79a4f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x79a4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x79a4f4` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x10001606, 4)` | P-code operation |
| 846 | `0x79a4f4` | **CAST** | `(unique, 0x10001606, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 847 | `0x79a4f8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer multiplication |
| 848 | `0x79a4fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 849 | `0x79a500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 850 | `0x79a500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 851 | `0x79a504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 852 | `0x79a504` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x79a504` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x79a504` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x79a504` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x79a504` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x79a504` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x79a504` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x79a504` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x79a504` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x79a504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x79a504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x79a50c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000160a, 4)` | P-code operation |
| 864 | `0x79a50c` | **CAST** | `(unique, 0x1000160a, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 865 | `0x79a510` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 866 | `0x79a514` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 867 | `0x79a514` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x79a514` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x79a514` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x79a514` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x79a514` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x79a514` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x79a514` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x79a514` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x79a514` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x79a514` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x79a514` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x79a514` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x79a514` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x79a514` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x79a514` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x79a514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x79a51c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 884 | `0x79a524` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 885 | `0x79a524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x79a528` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 887 | `0x79a52c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 888 | `0x79a52c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 889 | `0x79a530` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 890 | `0x79a534` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 891 | `0x79a534` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 892 | `0x79a538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 893 | `0x79a538` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x79a538` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x79a538` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x79a538` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x79a538` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x79a538` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x79a538` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x79a538` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x79a538` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x79a538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x79a538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x79a53c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 905 | `0x79a53c` | **CBRANCH** | `` | `(ram, 0x79a57c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 906 | `0x79a53c` | **COPY** | `(unique, 0x100015d9, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| 907 | `0x79a540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 908 | `0x79a540` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x79a540` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x79a540` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x79a540` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x79a540` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x79a540` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x79a540` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x79a540` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x79a540` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x79a540` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x79a540` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x79a540` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x79a540` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x79a540` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x79a540` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x79a540` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x79a544` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 925 | `0x79a544` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 926 | `0x79a544` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 927 | `0x79a550` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 928 | `0x79a558` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 929 | `0x79a558` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x79a558` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000618, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x79a558` | **PTRADD** | `(unique, 0x10000eeb, 8)` | `(unique, 0x10000b71, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x79a558` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0x10000eeb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x79a558` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(unique, 0x10000ef3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x79a558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x79a55c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 936 | `0x79a560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| 937 | `0x79a560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbb03126f, 4)` | Floating-point addition |
| 938 | `0x79a564` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 939 | `0x79a564` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x79a564` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000628, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x79a564` | **PTRADD** | `(unique, 0x10000f03, 8)` | `(unique, 0x10000b89, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x79a564` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(unique, 0x10000f03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x79a564` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x10000f0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x79a564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x79a568` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 946 | `0x79a56c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 947 | `0x79a56c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 948 | `0x79a570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 949 | `0x79a570` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x79a570` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x79a570` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x79a570` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x79a570` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x79a570` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x79a570` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x79a570` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x79a570` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x79a570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x79a570` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x79a570` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(unique, 0x10000638, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x79a570` | **PTRADD** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000ba1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x79a570` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(unique, 0x10000f1b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x79a570` | **PTRSUB** | `(unique, 0x100011db, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x79a570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x79a578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 966 | `0x79a578` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 967 | `0x79a588` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 968 | `0x79a588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x79a58c` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x100015fe, 4)` | P-code operation |
| 970 | `0x79a58c` | **CAST** | `(unique, 0x100015fe, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 971 | `0x79a590` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer multiplication |
| 972 | `0x79a594` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 973 | `0x79a598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 974 | `0x79a598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 975 | `0x79a59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 976 | `0x79a59c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x79a59c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x79a59c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x79a59c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x79a59c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x79a59c` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x79a59c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x79a59c` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x79a59c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x79a59c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x79a59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x79a5a4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10001602, 4)` | P-code operation |
| 988 | `0x79a5a4` | **CAST** | `(unique, 0x10001602, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 989 | `0x79a5a8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 990 | `0x79a5ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 991 | `0x79a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x79a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x79a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x79a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x79a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x79a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x79a5ac` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x79a5ac` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x79a5ac` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x79a5ac` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x79a5ac` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x79a5ac` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x79a5ac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x79a5ac` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x79a5ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x79a5ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x79a5b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1008 | `0x79a5bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1009 | `0x79a5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x79a5c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1011 | `0x79a5c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1012 | `0x79a5c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 1013 | `0x79a5c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1014 | `0x79a5cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1015 | `0x79a5cc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1016 | `0x79a5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1017 | `0x79a5d0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x79a5d0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x79a5d0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x79a5d0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x79a5d0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x79a5d0` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x79a5d0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x79a5d0` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x79a5d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x79a5d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x79a5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x79a5d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 1029 | `0x79a5d4` | **CBRANCH** | `` | `(ram, 0x79a6e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x79a5d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1031 | `0x79a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x79a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x79a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x79a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x79a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x79a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x79a5d8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x79a5d8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x79a5d8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x79a5d8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x79a5d8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x79a5d8` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x79a5d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x79a5d8` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x79a5d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x79a5d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x79a5e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 1048 | `0x79a5e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 1049 | `0x79a5e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 1050 | `0x79a5e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1051 | `0x79a5f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1052 | `0x79a5f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1053 | `0x79a5f4` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x79a5f4` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000698, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x79a5f4` | **PTRADD** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000bb9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x79a5f4` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(unique, 0x10000f33, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x79a5f4` | **PTRSUB** | `(unique, 0x100011eb, 8)` | `(unique, 0x10000f3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x79a5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x79a5f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| 1060 | `0x79a5f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0xbb03126f, 4)` | Floating-point addition |
| 1061 | `0x79a5fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1062 | `0x79a5fc` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x79a5fc` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x100006a8, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x79a5fc` | **PTRADD** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000bd1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x79a5fc` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000f4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x79a5fc` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(unique, 0x10000f53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x79a5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x79a600` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1069 | `0x79a604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1070 | `0x79a604` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1071 | `0x79a608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x7, 8)` | Integer equality comparison (==) |
| 1072 | `0x79a60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1073 | `0x79a60c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x79a60c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x79a60c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x79a60c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x79a60c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x79a60c` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x79a60c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x79a60c` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x79a60c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x79a60c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x79a60c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x79a60c` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x100006b8, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x79a60c` | **PTRADD** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000be9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x79a60c` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000f63, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x79a60c` | **PTRSUB** | `(unique, 0x1000120b, 8)` | `(unique, 0x10000f6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x79a60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000120b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x79a610` | **CBRANCH** | `` | `(ram, 0x79a6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x79a614` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 1091 | `0x79a618` | **BRANCH** | `` | `(ram, 0x79a6e0, 1)` | Unconditional jump to target address |
| 1092 | `0x79a61c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x79a61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x79a624` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001612, 4)` | P-code operation |
| 1095 | `0x79a624` | **CAST** | `(unique, 0x10001612, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1096 | `0x79a628` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1097 | `0x79a62c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1098 | `0x79a62c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1099 | `0x79a630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1100 | `0x79a630` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x79a630` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x79a630` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x79a630` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x79a630` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x79a630` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x79a630` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x79a630` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x79a630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x79a630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x79a630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x79a638` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer multiplication |
| 1112 | `0x79a63c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001616, 4)` | P-code operation |
| 1113 | `0x79a63c` | **CAST** | `(unique, 0x10001616, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 1114 | `0x79a650` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1115 | `0x79a654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1116 | `0x79a654` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x79a654` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x79a654` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x79a654` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x79a654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x79a654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x79a654` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x79a654` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x79a654` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x79a654` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x79a654` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x79a654` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x79a654` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x79a654` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x79a654` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x79a654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x79a65c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1133 | `0x79a664` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1134 | `0x79a664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x79a668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1136 | `0x79a66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1137 | `0x79a66c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 1138 | `0x79a670` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1139 | `0x79a674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1140 | `0x79a674` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1141 | `0x79a678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1142 | `0x79a678` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x79a678` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x79a678` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x79a678` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x79a678` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x79a678` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x79a678` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x79a678` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x79a678` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x79a678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x79a678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x79a67c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 1154 | `0x79a67c` | **CBRANCH** | `` | `(ram, 0x79a6bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x79a680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1156 | `0x79a680` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x79a680` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x79a680` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x79a680` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x79a680` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x79a680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x79a680` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x79a680` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x79a680` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x79a680` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x79a680` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x79a680` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x79a680` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x79a680` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x79a680` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x79a680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x79a684` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 1173 | `0x79a684` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 1174 | `0x79a684` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 1175 | `0x79a690` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1176 | `0x79a698` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1177 | `0x79a698` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x79a698` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000718, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x79a698` | **PTRADD** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000c01, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x79a698` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(unique, 0x10000f7b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x79a698` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x79a698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000121b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x79a69c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1184 | `0x79a6a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| 1185 | `0x79a6a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbb03126f, 4)` | Floating-point addition |
| 1186 | `0x79a6a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1187 | `0x79a6a4` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x79a6a4` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(unique, 0x10000728, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x79a6a4` | **PTRADD** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000c19, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x79a6a4` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000f93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x79a6a4` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(unique, 0x10000f9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x79a6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000122b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x79a6a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1194 | `0x79a6ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1195 | `0x79a6ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1196 | `0x79a6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1197 | `0x79a6b0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x79a6b0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x79a6b0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x79a6b0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x79a6b0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x79a6b0` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x79a6b0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x79a6b0` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x79a6b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x79a6b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x79a6b0` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x79a6b0` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x10000738, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x79a6b0` | **PTRADD** | `(unique, 0x10000fab, 8)` | `(unique, 0x10000c31, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x79a6b0` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fab, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x79a6b0` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(unique, 0x10000fb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x79a6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000123b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x79a6b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 1214 | `0x79a6b8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1215 | `0x79a6dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 1216 | `0x79a6e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1217 | `0x79a6e0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1218 | `0x79a6e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x79a6e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 1220 | `0x79a6e4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x79a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x79a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x79a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x79a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x79a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x79a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x79a6e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x79a6e4` | **COPY** | `(unique, 0x100015d5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1238 | `0x79a6e8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1239 | `0x79a6e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x79a6e8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x79a6e8` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x1000160e, 4)` | P-code operation |
| 1242 | `0x79a6e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100015d5, 4), (unique, 0x100015d9, 4), (unique, 0x100015d9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x79a6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x79a6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x79a6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x79a6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x79a6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x79a6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x79a6e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x79a6e8` | **CAST** | `(unique, 0x1000160e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1260 | `0x79a6f0` | **CBRANCH** | `` | `(ram, 0x79a2e4, 1), (unique, 0x1000097c, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x79a6f0` | **FLOAT_LESS** | `(unique, 0x1000097c, 1)` | `(const, 0x0, 4), (unique, 0x10000970, 4)` | Floating-point less-than |
| 1262 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000970, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000974, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000978, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x1000097d, 4)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x5100, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000981, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000985, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000989, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x1000098d, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000991, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x10000999, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x1000099d, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x1000099f, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009a3, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009a7, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009ab, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009af, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009b3, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009bb, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009c3, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x79a6f0` | **MULTIEQUAL** | `(unique, 0x100009cb, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x79a6f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 1283 | `0x79a6f4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x79a6f4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x79a6f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x79a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x79a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x79a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x79a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x79a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x79a6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x79a6f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x79a6f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd, 8)` | Integer inequality comparison (!=) |
| 1303 | `0x79a6fc` | **CBRANCH** | `` | `(ram, 0x79a1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1304 | `0x79a704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1305 | `0x79a704` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x79a704` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x79a704` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x79a704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x79a704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x79a704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x79a704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x79a704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x79a704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x79a704` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x79a704` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x79a704` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x79a704` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x79a704` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x79a704` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x79a704` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x79a704` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x79a704` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x79a704` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x79a704` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x79a704` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x79a704` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x79a704` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(unique, 0x10000fc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x79a704` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000124b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x79a704` | **COPY** | `(unique, 0x10001565, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1330 | `0x79a704` | **COPY** | `(unique, 0x10001569, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1331 | `0x79a708` | **INT_ZEXT** | `(unique, 0x1000020c, 8)` | `(unique, 0x100002b0, 1)` | Zero-extend integer to a larger bit-width |
| 1332 | `0x79a708` | **INT_RIGHT** | `(unique, 0x100002b0, 1)` | `(unique, 0x1000164c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1333 | `0x79a708` | **CAST** | `(unique, 0x1000164c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1334 | `0x79a710` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 1), (unique, 0x100002b0, 1)` | Unsigned integer less-than (<) |
| 1335 | `0x79a710` | **CBRANCH** | `` | `(ram, 0x79a91c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1336 | `0x79a718` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x1000020c, 8)` | Left bit shift |
| 1337 | `0x79a720` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x109, 4)` | Bitwise AND |
| 1338 | `0x79a724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1339 | `0x79a724` | **CBRANCH** | `` | `(ram, 0x79a91c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x79a72c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1341 | `0x79a72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x79a734` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1343 | `0x79a73c` | **CBRANCH** | `` | `(ram, 0x79a754, 1), (unique, 0x100002cb, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x79a73c` | **FLOAT_LESSEQUAL** | `(unique, 0x100002cb, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1345 | `0x79a74c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc2c, 4)` | Floating-point subtraction |
| 1346 | `0x79a750` | **BRANCH** | `` | `(ram, 0x79a768, 1)` | Unconditional jump to target address |
| 1347 | `0x79a754` | **CBRANCH** | `` | `(ram, 0x79a76c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1348 | `0x79a754` | **COPY** | `(unique, 0x100015e5, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1349 | `0x79a764` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc28, 4)` | Floating-point subtraction |
| 1350 | `0x79a768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1351 | `0x79a768` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0x98dc2c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1352 | `0x79a768` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x79a768` | **COPY** | `(unique, 0x100015e1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1354 | `0x79a76c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100015e1, 4), (unique, 0x100015e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x79a76c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100002b0, 1), (const, 0x8, 1)` | Bitwise OR |
| 1356 | `0x79a770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1357 | `0x79a774` | **CBRANCH** | `` | `(ram, 0x79a824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1358 | `0x79a778` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1359 | `0x79a778` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x79a778` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x79a778` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000c51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x79a778` | **PTRSUB** | `(unique, 0x1000125b, 8)` | `(unique, 0x10000fd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x79a778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000125b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x79a77c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1365 | `0x79a77c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x79a77c` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x79a77c` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10000c61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x79a77c` | **PTRSUB** | `(unique, 0x1000126b, 8)` | `(unique, 0x10000fe3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x79a77c` | **PTRSUB** | `(unique, 0x100013f3, 8)` | `(unique, 0x1000126b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x79a77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x79a780` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1372 | `0x79a784` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x79a784` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x79a784` | **PTRSUB** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10000c71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x79a784` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(unique, 0x10000ff3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x79a784` | **PTRSUB** | `(unique, 0x10001403, 8)` | `(unique, 0x1000127b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x79a784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001403, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x79a788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 1379 | `0x79a78c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x79a790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x79a790` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1382 | `0x79a790` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x79a794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1384 | `0x79a798` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x79a798` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100015ad, 8), (unique, 0x100015b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x79a798` | **COPY** | `(unique, 0x100015ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1387 | `0x79a798` | **COPY** | `(unique, 0x100015b5, 8)` | `(unique, 0x10001661, 8)` | Direct copy/assignment of a value |
| 1388 | `0x79a798` | **CAST** | `(unique, 0x10001661, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1389 | `0x79a79c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1390 | `0x79a79c` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x79a79c` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x79a79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x79a7a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31f4e0, 8), (unique, 0x10001669, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1394 | `0x79a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x79a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x79a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x79a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x79a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x79a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x79a7a8` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x79a7a8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x79a7a8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x79a7a8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x79a7a8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x79a7a8` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x79a7a8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x79a7a8` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x79a7a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x79a7a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x79a7a8` | **CAST** | `(unique, 0x10001669, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1411 | `0x79a7b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1412 | `0x79a7b0` | **CBRANCH** | `` | `(ram, 0x79a824, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x79a7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1414 | `0x79a7b4` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x79a7b4` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x79a7b4` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0x10000c91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x79a7b4` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(unique, 0x1000100b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x79a7b4` | **PTRSUB** | `(unique, 0x10001413, 8)` | `(unique, 0x1000128b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x79a7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001413, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x79a7c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x79a7c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1422 | `0x79a7c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1423 | `0x79a7c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000158d, 8), (unique, 0x10001595, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x79a7c8` | **COPY** | `(unique, 0x1000158d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1425 | `0x79a7c8` | **COPY** | `(unique, 0x10001595, 8)` | `(unique, 0x10001671, 8)` | Direct copy/assignment of a value |
| 1426 | `0x79a7c8` | **CAST** | `(unique, 0x10001671, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1427 | `0x79a7cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1428 | `0x79a7cc` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x79a7cc` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x79a7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x79a7d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31f4e0, 8), (unique, 0x10001679, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1432 | `0x79a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x79a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x79a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x79a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x79a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x79a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x79a7d0` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x79a7d0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x79a7d0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x79a7d0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x79a7d0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x79a7d0` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x79a7d0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x79a7d0` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x79a7d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x79a7d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x79a7d0` | **CAST** | `(unique, 0x10001679, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1449 | `0x79a7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1450 | `0x79a7d4` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x79a7d4` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x100007d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x79a7d4` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(unique, 0x10000cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x79a7d4` | **PTRSUB** | `(unique, 0x1000129b, 8)` | `(unique, 0x10001023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x79a7d4` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(unique, 0x1000129b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x79a7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001423, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x79a7dc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1457 | `0x79a7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x79a7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x79a7e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1460 | `0x79a7ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x79a7ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000156d, 8), (unique, 0x10001575, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x79a7ec` | **COPY** | `(unique, 0x1000156d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1463 | `0x79a7ec` | **COPY** | `(unique, 0x10001575, 8)` | `(unique, 0x10001681, 8)` | Direct copy/assignment of a value |
| 1464 | `0x79a7ec` | **CAST** | `(unique, 0x10001681, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1465 | `0x79a7f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1466 | `0x79a7f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1467 | `0x79a7f4` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x79a7f4` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x100007f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x79a7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x79a7f8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1471 | `0x79a7f8` | **CBRANCH** | `` | `(ram, 0x79a7fc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1472 | `0x79a7f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1473 | `0x79a7fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x79a804` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1475 | `0x79a808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31f4e0, 8), (unique, 0x10001689, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1476 | `0x79a808` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x79a808` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x79a808` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x79a808` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x79a808` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x79a808` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x79a808` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x79a808` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x79a808` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x79a808` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x79a808` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x79a808` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x79a808` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x79a808` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x79a808` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x79a808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x79a808` | **CAST** | `(unique, 0x10001689, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1493 | `0x79a810` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1c80000, 4)` | Floating-point division |
| 1494 | `0x79a814` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1495 | `0x79a81c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 1496 | `0x79a81c` | **CBRANCH** | `` | `(ram, 0x79a820, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x79a81c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1498 | `0x79a820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1499 | `0x79a820` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x79a820` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x79a820` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x79a820` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x79a820` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x79a820` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x79a820` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x79a820` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x79a820` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x79a820` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x79a820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x79a820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x79a824` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x79a824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x79a824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x79a824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x79a824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x79a824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x79a824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x79a824` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x79a824` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x79a824` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x79a824` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x79a824` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x79a824` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x79a824` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x79a824` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x79a824` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x79a824` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x79a828` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1529 | `0x79a828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x79a834` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1531 | `0x79a83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1532 | `0x79a83c` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x79a83c` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x79a83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x79a840` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0x98dc34, 4)` | Floating-point multiplication |
| 1536 | `0x79a844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1537 | `0x79a844` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1538 | `0x79a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1539 | `0x79a848` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x79a848` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x79a848` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x79a848` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x79a848` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x79a848` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x79a848` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x79a848` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x79a848` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x79a848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x79a848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x79a84c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 1551 | `0x79a84c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1552 | `0x79a84c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1553 | `0x79a84c` | **CBRANCH** | `` | `(ram, 0x79a864, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x79a84c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1555 | `0x79a850` | **INT_AND** | `(unique, 0x10001699, 8)` | `(unique, 0x10001691, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 1556 | `0x79a850` | **CAST** | `(unique, 0x10001691, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1557 | `0x79a850` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001699, 8)` | Type cast without changing bit representation |
| 1558 | `0x79a854` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1559 | `0x79a858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1560 | `0x79a858` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x79a858` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x79a858` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x79a858` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x79a858` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x79a858` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x79a858` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x79a858` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x79a858` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x79a858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x79a858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x79a85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1572 | `0x79a85c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x79a85c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x79a85c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x79a85c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x79a85c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x79a85c` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x79a85c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x79a85c` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x79a85c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x79a85c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x79a85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x79a860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1584 | `0x79a860` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x79a860` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x79a860` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x79a860` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x79a860` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x79a860` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x79a860` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x79a860` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x79a860` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x79a860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x79a860` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x79a860` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(unique, 0x10000838, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x79a860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ce1, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x79a864` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1598 | `0x79a864` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x79a864` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x79a864` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x79a864` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x79a864` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x79a864` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x79a864` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x79a864` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x79a864` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x79a864` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x79a864` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x79a864` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x79a864` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x79a864` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000848, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x79a864` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x79a864` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(unique, 0x1000104b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x79a864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012ab, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x79a868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 1616 | `0x79a86c` | **CBRANCH** | `` | `(ram, 0x79a890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1617 | `0x79a878` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100016bf, 8), (const, 0x40000010, 8)` | Bitwise AND |
| 1618 | `0x79a878` | **CAST** | `(unique, 0x100016bf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1619 | `0x79a87c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 1620 | `0x79a880` | **CBRANCH** | `` | `(ram, 0x79a978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1621 | `0x79a884` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1622 | `0x79a884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x79a888` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1624 | `0x79a88c` | **BRANCH** | `` | `(ram, 0x79a904, 1)` | Unconditional jump to target address |
| 1625 | `0x79a890` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1626 | `0x79a890` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1627 | `0x79a890` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1628 | `0x79a890` | **CBRANCH** | `` | `(ram, 0x79a978, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1629 | `0x79a890` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1630 | `0x79a8a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x98dc28, 4)` | Floating-point less-than-or-equal |
| 1631 | `0x79a8a4` | **CBRANCH** | `` | `(ram, 0x79a8d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1632 | `0x79a8a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d01, 8)` | Load value from memory address |
| 1633 | `0x79a8a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1634 | `0x79a8a8` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x79a8a8` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x79a8a8` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x79a8a8` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000870, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x79a8a8` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x79a8a8` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x79a8a8` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0x10000d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x79a8a8` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(unique, 0x10000d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x79a8a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000105b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x79a8a8` | **PTRSUB** | `(unique, 0x100012c3, 8)` | `(unique, 0x1000106b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x79a8a8` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(unique, 0x100012c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x79a8a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000143b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x79a8ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1647 | `0x79a8ac` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x79a8ac` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x79a8ac` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(unique, 0x10000d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x79a8ac` | **PTRSUB** | `(unique, 0x100012d3, 8)` | `(unique, 0x1000107b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x79a8ac` | **PTRSUB** | `(unique, 0x1000144b, 8)` | `(unique, 0x100012d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x79a8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000144b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x79a8b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1654 | `0x79a8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1655 | `0x79a8bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1656 | `0x79a8c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1657 | `0x79a8c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1658 | `0x79a8cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 1659 | `0x79a8cc` | **CBRANCH** | `` | `(ram, 0x79a978, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1660 | `0x79a8d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 1661 | `0x79a8d4` | **CBRANCH** | `` | `(ram, 0x79a8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1662 | `0x79a8d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1663 | `0x79a8e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100016a1, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1664 | `0x79a8e0` | **CBRANCH** | `` | `(ram, 0x79a8fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1665 | `0x79a8e0` | **CAST** | `(unique, 0x100016a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1666 | `0x79a8e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1667 | `0x79a8e8` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x79a8e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000898, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x79a8f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1670 | `0x79a8f4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x98dc26, 2)` | Sign-extend integer to a larger bit-width |
| 1671 | `0x79a8f8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (unique, 0x100016a2, 4)` | Signed integer less-than-or-equal (<=) |
| 1672 | `0x79a8f8` | **CBRANCH** | `` | `(ram, 0x79a9a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x79a8f8` | **CAST** | `(unique, 0x100016a2, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1674 | `0x79a8fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1675 | `0x79a8fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x79a900` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1677 | `0x79a904` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x79a904` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x79a914` | **CALL** | `` | `(ram, 0x31c870, 8), (unique, 0x100016c7, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1680 | `0x79a914` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x79a914` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x79a914` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x79a914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x79a914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x79a914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x79a914` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x79a914` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x79a914` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x79a914` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x79a914` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x79a914` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x79a914` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x79a914` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x79a914` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x79a914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x79a914` | **CAST** | `(unique, 0x100016c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1697 | `0x79a928` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1698 | `0x79a928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x79a92c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 1700 | `0x79a934` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1701 | `0x79a934` | **CBRANCH** | `` | `(ram, 0x79a968, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x79a94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1703 | `0x79a94c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x79a94c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x79a94c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x79a94c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x79a94c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x79a94c` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x79a94c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x79a94c` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x79a94c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x79a94c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x79a94c` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x79a94c` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x79a94c` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000d41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x79a94c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000108b, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x79a954` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(unique, 0x10001565, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1718 | `0x79a954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1719 | `0x79a958` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1720 | `0x79a958` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(const, 0x0, 8), (const, 0x861e60, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x79a958` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000320, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x79a95c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000165d, 4), (unique, 0x10001569, 4)` | Floating-point multiplication |
| 1723 | `0x79a95c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1724 | `0x79a95c` | **CAST** | `(unique, 0x1000165d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1725 | `0x79a960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1726 | `0x79a960` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x79a960` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x79a960` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x79a960` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x79a960` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x79a960` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x79a960` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x79a960` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x79a960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x79a960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x79a960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x79a968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1738 | `0x79a968` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x79a968` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(unique, 0x100008d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x79a968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d51, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x79a96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1742 | `0x79a96c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x79a96c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x79a96c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x79a96c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x79a96c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x79a96c` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x79a96c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x79a96c` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x79a96c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x79a96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x79a96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x79a970` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000164d, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 1754 | `0x79a970` | **CAST** | `(unique, 0x1000164d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1755 | `0x79a974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001655, 8)` | Store value to memory address |
| 1756 | `0x79a974` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x79a974` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x79a974` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x79a974` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x79a974` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x79a974` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x79a974` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x79a974` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x79a974` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x79a974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x79a974` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x79a974` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0x100008f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x79a974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d61, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x79a974` | **CAST** | `(unique, 0x10001655, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1770 | `0x79a978` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1771 | `0x79a978` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1772 | `0x79a978` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1773 | `0x79a978` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1774 | `0x79a978` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1775 | `0x79a978` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1776 | `0x79a978` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1777 | `0x79a978` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1778 | `0x79a978` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1779 | `0x79a978` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1780 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1781 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1782 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1783 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1784 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1785 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1786 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1787 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1788 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1789 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1790 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1791 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1792 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1793 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1794 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1795 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1796 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1797 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1798 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1799 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1800 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1801 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1802 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1803 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1804 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1805 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1806 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1807 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1808 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1809 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1810 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1811 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1812 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1813 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1814 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1815 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1816 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1817 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1818 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1819 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1820 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1821 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1822 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1823 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1824 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1825 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1826 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1827 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1828 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1829 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1830 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1831 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1832 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1833 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1834 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1835 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1836 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1837 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1838 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1839 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1840 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1841 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1842 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1843 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1844 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1845 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1846 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1847 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1848 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1849 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1850 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1851 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1852 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1853 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1854 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1855 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1856 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1857 | `0x79a9a4` | **COPY** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2)` | Direct copy/assignment of a value |
| 1858 | `0x79a9a4` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1859 | `0x79a9a4` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1860 | `0x79a9a4` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1861 | `0x79a9a4` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1862 | `0x79a9a4` | **COPY** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4)` | Direct copy/assignment of a value |
| 1863 | `0x79a9a4` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 1864 | `0x79a9a4` | **COPY** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8)` | Direct copy/assignment of a value |
| 1865 | `0x79a9a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1866 | `0x79a9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1867 | `0x79a9a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1868 | `0x79a9b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1869 | `0x79a9b4` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x79a9b4` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x79a9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d71, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x79a9bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1873 | `0x79a9bc` | **PTRADD** | `(unique, 0x10000910, 8)` | `(ram, 0xc67428, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1874 | `0x79a9bc` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x10000910, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x79a9bc` | **INT_ADD** | `(unique, 0x100016ae, 8)` | `(unique, 0x100016a6, 8), (const, 0x2, 8)` | Integer addition |
| 1876 | `0x79a9bc` | **CAST** | `(unique, 0x100016a6, 8)` | `(unique, 0x10000918, 8)` | Type cast without changing bit representation |
| 1877 | `0x79a9bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100016ae, 8)` | Type cast without changing bit representation |
| 1878 | `0x79a9c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de80, 8), (unique, 0x10000330, 8), (unique, 0x4a100, 1)` | Direct function call |
| 1879 | `0x79a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x79a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x79a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x79a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x79a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x79a9c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x79a9c4` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x79a9c4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x79a9c4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x79a9c4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x79a9c4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x79a9c4` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x79a9c4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x79a9c4` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x79a9c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x79a9c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x79a9c4` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x79a9c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1897 | `0x79a9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x79a9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1899 | `0x79a9cc` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x79a9cc` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x79a9cc` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x79a9cc` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x79a9cc` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x79a9cc` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x79a9cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x79a9cc` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x79a9cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x79a9cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x79a9cc` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x79a9cc` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(unique, 0x10000930, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x79a9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d81, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x79a9d4` | **CBRANCH** | `` | `(ram, 0x79a9ec, 1), (unique, 0x100002ce, 1)` | Conditional branch based on boolean condition |
| 1913 | `0x79a9d4` | **FLOAT_LESS** | `(unique, 0x100002ce, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1914 | `0x79a9d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1915 | `0x79a9d8` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x79a9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000940, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x79a9e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 1918 | `0x79a9e0` | **CBRANCH** | `` | `(ram, 0x79aa0c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1919 | `0x79a9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1920 | `0x79a9e4` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x79a9e4` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0x10000950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x79a9e4` | **PTRSUB** | `(unique, 0x100010bb, 8)` | `(unique, 0x10000d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x79a9e4` | **PTRSUB** | `(unique, 0x100012eb, 8)` | `(unique, 0x100010bb, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x79a9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012eb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x79a9e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1926 | `0x79a9e8` | **CBRANCH** | `` | `(ram, 0x79aa0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1927 | `0x79a9e8` | **INT_RIGHT** | `(unique, 0x100002b9, 1)` | `(unique, 0x100016b6, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1928 | `0x79a9e8` | **INT_AND** | `(unique, 0x100002ba, 1)` | `(unique, 0x100002b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 1929 | `0x79a9e8` | **CAST** | `(unique, 0x100016b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1930 | `0x79a9f0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 1931 | `0x79a9f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1932 | `0x79aa08` | **CALL** | `` | `(ram, 0x31c870, 8), (unique, 0x100016b7, 8), (const, 0x6, 4), (regist...` | Direct function call |
| 1933 | `0x79aa08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x79aa08` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x79aa08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x79aa08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x79aa08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x79aa08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x79aa08` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x79aa08` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x79aa08` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x79aa08` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x79aa08` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x79aa08` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x79aa08` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x79aa08` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x79aa08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x79aa08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x79aa08` | **CAST** | `(unique, 0x100016b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1950 | `0x79aa0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 1951 | `0x79aa0c` | **INDIRECT** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0x98dc26, 2)` | `(ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x79aa0c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x79aa0c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x79aa0c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x79aa0c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x79aa0c` | **INDIRECT** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0x98dc40, 4)` | `(ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x79aa0c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x79aa0c` | **INDIRECT** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0xc67428, 8)` | `(ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x79aa0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x79aa0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x79aa0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x79aa0c` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x79aa0c` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000960, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x79aa0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da9, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar30 | (VARIABLE, 0x0, 12) | ? | — | 2141 | 3127 | 986 |
| fVar29 | (register, 0x51c0, 4) | ? | — | 199 | 1386 | 1187 |
| this | (register, 0x4000, 8) | ? | — | 12657 | 13484 | 827 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 13237 | 13429 | 192 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3548 | 13394 | 9846 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3543 | 12817 | 9274 |
| pCVar3 | (unique, 0x1000156d, 8) | ? | — | 3543 | 13421 | 9878 |
| pCVar3 | (unique, 0x10001575, 8) | ? | — | 3543 | 13422 | 9879 |
| pCVar3 | (unique, 0x1000159d, 8) | ? | — | 3548 | 13427 | 9879 |
| pCVar3 | (unique, 0x100015a5, 8) | ? | — | 3548 | 13428 | 9880 |
| local_118 | (unique, 0x1000097d, 4) | ? | — | 10093 | 12869 | 2776 |
| local_118 | (register, 0x5100, 4) | ? | — | 2784 | 12869 | 10085 |
| local_118 | (register, 0x5100, 4) | ? | — | 2860 | 12869 | 10009 |
| local_118 | (register, 0x5180, 4) | ? | — | 894 | 8992 | 8098 |
| local_118 | (register, 0x5180, 4) | ? | — | 8991 | 10103 | 1112 |
| local_118 | (register, 0x5180, 4) | ? | — | 205 | 8991 | 8786 |
| local_118 | (register, 0x5180, 4) | ? | — | 430 | 8991 | 8561 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10093 | 12869 | 2776 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10093 | 10097 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8992 | 10103 | 1111 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3545 | 13403 | 9858 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3549 | 12806 | 9257 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3547 | 12811 | 9264 |
| pCVar2 | (unique, 0x1000157d, 8) | ? | — | 3545 | 13423 | 9878 |
| pCVar2 | (unique, 0x10001585, 8) | ? | — | 3545 | 13424 | 9879 |
| pCVar2 | (unique, 0x1000158d, 8) | ? | — | 3547 | 13425 | 9878 |
| pCVar2 | (unique, 0x10001595, 8) | ? | — | 3547 | 13426 | 9879 |
| pCVar2 | (unique, 0x100015ad, 8) | ? | — | 3549 | 13429 | 9880 |
| pCVar2 | (unique, 0x100015b5, 8) | ? | — | 3549 | 13430 | 9881 |
| bVar5 | (unique, 0x100002b0, 1) | ? | — | 481 | 11930 | 11449 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 844 | 1068 | 224 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1551 | 13438 | 11887 |
| FStack_d0 | (unique, 0x1000098d, 4) | ? | — | 10858 | 12873 | 2015 |
| FStack_d0 | (register, 0x5000, 4) | ? | — | 2367 | 10846 | 8479 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10826 | 10826 | 0 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10826 | 10870 | 44 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10827 | 10828 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10828 | 10867 | 39 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10829 | 10867 | 38 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10867 | 10870 | 3 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10868 | 10870 | 2 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10830 | 10868 | 38 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10830 | 10861 | 31 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10837 | 10838 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10838 | 10861 | 23 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10858 | 10862 | 4 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10839 | 10862 | 23 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10839 | 10860 | 21 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10840 | 10860 | 20 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10840 | 10841 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10841 | 10842 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10842 | 10843 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10843 | 10844 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10844 | 10845 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10845 | 10845 | 0 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10846 | 10847 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10847 | 10848 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10848 | 10849 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10849 | 10858 | 9 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10833 | 10865 | 32 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10834 | 10865 | 31 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10831 | 10866 | 35 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10832 | 10866 | 34 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10835 | 12873 | 2038 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10836 | 12873 | 2037 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10865 | 10866 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10865 | 12873 | 2008 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10858 | 10869 | 11 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10850 | 10869 | 19 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10850 | 10859 | 9 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10851 | 10852 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10852 | 10859 | 7 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10853 | 10859 | 6 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10855 | 10855 | 0 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10853 | 10854 | 1 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | ? | — | 10854 | 10854 | 0 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 1555 | 9172 | 7617 |
| this_00 | (unique, 0x23700, 8) | ? | — | 281 | 12899 | 12618 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1977 | 12713 | 10736 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 288 | 12680 | 12392 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 647 | 12810 | 12163 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 680 | 12816 | 12136 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 572 | 12805 | 12233 |
| ptVar10 | (register, 0x4000, 8) | ? | — | 1134 | 1142 | 8 |
| CVar13 | (register, 0x4040, 8) | ? | — | 1320 | 13466 | 12146 |
| CVar13 | (register, 0x4040, 8) | ? | — | 4542 | 13483 | 8941 |
| CVar13 | (register, 0x4040, 8) | ? | — | 813 | 13475 | 12662 |
| CVar13 | (register, 0x4040, 8) | ? | — | 842 | 13476 | 12634 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 2121 | 13412 | 11291 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1562 | 13454 | 11892 |
| iVar6 | (unique, 0x3cc00, 4) | ? | — | 1716 | 9177 | 7461 |
| iVar6 | (register, 0x4000, 4) | ? | — | 145 | 153 | 8 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2945 | 2964 | 19 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2255 | 2274 | 19 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2294 | 2301 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2321 | 2328 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2354 | 2355 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2371 | 2378 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2407 | 2414 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2438 | 2448 | 10 |
| iVar6 | (register, 0x4040, 4) | ? | — | 9177 | 9184 | 7 |
| iVar6 | (register, 0x40e0, 4) | ? | — | 1821 | 12789 | 10968 |
| iVar6 | (register, 0x40e0, 4) | ? | — | 9176 | 9177 | 1 |
| iVar6 | (register, 0x40e0, 4) | ? | — | 9177 | 9180 | 3 |
| iVar6 | (register, 0x40e0, 4) | ? | — | 9177 | 9179 | 2 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1779 | 1786 | 7 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1825 | 1839 | 14 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2572 | 2579 | 7 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2618 | 2640 | 22 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2747 | 2754 | 7 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2793 | 2815 | 22 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1970 | 1971 | 1 |
| fVar19 | (unique, 0x10000970, 4) | ? | — | 9240 | 12865 | 3625 |
| fVar19 | (unique, 0x10001569, 4) | ? | — | 1314 | 13420 | 12106 |
| fVar19 | (unique, 0x100015d5, 4) | ? | — | 9473 | 13437 | 3964 |
| fVar19 | (unique, 0x100015d9, 4) | ? | — | 9473 | 13438 | 3965 |
| fVar19 | (unique, 0x100015e1, 4) | ? | — | 9628 | 13440 | 3812 |
| fVar19 | (unique, 0x100015e5, 4) | ? | — | 9628 | 13441 | 3813 |
| fVar19 | (register, 0x5000, 4) | ? | — | 425 | 9072 | 8647 |
| fVar19 | (register, 0x5000, 4) | ? | — | 9072 | 9073 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 364 | 9072 | 8708 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1911 | 9473 | 7562 |
| fVar19 | (register, 0x5020, 4) | ? | — | 175 | 9039 | 8864 |
| fVar19 | (register, 0x5020, 4) | ? | — | 327 | 13436 | 13109 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1904 | 9526 | 7622 |
| fVar19 | (register, 0x5020, 4) | ? | — | 5961 | 9526 | 3565 |
| fVar19 | (register, 0x5020, 4) | ? | — | 9526 | 9527 | 1 |
| fVar19 | (register, 0x5020, 4) | ? | — | 552 | 9622 | 9070 |
| fVar19 | (register, 0x5020, 4) | ? | — | 546 | 9622 | 9076 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1225 | 9622 | 8397 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1012 | 1040 | 28 |
| fVar19 | (register, 0x5120, 4) | ? | — | 801 | 9611 | 8810 |
| fVar19 | (register, 0x5120, 4) | ? | — | 745 | 9628 | 8883 |
| fVar19 | (register, 0x5120, 4) | ? | — | 745 | 9611 | 8866 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 2188 | 9240 | 7052 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 3026 | 9240 | 6214 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 1911 | 12865 | 10954 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 2707 | 12865 | 10158 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 2902 | 3026 | 124 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 1773 | 1877 | 104 |
| fVar18 | (unique, 0x10001565, 4) | ? | — | 1304 | 13419 | 12115 |
| fVar18 | (unique, 0x100015bd, 4) | ? | — | 9029 | 13431 | 4402 |
| fVar18 | (unique, 0x100015c1, 4) | ? | — | 9029 | 13432 | 4403 |
| fVar18 | (unique, 0x100015c5, 4) | ? | — | 9029 | 13433 | 4404 |
| fVar18 | (unique, 0x100015c9, 4) | ? | — | 9029 | 13434 | 4405 |
| fVar18 | (unique, 0x100015cd, 4) | ? | — | 9067 | 13435 | 4368 |
| fVar18 | (unique, 0x100015d1, 4) | ? | — | 9067 | 13436 | 4369 |
| fVar18 | (register, 0x5000, 4) | ? | — | 114 | 119 | 5 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1773 | 13444 | 11671 |
| fVar18 | (register, 0x5000, 4) | ? | — | 508 | 9832 | 9324 |
| fVar18 | (register, 0x5000, 4) | ? | — | 629 | 644 | 15 |
| fVar18 | (register, 0x5000, 4) | ? | — | 678 | 720 | 42 |
| fVar18 | (register, 0x5000, 4) | ? | — | 751 | 757 | 6 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1009 | 9690 | 8681 |
| fVar18 | (register, 0x5000, 4) | ? | — | 820 | 9690 | 8870 |
| fVar18 | (register, 0x5000, 4) | ? | — | 9690 | 9691 | 1 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1018 | 1035 | 17 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1136 | 9835 | 8699 |
| fVar18 | (register, 0x5020, 4) | ? | — | 364 | 9067 | 8703 |
| fVar18 | (register, 0x5020, 4) | ? | — | 745 | 9664 | 8919 |
| fVar18 | (register, 0x5020, 4) | ? | — | 720 | 9664 | 8944 |
| fVar18 | (register, 0x5020, 4) | ? | — | 9664 | 9665 | 1 |
| fVar18 | (register, 0x5060, 4) | ? | — | 894 | 9698 | 8804 |
| fVar18 | (register, 0x5060, 4) | ? | — | 876 | 9698 | 8822 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1112 | 9698 | 8586 |
| uVar21 | (register, 0x5024, 4) | ? | — | 13399 | 13461 | 62 |
| local_e0 | (unique, 0x10000981, 4) | ? | — | 10723 | 12870 | 2147 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2286 | 10708 | 8422 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2233 | 10707 | 8474 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10691 | 10691 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10691 | 10735 | 44 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10692 | 10693 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10693 | 10732 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10694 | 10732 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10732 | 10735 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10733 | 10735 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10695 | 10733 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10695 | 10726 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10702 | 10703 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10703 | 10726 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10723 | 10727 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10704 | 10727 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10704 | 10725 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10705 | 10725 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10705 | 10706 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10706 | 10706 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2286 | 10707 | 8421 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10708 | 10709 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10709 | 10710 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10710 | 10711 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10711 | 10712 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10712 | 10713 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10713 | 10714 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10714 | 10723 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10698 | 10730 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10699 | 10730 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10696 | 10731 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10697 | 10731 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10700 | 12870 | 2170 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10701 | 12870 | 2169 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10730 | 10731 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10730 | 12870 | 2140 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10723 | 10734 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10715 | 10734 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10715 | 10724 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10716 | 10717 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10717 | 10724 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10718 | 10724 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10720 | 10720 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10718 | 10719 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 10719 | 10719 | 0 |
| uVar20 | (register, 0x5020, 4) | ? | — | 13398 | 13459 | 61 |
| ptVar15 | (register, 0x40a0, 8) | ? | — | 1125 | 1212 | 87 |
| eVar14 | (unique, 0x3c500, 4) | ? | — | 629 | 3553 | 2924 |
| eVar14 | (unique, 0x3c500, 4) | ? | — | 604 | 3553 | 2949 |
| eVar14 | (register, 0x4008, 4) | ? | — | 894 | 9735 | 8841 |
| eVar14 | (register, 0x4008, 4) | ? | — | 9735 | 9736 | 1 |
| eVar14 | (register, 0x4008, 4) | ? | — | 9734 | 9735 | 1 |
| eVar14 | (register, 0x4050, 4) | ? | — | 3553 | 9630 | 6077 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1635 | 4805 | 3170 |
| lVar17 | (register, 0x40c0, 8) | ? | — | 1555 | 13045 | 11490 |
| lVar17 | (register, 0x40c0, 8) | ? | — | 1437 | 4805 | 3368 |
| local_b0 | (unique, 0x10000991, 8) | ? | — | 10913 | 12874 | 1961 |
| local_b0 | (register, 0x4040, 8) | ? | — | 10895 | 13415 | 2520 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10881 | 10881 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10881 | 10925 | 44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10882 | 10883 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10883 | 10922 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10884 | 10922 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10922 | 10925 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10923 | 10925 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10885 | 10923 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10885 | 10916 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10892 | 10893 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10893 | 10916 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10913 | 10917 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10894 | 10917 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10894 | 10915 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10913 | 10915 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10895 | 10895 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10880 | 10903 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10903 | 10904 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10904 | 10913 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10888 | 10920 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10889 | 10920 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10886 | 10921 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10887 | 10921 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10890 | 12874 | 1984 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10891 | 12874 | 1983 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10920 | 10921 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10920 | 12874 | 1954 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10913 | 10924 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10905 | 10924 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10905 | 10914 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10906 | 10907 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10907 | 10914 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10908 | 10914 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10910 | 10910 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10908 | 10909 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10909 | 10909 | 0 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 479 | 13212 | 12733 |
| fVar27 | (register, 0x5120, 4) | ? | — | 193 | 1379 | 1186 |
| fVar26 | (register, 0x5060, 4) | ? | — | 2665 | 2684 | 19 |
| fVar26 | (register, 0x5060, 4) | ? | — | 2840 | 2859 | 19 |
| fVar26 | (register, 0x5120, 4) | ? | — | 139 | 158 | 19 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 2939 | 2976 | 37 |
| fVar28 | (register, 0x51a0, 4) | ? | — | 187 | 1384 | 1197 |
| fRollControl | (unique, 0x10000978, 4) | ? | — | 9021 | 12867 | 3846 |
| fRollControl | (register, 0x5140, 4) | ? | — | 9025 | 12867 | 3842 |
| fRollControl | (register, 0x5140, 4) | ? | — | 9025 | 9587 | 562 |
| fRollControl | (register, 0x5140, 4) | ? | — | 894 | 9019 | 8125 |
| fRollControl | (register, 0x5140, 4) | ? | — | 9018 | 12867 | 3849 |
| fRollControl | (register, 0x5140, 4) | ? | — | 9017 | 9019 | 2 |
| fRollControl | (register, 0x5140, 4) | ? | — | 222 | 13433 | 13211 |
| fRollControl | (register, 0x5140, 4) | ? | — | 9017 | 13434 | 4417 |
| fRollControl | (register, 0x5140, 4) | ? | — | 9018 | 9021 | 3 |
| fRollControl | (register, 0x5140, 4) | ? | — | 9021 | 9024 | 3 |
| fRollControl | (register, 0x5140, 4) | ? | — | 1816 | 9587 | 7771 |
| fRollControl | (register, 0x5140, 4) | ? | — | 1905 | 9587 | 7682 |
| uVar23 | (register, 0x5064, 4) | ? | — | 13408 | 13462 | 54 |
| uVar22 | (register, 0x5060, 4) | ? | — | 13407 | 13460 | 53 |
| fVar25 | (unique, 0x10000974, 4) | ? | — | 9004 | 12866 | 3862 |
| fVar25 | (register, 0x5020, 4) | ? | — | 1244 | 1315 | 71 |
| fVar25 | (register, 0x5100, 4) | ? | — | 9008 | 12866 | 3858 |
| fVar25 | (register, 0x5100, 4) | ? | — | 894 | 9001 | 8107 |
| fVar25 | (register, 0x5100, 4) | ? | — | 9000 | 12866 | 3866 |
| fVar25 | (register, 0x5100, 4) | ? | — | 8999 | 9001 | 2 |
| fVar25 | (register, 0x5100, 4) | ? | — | 211 | 8999 | 8788 |
| fVar25 | (register, 0x5100, 4) | ? | — | 450 | 8999 | 8549 |
| fVar25 | (register, 0x5100, 4) | ? | — | 9000 | 9004 | 4 |
| fVar25 | (register, 0x5100, 4) | ? | — | 9004 | 9007 | 3 |
| fVar25 | (register, 0x5100, 4) | ? | — | 2609 | 9008 | 6399 |
| fVar25 | (register, 0x5100, 4) | ? | — | 2685 | 9008 | 6323 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1872 | 1904 | 32 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2988 | 13455 | 10467 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3005 | 3017 | 12 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2064 | 2069 | 5 |
| fVar24 | (register, 0x5000, 4) | ? | — | 785 | 9677 | 8892 |
| fVar24 | (register, 0x5000, 4) | ? | — | 762 | 9677 | 8915 |
| fVar24 | (register, 0x5000, 4) | ? | — | 9677 | 9678 | 1 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1024 | 1042 | 18 |
| fVar24 | (register, 0x5100, 4) | ? | — | 128 | 173 | 45 |
| fVar24 | (register, 0x5160, 4) | ? | — | 688 | 762 | 74 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 2566 | 2670 | 104 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 2741 | 2845 | 104 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 2388 | 2472 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x79a328 | PTRSUB@0x79a338, PTRSUB@0x79a338, PTRSUB@0x79a340 |
| pCVar3 | (unique, 0x3b500, 8) | 0x79a7ec | PTRSUB@0x79a7f4 |
| local_118 | (unique, 0x1000097d, 4) | 0x79a6f0 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| local_118 | (register, 0x5180, 4) | 0x79a704 | CALL@0x79aa08, CALL@0x79a914 |
| local_118 | (register, 0x5180, 4) | 0x79a0cc | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x79a1ec | MULTIEQUAL@0x79a6f0, MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MUL... |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x79a2e4 | MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MUL... |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x79a6f4 | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| pCVar2 | (unique, 0x3b500, 8) | 0x79a334 | PTRSUB@0x79a33c, PTRSUB@0x79a33c, PTRSUB@0x79a344 |
| pCVar2 | (unique, 0x3b500, 8) | 0x79a798 | PTRSUB@0x79a79c |
| pCVar2 | (unique, 0x3b500, 8) | 0x79a7c8 | PTRSUB@0x79a7cc |
| FStack_d0 | (unique, 0x1000098d, 4) | 0x79a6f0 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a0b0 | MULTIEQUAL@0x79a0cc, MULTIEQUAL@0x79a0cc |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a0cc | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a1ec | INDIRECT@0x79a1f8 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a2d8 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a2e4 | INDIRECT@0x79a2fc, MULTIEQUAL@0x79a308, MULTIEQUAL@0x79a6f4 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a308 | INDIRECT@0x79a394, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a6e4 | MULTIEQUAL@0x79a6e8 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a6e8 | MULTIEQUAL@0x79a6f0 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a6f4 | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a704 | INDIRECT@0x79a7a8, MULTIEQUAL@0x79a824 |
| FStack_d0 | (stack, 0xffffffffffffff48, 4) | 0x79a824 | INDIRECT@0x79a9c4, INDIRECT@0x79a914 |
| CVar13 | (register, 0x4040, 8) | 0x79a864 | SUBPIECE@0x79a890, CAST@0x79a878 |
| iVar6 | (register, 0x40e0, 4) | 0x79a258 | INT_SLESS@0x79a5d4, INT_SEXT@0x79a5e0, INT_SEXT@0x79a5e0, INT_SEXT@0x79a5e0, INT_SLESS@... |
| fVar19 | (unique, 0x10000970, 4) | 0x79a6f0 | FLOAT_LESS@0x79a6f0, MULTIEQUAL@0x79a2e4 |
| fVar19 | (register, 0x5000, 4) | 0x79a0b0 | FLOAT_ABS@0x79a0b8 |
| fVar19 | (register, 0x5000, 4) | 0x79a6e8 | FLOAT_MULT@0x79a6e8 |
| fVar19 | (register, 0x5020, 4) | 0x79a6e0 | FLOAT_MULT@0x79a6e0 |
| fVar19 | (register, 0x5020, 4) | 0x79a768 | FLOAT_MULT@0x79a768 |
| fVar19 | (register, 0x5120, 4) | 0x79a824 | FLOAT_SUB@0x79a834 |
| fVar19 | (register, 0x5120, 4) | 0x79a76c | FLOAT_MULT@0x79a804, MULTIEQUAL@0x79a824, MULTIEQUAL@0x79a824 |
| fVar19 | (register, 0x51a0, 4) | 0x79a2e4 | CALL@0x79a3c0, FLOAT_ADD@0x79a474, FLOAT_ADD@0x79a474, FLOAT_SUB@0x79a478, FLOAT_SUB@0x... |
| fVar18 | (unique, 0x100015c9, 4) | 0x79a0b0 | COPY@0x79a0b0 |
| fVar18 | (register, 0x5000, 4) | 0x79a864 | FLOAT_LESSEQUAL@0x79a8a4 |
| fVar18 | (register, 0x5020, 4) | 0x79a07c | CALL@0x79a07c |
| fVar18 | (register, 0x5020, 4) | 0x79a7fc | FLOAT_MULT@0x79a804 |
| fVar18 | (register, 0x5060, 4) | 0x79a904 | CALL@0x79a914 |
| local_e0 | (unique, 0x10000981, 4) | 0x79a6f0 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a0b0 | MULTIEQUAL@0x79a0cc, MULTIEQUAL@0x79a0cc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a0cc | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a1ec | INDIRECT@0x79a1f8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a2d8 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a2e4 | INDIRECT@0x79a2fc, MULTIEQUAL@0x79a308, MULTIEQUAL@0x79a6f4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a308 | INDIRECT@0x79a394, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a6e4 | MULTIEQUAL@0x79a6e8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a6e8 | MULTIEQUAL@0x79a6f0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a6f4 | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a704 | INDIRECT@0x79a7a8, MULTIEQUAL@0x79a824 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x79a824 | INDIRECT@0x79a9c4, INDIRECT@0x79a914 |
| eVar14 | (unique, 0x3c500, 4) | 0x79a790 | CALL@0x79a7a8, CALL@0x79a7d0, CALL@0x79a808 |
| eVar14 | (register, 0x4008, 4) | 0x79a904 | CALL@0x79a914 |
| lVar17 | (register, 0x40c0, 8) | 0x79a1ec | INT_ADD@0x79a1ec, INT_ADD@0x79a204, INT_EQUAL@0x79a608, INT_ADD@0x79a378, INT_ADD@0x79a6f4 |
| local_b0 | (unique, 0x10000991, 8) | 0x79a6f0 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a0b0 | MULTIEQUAL@0x79a0cc, MULTIEQUAL@0x79a0cc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a0cc | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a1ec | INDIRECT@0x79a1f8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a2d8 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a2e4 | INDIRECT@0x79a2fc, MULTIEQUAL@0x79a308, MULTIEQUAL@0x79a6f4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a308 | MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a6e4 | MULTIEQUAL@0x79a6e8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a6e8 | MULTIEQUAL@0x79a6f0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a6f4 | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a704 | INDIRECT@0x79a7a8, MULTIEQUAL@0x79a824 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79a824 | INDIRECT@0x79a9c4, INDIRECT@0x79a914 |
| fRollControl | (unique, 0x10000978, 4) | 0x79a6f0 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| fRollControl | (register, 0x5140, 4) | 0x79a6e8 | MULTIEQUAL@0x79a6f0 |
| fRollControl | (register, 0x5140, 4) | 0x79a6e4 | MULTIEQUAL@0x79a6e8 |
| fRollControl | (register, 0x5140, 4) | 0x79a704 | FLOAT_NEG@0x79a9f0, CALL@0x79a914 |
| fRollControl | (register, 0x5140, 4) | 0x79a1ec | MULTIEQUAL@0x79a6e8, MULTIEQUAL@0x79a6e8, MULTIEQUAL@0x79a6f0, MULTIEQUAL@0x79a6f0, MUL... |
| fRollControl | (register, 0x5140, 4) | 0x79a0cc | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| fRollControl | (register, 0x5140, 4) | 0x79a6f4 | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| fRollControl | (register, 0x5140, 4) | 0x79a2e4 | MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MUL... |
| fVar25 | (unique, 0x10000974, 4) | 0x79a6f0 | MULTIEQUAL@0x79a2e4, MULTIEQUAL@0x79a6f4 |
| fVar25 | (register, 0x5100, 4) | 0x79a6e8 | MULTIEQUAL@0x79a6f0 |
| fVar25 | (register, 0x5100, 4) | 0x79a704 | CALL@0x79aa08, CALL@0x79a914 |
| fVar25 | (register, 0x5100, 4) | 0x79a1ec | MULTIEQUAL@0x79a6e8, MULTIEQUAL@0x79a6f0, MULTIEQUAL@0x79a6f0, MULTIEQUAL@0x79a2e4, MUL... |
| fVar25 | (register, 0x5100, 4) | 0x79a0cc | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| fVar25 | (register, 0x5100, 4) | 0x79a6f4 | MULTIEQUAL@0x79a1ec, MULTIEQUAL@0x79a704 |
| fVar25 | (register, 0x5100, 4) | 0x79a2e4 | MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MULTIEQUAL@0x79a6f4, MUL... |
| fVar24 | (register, 0x5000, 4) | 0x79a820 | STORE@0x79a820 |

### SSA Def-Use Graph

Nodes: 306 | Edges: 933

## Decompiler AST

Nodes: 4047 | Edges: 4046

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x799f40 | — |
| block_1 | BlockNode | B1 | 0x79a978 | — |
| block_2 | BlockNode | B2 | 0x799f88 | — |
| block_3 | BlockNode | B3 | 0x79a01c | — |
| block_4 | BlockNode | B4 | 0x79a028 | — |
| block_5 | BlockNode | B5 | 0x79a0a4 | — |
| block_6 | BlockNode | B6 | 0x79a058 | — |
| block_7 | BlockNode | B7 | 0x79a078 | — |
| block_8 | BlockNode | B8 | 0x79a07c | — |
| block_9 | BlockNode | B9 | 0x79a09c | — |
| block_10 | BlockNode | B10 | 0x79a0b0 | — |
| block_11 | BlockNode | B11 | 0x79a0c8 | — |
| block_12 | BlockNode | B12 | 0x79a0cc | — |
| block_13 | BlockNode | B13 | 0x79a0e0 | — |
| block_14 | BlockNode | B14 | 0x79a1ec | — |
| block_15 | BlockNode | B15 | 0x79a204 | — |
| block_16 | BlockNode | B16 | 0x79a20c | — |
| block_17 | BlockNode | B17 | 0x79a220 | — |
| block_18 | BlockNode | B18 | 0x79a234 | — |
| block_19 | BlockNode | B19 | 0x79a248 | — |
| block_20 | BlockNode | B20 | 0x79a254 | — |
| block_21 | BlockNode | B21 | 0x79a240 | — |
| block_22 | BlockNode | B22 | 0x79a22c | — |
| block_23 | BlockNode | B23 | 0x79a218 | — |
| block_24 | BlockNode | B24 | 0x79a258 | — |
| block_25 | BlockNode | B25 | 0x79a584 | — |
| block_26 | BlockNode | B26 | 0x79a5d8 | — |
| block_27 | BlockNode | B27 | 0x79a6dc | — |
| block_28 | BlockNode | B28 | 0x79a614 | — |
| block_29 | BlockNode | B29 | 0x79a6e0 | — |
| block_30 | BlockNode | B30 | 0x79a6e4 | — |
| block_31 | BlockNode | B31 | 0x79a4ec | — |
| block_32 | BlockNode | B32 | 0x79a540 | — |
| block_33 | BlockNode | B33 | 0x79a6e8 | — |
| block_34 | BlockNode | B34 | 0x79a61c | — |
| block_35 | BlockNode | B35 | 0x79a680 | — |
| block_36 | BlockNode | B36 | 0x79a6f0 | — |
| block_37 | BlockNode | B37 | 0x79a270 | — |
| block_38 | BlockNode | B38 | 0x79a280 | — |
| block_39 | BlockNode | B39 | 0x79a2d8 | — |
| block_40 | BlockNode | B40 | 0x79a2e4 | — |
| block_41 | BlockNode | B41 | 0x79a2ec | — |
| block_42 | BlockNode | B42 | 0x79a2fc | — |
| block_43 | BlockNode | B43 | 0x79a308 | — |
| block_44 | BlockNode | B44 | 0x79a328 | — |
| block_45 | BlockNode | B45 | 0x79a328 | — |
| block_46 | BlockNode | B46 | 0x79a334 | — |
| block_47 | BlockNode | B47 | 0x79a334 | — |
| block_48 | BlockNode | B48 | 0x79a36c | — |
| block_49 | BlockNode | B49 | 0x79a378 | — |
| block_50 | BlockNode | B50 | 0x79a380 | — |
| block_51 | BlockNode | B51 | 0x79a6f4 | — |
| block_52 | BlockNode | B52 | 0x79a704 | — |
| block_53 | BlockNode | B53 | 0x79a714 | — |
| block_54 | BlockNode | B54 | 0x79a91c | — |
| block_55 | BlockNode | B55 | 0x79a968 | — |
| block_56 | BlockNode | B56 | 0x79a938 | — |
| block_57 | BlockNode | B57 | 0x79a728 | — |
| block_58 | BlockNode | B58 | 0x79a754 | — |
| block_59 | BlockNode | B59 | 0x79a758 | — |
| block_60 | BlockNode | B60 | 0x79a740 | — |
| block_61 | BlockNode | B61 | 0x79a768 | — |
| block_62 | BlockNode | B62 | 0x79a76c | — |
| block_63 | BlockNode | B63 | 0x79a778 | — |
| block_64 | BlockNode | B64 | 0x79a790 | — |
| block_65 | BlockNode | B65 | 0x79a790 | — |
| block_66 | BlockNode | B66 | 0x79a798 | — |
| block_67 | BlockNode | B67 | 0x79a798 | — |
| block_68 | BlockNode | B68 | 0x79a7b4 | — |
| block_69 | BlockNode | B69 | 0x79a7c8 | — |
| block_70 | BlockNode | B70 | 0x79a7c8 | — |
| block_71 | BlockNode | B71 | 0x79a7ec | — |
| block_72 | BlockNode | B72 | 0x79a7ec | — |
| block_73 | BlockNode | B73 | 0x79a7f8 | — |
| block_74 | BlockNode | B74 | 0x79a7fc | — |
| block_75 | BlockNode | B75 | 0x79a81c | — |
| block_76 | BlockNode | B76 | 0x79a820 | — |
| block_77 | BlockNode | B77 | 0x79a824 | — |
| block_78 | BlockNode | B78 | 0x79a850 | — |
| block_79 | BlockNode | B79 | 0x79a864 | — |
| block_80 | BlockNode | B80 | 0x79a890 | — |
| block_81 | BlockNode | B81 | 0x79a978 | — |
| block_82 | BlockNode | B82 | 0x79a894 | — |
| block_83 | BlockNode | B83 | 0x79a8a8 | — |
| block_84 | BlockNode | B84 | 0x79a978 | — |
| block_85 | BlockNode | B85 | 0x79a8d0 | — |
| block_86 | BlockNode | B86 | 0x79a8d8 | — |
| block_87 | BlockNode | B87 | 0x79a8e4 | — |
| block_88 | BlockNode | B88 | 0x79a9a8 | — |
| block_89 | BlockNode | B89 | 0x79a9d8 | — |
| block_90 | BlockNode | B90 | 0x79a9e4 | — |
| block_91 | BlockNode | B91 | 0x79a9ec | — |
| block_92 | BlockNode | B92 | 0x79a978 | — |
| block_93 | BlockNode | B93 | 0x79a8fc | — |
| block_94 | BlockNode | B94 | 0x79a870 | — |
| block_95 | BlockNode | B95 | 0x79a978 | — |
| block_96 | BlockNode | B96 | 0x79a884 | — |
| block_97 | BlockNode | B97 | 0x79a904 | — |
| stmt_0 | StmtNode | assignment | 0x799f84 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcdc580, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x799f84 | 1 |
| expr_3 | ExprNode | None (ram, 0x79a978, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x799fa8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x799fac | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x799fb0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x799fb8 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (ram, 0x98dc40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x799fbc | 6 |
| expr_13 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x100015e9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x799fbc | 7 |
| expr_15 | ExprNode | (register, 0x5140, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x799fbc | 8 |
| expr_17 | ExprNode | (unique, 0x100015e9, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x799fc0 | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (ram, 0x98dc40, 4), (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x799fc4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x799fc4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x91, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x799fc4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x91, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x799fc4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x91, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x799fc4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x91, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x799fc4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x799fc4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x91, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x799fc4 | 17 |
| expr_35 | ExprNode | (ram, 0x98dc26, 2) (ram, 0x98dc26, 2), (const, 0x91, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x799fc4 | 18 |
| expr_37 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x91, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x799fc4 | 19 |
| expr_39 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x91, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x799fc4 | 20 |
| expr_41 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x91, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x799fc4 | 21 |
| expr_43 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x91, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x799fc4 | 22 |
| expr_45 | ExprNode | (ram, 0x98dc40, 4) (ram, 0x98dc40, 4), (const, 0x91, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x799fc4 | 23 |
| expr_47 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x91, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x799fc4 | 24 |
| expr_49 | ExprNode | (ram, 0xc67428, 8) (ram, 0xc67428, 8), (const, 0x91, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x799fc4 | 25 |
| expr_51 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x91, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x799fc4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x91, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x799fd0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x799fd4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x799fdc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_60 | StmtNode | load | 0x799fe0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x799fe0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x799fe4 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x799fe4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | load | 0x799fe8 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x799fe8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x799fe8 | 36 |
| expr_73 | ExprNode | (unique, 0x100009d1, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x799fe8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009d1, 8), (const, 0x634, 8) | — | — |
| stmt_76 | StmtNode | load | 0x799ff0 | 38 |
| expr_77 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100009e1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x799ff0 | 39 |
| expr_79 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x799ff0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x799ff0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000360, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x799ff0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x799ff0 | 43 |
| expr_87 | ExprNode | (unique, 0x100009e1, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x799ff0 | 44 |
| expr_89 | ExprNode | (unique, 0x100009e9, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x799ff0 | 45 |
| expr_91 | ExprNode | (unique, 0x100009f9, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x799ff0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000dc3, 8) (unique, 0x100009e9, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x799ff0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000dd3, 8) (unique, 0x100009f9, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x799ff0 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000dc3, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x799ff0 | 49 |
| expr_99 | ExprNode | (unique, 0x100010db, 8) (unique, 0x10000dd3, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x799ff0 | 50 |
| expr_101 | ExprNode | (unique, 0x100012fb, 8) (unique, 0x100010db, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x799ff0 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100012fb, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x799ff4 | 52 |
| expr_105 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x799ff4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x799ff4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000a09, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x799ff4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000de3, 8) (unique, 0x10000a09, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x799ff4 | 56 |
| expr_113 | ExprNode | (unique, 0x100010eb, 8) (unique, 0x10000de3, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x799ff4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000130b, 8) (unique, 0x100010eb, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x799ff4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000130b, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x799ff8 | 59 |
| expr_119 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x799ff8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x799ffc | 61 |
| expr_123 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x799ffc | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbcc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79a000 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_128 | StmtNode | load | 0x79a004 | 64 |
| expr_129 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79a004 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79a008 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79a00c | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79a010 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x437a0000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x79a014 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x79a014 | 70 |
| expr_141 | ExprNode | (ram, 0x98dc26, 2) (ram, 0x98dc26, 2), (const, 0xf9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x79a014 | 71 |
| expr_143 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0xf9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x79a014 | 72 |
| expr_145 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0xf9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x79a014 | 73 |
| expr_147 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0xf9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x79a014 | 74 |
| expr_149 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0xf9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x79a014 | 75 |
| expr_151 | ExprNode | (ram, 0x98dc40, 4) (ram, 0x98dc40, 4), (const, 0xf9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x79a014 | 76 |
| expr_153 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xf9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x79a014 | 77 |
| expr_155 | ExprNode | (ram, 0xc67428, 8) (ram, 0xc67428, 8), (const, 0xf9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x79a014 | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x79a014 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x79a014 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc10, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x79a018 | 81 |
| expr_163 | ExprNode | None (ram, 0x79a0cc, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | load | 0x79a01c | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79a01c | 83 |
| expr_167 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79a01c | 84 |
| expr_169 | ExprNode | (unique, 0x10000a19, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x79a01c | 85 |
| expr_171 | ExprNode | (unique, 0x10000df3, 8) (unique, 0x10000a19, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79a01c | 86 |
| expr_173 | ExprNode | (unique, 0x100010fb, 8) (unique, 0x10000df3, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79a01c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010fb, 8), (const, 0x5a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79a024 | 88 |
| expr_177 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100015ed, 1), (const, 0x8, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x79a024 | 89 |
| expr_179 | ExprNode | None (ram, 0x79a0cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x79a024 | 90 |
| expr_181 | ExprNode | (unique, 0x100015ed, 1) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x79a028 | 91 |
| expr_183 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79a028 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b8, 8), (const, 0x758, 8) | — | — |
| stmt_186 | StmtNode | call | 0x79a038 | 93 |
| expr_187 | ExprNode | None (ram, 0x320bb0, 8), (unique, 0x23700, 8), (const, 0xc, 4), (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79a038 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x119, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79a038 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x119, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79a038 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x119, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79a038 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x119, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79a038 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x119, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x79a038 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x119, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x79a038 | 100 |
| expr_201 | ExprNode | (ram, 0x98dc26, 2) (ram, 0x98dc26, 2), (const, 0x119, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x79a038 | 101 |
| expr_203 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x119, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79a038 | 102 |
| expr_205 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x119, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79a038 | 103 |
| expr_207 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x119, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79a038 | 104 |
| expr_209 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x119, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x79a038 | 105 |
| expr_211 | ExprNode | (ram, 0x98dc40, 4) (ram, 0x98dc40, 4), (const, 0x119, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79a038 | 106 |
| expr_213 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x119, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79a038 | 107 |
| expr_215 | ExprNode | (ram, 0xc67428, 8) (ram, 0xc67428, 8), (const, 0x119, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79a038 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x119, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79a038 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x119, 4) | — | — |
| stmt_220 | StmtNode | call | 0x79a048 | 110 |
| expr_221 | ExprNode | None (ram, 0x320bb0, 8), (unique, 0x23700, 8), (const, 0xd, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79a048 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x11e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x79a048 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x11e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x79a048 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x11e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x79a048 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x11e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x79a048 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x79a048 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x79a048 | 117 |
| expr_235 | ExprNode | (ram, 0x98dc26, 2) (ram, 0x98dc26, 2), (const, 0x11e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x79a048 | 118 |
| expr_237 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x11e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x79a048 | 119 |
| expr_239 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x11e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79a048 | 120 |
| expr_241 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x11e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79a048 | 121 |
| expr_243 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x11e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79a048 | 122 |
| expr_245 | ExprNode | (ram, 0x98dc40, 4) (ram, 0x98dc40, 4), (const, 0x11e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x79a048 | 123 |
| expr_247 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x11e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79a048 | 124 |
| expr_249 | ExprNode | (ram, 0xc67428, 8) (ram, 0xc67428, 8), (const, 0x11e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x79a048 | 125 |
| expr_251 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x79a048 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11e, 4) | — | — |
| stmt_254 | StmtNode | load | 0x79a04c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x79a04c | 128 |
| expr_257 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x79a04c | 129 |
| expr_259 | ExprNode | (unique, 0x10000a31, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x79a04c | 130 |
| expr_261 | ExprNode | (unique, 0x10000e03, 8) (unique, 0x10000a31, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79a04c | 131 |
| expr_263 | ExprNode | (unique, 0x1000110b, 8) (unique, 0x10000e03, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x79a04c | 132 |
| expr_265 | ExprNode | (unique, 0x10001323, 8) (unique, 0x1000110b, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x79a04c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001323, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x79a054 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x79a054 | 135 |
| expr_271 | ExprNode | None (ram, 0x79a0a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | load | 0x79a058 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003d8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x79a058 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79a058 | 138 |
| expr_277 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x79a058 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x79a05c | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79a05c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | load | 0x79a060 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x79a060 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x79a064 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79a068 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x79a068 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x79a06c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x79a070 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x79a074 | 149 |
| expr_299 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x79a078 | 150 |
| expr_301 | ExprNode | None (ram, 0x79a07c, 1), (register, 0x100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x79a078 | 151 |
| expr_303 | ExprNode | (unique, 0x100015cd, 4) (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x79a078 | 152 |
| expr_305 | ExprNode | (unique, 0x100015d1, 4) (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | call | 0x79a07c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x79a07c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (unique, 0x100015cd, 4), (unique, 0x100015d1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79a07c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x16c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x79a07c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x16c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x79a07c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x16c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x79a07c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x16c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x79a07c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x16c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x79a07c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x16c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x79a07c | 161 |
| expr_323 | ExprNode | (ram, 0x98dc26, 2) (ram, 0x98dc26, 2), (const, 0x16c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x79a07c | 162 |
| expr_325 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x16c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x79a07c | 163 |
| expr_327 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x16c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x79a07c | 164 |
| expr_329 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x16c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x79a07c | 165 |
| expr_331 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x16c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x79a07c | 166 |
| expr_333 | ExprNode | (ram, 0x98dc40, 4) (ram, 0x98dc40, 4), (const, 0x16c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x79a07c | 167 |
| expr_335 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x16c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x79a07c | 168 |
| expr_337 | ExprNode | (ram, 0xc67428, 8) (ram, 0xc67428, 8), (const, 0x16c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79a07c | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x79a07c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x79a088 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79a090 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (const, 0x3f400000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x79a094 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (const, 0x4016cbe4, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x79a09c | 174 |
| expr_349 | ExprNode | None (ram, 0x79a0a0, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x79a09c | 175 |
| expr_351 | ExprNode | (unique, 0x100015c1, 4) (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x79a09c | 176 |
| expr_353 | ExprNode | (unique, 0x100015c5, 4) (register, 0x5140, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x79a0a8 | 177 |
| expr_355 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (const, 0x3f400000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x79a0ac | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x79a0ac | 179 |
| expr_359 | ExprNode | (unique, 0x100015bd, 4) (register, 0x5140, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x79a0b0 | 180 |
| expr_361 | ExprNode | (unique, 0x100015c9, 4) (unique, 0x100015bd, 4), (unique, 0x100015c1, 4), (un... | — | — |
| stmt_362 | StmtNode | assignment | 0x79a0b0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_364 | StmtNode | assignment | 0x79a0b0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x79a0b0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x79a0b0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x79a0b0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x79a0b0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x79a0b0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x79a0b0 | 188 |
| expr_377 | ExprNode | (ram, 0x98dc26, 2) (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x79a0b0 | 189 |
| expr_379 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x79a0b0 | 190 |
| expr_381 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x79a0b0 | 191 |
| expr_383 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x79a0b0 | 192 |
| expr_385 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x79a0b0 | 193 |
| expr_387 | ExprNode | (ram, 0x98dc40, 4) (ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x79a0b0 | 194 |
| expr_389 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79a0b0 | 195 |
| expr_391 | ExprNode | (ram, 0xc67428, 8) (ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79a0b0 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x79a0b0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x79a0b0 | 198 |
| expr_397 | ExprNode | (register, 0x5140, 4) (unique, 0x100015c9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x79a0b8 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x79a0bc | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x799f84 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xcdc580, 4), (const, 0x0, 4) | inferred |
| 1 | 0x799f84 | if ((unique, 0x2b00, 1)) goto (ram, 0x79a978, 1) |  | (ram, 0x79a978, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x799fa8 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 3 | 0x799fac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 4 | 0x799fb0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x799fb8 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x98dc40, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (ram, 0x98dc40, 4) | inferred |
| 6 | 0x799fbc | (unique, 0x2b9700, 8) = int_zext((unique, 0x100015e9, 4)) | (unique, 0x2b9700, 8) | (unique, 0x100015e9, 4) | inferred |
| 7 | 0x799fbc | (register, 0x5140, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5140, 4) | (unique, 0x2b9700, 8) | inferred |
| 8 | 0x799fbc | (unique, 0x100015e9, 4) = cast((register, 0x4040, 4)) | (unique, 0x100015e9, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x799fc0 | (register, 0x5120, 4) = float_add((ram, 0x98dc40, 4), (const, 0x3f800000, 4)) | (register, 0x5120, 4) | (ram, 0x98dc40, 4), (const, 0x3f800000, 4) | inferred |
| 10 | 0x799fc4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x799fc4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x91, 4) | inferred |
| 12 | 0x799fc4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x91, 4) | inferred |
| 13 | 0x799fc4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x91, 4) | inferred |
| 14 | 0x799fc4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x91, 4) | inferred |
| 15 | 0x799fc4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | inferred |
| 16 | 0x799fc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x91, 4) | inferred |
| 17 | 0x799fc4 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0x91, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0x91, 4) | inferred |
| 18 | 0x799fc4 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x91, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x91, 4) | inferred |
| 19 | 0x799fc4 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x91, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x91, 4) | inferred |
| 20 | 0x799fc4 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x91, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x91, 4) | inferred |
| 21 | 0x799fc4 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x91, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x91, 4) | inferred |
| 22 | 0x799fc4 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0x91, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0x91, 4) | inferred |
| 23 | 0x799fc4 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x91, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x91, 4) | inferred |
| 24 | 0x799fc4 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0x91, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0x91, 4) | inferred |
| 25 | 0x799fc4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x91, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x91, 4) | inferred |
| 26 | 0x799fc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x91, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x91, 4) | inferred |
| 27 | 0x799fd0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 28 | 0x799fd4 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 29 | 0x799fdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 30 | 0x799fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x799fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc10, 8) | inferred |
| 32 | 0x799fe4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x799fe4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x799fe8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x799fe8 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x799fe8 | (unique, 0x100009d1, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100009d1, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 37 | 0x799fe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009d1, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100009d1, 8), (const, 0x634, 8) | inferred |
| 38 | 0x799ff0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100009e1, 8) | exact |
| 39 | 0x799ff0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x799ff0 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x799ff0 | (unique, 0x10000360, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x799ff0 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x799ff0 | (unique, 0x100009e1, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100009e1, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 44 | 0x799ff0 | (unique, 0x100009e9, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 45 | 0x799ff0 | (unique, 0x100009f9, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x100009f9, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 46 | 0x799ff0 | (unique, 0x10000dc3, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x0, 8)) | (unique, 0x10000dc3, 8) | (unique, 0x100009e9, 8), (const, 0x0, 8) | inferred |
| 47 | 0x799ff0 | (unique, 0x10000dd3, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x0, 8)) | (unique, 0x10000dd3, 8) | (unique, 0x100009f9, 8), (const, 0x0, 8) | inferred |
| 48 | 0x799ff0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000dc3, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000dc3, 8), (const, 0x68, 8) | inferred |
| 49 | 0x799ff0 | (unique, 0x100010db, 8) = ptrsub((unique, 0x10000dd3, 8), (const, 0x68, 8)) | (unique, 0x100010db, 8) | (unique, 0x10000dd3, 8), (const, 0x68, 8) | inferred |
| 50 | 0x799ff0 | (unique, 0x100012fb, 8) = ptrsub((unique, 0x100010db, 8), (const, 0x0, 8)) | (unique, 0x100012fb, 8) | (unique, 0x100010db, 8), (const, 0x0, 8) | inferred |
| 51 | 0x799ff0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100012fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100012fb, 8), (const, 0x4, 8) | inferred |
| 52 | 0x799ff4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x799ff4 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x799ff4 | (unique, 0x10000a09, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000a09, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 55 | 0x799ff4 | (unique, 0x10000de3, 8) = ptrsub((unique, 0x10000a09, 8), (const, 0x0, 8)) | (unique, 0x10000de3, 8) | (unique, 0x10000a09, 8), (const, 0x0, 8) | inferred |
| 56 | 0x799ff4 | (unique, 0x100010eb, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x68, 8)) | (unique, 0x100010eb, 8) | (unique, 0x10000de3, 8), (const, 0x68, 8) | inferred |
| 57 | 0x799ff4 | (unique, 0x1000130b, 8) = ptrsub((unique, 0x100010eb, 8), (const, 0x0, 8)) | (unique, 0x1000130b, 8) | (unique, 0x100010eb, 8), (const, 0x0, 8) | inferred |
| 58 | 0x799ff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000130b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000130b, 8), (const, 0x8, 8) | inferred |
| 59 | 0x799ff8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x799ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 61 | 0x799ffc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x799ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 63 | 0x79a000 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 64 | 0x79a004 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x79a004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 66 | 0x79a008 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x79a00c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 68 | 0x79a010 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x437a0000, 4) | inferred |
| 69 | 0x79a014 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 70 | 0x79a014 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0xf9, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0xf9, 4) | inferred |
| 71 | 0x79a014 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0xf9, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0xf9, 4) | inferred |
| 72 | 0x79a014 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0xf9, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0xf9, 4) | inferred |
| 73 | 0x79a014 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0xf9, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0xf9, 4) | inferred |
| 74 | 0x79a014 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0xf9, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0xf9, 4) | inferred |
| 75 | 0x79a014 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0xf9, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0xf9, 4) | inferred |
| 76 | 0x79a014 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xf9, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xf9, 4) | inferred |
| 77 | 0x79a014 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0xf9, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0xf9, 4) | inferred |
| 78 | 0x79a014 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf9, 4) | inferred |
| 79 | 0x79a014 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf9, 4) | inferred |
| 80 | 0x79a014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc10, 8) | inferred |
| 81 | 0x79a018 | if ((register, 0x100, 1)) goto (ram, 0x79a0cc, 1) |  | (ram, 0x79a0cc, 1), (register, 0x100, 1) | inferred |
| 82 | 0x79a01c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x79a01c | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x79a01c | (unique, 0x10000a19, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x79a01c | (unique, 0x10000df3, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x0, 8)) | (unique, 0x10000df3, 8) | (unique, 0x10000a19, 8), (const, 0x0, 8) | inferred |
| 86 | 0x79a01c | (unique, 0x100010fb, 8) = ptrsub((unique, 0x10000df3, 8), (const, 0x0, 8)) | (unique, 0x100010fb, 8) | (unique, 0x10000df3, 8), (const, 0x0, 8) | inferred |
| 87 | 0x79a01c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100010fb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010fb, 8), (const, 0x5a, 8) | inferred |
| 88 | 0x79a024 | (unique, 0x1d00, 1) = int_less((unique, 0x100015ed, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x100015ed, 1), (const, 0x8, 1) | inferred |
| 89 | 0x79a024 | if ((unique, 0x1d00, 1)) goto (ram, 0x79a0cc, 1) |  | (ram, 0x79a0cc, 1), (unique, 0x1d00, 1) | inferred |
| 90 | 0x79a024 | (unique, 0x100015ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100015ed, 1) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x79a028 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x79a028 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8), (const, 0x758, 8) | inferred |
| 93 | 0x79a038 | (ram, 0x320bb0, 8)((unique, 0x23700, 8), (const, 0xc, 4), (const, 0x2, 4)) |  | (ram, 0x320bb0, 8), (unique, 0x23700, 8), (const, 0xc, 4), (const, ... | inferred |
| 94 | 0x79a038 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x119, 4) | inferred |
| 95 | 0x79a038 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x119, 4) | inferred |
| 96 | 0x79a038 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x119, 4) | inferred |
| 97 | 0x79a038 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x119, 4) | inferred |
| 98 | 0x79a038 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x119, 4) | inferred |
| 99 | 0x79a038 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x119, 4) | inferred |
| 100 | 0x79a038 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0x119, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0x119, 4) | inferred |
| 101 | 0x79a038 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x119, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x119, 4) | inferred |
| 102 | 0x79a038 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x119, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x119, 4) | inferred |
| 103 | 0x79a038 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x119, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x119, 4) | inferred |
| 104 | 0x79a038 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x119, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x119, 4) | inferred |
| 105 | 0x79a038 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0x119, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0x119, 4) | inferred |
| 106 | 0x79a038 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x119, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x119, 4) | inferred |
| 107 | 0x79a038 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0x119, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0x119, 4) | inferred |
| 108 | 0x79a038 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x119, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x119, 4) | inferred |
| 109 | 0x79a038 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x119, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x119, 4) | inferred |
| 110 | 0x79a048 | (ram, 0x320bb0, 8)((unique, 0x23700, 8), (const, 0xd, 4), (const, 0x2, 4)) |  | (ram, 0x320bb0, 8), (unique, 0x23700, 8), (const, 0xd, 4), (const, ... | inferred |
| 111 | 0x79a048 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x11e, 4) | inferred |
| 112 | 0x79a048 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x11e, 4) | inferred |
| 113 | 0x79a048 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x11e, 4) | inferred |
| 114 | 0x79a048 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11e, 4) | inferred |
| 115 | 0x79a048 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11e, 4) | inferred |
| 116 | 0x79a048 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11e, 4) | inferred |
| 117 | 0x79a048 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0x11e, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0x11e, 4) | inferred |
| 118 | 0x79a048 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x11e, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x11e, 4) | inferred |
| 119 | 0x79a048 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x11e, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x11e, 4) | inferred |
| 120 | 0x79a048 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x11e, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x11e, 4) | inferred |
| 121 | 0x79a048 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x11e, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x11e, 4) | inferred |
| 122 | 0x79a048 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0x11e, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0x11e, 4) | inferred |
| 123 | 0x79a048 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x11e, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x11e, 4) | inferred |
| 124 | 0x79a048 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0x11e, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0x11e, 4) | inferred |
| 125 | 0x79a048 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11e, 4) | inferred |
| 126 | 0x79a048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11e, 4) | inferred |
| 127 | 0x79a04c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x79a04c | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x79a04c | (unique, 0x10000a31, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x10000a31, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x79a04c | (unique, 0x10000e03, 8) = ptrsub((unique, 0x10000a31, 8), (const, 0x0, 8)) | (unique, 0x10000e03, 8) | (unique, 0x10000a31, 8), (const, 0x0, 8) | inferred |
| 131 | 0x79a04c | (unique, 0x1000110b, 8) = ptrsub((unique, 0x10000e03, 8), (const, 0x0, 8)) | (unique, 0x1000110b, 8) | (unique, 0x10000e03, 8), (const, 0x0, 8) | inferred |
| 132 | 0x79a04c | (unique, 0x10001323, 8) = ptrsub((unique, 0x1000110b, 8), (const, 0x0, 8)) | (unique, 0x10001323, 8) | (unique, 0x1000110b, 8), (const, 0x0, 8) | inferred |
| 133 | 0x79a04c | (unique, 0xc200, 8) = ptrsub((unique, 0x10001323, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001323, 8), (const, 0x18, 8) | inferred |
| 134 | 0x79a054 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x79a054 | if ((unique, 0x31600, 1)) goto (ram, 0x79a0a4, 1) |  | (ram, 0x79a0a4, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x79a058 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 137 | 0x79a058 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 138 | 0x79a058 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x79a058 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 140 | 0x79a05c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x79a05c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 142 | 0x79a060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x79a060 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 144 | 0x79a064 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x79a068 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x79a068 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x79a06c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x79a070 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 149 | 0x79a074 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 150 | 0x79a078 | if ((register, 0x100, 1)) goto (ram, 0x79a07c, 1) |  | (ram, 0x79a07c, 1), (register, 0x100, 1) | inferred |
| 151 | 0x79a078 | (unique, 0x100015cd, 4) = copy((register, 0x5040, 4)) | (unique, 0x100015cd, 4) | (register, 0x5040, 4) | inferred |
| 152 | 0x79a078 | (unique, 0x100015d1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100015d1, 4) | (register, 0x5020, 4) | inferred |
| 153 | 0x79a07c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x79a07c | (register, 0x5020, 4) = phi((unique, 0x100015cd, 4), (unique, 0x100015d1, 4)) | (register, 0x5020, 4) | (unique, 0x100015cd, 4), (unique, 0x100015d1, 4) | inferred |
| 155 | 0x79a07c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x16c, 4) | inferred |
| 156 | 0x79a07c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x16c, 4) | inferred |
| 157 | 0x79a07c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16c, 4) | inferred |
| 158 | 0x79a07c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16c, 4) | inferred |
| 159 | 0x79a07c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16c, 4) | inferred |
| 160 | 0x79a07c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16c, 4) | inferred |
| 161 | 0x79a07c | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0x16c, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0x16c, 4) | inferred |
| 162 | 0x79a07c | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x16c, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x16c, 4) | inferred |
| 163 | 0x79a07c | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x16c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x16c, 4) | inferred |
| 164 | 0x79a07c | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x16c, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x16c, 4) | inferred |
| 165 | 0x79a07c | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x16c, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x16c, 4) | inferred |
| 166 | 0x79a07c | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0x16c, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0x16c, 4) | inferred |
| 167 | 0x79a07c | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x16c, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x16c, 4) | inferred |
| 168 | 0x79a07c | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0x16c, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0x16c, 4) | inferred |
| 169 | 0x79a07c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16c, 4) | inferred |
| 170 | 0x79a07c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16c, 4) | inferred |
| 171 | 0x79a088 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x79a090 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (const, 0x3f400000, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (const, 0x3f400000, 4) | inferred |
| 173 | 0x79a094 | (register, 0x100, 1) = float_lessequal((const, 0x4016cbe4, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x4016cbe4, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x79a09c | if ((register, 0x100, 1)) goto (ram, 0x79a0a0, 1) |  | (ram, 0x79a0a0, 1), (register, 0x100, 1) | inferred |
| 175 | 0x79a09c | (unique, 0x100015c1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100015c1, 4) | (register, 0x5060, 4) | inferred |
| 176 | 0x79a09c | (unique, 0x100015c5, 4) = copy((register, 0x5140, 4)) | (unique, 0x100015c5, 4) | (register, 0x5140, 4) | inferred |
| 177 | 0x79a0a8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (const, 0x3f400000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (const, 0x3f400000, 4) | inferred |
| 178 | 0x79a0ac | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x79a0ac | (unique, 0x100015bd, 4) = copy((register, 0x5140, 4)) | (unique, 0x100015bd, 4) | (register, 0x5140, 4) | inferred |
| 180 | 0x79a0b0 | (unique, 0x100015c9, 4) = phi((unique, 0x100015bd, 4), (unique, 0x100015c1, 4), (unique, 0x100015c5, 4)) | (unique, 0x100015c9, 4) | (unique, 0x100015bd, 4), (unique, 0x100015c1, 4), (unique, 0x100015... | inferred |
| 181 | 0x79a0b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x79a0b0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 183 | 0x79a0b0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 184 | 0x79a0b0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 185 | 0x79a0b0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 186 | 0x79a0b0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 187 | 0x79a0b0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 188 | 0x79a0b0 | (ram, 0x98dc26, 2) = phi((ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2) | inferred |
| 189 | 0x79a0b0 | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 190 | 0x79a0b0 | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |
| 191 | 0x79a0b0 | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | inferred |
| 192 | 0x79a0b0 | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | inferred |
| 193 | 0x79a0b0 | (ram, 0x98dc40, 4) = phi((ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4) | inferred |
| 194 | 0x79a0b0 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 195 | 0x79a0b0 | (ram, 0xc67428, 8) = phi((ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8) | inferred |
| 196 | 0x79a0b0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 197 | 0x79a0b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 198 | 0x79a0b0 | (register, 0x5140, 4) = copy((unique, 0x100015c9, 4)) | (register, 0x5140, 4) | (unique, 0x100015c9, 4) | inferred |
| 199 | 0x79a0b8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x79a0bc | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (const, 0x3f000000, 4) | inferred |
| 201 | 0x79a0c4 | (unique, 0x2b00, 1) = float_less((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x79a0c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x79a0cc, 1) |  | (ram, 0x79a0cc, 1), (unique, 0x2b00, 1) | inferred |
| 203 | 0x79a0c8 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 204 | 0x79a0cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 205 | 0x79a0cc | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 206 | 0x79a0cc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 207 | 0x79a0cc | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 208 | 0x79a0cc | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 209 | 0x79a0cc | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 210 | 0x79a0cc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 211 | 0x79a0cc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 212 | 0x79a0cc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 213 | 0x79a0cc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 214 | 0x79a0cc | (ram, 0x98dc26, 2) = phi((ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0x98dc26, 2), (ram, 0... | inferred |
| 215 | 0x79a0cc | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0... | inferred |
| 216 | 0x79a0cc | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0... | inferred |
| 217 | 0x79a0cc | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0... | inferred |
| 218 | 0x79a0cc | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0... | inferred |
| 219 | 0x79a0cc | (ram, 0x98dc40, 4) = phi((ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0x98dc40, 4), (ram, 0... | inferred |
| 220 | 0x79a0cc | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0... | inferred |
| 221 | 0x79a0cc | (ram, 0xc67428, 8) = phi((ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0xc67428, 8), (ram, 0... | inferred |
| 222 | 0x79a0cc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 223 | 0x79a0cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 224 | 0x79a0cc | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x79a0cc | (unique, 0x10000a41, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000a41, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 226 | 0x79a0cc | (unique, 0x10000e13, 8) = ptrsub((unique, 0x10000a41, 8), (const, 0x0, 8)) | (unique, 0x10000e13, 8) | (unique, 0x10000a41, 8), (const, 0x0, 8) | inferred |
| 227 | 0x79a0cc | (unique, 0x1000111b, 8) = ptrsub((unique, 0x10000e13, 8), (const, 0x0, 8)) | (unique, 0x1000111b, 8) | (unique, 0x10000e13, 8), (const, 0x0, 8) | inferred |
| 228 | 0x79a0cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000111b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000111b, 8), (const, 0x32, 8) | inferred |
| 229 | 0x79a0d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1d0, 2) | inferred |
| 230 | 0x79a0d4 | if ((register, 0x108, 1)) goto (ram, 0x79a0e0, 1) |  | (ram, 0x79a0e0, 1), (register, 0x108, 1) | inferred |
| 231 | 0x79a128 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 232 | 0x79a12c | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 233 | 0x79a12c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x79a130 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 235 | 0x79a130 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x79a144 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 237 | 0x79a150 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 238 | 0x79a16c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 239 | 0x79a17c | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x79a17c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x10000408, 8), (const, 0x758, 8) | inferred |
| 241 | 0x79a180 | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x79a180 | (unique, 0x10000a59, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000a59, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 243 | 0x79a180 | (unique, 0x10000e23, 8) = ptrsub((unique, 0x10000a59, 8), (const, 0x0, 8)) | (unique, 0x10000e23, 8) | (unique, 0x10000a59, 8), (const, 0x0, 8) | inferred |
| 244 | 0x79a180 | (unique, 0x1000112b, 8) = ptrsub((unique, 0x10000e23, 8), (const, 0x0, 8)) | (unique, 0x1000112b, 8) | (unique, 0x10000e23, 8), (const, 0x0, 8) | inferred |
| 245 | 0x79a180 | (unique, 0x1000133b, 8) = ptrsub((unique, 0x1000112b, 8), (const, 0x0, 8)) | (unique, 0x1000133b, 8) | (unique, 0x1000112b, 8), (const, 0x0, 8) | inferred |
| 246 | 0x79a180 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000133b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000133b, 8), (const, 0x8, 8) | inferred |
| 247 | 0x79a1a4 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x79a1a4 | (unique, 0x10000a69, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000a69, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79a1a4 | (unique, 0x10000e33, 8) = ptrsub((unique, 0x10000a69, 8), (const, 0x0, 8)) | (unique, 0x10000e33, 8) | (unique, 0x10000a69, 8), (const, 0x0, 8) | inferred |
| 250 | 0x79a1a4 | (unique, 0x1000113b, 8) = ptrsub((unique, 0x10000e33, 8), (const, 0x0, 8)) | (unique, 0x1000113b, 8) | (unique, 0x10000e33, 8), (const, 0x0, 8) | inferred |
| 251 | 0x79a1a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000113b, 8), (const, 0x5a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000113b, 8), (const, 0x5a, 8) | inferred |
| 252 | 0x79a1bc | (unique, 0x100015ee, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100015ee, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 253 | 0x79a1bc | (register, 0x5000, 4) = cast((unique, 0x100015ee, 4)) | (register, 0x5000, 4) | (unique, 0x100015ee, 4) | inferred |
| 254 | 0x79a1e8 | (stack, 0xfffffffffffffef4, 4) = copy((const, 0x3e19999a, 4)) | (stack, 0xfffffffffffffef4, 4) | (const, 0x3e19999a, 4) | inferred |
| 255 | 0x79a1ec | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 256 | 0x79a1ec | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x79a1ec | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 258 | 0x79a1ec | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 259 | 0x79a1ec | (stack, 0xfffffffffffffee8, 4) = phi((register, 0x5180, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (register, 0x5180, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 260 | 0x79a1ec | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 261 | 0x79a1ec | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 262 | 0x79a1ec | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 263 | 0x79a1ec | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 264 | 0x79a1ec | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 265 | 0x79a1ec | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 266 | 0x79a1ec | (ram, 0x98dc26, 2) = phi((ram, 0x98dc26, 2), (ram, 0x98dc26, 2)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (ram, 0x98dc26, 2) | inferred |
| 267 | 0x79a1ec | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 268 | 0x79a1ec | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |
| 269 | 0x79a1ec | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | inferred |
| 270 | 0x79a1ec | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | inferred |
| 271 | 0x79a1ec | (ram, 0x98dc40, 4) = phi((ram, 0x98dc40, 4), (ram, 0x98dc40, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (ram, 0x98dc40, 4) | inferred |
| 272 | 0x79a1ec | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 273 | 0x79a1ec | (ram, 0xc67428, 8) = phi((ram, 0xc67428, 8), (ram, 0xc67428, 8)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (ram, 0xc67428, 8) | inferred |
| 274 | 0x79a1ec | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 275 | 0x79a1ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 276 | 0x79a1f8 | (register, 0x4000, 4) = (ram, 0x32eef0, 8)((unique, 0x23700, 8), (unique, 0x10000157, 4)) | (register, 0x4000, 4) | (ram, 0x32eef0, 8), (unique, 0x23700, 8), (unique, 0x10000157, 4) | inferred |
| 277 | 0x79a1f8 | (unique, 0x10000157, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000157, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 278 | 0x79a1f8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x61a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x61a, 4) | inferred |
| 279 | 0x79a1f8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x61a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x61a, 4) | inferred |
| 280 | 0x79a1f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x61a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x61a, 4) | inferred |
| 281 | 0x79a1f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x61a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x61a, 4) | inferred |
| 282 | 0x79a1f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x61a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x61a, 4) | inferred |
| 283 | 0x79a1f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x61a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x61a, 4) | inferred |
| 284 | 0x79a1f8 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0x61a, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0x61a, 4) | inferred |
| 285 | 0x79a1f8 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x61a, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x61a, 4) | inferred |
| 286 | 0x79a1f8 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x61a, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x61a, 4) | inferred |
| 287 | 0x79a1f8 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x61a, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x61a, 4) | inferred |
| 288 | 0x79a1f8 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x61a, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x61a, 4) | inferred |
| 289 | 0x79a1f8 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0x61a, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0x61a, 4) | inferred |
| 290 | 0x79a1f8 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x61a, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x61a, 4) | inferred |
| 291 | 0x79a1f8 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0x61a, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0x61a, 4) | inferred |
| 292 | 0x79a1f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x61a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x61a, 4) | inferred |
| 293 | 0x79a1f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x61a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x61a, 4) | inferred |
| 294 | 0x79a200 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100015f2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100015f2, 4) | inferred |
| 295 | 0x79a200 | if ((unique, 0x2400, 1)) goto (ram, 0x79a6f4, 1) |  | (ram, 0x79a6f4, 1), (unique, 0x2400, 1) | inferred |
| 296 | 0x79a200 | (unique, 0x100015f2, 4) = cast((register, 0x4000, 4)) | (unique, 0x100015f2, 4) | (register, 0x4000, 4) | inferred |
| 297 | 0x79a204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x79a204 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x79a204 | (unique, 0x10000a81, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x800, 8)) | (unique, 0x10000a81, 8) | (unique, 0x10000448, 8), (const, 0x800, 8) | inferred |
| 300 | 0x79a204 | (unique, 0x10000e43, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x10000e43, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 301 | 0x79a204 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a81, 8), (unique, 0x10000e43, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a81, 8), (unique, 0x10000e43, 8), (const, 0x8, 8) | inferred |
| 302 | 0x79a208 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x79a208 | if ((unique, 0x31600, 1)) goto (ram, 0x79a6f4, 1) |  | (ram, 0x79a6f4, 1), (unique, 0x31600, 1) | inferred |
| 304 | 0x79a20c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 305 | 0x79a20c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 306 | 0x79a20c | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x79a20c | (unique, 0x10000468, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 308 | 0x79a20c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000458, 8), (const, 0x8c8, 8) | inferred |
| 309 | 0x79a210 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 310 | 0x79a210 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 311 | 0x79a214 | if ((register, 0x108, 1)) goto (ram, 0x79a220, 1) |  | (ram, 0x79a220, 1), (register, 0x108, 1) | inferred |
| 312 | 0x79a218 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x79a21c | branch((ram, 0x79a258, 1)) |  | (ram, 0x79a258, 1) | inferred |
| 314 | 0x79a220 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 315 | 0x79a220 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 316 | 0x79a220 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x79a220 | (unique, 0x10000480, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 318 | 0x79a220 | (unique, 0x10000a99, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x8c8, 8)) | (unique, 0x10000a99, 8) | (unique, 0x10000470, 8), (const, 0x8c8, 8) | inferred |
| 319 | 0x79a220 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000a99, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a99, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 320 | 0x79a224 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 321 | 0x79a224 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 322 | 0x79a228 | if ((register, 0x108, 1)) goto (ram, 0x79a234, 1) |  | (ram, 0x79a234, 1), (register, 0x108, 1) | inferred |
| 323 | 0x79a22c | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 324 | 0x79a230 | branch((ram, 0x79a258, 1)) |  | (ram, 0x79a258, 1) | inferred |
| 325 | 0x79a234 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 326 | 0x79a234 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 327 | 0x79a234 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x79a234 | (unique, 0x10000498, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 329 | 0x79a234 | (unique, 0x10000aa9, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x8c8, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x10000488, 8), (const, 0x8c8, 8) | inferred |
| 330 | 0x79a234 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000aa9, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000aa9, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 331 | 0x79a238 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 332 | 0x79a238 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 333 | 0x79a23c | if ((register, 0x108, 1)) goto (ram, 0x79a248, 1) |  | (ram, 0x79a248, 1), (register, 0x108, 1) | inferred |
| 334 | 0x79a240 | (register, 0x40e0, 4) = copy((const, 0x2, 4)) | (register, 0x40e0, 4) | (const, 0x2, 4) | inferred |
| 335 | 0x79a244 | branch((ram, 0x79a258, 1)) |  | (ram, 0x79a258, 1) | inferred |
| 336 | 0x79a248 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100015f6, 8) | exact |
| 337 | 0x79a248 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 338 | 0x79a248 | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x79a248 | (unique, 0x100004b0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 340 | 0x79a248 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x928, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a0, 8), (const, 0x928, 8) | inferred |
| 341 | 0x79a248 | (unique, 0x100015f6, 8) = cast((unique, 0x100004b0, 8)) | (unique, 0x100015f6, 8) | (unique, 0x100004b0, 8) | inferred |
| 342 | 0x79a24c | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 343 | 0x79a24c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 344 | 0x79a250 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 345 | 0x79a254 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 346 | 0x79a254 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 347 | 0x79a258 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 348 | 0x79a26c | goto *((unique, 0x10000157, 4)) |  | (unique, 0x10000157, 4) | inferred |
| 349 | 0x79a270 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x79a270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 351 | 0x79a274 | (register, 0x51a0, 4) = int2float((unique, 0x1000161a, 4)) | (register, 0x51a0, 4) | (unique, 0x1000161a, 4) | inferred |
| 352 | 0x79a274 | (unique, 0x1000161a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000161a, 4) | (register, 0x4000, 4) | inferred |
| 353 | 0x79a27c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x79a27c | if ((unique, 0x2b00, 1)) goto (ram, 0x79a2d8, 1) |  | (ram, 0x79a2d8, 1), (unique, 0x2b00, 1) | inferred |
| 355 | 0x79a284 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 356 | 0x79a288 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 357 | 0x79a28c | (register, 0x51c0, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 358 | 0x79a290 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 359 | 0x79a290 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xb81, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xb81, 4) | inferred |
| 360 | 0x79a290 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xb81, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xb81, 4) | inferred |
| 361 | 0x79a290 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb81, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb81, 4) | inferred |
| 362 | 0x79a290 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb81, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb81, 4) | inferred |
| 363 | 0x79a290 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb81, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb81, 4) | inferred |
| 364 | 0x79a290 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb81, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb81, 4) | inferred |
| 365 | 0x79a290 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0xb81, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0xb81, 4) | inferred |
| 366 | 0x79a290 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0xb81, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0xb81, 4) | inferred |
| 367 | 0x79a290 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0xb81, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0xb81, 4) | inferred |
| 368 | 0x79a290 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0xb81, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0xb81, 4) | inferred |
| 369 | 0x79a290 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0xb81, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0xb81, 4) | inferred |
| 370 | 0x79a290 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0xb81, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0xb81, 4) | inferred |
| 371 | 0x79a290 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xb81, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xb81, 4) | inferred |
| 372 | 0x79a290 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0xb81, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0xb81, 4) | inferred |
| 373 | 0x79a290 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb81, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb81, 4) | inferred |
| 374 | 0x79a290 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb81, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb81, 4) | inferred |
| 375 | 0x79a298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x79a298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc10, 8) | inferred |
| 377 | 0x79a29c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 378 | 0x79a2a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 379 | 0x79a2a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fcccccc, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fcccccc, 4) | inferred |
| 380 | 0x79a2a4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccc, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccc, 4) | inferred |
| 381 | 0x79a2a8 | (register, 0x51c0, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x79a2ac | (unique, 0x1000161e, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000161e, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x79a2ac | (register, 0x5000, 4) = cast((unique, 0x1000161e, 4)) | (register, 0x5000, 4) | (unique, 0x1000161e, 4) | inferred |
| 384 | 0x79a2b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 385 | 0x79a2bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x451c4000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x451c4000, 4) | inferred |
| 386 | 0x79a2c0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 387 | 0x79a2c0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xbbd, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xbbd, 4) | inferred |
| 388 | 0x79a2c0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xbbd, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xbbd, 4) | inferred |
| 389 | 0x79a2c0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xbbd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xbbd, 4) | inferred |
| 390 | 0x79a2c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbbd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbbd, 4) | inferred |
| 391 | 0x79a2c0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xbbd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xbbd, 4) | inferred |
| 392 | 0x79a2c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbbd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbbd, 4) | inferred |
| 393 | 0x79a2c0 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0xbbd, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0xbbd, 4) | inferred |
| 394 | 0x79a2c0 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0xbbd, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0xbbd, 4) | inferred |
| 395 | 0x79a2c0 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0xbbd, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0xbbd, 4) | inferred |
| 396 | 0x79a2c0 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0xbbd, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0xbbd, 4) | inferred |
| 397 | 0x79a2c0 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0xbbd, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0xbbd, 4) | inferred |
| 398 | 0x79a2c0 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0xbbd, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0xbbd, 4) | inferred |
| 399 | 0x79a2c0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xbbd, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xbbd, 4) | inferred |
| 400 | 0x79a2c0 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0xbbd, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0xbbd, 4) | inferred |
| 401 | 0x79a2c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbbd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbbd, 4) | inferred |
| 402 | 0x79a2c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbbd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbbd, 4) | inferred |
| 403 | 0x79a2c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x79a2c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 405 | 0x79a2cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 406 | 0x79a2d0 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x79a2d0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 408 | 0x79a2d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 409 | 0x79a2d4 | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0xbd1, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0xbd1, 4) | inferred |
| 410 | 0x79a2d4 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0xbd1, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0xbd1, 4) | inferred |
| 411 | 0x79a2d4 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0xbd1, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0xbd1, 4) | inferred |
| 412 | 0x79a2d4 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0xbd1, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0xbd1, 4) | inferred |
| 413 | 0x79a2d4 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0xbd1, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0xbd1, 4) | inferred |
| 414 | 0x79a2d4 | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0xbd1, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0xbd1, 4) | inferred |
| 415 | 0x79a2d4 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xbd1, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xbd1, 4) | inferred |
| 416 | 0x79a2d4 | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0xbd1, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0xbd1, 4) | inferred |
| 417 | 0x79a2d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbd1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbd1, 4) | inferred |
| 418 | 0x79a2d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbd1, 4) | inferred |
| 419 | 0x79a2d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 420 | 0x79a2d8 | (register, 0x51a0, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (const, 0x3f000000, 4) | inferred |
| 421 | 0x79a2d8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 422 | 0x79a2d8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 423 | 0x79a2d8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 424 | 0x79a2d8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 425 | 0x79a2d8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 426 | 0x79a2d8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 427 | 0x79a2d8 | (ram, 0x98dc26, 2) = phi((ram, 0x98dc26, 2), (ram, 0x98dc26, 2)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (ram, 0x98dc26, 2) | inferred |
| 428 | 0x79a2d8 | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 429 | 0x79a2d8 | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |
| 430 | 0x79a2d8 | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | inferred |
| 431 | 0x79a2d8 | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | inferred |
| 432 | 0x79a2d8 | (ram, 0x98dc40, 4) = phi((ram, 0x98dc40, 4), (ram, 0x98dc40, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (ram, 0x98dc40, 4) | inferred |
| 433 | 0x79a2d8 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 434 | 0x79a2d8 | (ram, 0xc67428, 8) = phi((ram, 0xc67428, 8), (ram, 0xc67428, 8)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (ram, 0xc67428, 8) | inferred |
| 435 | 0x79a2d8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 436 | 0x79a2d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 437 | 0x79a2e0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 438 | 0x79a2e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x79a6f4, 1) |  | (ram, 0x79a6f4, 1), (unique, 0x2b00, 1) | inferred |
| 439 | 0x79a2e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 440 | 0x79a2e4 | (register, 0x5100, 4) = phi((unique, 0x10000974, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000974, 4), (register, 0x5100, 4) | inferred |
| 441 | 0x79a2e4 | (register, 0x5140, 4) = phi((unique, 0x10000978, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x10000978, 4), (register, 0x5140, 4) | inferred |
| 442 | 0x79a2e4 | (register, 0x51a0, 4) = phi((unique, 0x10000970, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x10000970, 4), (register, 0x51a0, 4) | inferred |
| 443 | 0x79a2e4 | (stack, 0xfffffffffffffee8, 4) = phi((unique, 0x1000097d, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x1000097d, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 444 | 0x79a2e4 | (stack, 0xffffffffffffff20, 4) = phi((unique, 0x10000981, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000981, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 445 | 0x79a2e4 | (stack, 0xffffffffffffff24, 4) = phi((unique, 0x10000985, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x10000985, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 446 | 0x79a2e4 | (stack, 0xffffffffffffff28, 4) = phi((unique, 0x10000989, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000989, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 447 | 0x79a2e4 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x1000098d, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x1000098d, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 448 | 0x79a2e4 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x10000991, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000991, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 449 | 0x79a2e4 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x10000999, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000999, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 450 | 0x79a2e4 | (ram, 0x98dc26, 2) = phi((unique, 0x1000099d, 2), (ram, 0x98dc26, 2)) | (ram, 0x98dc26, 2) | (unique, 0x1000099d, 2), (ram, 0x98dc26, 2) | inferred |
| 451 | 0x79a2e4 | (ram, 0x98dc28, 4) = phi((unique, 0x1000099f, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (unique, 0x1000099f, 4), (ram, 0x98dc28, 4) | inferred |
| 452 | 0x79a2e4 | (ram, 0x98dc2c, 4) = phi((unique, 0x100009a3, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (unique, 0x100009a3, 4), (ram, 0x98dc2c, 4) | inferred |
| 453 | 0x79a2e4 | (ram, 0x98dc30, 4) = phi((unique, 0x100009a7, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (unique, 0x100009a7, 4), (ram, 0x98dc30, 4) | inferred |
| 454 | 0x79a2e4 | (ram, 0x98dc34, 4) = phi((unique, 0x100009ab, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (unique, 0x100009ab, 4), (ram, 0x98dc34, 4) | inferred |
| 455 | 0x79a2e4 | (ram, 0x98dc40, 4) = phi((unique, 0x100009af, 4), (ram, 0x98dc40, 4)) | (ram, 0x98dc40, 4) | (unique, 0x100009af, 4), (ram, 0x98dc40, 4) | inferred |
| 456 | 0x79a2e4 | (ram, 0xb062e8, 8) = phi((unique, 0x100009b3, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (unique, 0x100009b3, 8), (ram, 0xb062e8, 8) | inferred |
| 457 | 0x79a2e4 | (ram, 0xc67428, 8) = phi((unique, 0x100009bb, 8), (ram, 0xc67428, 8)) | (ram, 0xc67428, 8) | (unique, 0x100009bb, 8), (ram, 0xc67428, 8) | inferred |
| 458 | 0x79a2e4 | (ram, 0xcba8e8, 8) = phi((unique, 0x100009c3, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (unique, 0x100009c3, 8), (ram, 0xcba8e8, 8) | inferred |
| 459 | 0x79a2e4 | (ram, 0xcdc580, 4) = phi((unique, 0x100009cb, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100009cb, 4), (ram, 0xcdc580, 4) | inferred |
| 460 | 0x79a2e4 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x79a2e4 | (unique, 0x10000ac1, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 462 | 0x79a2e4 | (unique, 0x10000e63, 8) = ptrsub((unique, 0x10000ac1, 8), (const, 0x568, 8)) | (unique, 0x10000e63, 8) | (unique, 0x10000ac1, 8), (const, 0x568, 8) | inferred |
| 463 | 0x79a2e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e63, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e63, 8), (const, 0x3, 8) | inferred |
| 464 | 0x79a2e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000297, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000297, 1), (const, 0x0, 1) | inferred |
| 465 | 0x79a2e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x79a6f4, 1) |  | (ram, 0x79a6f4, 1), (unique, 0x30c00, 1) | inferred |
| 466 | 0x79a2e8 | (unique, 0x10000296, 1) = int_right((unique, 0x10001622, 1), (const, 0x6, 4)) | (unique, 0x10000296, 1) | (unique, 0x10001622, 1), (const, 0x6, 4) | inferred |
| 467 | 0x79a2e8 | (unique, 0x10000297, 1) = int_and((unique, 0x10000296, 1), (const, 0x1, 1)) | (unique, 0x10000297, 1) | (unique, 0x10000296, 1), (const, 0x1, 1) | inferred |
| 468 | 0x79a2e8 | (unique, 0x10001622, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001622, 1) | (unique, 0x4a100, 1) | inferred |
| 469 | 0x79a2f8 | (unique, 0x2800, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 470 | 0x79a2f8 | if ((unique, 0x2800, 1)) goto (ram, 0x79a308, 1) |  | (ram, 0x79a308, 1), (unique, 0x2800, 1) | inferred |
| 471 | 0x79a2fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 472 | 0x79a2fc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x7b2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x7b2, 4) | inferred |
| 473 | 0x79a2fc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7b2, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7b2, 4) | inferred |
| 474 | 0x79a2fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7b2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7b2, 4) | inferred |
| 475 | 0x79a2fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7b2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7b2, 4) | inferred |
| 476 | 0x79a2fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7b2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7b2, 4) | inferred |
| 477 | 0x79a2fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7b2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7b2, 4) | inferred |
| 478 | 0x79a2fc | (ram, 0x98dc26, 2) = indirect((ram, 0x98dc26, 2), (const, 0x7b2, 4)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (const, 0x7b2, 4) | inferred |
| 479 | 0x79a2fc | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x7b2, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x7b2, 4) | inferred |
| 480 | 0x79a2fc | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x7b2, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x7b2, 4) | inferred |
| 481 | 0x79a2fc | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x7b2, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x7b2, 4) | inferred |
| 482 | 0x79a2fc | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x7b2, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x7b2, 4) | inferred |
| 483 | 0x79a2fc | (ram, 0x98dc40, 4) = indirect((ram, 0x98dc40, 4), (const, 0x7b2, 4)) | (ram, 0x98dc40, 4) | (ram, 0x98dc40, 4), (const, 0x7b2, 4) | inferred |
| 484 | 0x79a2fc | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x7b2, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x7b2, 4) | inferred |
| 485 | 0x79a2fc | (ram, 0xc67428, 8) = indirect((ram, 0xc67428, 8), (const, 0x7b2, 4)) | (ram, 0xc67428, 8) | (ram, 0xc67428, 8), (const, 0x7b2, 4) | inferred |
| 486 | 0x79a2fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7b2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7b2, 4) | inferred |
| 487 | 0x79a2fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7b2, 4) | inferred |
| 488 | 0x79a300 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 489 | 0x79a304 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 490 | 0x79a304 | if ((unique, 0x31300, 1)) goto (ram, 0x79a6f4, 1) |  | (ram, 0x79a6f4, 1), (unique, 0x31300, 1) | inferred |
| 491 | 0x79a308 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 492 | 0x79a308 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 493 | 0x79a308 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 494 | 0x79a308 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 495 | 0x79a308 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 496 | 0x79a308 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 497 | 0x79a308 | (ram, 0x98dc26, 2) = phi((ram, 0x98dc26, 2), (ram, 0x98dc26, 2)) | (ram, 0x98dc26, 2) | (ram, 0x98dc26, 2), (ram, 0x98dc26, 2) | inferred |
| 498 | 0x79a308 | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 499 | 0x79a308 | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 98 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x799f40\n0x799f84"]
    BB1["Block 1\n0x79a978\n0x79a9a4"]
    BB2["Block 2\n0x799f88\n0x79a018"]
    BB3["Block 3\n0x79a01c\n0x79a024"]
    BB4["Block 4\n0x79a028\n0x79a054"]
    BB5["Block 5\n0x79a0a4\n0x79a0ac"]
    BB6["Block 6\n0x79a058\n0x79a078"]
    BB7["Block 7\n0x79a078\n0x79a078"]
    BB8["Block 8\n0x79a07c\n0x79a09c"]
    BB9["Block 9\n0x79a09c\n0x79a09c"]
    BB10["Block 10\n0x79a0b0\n0x79a0c4"]
    BB11["Block 11\n0x79a0c8\n0x79a0c8"]
    BB12["Block 12\n0x79a0cc\n0x79a0d4"]
    BB13["Block 13\n0x79a0e0\n0x79a1e8"]
    BB14["Block 14\n0x79a1ec\n0x79a200"]
    BB15["Block 15\n0x79a204\n0x79a208"]
    BB16["Block 16\n0x79a20c\n0x79a214"]
    BB17["Block 17\n0x79a220\n0x79a228"]
    BB18["Block 18\n0x79a234\n0x79a23c"]
    BB19["Block 19\n0x79a248\n0x79a254"]
    BB20["Block 20\n0x79a254\n0x79a254"]
    BB21["Block 21\n0x79a240\n0x79a244"]
    BB22["Block 22\n0x79a22c\n0x79a230"]
    BB23["Block 23\n0x79a218\n0x79a21c"]
    BB24["Block 24\n0x79a258\n0x79a26c"]
    BB25["Block 25\n0x79a584\n0x79a5d4"]
    BB26["Block 26\n0x79a5d8\n0x79a610"]
    BB27["Block 27\n0x79a6dc\n0x79a6dc"]
    BB28["Block 28\n0x79a614\n0x79a618"]
    BB29["Block 29\n0x79a6e0\n0x79a6e0"]
    BB30["Block 30\n0x79a6e4\n0x79a6e4"]
    BB31["Block 31\n0x79a4ec\n0x79a53c"]
    BB32["Block 32\n0x79a540\n0x79a578"]
    BB33["Block 33\n0x79a6e8\n0x79a6f0"]
    BB34["Block 34\n0x79a61c\n0x79a67c"]
    BB35["Block 35\n0x79a680\n0x79a6b8"]
    BB36["Block 36\n0x79a6f0\n0x79a6f0"]
    BB37["Block 37\n0x79a270\n0x79a27c"]
    BB38["Block 38\n0x79a280\n0x79a2d4"]
    BB39["Block 39\n0x79a2d8\n0x79a2e0"]
    BB40["Block 40\n0x79a2e4\n0x79a2e8"]
    BB41["Block 41\n0x79a2ec\n0x79a2f8"]
    BB42["Block 42\n0x79a2fc\n0x79a304"]
    BB43["Block 43\n0x79a308\n0x79a328"]
    BB44["Block 44\n0x79a328\n0x79a328"]
    BB45["Block 45\n0x79a328\n0x79a334"]
    BB46["Block 46\n0x79a334\n0x79a334"]
    BB47["Block 47\n0x79a334\n0x79a368"]
    BB48["Block 48\n0x79a36c\n0x79a374"]
    BB49["Block 49\n0x79a378\n0x79a37c"]
    BB50["Block 50\n0x79a380\n0x79a4e8"]
    BB51["Block 51\n0x79a6f4\n0x79a6fc"]
    BB52["Block 52\n0x79a704\n0x79a710"]
    BB53["Block 53\n0x79a714\n0x79a724"]
    BB54["Block 54\n0x79a91c\n0x79a934"]
    BB55["Block 55\n0x79a968\n0x79a9a4"]
    BB56["Block 56\n0x79a938\n0x79a9a4"]
    BB57["Block 57\n0x79a728\n0x79a73c"]
    BB58["Block 58\n0x79a754\n0x79a754"]
    BB59["Block 59\n0x79a758\n0x79a764"]
    BB60["Block 60\n0x79a740\n0x79a750"]
    BB61["Block 61\n0x79a768\n0x79a768"]
    BB62["Block 62\n0x79a76c\n0x79a774"]
    BB63["Block 63\n0x79a778\n0x79a790"]
    BB64["Block 64\n0x79a790\n0x79a790"]
    BB65["Block 65\n0x79a790\n0x79a798"]
    BB66["Block 66\n0x79a798\n0x79a798"]
    BB67["Block 67\n0x79a798\n0x79a7b0"]
    BB68["Block 68\n0x79a7b4\n0x79a7c8"]
    BB69["Block 69\n0x79a7c8\n0x79a7c8"]
    BB70["Block 70\n0x79a7c8\n0x79a7ec"]
    BB71["Block 71\n0x79a7ec\n0x79a7ec"]
    BB72["Block 72\n0x79a7ec\n0x79a7f8"]
    BB73["Block 73\n0x79a7f8\n0x79a7f8"]
    BB74["Block 74\n0x79a7fc\n0x79a81c"]
    BB75["Block 75\n0x79a81c\n0x79a81c"]
    BB76["Block 76\n0x79a820\n0x79a820"]
    BB77["Block 77\n0x79a824\n0x79a84c"]
    BB78["Block 78\n0x79a850\n0x79a860"]
    BB79["Block 79\n0x79a864\n0x79a86c"]
    BB80["Block 80\n0x79a890\n0x79a890"]
    BB81["Block 81\n0x79a978\n0x79a9a4"]
    BB82["Block 82\n0x79a894\n0x79a8a4"]
    BB83["Block 83\n0x79a8a8\n0x79a8cc"]
    BB84["Block 84\n0x79a978\n0x79a9a4"]
    BB85["Block 85\n0x79a8d0\n0x79a8d4"]
    BB86["Block 86\n0x79a8d8\n0x79a8e0"]
    BB87["Block 87\n0x79a8e4\n0x79a8f8"]
    BB88["Block 88\n0x79a9a8\n0x79a9d4"]
    BB89["Block 89\n0x79a9d8\n0x79a9e0"]
    BB90["Block 90\n0x79a9e4\n0x79a9e8"]
    BB91["Block 91\n0x79a9ec\n0x79aa08"]
    BB92["Block 92\n0x79a978\n0x79aa10"]
    BB93["Block 93\n0x79a8fc\n0x79a900"]
    BB94["Block 94\n0x79a870\n0x79a880"]
    BB95["Block 95\n0x79a978\n0x79a9a4"]
    BB96["Block 96\n0x79a884\n0x79a88c"]
    BB97["Block 97\n0x79a904\n0x79a9a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB95
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB52
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB51
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB51
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"switch case"| BB37
    BB24 -->|"switch case"| BB34
    BB24 -->|"switch case"| BB31
    BB24 -->|"switch case"| BB25
    BB24 -->|"switch case"| BB51
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB51
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB51
    BB40 -->|"branch false"| BB51
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB14
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB62
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB77
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB77
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB94
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB95
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB95
    BB85 -->|"branch false"| BB93
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB93
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB93
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB91
    BB89 -->|"branch false"| BB95
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB95
    BB93 -->|"fallthrough"| BB97
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB96 -->|"fallthrough"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799f40 | 0x799f84 | 0 | 2 |
| 1 | 0x79a978 | 0x79a9a4 | 1 | 0 |
| 2 | 0x799f88 | 0x79a018 | 1 | 2 |
| 3 | 0x79a01c | 0x79a024 | 1 | 2 |
| 4 | 0x79a028 | 0x79a054 | 1 | 2 |
| 5 | 0x79a0a4 | 0x79a0ac | 1 | 1 |
| 6 | 0x79a058 | 0x79a078 | 1 | 2 |
| 7 | 0x79a078 | 0x79a078 | 1 | 1 |
| 8 | 0x79a07c | 0x79a09c | 2 | 2 |
| 9 | 0x79a09c | 0x79a09c | 1 | 1 |
| 10 | 0x79a0b0 | 0x79a0c4 | 3 | 2 |
| 11 | 0x79a0c8 | 0x79a0c8 | 1 | 1 |
| 12 | 0x79a0cc | 0x79a0d4 | 4 | 2 |
| 13 | 0x79a0e0 | 0x79a1e8 | 1 | 1 |
| 14 | 0x79a1ec | 0x79a200 | 2 | 2 |
| 15 | 0x79a204 | 0x79a208 | 1 | 2 |
| 16 | 0x79a20c | 0x79a214 | 1 | 2 |
| 17 | 0x79a220 | 0x79a228 | 1 | 2 |
| 18 | 0x79a234 | 0x79a23c | 1 | 2 |
| 19 | 0x79a248 | 0x79a254 | 1 | 2 |
| 20 | 0x79a254 | 0x79a254 | 1 | 1 |
| 21 | 0x79a240 | 0x79a244 | 1 | 1 |
| 22 | 0x79a22c | 0x79a230 | 1 | 1 |
| 23 | 0x79a218 | 0x79a21c | 1 | 1 |
| 24 | 0x79a258 | 0x79a26c | 5 | 5 |
| 25 | 0x79a584 | 0x79a5d4 | 1 | 2 |
| 26 | 0x79a5d8 | 0x79a610 | 1 | 2 |
| 27 | 0x79a6dc | 0x79a6dc | 1 | 1 |
| 28 | 0x79a614 | 0x79a618 | 1 | 1 |
| 29 | 0x79a6e0 | 0x79a6e0 | 2 | 1 |
| 30 | 0x79a6e4 | 0x79a6e4 | 2 | 1 |
| 31 | 0x79a4ec | 0x79a53c | 1 | 2 |
| 32 | 0x79a540 | 0x79a578 | 1 | 1 |
| 33 | 0x79a6e8 | 0x79a6f0 | 3 | 1 |
| 34 | 0x79a61c | 0x79a67c | 1 | 2 |
| 35 | 0x79a680 | 0x79a6b8 | 1 | 1 |
| 36 | 0x79a6f0 | 0x79a6f0 | 3 | 2 |
| 37 | 0x79a270 | 0x79a27c | 1 | 2 |
| 38 | 0x79a280 | 0x79a2d4 | 1 | 1 |
| 39 | 0x79a2d8 | 0x79a2e0 | 2 | 2 |
| 40 | 0x79a2e4 | 0x79a2e8 | 2 | 2 |
| 41 | 0x79a2ec | 0x79a2f8 | 1 | 2 |
| 42 | 0x79a2fc | 0x79a304 | 1 | 2 |
| 43 | 0x79a308 | 0x79a328 | 2 | 2 |
| 44 | 0x79a328 | 0x79a328 | 1 | 1 |
| 45 | 0x79a328 | 0x79a334 | 2 | 2 |
| 46 | 0x79a334 | 0x79a334 | 1 | 1 |
| 47 | 0x79a334 | 0x79a368 | 2 | 2 |
| 48 | 0x79a36c | 0x79a374 | 1 | 2 |
| 49 | 0x79a378 | 0x79a37c | 2 | 2 |
| 50 | 0x79a380 | 0x79a4e8 | 1 | 1 |
| 51 | 0x79a6f4 | 0x79a6fc | 10 | 2 |
| 52 | 0x79a704 | 0x79a710 | 2 | 2 |
| 53 | 0x79a714 | 0x79a724 | 1 | 2 |
| 54 | 0x79a91c | 0x79a934 | 2 | 2 |
| 55 | 0x79a968 | 0x79a9a4 | 1 | 0 |
| 56 | 0x79a938 | 0x79a9a4 | 1 | 0 |
| 57 | 0x79a728 | 0x79a73c | 1 | 2 |
| 58 | 0x79a754 | 0x79a754 | 1 | 2 |
| 59 | 0x79a758 | 0x79a764 | 1 | 1 |
| 60 | 0x79a740 | 0x79a750 | 1 | 1 |
| 61 | 0x79a768 | 0x79a768 | 2 | 1 |
| 62 | 0x79a76c | 0x79a774 | 2 | 2 |
| 63 | 0x79a778 | 0x79a790 | 1 | 2 |
| 64 | 0x79a790 | 0x79a790 | 1 | 1 |
| 65 | 0x79a790 | 0x79a798 | 2 | 2 |
| 66 | 0x79a798 | 0x79a798 | 1 | 1 |
| 67 | 0x79a798 | 0x79a7b0 | 2 | 2 |
| 68 | 0x79a7b4 | 0x79a7c8 | 1 | 2 |
| 69 | 0x79a7c8 | 0x79a7c8 | 1 | 1 |
| 70 | 0x79a7c8 | 0x79a7ec | 2 | 2 |
| 71 | 0x79a7ec | 0x79a7ec | 1 | 1 |
| 72 | 0x79a7ec | 0x79a7f8 | 2 | 2 |
| 73 | 0x79a7f8 | 0x79a7f8 | 1 | 1 |
| 74 | 0x79a7fc | 0x79a81c | 2 | 2 |
| 75 | 0x79a81c | 0x79a81c | 1 | 1 |
| 76 | 0x79a820 | 0x79a820 | 2 | 1 |
| 77 | 0x79a824 | 0x79a84c | 3 | 2 |
| 78 | 0x79a850 | 0x79a860 | 1 | 1 |
| 79 | 0x79a864 | 0x79a86c | 2 | 2 |
| 80 | 0x79a890 | 0x79a890 | 1 | 2 |
| 81 | 0x79a978 | 0x79a9a4 | 1 | 0 |
| 82 | 0x79a894 | 0x79a8a4 | 1 | 2 |
| 83 | 0x79a8a8 | 0x79a8cc | 1 | 2 |
| 84 | 0x79a978 | 0x79a9a4 | 1 | 0 |
| 85 | 0x79a8d0 | 0x79a8d4 | 2 | 2 |
| 86 | 0x79a8d8 | 0x79a8e0 | 1 | 2 |
| 87 | 0x79a8e4 | 0x79a8f8 | 1 | 2 |
| 88 | 0x79a9a8 | 0x79a9d4 | 1 | 2 |
| 89 | 0x79a9d8 | 0x79a9e0 | 1 | 2 |
| 90 | 0x79a9e4 | 0x79a9e8 | 1 | 2 |
| 91 | 0x79a9ec | 0x79aa08 | 2 | 1 |
| 92 | 0x79a978 | 0x79aa10 | 3 | 0 |
| 93 | 0x79a8fc | 0x79a900 | 3 | 1 |
| 94 | 0x79a870 | 0x79a880 | 1 | 2 |
| 95 | 0x79a978 | 0x79a9a4 | 1 | 0 |
| 96 | 0x79a884 | 0x79a88c | 1 | 1 |
| 97 | 0x79a904 | 0x79a9a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 81 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x799f40\n0x799f87"]
    BB1["Block 1\n0x799f88\n0x79a01b"]
    BB2["Block 2\n0x79a01c\n0x79a027"]
    BB3["Block 3\n0x79a028\n0x79a057"]
    BB4["Block 4\n0x79a058\n0x79a0a3"]
    BB5["Block 5\n0x79a0a4\n0x79a0af"]
    BB6["Block 6\n0x79a0b0\n0x79a0c7"]
    BB7["Block 7\n0x79a0c8\n0x79a0cb"]
    BB8["Block 8\n0x79a0cc\n0x79a0d7"]
    BB9["Block 9\n0x79a0d8\n0x79a0df"]
    BB10["Block 10\n0x79a0e0\n0x79a1eb"]
    BB11["Block 11\n0x79a1ec\n0x79a203"]
    BB12["Block 12\n0x79a204\n0x79a20b"]
    BB13["Block 13\n0x79a20c\n0x79a217"]
    BB14["Block 14\n0x79a218\n0x79a21f"]
    BB15["Block 15\n0x79a220\n0x79a22b"]
    BB16["Block 16\n0x79a22c\n0x79a233"]
    BB17["Block 17\n0x79a234\n0x79a23f"]
    BB18["Block 18\n0x79a240\n0x79a247"]
    BB19["Block 19\n0x79a248\n0x79a257"]
    BB20["Block 20\n0x79a258\n0x79a263"]
    BB21["Block 21\n0x79a264\n0x79a26b"]
    BB22["Block 22\n0x79a26c\n0x79a26f"]
    BB23["Block 23\n0x79a270\n0x79a27f"]
    BB24["Block 24\n0x79a280\n0x79a2d7"]
    BB25["Block 25\n0x79a2d8\n0x79a2e3"]
    BB26["Block 26\n0x79a2e4\n0x79a2eb"]
    BB27["Block 27\n0x79a2ec\n0x79a2fb"]
    BB28["Block 28\n0x79a2fc\n0x79a307"]
    BB29["Block 29\n0x79a308\n0x79a36b"]
    BB30["Block 30\n0x79a36c\n0x79a377"]
    BB31["Block 31\n0x79a378\n0x79a37f"]
    BB32["Block 32\n0x79a380\n0x79a4eb"]
    BB33["Block 33\n0x79a4ec\n0x79a53f"]
    BB34["Block 34\n0x79a540\n0x79a57b"]
    BB35["Block 35\n0x79a57c\n0x79a583"]
    BB36["Block 36\n0x79a584\n0x79a5d7"]
    BB37["Block 37\n0x79a5d8\n0x79a613"]
    BB38["Block 38\n0x79a614\n0x79a61b"]
    BB39["Block 39\n0x79a61c\n0x79a67f"]
    BB40["Block 40\n0x79a680\n0x79a6bb"]
    BB41["Block 41\n0x79a6bc\n0x79a6d7"]
    BB42["Block 42\n0x79a6d8\n0x79a6db"]
    BB43["Block 43\n0x79a6dc\n0x79a6df"]
    BB44["Block 44\n0x79a6e0\n0x79a6e3"]
    BB45["Block 45\n0x79a6e4\n0x79a6e7"]
    BB46["Block 46\n0x79a6e8\n0x79a6f3"]
    BB47["Block 47\n0x79a6f4\n0x79a6ff"]
    BB48["Block 48\n0x79a700\n0x79a703"]
    BB49["Block 49\n0x79a704\n0x79a713"]
    BB50["Block 50\n0x79a714\n0x79a727"]
    BB51["Block 51\n0x79a728\n0x79a73f"]
    BB52["Block 52\n0x79a740\n0x79a753"]
    BB53["Block 53\n0x79a754\n0x79a757"]
    BB54["Block 54\n0x79a758\n0x79a767"]
    BB55["Block 55\n0x79a768\n0x79a76b"]
    BB56["Block 56\n0x79a76c\n0x79a777"]
    BB57["Block 57\n0x79a778\n0x79a7b3"]
    BB58["Block 58\n0x79a7b4\n0x79a823"]
    BB59["Block 59\n0x79a824\n0x79a84f"]
    BB60["Block 60\n0x79a850\n0x79a863"]
    BB61["Block 61\n0x79a864\n0x79a86f"]
    BB62["Block 62\n0x79a870\n0x79a883"]
    BB63["Block 63\n0x79a884\n0x79a88f"]
    BB64["Block 64\n0x79a890\n0x79a893"]
    BB65["Block 65\n0x79a894\n0x79a8a7"]
    BB66["Block 66\n0x79a8a8\n0x79a8cf"]
    BB67["Block 67\n0x79a8d0\n0x79a8d7"]
    BB68["Block 68\n0x79a8d8\n0x79a8e3"]
    BB69["Block 69\n0x79a8e4\n0x79a8fb"]
    BB70["Block 70\n0x79a8fc\n0x79a903"]
    BB71["Block 71\n0x79a904\n0x79a91b"]
    BB72["Block 72\n0x79a91c\n0x79a937"]
    BB73["Block 73\n0x79a938\n0x79a967"]
    BB74["Block 74\n0x79a968\n0x79a977"]
    BB75["Block 75\n0x79a978\n0x79a9a7"]
    BB76["Block 76\n0x79a9a8\n0x79a9d7"]
    BB77["Block 77\n0x79a9d8\n0x79a9e3"]
    BB78["Block 78\n0x79a9e4\n0x79a9eb"]
    BB79["Block 79\n0x79a9ec\n0x79aa0b"]
    BB80["Block 80\n0x79aa0c\n0x79aa13"]
    BB0 -->|"CONDITIONAL JUMP"| BB75
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB49
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB47
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB47
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"COMPUTED JUMP"| BB23
    BB22 -->|"COMPUTED JUMP"| BB39
    BB22 -->|"COMPUTED JUMP"| BB33
    BB22 -->|"COMPUTED JUMP"| BB36
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB47
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB47
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB47
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB47
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB47
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB46
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB44
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB26
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB26
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB11
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB72
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB72
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB75
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB71
    BB64 -->|"CONDITIONAL JUMP"| BB75
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB75
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB76
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB75
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB75
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x799f40 | 0x799f87 | 18 |
| 1 | 0x799f88 | 0x79a01b | 37 |
| 2 | 0x79a01c | 0x79a027 | 3 |
| 3 | 0x79a028 | 0x79a057 | 12 |
| 4 | 0x79a058 | 0x79a0a3 | 19 |
| 5 | 0x79a0a4 | 0x79a0af | 3 |
| 6 | 0x79a0b0 | 0x79a0c7 | 6 |
| 7 | 0x79a0c8 | 0x79a0cb | 1 |
| 8 | 0x79a0cc | 0x79a0d7 | 3 |
| 9 | 0x79a0d8 | 0x79a0df | 2 |
| 10 | 0x79a0e0 | 0x79a1eb | 67 |
| 11 | 0x79a1ec | 0x79a203 | 6 |
| 12 | 0x79a204 | 0x79a20b | 2 |
| 13 | 0x79a20c | 0x79a217 | 3 |
| 14 | 0x79a218 | 0x79a21f | 2 |
| 15 | 0x79a220 | 0x79a22b | 3 |
| 16 | 0x79a22c | 0x79a233 | 2 |
| 17 | 0x79a234 | 0x79a23f | 3 |
| 18 | 0x79a240 | 0x79a247 | 2 |
| 19 | 0x79a248 | 0x79a257 | 4 |
| 20 | 0x79a258 | 0x79a263 | 3 |
| 21 | 0x79a264 | 0x79a26b | 2 |
| 22 | 0x79a26c | 0x79a26f | 1 |
| 23 | 0x79a270 | 0x79a27f | 4 |
| 24 | 0x79a280 | 0x79a2d7 | 22 |
| 25 | 0x79a2d8 | 0x79a2e3 | 3 |
| 26 | 0x79a2e4 | 0x79a2eb | 2 |
| 27 | 0x79a2ec | 0x79a2fb | 4 |
| 28 | 0x79a2fc | 0x79a307 | 3 |
| 29 | 0x79a308 | 0x79a36b | 25 |
| 30 | 0x79a36c | 0x79a377 | 3 |
| 31 | 0x79a378 | 0x79a37f | 2 |
| 32 | 0x79a380 | 0x79a4eb | 91 |
| 33 | 0x79a4ec | 0x79a53f | 21 |
| 34 | 0x79a540 | 0x79a57b | 15 |
| 35 | 0x79a57c | 0x79a583 | 2 |
| 36 | 0x79a584 | 0x79a5d7 | 21 |
| 37 | 0x79a5d8 | 0x79a613 | 15 |
| 38 | 0x79a614 | 0x79a61b | 2 |
| 39 | 0x79a61c | 0x79a67f | 25 |
| 40 | 0x79a680 | 0x79a6bb | 15 |
| 41 | 0x79a6bc | 0x79a6d7 | 7 |
| 42 | 0x79a6d8 | 0x79a6db | 1 |
| 43 | 0x79a6dc | 0x79a6df | 1 |
| 44 | 0x79a6e0 | 0x79a6e3 | 1 |
| 45 | 0x79a6e4 | 0x79a6e7 | 1 |
| 46 | 0x79a6e8 | 0x79a6f3 | 3 |
| 47 | 0x79a6f4 | 0x79a6ff | 3 |
| 48 | 0x79a700 | 0x79a703 | 1 |
| 49 | 0x79a704 | 0x79a713 | 4 |
| 50 | 0x79a714 | 0x79a727 | 5 |
| 51 | 0x79a728 | 0x79a73f | 6 |
| 52 | 0x79a740 | 0x79a753 | 5 |
| 53 | 0x79a754 | 0x79a757 | 1 |
| 54 | 0x79a758 | 0x79a767 | 4 |
| 55 | 0x79a768 | 0x79a76b | 1 |
| 56 | 0x79a76c | 0x79a777 | 3 |
| 57 | 0x79a778 | 0x79a7b3 | 15 |
| 58 | 0x79a7b4 | 0x79a823 | 28 |
| 59 | 0x79a824 | 0x79a84f | 11 |
| 60 | 0x79a850 | 0x79a863 | 5 |
| 61 | 0x79a864 | 0x79a86f | 3 |
| 62 | 0x79a870 | 0x79a883 | 5 |
| 63 | 0x79a884 | 0x79a88f | 3 |
| 64 | 0x79a890 | 0x79a893 | 1 |
| 65 | 0x79a894 | 0x79a8a7 | 5 |
| 66 | 0x79a8a8 | 0x79a8cf | 10 |
| 67 | 0x79a8d0 | 0x79a8d7 | 2 |
| 68 | 0x79a8d8 | 0x79a8e3 | 3 |
| 69 | 0x79a8e4 | 0x79a8fb | 6 |
| 70 | 0x79a8fc | 0x79a903 | 2 |
| 71 | 0x79a904 | 0x79a91b | 6 |
| 72 | 0x79a91c | 0x79a937 | 7 |
| 73 | 0x79a938 | 0x79a967 | 12 |
| 74 | 0x79a968 | 0x79a977 | 4 |
| 75 | 0x79a978 | 0x79a9a7 | 12 |
| 76 | 0x79a9a8 | 0x79a9d7 | 12 |
| 77 | 0x79a9d8 | 0x79a9e3 | 3 |
| 78 | 0x79a9e4 | 0x79a9eb | 2 |
| 79 | 0x79a9ec | 0x79aa0b | 8 |
| 80 | 0x79aa0c | 0x79aa13 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 17 | 22 |
| 16 | 23 |
| 16 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 25 | 30 |
| 24 | 31 |
| 31 | 32 |
| 24 | 33 |
| 24 | 34 |
| 34 | 35 |
| 24 | 36 |
| 24 | 37 |
| 37 | 38 |
| 37 | 39 |
| 24 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 53 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 57 | 61 |
| 57 | 62 |
| 62 | 63 |
| 67 | 68 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 80 | 82 |
| 82 | 83 |
| 82 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 88 | 91 |
| 85 | 93 |
| 79 | 94 |
| 94 | 96 |
| 79 | 97 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 24 | — | 5 | 0..4 | 37, 34, 31, 25, 51 | out_edges=5 |
| jump_table_candidate | 24 | 0x79a26c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320bb0, 8) |
| call_arg | callee: (ram, 0x320bb0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32eef0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessFlyingCarStuff["ProcessFlyingCarStuff"]
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    SetAeroplaneCompStatus_callee["SetAeroplaneCompStatus"]
    ProcessFlyingCarStuff -->|"call"| SetAeroplaneCompStatus_callee
    SetAeroplaneCompStatus_callee["SetAeroplaneCompStatus"]
    ProcessFlyingCarStuff -->|"call"| SetAeroplaneCompStatus_callee
    atan2f_callee["atan2f"]
    ProcessFlyingCarStuff -->|"call"| atan2f_callee
    None_callee[""]
    ProcessFlyingCarStuff -->|"call"| None_callee
    GetAeroplaneCompStatus_callee["GetAeroplaneCompStatus"]
    ProcessFlyingCarStuff -->|"call"| GetAeroplaneCompStatus_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    None_callee[""]
    ProcessFlyingCarStuff -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessFlyingCarStuff -->|"call"| sinf_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    operator__callee["operator*"]
    ProcessFlyingCarStuff -->|"call"| operator__callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    ProcessFlyingCarStuff -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    ProcessFlyingCarStuff -->|"call"| AddParticle_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFlyingCarStuff -->|"call"| rand_callee
    HeightAboveCeiling_callee["HeightAboveCeiling"]
    ProcessFlyingCarStuff -->|"call"| HeightAboveCeiling_callee
    HeightAboveCeiling_callee["HeightAboveCeiling"]
    ProcessFlyingCarStuff -->|"call"| HeightAboveCeiling_callee
    HeightAboveCeiling_callee["HeightAboveCeiling"]
    ProcessFlyingCarStuff -->|"call"| HeightAboveCeiling_callee
    FlyingControl_callee["FlyingControl"]
    ProcessFlyingCarStuff -->|"call"| FlyingControl_callee
    GetFlyingPointer_callee["GetFlyingPointer"]
    ProcessFlyingCarStuff -->|"call"| GetFlyingPointer_callee
    FlyingControl_callee["FlyingControl"]
    ProcessFlyingCarStuff -->|"call"| FlyingControl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x799fc4` | No | Yes | rand |
| `SetAeroplaneCompStatus` | `CDamageManager` | `0x320bb0` | `0x79a038` | No | Yes | SetAeroplaneCompStatus |
| `SetAeroplaneCompStatus` | `CDamageManager` | `0x320bb0` | `0x79a048` | No | Yes | SetAeroplaneCompStatus |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x79a07c` | No | Yes | atan2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x79a1bc` | No | No |  |
| `GetAeroplaneCompStatus` | `CDamageManager` | `0x32eef0` | `0x79a1f8` | No | Yes | GetAeroplaneCompStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a290` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x79a2ac` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x79a2c0` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a2fc` | No | Yes | rand |
| `operator*` | `—` | `0x3272a0` | `0x79a394` | No | Yes | operator* |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x79a3c0` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a3f4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a414` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a430` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a450` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a464` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a484` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a4a0` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x79a4e4` | No | Yes | AddParticle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a514` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a540` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a5ac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a5d8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a654` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79a680` | No | Yes | rand |
| `HeightAboveCeiling` | `CVehicle` | `0x31f4e0` | `0x79a7a8` | No | Yes | HeightAboveCeiling |
| `HeightAboveCeiling` | `CVehicle` | `0x31f4e0` | `0x79a7d0` | No | Yes | HeightAboveCeiling |
| `HeightAboveCeiling` | `CVehicle` | `0x31f4e0` | `0x79a808` | No | Yes | HeightAboveCeiling |
| `FlyingControl` | `CVehicle` | `0x31c870` | `0x79a914` | No | Yes | FlyingControl |
| `GetFlyingPointer` | `cHandlingDataMgr` | `0x32de80` | `0x79a9c4` | No | Yes | GetFlyingPointer |
| `FlyingControl` | `CVehicle` | `0x31c870` | `0x79aa08` | No | Yes | FlyingControl |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8853f0` | — | — | INDIRECTION | No | Yes |
| `0x905790` | — | — | DATA | No | Yes |
| `0x93cb90` | — | — | DATA | No | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
