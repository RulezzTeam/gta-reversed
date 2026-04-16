# Function: `ProcessControl`

> **Qualified Name:** `CHeli::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793978` |
| **Signature** | `void ProcessControl(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 579 |
| **Body Range** | `0x793978` .. `0x794283` |

## Function Metadata

**Comment:**

Heli.cpp:173
DWARF DIE: 113f152
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x793978
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void ProcessControl(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x31ff20 | CAutomobile
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: HornJustDown @ 0x327970 | CPad
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: SendDownSwat @ 0x794284 | CHeli
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RegisterRope @ 0x319770 | CRopes
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: SetSpeedOfTopNode @ 0x329b90 | CRopes
 * CALLEE: UpdateWinch @ 0x3258d0 | CVehicle
 * CALLEE: ProcessWeapons @ 0x32eda0 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SayPedless @ 0x32ab30 | CAudioEngine
 * CALLEE: NoPolice @ 0x328080 | CCullZones
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FireOneInstantHitRound @ 0x32c960 | (global)
 * CALLEE: ReportWeaponEvent @ 0x31a270 | CAudioEngine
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CHeli * | CHeli
 * TYPE: long | long
 * TYPE: bool | bool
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
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWanted * | CWanted
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:173
   DWARF DIE: 113f152
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CHeli * this) */

void __thiscall CHeli::ProcessControl(CHeli *this)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  FxSystem_c *this_00;
  CPad *this_01;
  CVehicle *pCVar16;
  CPlayerPed *pCVar17;
  CHeli *pCVar18;
  CWanted *pCVar19;
  uint32 uVar20;
  CPed *pCVar21;
  CMatrix *pCVar22;
  uint32 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UInt32 UVar28;
  CHeli *pCVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  CVector CVar39;
  CVector Speed;
  RwV3d local_c0;
  CVector local_b0;
  RwV3d local_a0;
  CVector local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: float TWEAK_HELI_FIRE_PAUSE@[???]
                       Unresolved local var: int32 playerId@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: bool bDoSearchLight@[???]
                       Unresolved local var: bool bFireSearchLightGun@[???] */
  CAutomobile::ProcessControl(&this->super_CAutomobile);
  if (((*(byte *)&(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags >> 4 & 1) == 0) &&
     (this_00 = (this->super_CAutomobile).super_CVehicle.m_fxSysHeliDust,
     this_00 != (FxSystem_c *)0x0)) {
    FxSystem_c::Kill(this_00);
    (this->super_CAutomobile).super_CVehicle.m_fxSysHeliDust = (FxSystem_c *)0x0;
    (this->super_CAutomobile).m_heliDustRatio = 0.0;
  }
  pCVar21 = (this->super_CAutomobile).super_CVehicle.pDriver;
  if (pCVar21 == (CPed *)0x0) {
    uVar13 = 0;
  }
  else {
    uVar13 = (uint)(pCVar21->m_nPedType == 1);
  }
  this_01 = CPad::GetPad(uVar13);
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if (((byte)((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info >>
              3 | 8) == 8) && (bVar12 = CPad::HornJustDown(this_01), bVar12)) {
    this->m_bSearchLightOn = this->m_bSearchLightOn == '\0';
  }
  if ((((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x3 >>
        5 & 1) != 0) || (bVar12 = CCullZones::PlayerNoRain(), bVar12)) {
    bVar12 = false;
    this->m_LightBrightness = 0.0;
    goto LAB_00793a28;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: CPhysical * pSearchLightTarget@[???] */
  cVar2 = (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission;
  if (cVar2 == '(') {
    pCVar16 = FindPlayerVehicle(-1,false);
    if ((pCVar16 != (CVehicle *)0x0) &&
       ((pCVar16 = FindPlayerVehicle(-1,false), pCVar16->m_vehicleType == 3 ||
        (pCVar16 = FindPlayerVehicle(-1,false), pCVar16->m_vehicleType == 4)))) {
      cVar2 = (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission;
      goto LAB_00793c48;
    }
    pCVar29 = (CHeli *)FindPlayerEntity(-1);
    bVar3 = 1;
LAB_00793cb8:
    bVar10 = true;
  }
  else {
LAB_00793c48:
    if (((cVar2 == '\'') &&
        (pCVar29 = (CHeli *)(this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity,
        pCVar29 != (CHeli *)0x0)) && (((byte)this->m_nHeliFlags >> 1 & 1) != 0)) {
      bVar3 = 0;
      goto LAB_00793cb8;
    }
    if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8) &&
       ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
        0x1f1)) {
      pCVar29 = (CHeli *)0x0;
      bVar3 = 0;
      bVar10 = this->m_bSearchLightOn != '\0';
    }
    else {
      pCVar29 = (CHeli *)0x0;
      bVar3 = 0;
      bVar10 = false;
    }
  }
  bVar11 = ((uint)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags & 0x100)
           == 0;
  bVar12 = (bool)(bVar3 & bVar11);
  bVar10 = (bool)(bVar10 & bVar11);
  this->m_bSearchLightOn = bVar10;
  if (bVar10) {
                    /* Begin: lexical_block_2_4
                       Unresolved local var: Int32 TimePassed@[???]
                       Unresolved local var: float Interp@[???]
                       Unresolved local var: float LightDist@[???]
                       Unresolved local var: float YDiff@[???]
                       Unresolved local var: float XDiff@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: Int32 WaitBeforeOpeningFire@[???]
                       Unresolved local var: CVector TargetPos@[???]
                       Unresolved local var: CVector TargetSpeed@[???] */
    if (pCVar29 == (CHeli *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar22 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar22 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
        fVar31 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
        fVar33 = sinf(fVar31);
        fVar33 = -fVar33;
                    /* Begin: inline float Cos(float f) */
        fVar31 = cosf(fVar31);
        fVar35 = 0.0;
      }
      else {
        fVar33 = pCVar22->xy;
        fVar31 = pCVar22->yy;
        fVar35 = pCVar22->zy;
        pCVar1 = (CSimpleTransform *)&pCVar22->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector GetUp(CPlaceable * this) */
      if (pCVar22 == (CMatrix *)0x0) {
        fVar36 = 1.0;
        fVar38 = 0.0;
        fVar37 = 0.0;
      }
      else {
        fVar37 = pCVar22->xz;
        fVar38 = pCVar22->yz;
        fVar36 = pCVar22->zz;
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_80.z = ((pCVar1->m_translate).super_RwV3d.z + fVar35 * 10.0) - fVar36 * 30.0;
      local_80.y = ((pCVar1->m_translate).super_RwV3d.y + fVar31 * 10.0) - fVar38 * 30.0;
      local_80.x = ((pCVar1->m_translate).super_RwV3d.x + fVar33 * 10.0) - fVar37 * 30.0;
      pCVar18 = this;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar22 = (pCVar29->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar29->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar22 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar22->tx;
      }
      local_80.z = (pCVar1->m_translate).super_RwV3d.z;
      local_80.x = (pCVar1->m_translate).super_RwV3d.x;
      local_80.y = (pCVar1->m_translate).super_RwV3d.y;
      pCVar18 = pCVar29;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar23 = CTimer::m_snTimeInMilliseconds;
    iVar14 = CTimer::m_snTimeInMilliseconds - this->m_LastSearchLightSample;
    iVar15 = iVar14 + -1000;
    if (iVar15 == 0 || iVar14 < 1000) {
      fVar36 = this->m_OldSearchLightX[1];
      fVar33 = this->m_OldSearchLightX[2];
      fVar35 = this->m_OldSearchLightY[1];
      fVar31 = this->m_OldSearchLightY[2];
    }
    else {
      fVar38 = this->m_OldSearchLightX[3];
      fVar37 = this->m_OldSearchLightY[3];
      fVar26 = this->m_OldSearchLightX[2];
      fVar27 = this->m_OldSearchLightY[2];
      fVar33 = this->m_OldSearchLightX[1];
      fVar31 = this->m_OldSearchLightY[1];
      fVar34 = local_80.x +
               (pCVar18->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
               super_RwV3d.x * 50.0 * 2.0;
      fVar32 = local_80.y +
               (pCVar18->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
               super_RwV3d.y * 50.0 * 2.0;
      UVar28 = this->m_LastSearchLightSample + 1000;
      fVar4 = fVar38;
      fVar5 = fVar37;
      fVar6 = fVar26;
      fVar7 = fVar27;
      fVar8 = fVar33;
      fVar9 = fVar31;
      fVar36 = this->m_OldSearchLightX[0];
      fVar35 = this->m_OldSearchLightY[0];
      if (iVar14 < 0x7d1) {
        fVar24 = this->m_OldSearchLightX[4];
        fVar25 = this->m_OldSearchLightY[4];
        iVar14 = iVar15;
      }
      else {
        do {
                    /* Begin: lexical_block_2_4_8 - Disjoint
                       Unresolved local var: int32 C@[???] */
          fVar31 = fVar35;
          fVar33 = fVar36;
          fVar27 = fVar9;
          fVar26 = fVar8;
          fVar37 = fVar7;
          fVar38 = fVar6;
          fVar25 = fVar5;
          fVar24 = fVar4;
          iVar14 = iVar15 + -1000;
          UVar28 = UVar28 + 1000;
          bVar10 = 2000 < iVar15;
          iVar15 = iVar14;
          fVar4 = fVar38;
          fVar5 = fVar37;
          fVar6 = fVar26;
          fVar7 = fVar27;
          fVar8 = fVar33;
          fVar9 = fVar31;
          fVar36 = fVar34;
          fVar35 = fVar32;
        } while (bVar10);
      }
      this->m_OldSearchLightX[0] = fVar34;
      this->m_OldSearchLightY[0] = fVar32;
      this->m_OldSearchLightX[5] = fVar24;
      this->m_OldSearchLightY[5] = fVar25;
      this->m_OldSearchLightX[4] = fVar38;
      this->m_OldSearchLightY[4] = fVar37;
      this->m_OldSearchLightX[3] = fVar26;
      this->m_OldSearchLightY[3] = fVar27;
      this->m_OldSearchLightX[2] = fVar33;
      this->m_OldSearchLightY[2] = fVar31;
      this->m_OldSearchLightX[1] = fVar36;
      this->m_OldSearchLightY[1] = fVar35;
      this->m_LastSearchLightSample = UVar28;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar22 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
    fVar38 = (float)iVar14 / 1000.0;
    fVar33 = (1.0 - fVar38) * fVar33 + fVar36 * fVar38;
    fVar31 = (1.0 - fVar38) * fVar31 + fVar35 * fVar38;
    this->m_SearchLightX = fVar33;
    this->m_SearchLightY = fVar31;
    pCVar1 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if (pCVar22 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar22->tx;
    }
    this->m_SearchLightZ = local_80.z;
    fVar36 = fVar31 - (pCVar1->m_translate).super_RwV3d.y;
    fVar35 = fVar33 - (pCVar1->m_translate).super_RwV3d.x;
    fVar35 = SQRT(fVar36 * fVar36 + fVar35 * fVar35);
    fVar36 = 0.0;
    if ((fVar35 <= 60.0) && (fVar36 = 1.0, 40.0 <= fVar35)) {
      fVar36 = (fVar35 + -40.0) / -20.0 + 1.0;
    }
    this->m_LightBrightness = fVar36;
    if ((fVar36 < 0.9) ||
       (49.0 < (local_80.y - fVar31) * (local_80.y - fVar31) +
               (local_80.x - fVar33) * (local_80.x - fVar33))) {
      this->m_LastTimeSearchLightWasTooFarAwayToShoot = uVar23;
      (this->super_CAutomobile).super_CVehicle.m_LastTimeGunFired = uVar23;
    }
    else {
                    /* Begin: lexical_block_2_4_11
                       Unresolved local var: UInt32 timer@[???] */
      if (this->m_nNextTalkTimer < uVar23) {
        uVar13 = rand();
        this->m_nNextTalkTimer = uVar23 + (uVar13 & 0xfff) + 0x1194;
      }
    }
    if (bVar12) {
      pCVar17 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
      uVar13 = ((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel - WANTED_LEVEL3;
      if (uVar13 < 4) {
        uVar13 = *(uint *)(&DAT_00861c40 + (long)(int)uVar13 * 4);
      }
      else {
        uVar13 = 999999;
      }
      pCVar17 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
      if (((pCVar17->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel != WANTED_CLEAN) {
        CAudioEngine::SayPedless(&AudioEngine,0x34,0xae,(CEntity *)this,0,1.0,'\0','\0','\0');
      }
      bVar10 = CCullZones::NoPolice();
      uVar13 = uVar13 >> bVar10;
      pCVar18 = (CHeli *)FindPlayerPed(-1);
      if (pCVar29 != pCVar18) {
        uVar13 = 5000;
      }
      pCVar19 = FindPlayerWanted(-1);
      uVar23 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
      if ((pCVar19->field_0x1e & 7) == 0) {
                    /* Begin: lexical_block_2_4_16
                       Unresolved local var: CVector ShotOrigin@[???] */
        local_a0.x = 0.0;
        local_a0.y = 3.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_a0.z = -1.0;
        CVar39 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                           super_CPlaceable.m_pMat,(CVector *)&local_a0);
        local_90.super_RwV3d.z = CVar39.super_RwV3d.z;
        local_90.super_RwV3d.y = CVar39.super_RwV3d.y;
        local_90.super_RwV3d.x = CVar39.super_RwV3d.x;
        uVar23 = this->m_LastTimeSearchLightWasTooFarAwayToShoot;
        uVar20 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
        if ((uVar23 + uVar13 < CTimer::m_snTimeInMilliseconds) &&
           (CTimer::m_snPreviousTimeInMilliseconds <= uVar23 + uVar13)) {
          bVar10 = CWorld::GetIsLineOfSightClear
                             (&local_90,(CVector *)&local_80,true,false,false,false,false,false,
                              false);
          uVar20 = CTimer::m_snTimeInMilliseconds;
          if (bVar10) {
            uVar23 = this->m_LastTimeSearchLightWasTooFarAwayToShoot;
          }
          else {
            this->m_LastTimeSearchLightWasTooFarAwayToShoot = CTimer::m_snTimeInMilliseconds;
            (this->super_CAutomobile).super_CVehicle.m_LastTimeGunFired = uVar20;
            uVar23 = uVar20;
          }
        }
        if ((uVar23 + uVar13 < uVar20) &&
           ((this->super_CAutomobile).super_CVehicle.m_LastTimeGunFired < uVar20)) {
                    /* Begin: lexical_block_2_4_16_4
                       Unresolved local var: CVector ToExtendAWeeBit@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CVector Temp@[???] */
          local_a0.z = local_80.z;
          local_a0.x = local_80.x;
          local_a0.y = local_80.y;
                    /* Begin: inline int32 GetRandomNumber(void) */
          uVar13 = rand();
          fVar31 = local_a0.x + (float)(int)((uVar13 & 0xff) - 0x80) * 0.02;
          uVar13 = rand();
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar33 = local_a0.y + (float)(int)((uVar13 & 0xff) - 0x80) * 0.02;
          local_b0.super_RwV3d.x = local_80.x - local_90.super_RwV3d.x;
          local_b0.super_RwV3d.y = local_80.y - local_90.super_RwV3d.y;
          local_b0.super_RwV3d.z = local_80.z - local_90.super_RwV3d.z;
          CVector::Normalise(&local_b0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          local_a0.y = local_b0.super_RwV3d.y * 3.0 + fVar33;
          local_a0.x = local_b0.super_RwV3d.x * 3.0 + fVar31;
          local_c0.y = local_b0.super_RwV3d.y * 3.0 + local_90.super_RwV3d.y;
          local_c0.x = local_b0.super_RwV3d.x * 3.0 + local_90.super_RwV3d.x;
          local_a0.z = local_b0.super_RwV3d.z * 3.0 + local_a0.z;
          local_c0.z = local_b0.super_RwV3d.z * 3.0 + local_90.super_RwV3d.z;
          FireOneInstantHitRound((CVector *)&local_c0,(CVector *)&local_a0,0x14);
          CAudioEngine::ReportWeaponEvent(&AudioEngine,0x91,WEAPONTYPE_M4,(CPhysical *)this);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
          iVar15 = rand();
          iVar14 = 400;
          if (0.15 <= (float)iVar15 * 4.656613e-10 + 0.0) {
            iVar14 = 0x96;
          }
          (this->super_CAutomobile).super_CVehicle.m_LastTimeGunFired =
               iVar14 + CTimer::m_snTimeInMilliseconds;
        }
      }
      else {
        this->m_LastTimeSearchLightWasTooFarAwayToShoot = CTimer::m_snTimeInMilliseconds;
        (this->super_CAutomobile).super_CVehicle.m_LastTimeGunFired = uVar23;
      }
    }
  }
LAB_00793a28:
  if (((this->super_CAutomobile).super_CVehicle.AutoPilot.Mission == '(') &&
     (this->m_nSwatOnBoard != '\0')) {
    SendDownSwat(this);
    CInterestingEvents::Add(&g_InterestingEvents,ESwatTeamAbseiling,(CEntity *)this);
  }
  lVar30 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 Rope@[???] */
  do {
    if (this->m_SwatRopeActive[lVar30] != '\0') {
      this->m_SwatRopeActive[lVar30] = this->m_SwatRopeActive[lVar30] + 0xff;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      local_80.z = 0.0;
                    /* Begin: inline CVector FindSwatPositionRelativeToHeli(CHeli * this, Int32
                       SwatNumber) */
      uVar13 = (uint)lVar30;
      local_80.y = 0.0;
      local_80.x = 0.0;
      if (uVar13 < 4) {
        local_80.y = (RwReal)(&DAT_00861c70)[lVar30];
        local_80.x = (RwReal)(&DAT_00861c80)[lVar30];
        local_80.z = -0.5;
      }
      CVar39 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                         super_CPlaceable.m_pMat,(CVector *)&local_80);
      CRopes::RegisterRope
                ((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                        super_CPlaceable._vptr_CPlaceable + lVar30,8,CVar39,false,'\0',false,
                 (CPhysical *)0x0,20000);
      if (this->m_SwatRopeActive[lVar30] == '\0') {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CVector Temp@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
                    /* Begin: inline CVector FindSwatPositionRelativeToHeli(CHeli * this, Int32
                       SwatNumber) */
        local_80.y = 0.0;
        local_80.x = 0.0;
        local_80.z = 0.0;
        if (uVar13 < 4) {
          local_80.y = (RwReal)(&DAT_00861c50)[lVar30];
          local_80.x = (RwReal)(&DAT_00861c60)[lVar30];
          local_80.z = -0.025;
        }
        CVar39 = Multiply3x3((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                             super_CPlaceable.m_pMat,(CVector *)&local_80);
        Speed.super_RwV3d.z = 0.0;
        Speed.super_RwV3d.x = (RwReal)(int)CVar39.super_RwV3d._0_8_;
        Speed.super_RwV3d.y = (RwReal)(int)(CVar39.super_RwV3d._0_8_ >> 0x20);
        CRopes::SetSpeedOfTopNode((int)this + uVar13,Speed);
      }
    }
    lVar30 = lVar30 + 1;
  } while (lVar30 != 4);
  CVehicle::UpdateWinch((CVehicle *)this);
  CVehicle::ProcessWeapons((CVehicle *)this);
                    /* Begin: inline bool IsActive(CInterestingEvents * this) */
  if ((g_InterestingEvents._332_1_ & 1) != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fTimeStep@[???]
                       Unresolved local var: float fChance@[???]
                       Unresolved local var: float fRandVal@[???]
                       Begin: inline float GetTimeStepInSeconds(void) */
    fVar31 = (CTimer::ms_fTimeStep / 50.0) / 10.0;
    fVar33 = fVar31 + fVar31;
    if (!bVar12) {
      fVar33 = fVar31;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar14 = rand();
    if ((float)iVar14 * 4.656613e-10 + 0.0 < fVar33) {
      CInterestingEvents::Add(&g_InterestingEvents,EHelicopterOverhead,(CEntity *)this);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7939a0` | **CALL** | `` | `(ram, 0x31ff20, 8), (unique, 0x10001256, 8)` | Direct function call |
| 1 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7939a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7939a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7939a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7939a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7939a0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7939a0` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7939a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000125e, 8)` | Load value from memory address |
| 19 | `0x7939a4` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7939a4` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7939a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009af, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7939a4` | **CAST** | `(unique, 0x1000125e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x7939a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002d1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x7939a8` | **CBRANCH** | `` | `(ram, 0x7939c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7939a8` | **INT_RIGHT** | `(unique, 0x100002d0, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7939a8` | **INT_AND** | `(unique, 0x100002d1, 1)` | `(unique, 0x100002d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x7939ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7939ac` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7939ac` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7939ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009bf, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7939b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7939b0` | **CBRANCH** | `` | `(ram, 0x7939c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7939b4` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7939b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7939b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7939b4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7939b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7939b4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7939b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x7939b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7939b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7939b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7939b8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7939b8` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7939b8` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7939b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009cf, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7939bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x7939bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7939bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7939bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7939bc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7939bc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7939bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bd, 8), (const, 0xbc4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7939c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7939c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7939c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7939c0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7939c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7939c0` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7939c0` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7939c0` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7939c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e7, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7939c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x7939c4` | **CBRANCH** | `` | `(ram, 0x7939d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7939c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x7939c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7939cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 90 | `0x7939d0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x7939d4` | **BRANCH** | `` | `(ram, 0x7939dc, 1)` | Unconditional jump to target address |
| 92 | `0x7939d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x7939dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 94 | `0x7939dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7939dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7939dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7939dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7939dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7939dc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7939e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x7939e0` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7939e0` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7939e0` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x100009f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7939e0` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000cf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7939e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eb0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7939e4` | **INT_RIGHT** | `(unique, 0x100002d2, 1)` | `(unique, 0x10001266, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x7939e4` | **CAST** | `(unique, 0x10001266, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 119 | `0x7939e8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100002d2, 1), (const, 0x8, 1)` | Bitwise OR |
| 120 | `0x7939ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001267, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 121 | `0x7939ec` | **CAST** | `(unique, 0x10001267, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 122 | `0x7939f0` | **CBRANCH** | `` | `(ram, 0x793a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7939f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327970, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7939f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7939f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7939f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7939f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7939f4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7939f8` | **CBRANCH** | `` | `(ram, 0x793a0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7939fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x7939fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc59, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x793a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x793a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 145 | `0x793a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x793a08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x793a08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x793a08` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x793a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc59, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x793a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x793a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x793a0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x793a0c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x793a0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x793a0c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x793a0c` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x793a0c` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x793a0c` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000a07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x793a0c` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000d08, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x793a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x793a10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002d4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x793a10` | **CBRANCH** | `` | `(ram, 0x793a1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x793a10` | **INT_RIGHT** | `(unique, 0x100002d3, 1)` | `(unique, 0x10001268, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x793a10` | **INT_AND** | `(unique, 0x100002d4, 1)` | `(unique, 0x100002d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 176 | `0x793a10` | **CAST** | `(unique, 0x10001268, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 177 | `0x793a14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 178 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x793a14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x793a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x793a14` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x793a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x793a14` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x793a18` | **CBRANCH** | `` | `(ram, 0x793bf4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 195 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x793a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x793a1c` | **COPY** | `(unique, 0x10000318, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x793a1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x793a1c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x793a1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x793a1c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x793a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 213 | `0x793a24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x793a24` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x793a24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x793a24` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x793a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x793a28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 219 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x793a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x793a28` | **MULTIEQUAL** | `(unique, 0x10000307, 1)` | `(unique, 0x10000318, 1), (unique, 0x10000308, 1), (unique, 0x10000308...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x793a28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100009a2, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x793a28` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (unique, 0x100009a6, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x793a28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100009aa, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x793a28` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (unique, 0x100009ae, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x793a28` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x793a28` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x793a28` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(unique, 0x10000a17, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x793a28` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000d18, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x793a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 241 | `0x793a30` | **CBRANCH** | `` | `(ram, 0x793a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x793a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x793a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x793a38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x793a38` | **CBRANCH** | `` | `(ram, 0x793a58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x793a40` | **CALL** | `` | `(ram, 0x794284, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x793a40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x793a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x793a40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x793a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x793a40` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x793a54` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000037d, 8), (const, 0x1a, 4), (uniqu...` | Direct function call |
| 264 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x793a54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x793a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x793a54` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x793a54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x793a54` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x793a54` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x793a54` | **CAST** | `(unique, 0x100012e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 282 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x793a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x793a58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x793a58` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x793a58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x793a58` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x793a5c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbccccccd, 4)` | Direct copy/assignment of a value |
| 299 | `0x793a70` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 300 | `0x793a8c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 301 | `0x793a8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x793a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x793a8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x793a8c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x793a8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x793a8c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x793a8c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x793a8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000455, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x793a90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 321 | `0x793a90` | **CBRANCH** | `` | `(ram, 0x793b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 322 | `0x793a94` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer addition |
| 323 | `0x793a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 324 | `0x793a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x793a98` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x793a98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x793a98` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x793a98` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x793a98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000046d, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x793a9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x793a9c` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x793a9c` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x793a9c` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x793a9c` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000d28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x793a9c` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000ed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x793a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ff0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x793aa0` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x793aa0` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x793aa0` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x793aa0` | **PTRSUB** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000d38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x793aa0` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000ee8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x793aa0` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x10001000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x793aa0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100012ed, 8), (register, 0x40b0, 8)` | Integer addition |
| 344 | `0x793aa0` | **CAST** | `(unique, 0x100012ed, 8)` | `(unique, 0x100010c8, 8)` | Type cast without changing bit representation |
| 345 | `0x793aa4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x793aa8` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x793aac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x793ab0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x793ab4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 350 | `0x793ab4` | **CBRANCH** | `` | `(ram, 0x793ac8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x793abc` | **LOAD** | `(unique, 0x100012f5, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 352 | `0x793abc` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0x861c70, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x793abc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000035d, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x793abc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100012f5, 4)` | Type cast without changing bit representation |
| 355 | `0x793ac0` | **LOAD** | `(unique, 0x100012f9, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 356 | `0x793ac0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(const, 0x0, 8), (const, 0x861c80, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x793ac0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000365, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x793ac0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100012f9, 4)` | Type cast without changing bit representation |
| 359 | `0x793ac4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 360 | `0x793ac8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x793ac8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x793ac8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x793ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x793acc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 365 | `0x793acc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 366 | `0x793acc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 367 | `0x793ad4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100012fd, 8)` | Direct function call |
| 368 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x793ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x793ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x793ad4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x793ad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x793ad4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x793ad4` | **CAST** | `(unique, 0x100012fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 385 | `0x793af4` | **CALL** | `` | `(ram, 0x319770, 8), (unique, 0x24100, 8), (const, 0x8, 4), (VARIABLE,...` | Direct function call |
| 386 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x793af4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x793af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x793af4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x793af4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x793af4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x793af8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x793af8` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x793af8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004bd, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x793afc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 406 | `0x793afc` | **CBRANCH** | `` | `(ram, 0x793b44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 407 | `0x793b00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x793b00` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x793b00` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x793b00` | **PTRSUB** | `(unique, 0x10000d48, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x793b00` | **PTRSUB** | `(unique, 0x10000ef8, 8)` | `(unique, 0x10000d48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x793b00` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10000ef8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x793b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x793b04` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 415 | `0x793b0c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 416 | `0x793b10` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x793b14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 418 | `0x793b14` | **CBRANCH** | `` | `(ram, 0x793b28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x793b14` | **COPY** | `(unique, 0x1000119e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 420 | `0x793b1c` | **LOAD** | `(unique, 0x10001305, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 421 | `0x793b1c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0x861c50, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x793b1c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000034d, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x793b1c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001305, 4)` | Type cast without changing bit representation |
| 424 | `0x793b20` | **LOAD** | `(unique, 0x10001309, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 425 | `0x793b20` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(const, 0x0, 8), (const, 0x861c60, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x793b20` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000355, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x793b20` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001309, 4)` | Type cast without changing bit representation |
| 428 | `0x793b24` | **COPY** | `(unique, 0x100011a2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 429 | `0x793b28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x793b28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000119e, 4), (unique, 0x100011a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x793b28` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x793b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x793b2c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 434 | `0x793b2c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 435 | `0x793b2c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 436 | `0x793b34` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000130d, 8)` | Direct function call |
| 437 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x793b34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x793b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x793b34` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x793b34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x793b34` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x793b34` | **CAST** | `(unique, 0x1000130d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 454 | `0x793b38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x40b0, 4)` | Integer addition |
| 455 | `0x793b38` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x793b40` | **CALL** | `` | `(ram, 0x329b90, 8), (unique, 0x23d00, 4), (VARIABLE, 0x0, 12)` | Direct function call |
| 457 | `0x793b40` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 458 | `0x793b40` | **SUBPIECE** | `(unique, 0x1000016c, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x793b40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x793b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x793b40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x793b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x793b40` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x793b40` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 476 | `0x793b40` | **SUBPIECE** | `(unique, 0x1000016c, 4)` | `(unique, 0x1000016c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x793b40` | **SUBPIECE** | `(unique, 0x10000170, 4)` | `(unique, 0x1000113a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x793b40` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 479 | `0x793b40` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10001315, 4)` | Direct copy/assignment of a value |
| 480 | `0x793b40` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001319, 4)` | Direct copy/assignment of a value |
| 481 | `0x793b40` | **INT_RIGHT** | `(unique, 0x1000113a, 8)` | `(unique, 0x1000016c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 482 | `0x793b40` | **CAST** | `(unique, 0x10001315, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| 483 | `0x793b40` | **CAST** | `(unique, 0x10001319, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| 484 | `0x793b44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 485 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x793b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x793b44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x793b44` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x793b44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x793b44` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x793b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 502 | `0x793b4c` | **CBRANCH** | `` | `(ram, 0x793a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x793b54` | **CALL** | `` | `(ram, 0x3258d0, 8), (unique, 0x1000131d, 8)` | Direct function call |
| 504 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x793b54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x793b54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x793b54` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x793b54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x793b54` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x793b54` | **CAST** | `(unique, 0x1000131d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 521 | `0x793b5c` | **CALL** | `` | `(ram, 0x32eda0, 8), (unique, 0x10001325, 8)` | Direct function call |
| 522 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x793b5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x793b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x793b5c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x793b5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x793b5c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x793b5c` | **CAST** | `(unique, 0x10001325, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 539 | `0x793b6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002d5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 540 | `0x793b6c` | **CBRANCH** | `` | `(ram, 0x793bd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 541 | `0x793b6c` | **INT_AND** | `(unique, 0x100002d5, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 542 | `0x793b8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 543 | `0x793b90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 544 | `0x793b94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 545 | `0x793b98` | **CBRANCH** | `` | `(ram, 0x793b9c, 1), (unique, 0x10000319, 1)` | Conditional branch based on boolean condition |
| 546 | `0x793b98` | **BOOL_NEGATE** | `(unique, 0x10000319, 1)` | `(unique, 0x10000307, 1)` | Boolean NOT (logical negation) |
| 547 | `0x793b98` | **COPY** | `(unique, 0x100011a6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 548 | `0x793b98` | **COPY** | `(unique, 0x100011aa, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 549 | `0x793b9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 550 | `0x793b9c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100011a6, 4), (unique, 0x100011aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x793b9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x793b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x793b9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x793b9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x793b9c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x793ba8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 568 | `0x793bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 569 | `0x793bb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 570 | `0x793bb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 571 | `0x793bb8` | **CBRANCH** | `` | `(ram, 0x793bd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 572 | `0x793bcc` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000385, 8), (const, 0x15, 4), (uniqu...` | Direct function call |
| 573 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x793bcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x793bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x793bcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x793bcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x793bcc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x793bcc` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x793bcc` | **CAST** | `(unique, 0x1000132d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 591 | `0x793bd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x793bd0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x793bd0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x793bd0` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x793bf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 596 | `0x793bf0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 597 | `0x793bf0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 598 | `0x793bf0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 599 | `0x793bf0` | **COPY** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1)` | Direct copy/assignment of a value |
| 600 | `0x793bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 601 | `0x793bf4` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x793bf4` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x793bf4` | **PTRSUB** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000a57, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x793bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d58, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x793bf8` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x793bf8` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x793bf8` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000a67, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x793bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d68, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x793bfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 610 | `0x793c00` | **CBRANCH** | `` | `(ram, 0x793c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 611 | `0x793c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 612 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x793c0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x793c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x793c0c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x793c0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x793c0c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x793c10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 629 | `0x793c10` | **CBRANCH** | `` | `(ram, 0x793ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 630 | `0x793c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 631 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x793c1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x793c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x793c1c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x793c1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x793c1c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x793c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x793c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x793c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 650 | `0x793c28` | **CBRANCH** | `` | `(ram, 0x793c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x793c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 652 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x793c34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x793c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x793c34` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x793c34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x793c34` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x793c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 669 | `0x793c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x793c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 671 | `0x793c40` | **CBRANCH** | `` | `(ram, 0x793ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 672 | `0x793c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 673 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x793c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x793c44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x793c44` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x793c44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x793c44` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x793c48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 690 | `0x793c48` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x793c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x793c48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x793c48` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x793c48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x793c48` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x793c4c` | **CBRANCH** | `` | `(ram, 0x793c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 708 | `0x793c50` | **LOAD** | `(unique, 0x10001269, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 709 | `0x793c50` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x793c50` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x793c50` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(unique, 0x10000a77, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x793c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d78, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x793c50` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001269, 8)` | Type cast without changing bit representation |
| 714 | `0x793c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 715 | `0x793c54` | **CBRANCH** | `` | `(ram, 0x793c60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 716 | `0x793c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 717 | `0x793c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x793c5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002d7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 719 | `0x793c5c` | **CBRANCH** | `` | `(ram, 0x793cb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 720 | `0x793c5c` | **INT_RIGHT** | `(unique, 0x100002d6, 1)` | `(unique, 0x10001271, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 721 | `0x793c5c` | **INT_AND** | `(unique, 0x100002d7, 1)` | `(unique, 0x100002d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 722 | `0x793c5c` | **CAST** | `(unique, 0x10001271, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 723 | `0x793c60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 724 | `0x793c60` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x793c60` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x793c60` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x793c60` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x793c60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f20, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x793c68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001272, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 730 | `0x793c68` | **CBRANCH** | `` | `(ram, 0x793c90, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 731 | `0x793c68` | **CAST** | `(unique, 0x10001272, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 732 | `0x793c6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 733 | `0x793c6c` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x793c6c` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x793c6c` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000a97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x793c6c` | **PTRSUB** | `(unique, 0x10000f30, 8)` | `(unique, 0x10000d98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x793c6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f30, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x793c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1f1, 2)` | Integer equality comparison (==) |
| 739 | `0x793c74` | **CBRANCH** | `` | `(ram, 0x793c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 740 | `0x793c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 741 | `0x793c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc59, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x793c7c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 743 | `0x793c80` | **COPY** | `(unique, 0x10000317, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 744 | `0x793c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 745 | `0x793c8c` | **BRANCH** | `` | `(ram, 0x793cbc, 1)` | Unconditional jump to target address |
| 746 | `0x793c90` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 747 | `0x793c94` | **COPY** | `(unique, 0x10000316, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 748 | `0x793c98` | **COPY** | `(unique, 0x10000310, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 749 | `0x793c9c` | **BRANCH** | `` | `(ram, 0x793cbc, 1)` | Unconditional jump to target address |
| 750 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x793ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x793ca0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x793ca0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x793ca0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x793ca0` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x793ca4` | **CALL** | `(unique, 0x10001273, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 767 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x793ca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x793ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x793ca4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x793ca4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x793ca4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x793ca4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001273, 8)` | Type cast without changing bit representation |
| 784 | `0x793cac` | **COPY** | `(unique, 0x10000314, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 785 | `0x793cb0` | **BRANCH** | `` | `(ram, 0x793cb8, 1)` | Unconditional jump to target address |
| 786 | `0x793cb4` | **COPY** | `(unique, 0x10000315, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 787 | `0x793cb8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x793cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x793cb8` | **COPY** | `(unique, 0x1000030f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 801 | `0x793cb8` | **MULTIEQUAL** | `(unique, 0x10000313, 1)` | `(unique, 0x10000315, 1), (unique, 0x10000314, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x793cb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x793cb8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x793cb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x793cb8` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x793cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 807 | `0x793cbc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x793cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x793cbc` | **MULTIEQUAL** | `(unique, 0x1000030e, 1)` | `(register, 0x108, 1), (unique, 0x10000310, 1), (unique, 0x1000030f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x793cbc` | **MULTIEQUAL** | `(unique, 0x10000312, 1)` | `(unique, 0x10000317, 1), (unique, 0x10000316, 1), (unique, 0x10000313...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x793cbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x793cbc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x793cbc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x793cbc` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x793cbc` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x793cbc` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x793cbc` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000aa7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x793cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x793cc0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x1000127b, 4), (const, 0x100, 4)` | Bitwise AND |
| 831 | `0x793cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 832 | `0x793cc0` | **CAST** | `(unique, 0x1000127b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 833 | `0x793cc8` | **INT_AND** | `(unique, 0x1000127f, 1)` | `(unique, 0x10000312, 1), (register, 0x108, 1)` | Bitwise AND |
| 834 | `0x793cc8` | **CAST** | `(unique, 0x10000308, 1)` | `(unique, 0x1000127f, 1)` | Type cast without changing bit representation |
| 835 | `0x793ccc` | **INT_AND** | `(unique, 0x10001280, 1)` | `(unique, 0x1000030e, 1), (register, 0x108, 1)` | Bitwise AND |
| 836 | `0x793ccc` | **CAST** | `(unique, 0x1000030c, 1)` | `(unique, 0x10001280, 1)` | Type cast without changing bit representation |
| 837 | `0x793cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000030c, 1)` | Store value to memory address |
| 838 | `0x793cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x793cd0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x793cd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x793cd0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x793cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc59, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x793cd4` | **CBRANCH** | `` | `(ram, 0x793a28, 1), (unique, 0x1000030c, 1)` | Conditional branch based on boolean condition |
| 844 | `0x793cd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 845 | `0x793cd8` | **CBRANCH** | `` | `(ram, 0x793d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 846 | `0x793cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 847 | `0x793cdc` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x793cdc` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x793cdc` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000ab7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x793cdc` | **PTRSUB** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000db8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x793cdc` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0x10000f48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x793cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x793ce0` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x793ce0` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x793ce0` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000ac7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x793ce0` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(unique, 0x10000dc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x793ce0` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10000f58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x793ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x793ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x793ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 861 | `0x793cec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 862 | `0x793cec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000118e, 8), (unique, 0x10001196, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x793cec` | **COPY** | `(unique, 0x1000118e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 864 | `0x793cec` | **COPY** | `(unique, 0x10001196, 8)` | `(unique, 0x10001289, 8)` | Direct copy/assignment of a value |
| 865 | `0x793cec` | **CAST** | `(unique, 0x10001289, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 866 | `0x793cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x793cf0` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x793cf0` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x793cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x793cf4` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x793cf4` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x793cf4` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000ae7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x793cf4` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000de0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x793cf4` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(unique, 0x10000f68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x793cf4` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10001050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x793cfc` | **PTRSUB** | `(unique, 0x10001142, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x793cfc` | **PTRSUB** | `(unique, 0x1000114a, 8)` | `(unique, 0x10001142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x793cfc` | **PTRSUB** | `(unique, 0x10001152, 8)` | `(unique, 0x1000114a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x793cfc` | **PTRSUB** | `(unique, 0x1000115a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x793cfc` | **PTRSUB** | `(unique, 0x10001162, 8)` | `(unique, 0x1000115a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x793cfc` | **PTRSUB** | `(unique, 0x1000116a, 8)` | `(unique, 0x10001162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x793cfc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 883 | `0x793cfc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001152, 8)` | Load value from memory address |
| 884 | `0x793cfc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000116a, 8)` | Load value from memory address |
| 885 | `0x793d00` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x793d00` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x793d00` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000aff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x793d00` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000df0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x793d08` | **BRANCH** | `` | `(ram, 0x793da0, 1)` | Unconditional jump to target address |
| 890 | `0x793d08` | **COPY** | `(unique, 0x1000123e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 891 | `0x793d0c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 892 | `0x793d0c` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x793d0c` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x793d0c` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000b0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x793d0c` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x793d0c` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(unique, 0x10000f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x793d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x793d10` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x793d10` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x793d10` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000b1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x793d10` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x793d10` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10000f90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x793d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x793d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x793d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 906 | `0x793d1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 907 | `0x793d24` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 908 | `0x793d24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 909 | `0x793d24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x793d24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x793d28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 912 | `0x793d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x793d2c` | **BRANCH** | `` | `(ram, 0x793d4c, 1)` | Unconditional jump to target address |
| 914 | `0x793d2c` | **COPY** | `(unique, 0x1000124e, 8)` | `(unique, 0x10001281, 8)` | Direct copy/assignment of a value |
| 915 | `0x793d2c` | **CAST** | `(unique, 0x10001281, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 916 | `0x793d30` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 917 | `0x793d30` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x793d30` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x793d30` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x10000b2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x793d30` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(unique, 0x10000e20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x793d30` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(unique, 0x10000fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x793d30` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x10001080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x793d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001108, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x793d38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 925 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x793d38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x793d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x793d38` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x793d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x793d38` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x793d3c` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 940 | `0x793d44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 941 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x793d44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x793d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x793d44` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x793d44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x793d44` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x793d48` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 956 | `0x793d4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e30, 8)` | Load value from memory address |
| 957 | `0x793d4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 958 | `0x793d4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x793d4c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x793d4c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x793d4c` | **MULTIEQUAL** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000124e, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x793d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x793d4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x793d4c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x793d4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x793d4c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x793d4c` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x793d4c` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x793d4c` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x793d4c` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x793d4c` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000b3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x793d4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x793d50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 983 | `0x793d50` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x793d50` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x793d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x793d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 987 | `0x793d58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 988 | `0x793d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 989 | `0x793d5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 990 | `0x793d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 991 | `0x793d60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 992 | `0x793d64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 993 | `0x793d64` | **CBRANCH** | `` | `(ram, 0x793d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 994 | `0x793d68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 995 | `0x793d68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 996 | `0x793d68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x793d68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x793d6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 999 | `0x793d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x793d70` | **BRANCH** | `` | `(ram, 0x793d80, 1)` | Unconditional jump to target address |
| 1001 | `0x793d74` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1002 | `0x793d78` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1003 | `0x793d7c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1004 | `0x793d80` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x793d80` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x793d80` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x793d88` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1008 | `0x793d88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1009 | `0x793d8c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1010 | `0x793d8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1011 | `0x793d90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1012 | `0x793d90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1013 | `0x793d98` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1014 | `0x793d98` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1015 | `0x793d98` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1016 | `0x793d9c` | **COPY** | `(unique, 0x10001246, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1017 | `0x793da0` | **MULTIEQUAL** | `(unique, 0x100002da, 8)` | `(unique, 0x1000123e, 8), (unique, 0x10001246, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x793da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x793da0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x793da0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x793da0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x793da0` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x793da0` | **COPY** | `(unique, 0x10001172, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1035 | `0x793da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1036 | `0x793da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x793db0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1038 | `0x793db4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffc18, 4)` | Integer addition |
| 1039 | `0x793db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1040 | `0x793db8` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(unique, 0x79a00, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 1041 | `0x793db8` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 1042 | `0x793db8` | **CBRANCH** | `` | `(ram, 0x793e5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x793db8` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1044 | `0x793db8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1045 | `0x793dbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b67, 8)` | Load value from memory address |
| 1046 | `0x793dbc` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x793dbc` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x793dc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1049 | `0x793dd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1050 | `0x793dd0` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x793dd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x793dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1053 | `0x793dd4` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x793dd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000068d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x793dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1056 | `0x793dd8` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x793dd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000069d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x793ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1059 | `0x793ddc` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x793ddc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ad, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x793de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1062 | `0x793de0` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x793de0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006bd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x793de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1065 | `0x793de4` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x793de4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006cd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x793de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1068 | `0x793de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x793dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1070 | `0x793dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x793df4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 1072 | `0x793df8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 1073 | `0x793e00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1074 | `0x793e00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1075 | `0x793e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1076 | `0x793e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1077 | `0x793e08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3e8, 4)` | Integer addition |
| 1078 | `0x793e0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0x7d1, 4)` | Signed integer less-than (<) |
| 1079 | `0x793e0c` | **CBRANCH** | `` | `(ram, 0x793e74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x793e0c` | **COPY** | `(unique, 0x100011b6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1081 | `0x793e0c` | **COPY** | `(unique, 0x100011c2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1082 | `0x793e0c` | **COPY** | `(unique, 0x100011ce, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1083 | `0x793e0c` | **COPY** | `(unique, 0x100011da, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1084 | `0x793e0c` | **COPY** | `(unique, 0x100011e6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1085 | `0x793e0c` | **COPY** | `(unique, 0x100011f2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1086 | `0x793e0c` | **COPY** | `(unique, 0x100011fe, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1087 | `0x793e0c` | **COPY** | `(unique, 0x1000120a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1088 | `0x793e18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100011ae, 4), (unique, 0x7a800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x100011ba, 4)` | `(unique, 0x100011b2, 4), (unique, 0x100011b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x100011c6, 4)` | `(unique, 0x100011be, 4), (unique, 0x100011c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x100011d2, 4)` | `(unique, 0x100011ca, 4), (unique, 0x100011ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x100011de, 4)` | `(unique, 0x100011d6, 4), (unique, 0x100011da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x100011ea, 4)` | `(unique, 0x100011e2, 4), (unique, 0x100011e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x100011f6, 4)` | `(unique, 0x100011ee, 4), (unique, 0x100011f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x10001202, 4)` | `(unique, 0x100011fa, 4), (unique, 0x100011fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x793e18` | **MULTIEQUAL** | `(unique, 0x1000120e, 4)` | `(unique, 0x10001206, 4), (unique, 0x1000120a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x793e18` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x793e18` | **COPY** | `(register, 0x4058, 4)` | `(unique, 0x100011ba, 4)` | Direct copy/assignment of a value |
| 1099 | `0x793e18` | **COPY** | `(register, 0x4060, 4)` | `(unique, 0x100011c6, 4)` | Direct copy/assignment of a value |
| 1100 | `0x793e18` | **COPY** | `(register, 0x4068, 4)` | `(unique, 0x100011d2, 4)` | Direct copy/assignment of a value |
| 1101 | `0x793e18` | **COPY** | `(register, 0x4070, 4)` | `(unique, 0x100011de, 4)` | Direct copy/assignment of a value |
| 1102 | `0x793e18` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x100011ea, 4)` | Direct copy/assignment of a value |
| 1103 | `0x793e18` | **COPY** | `(register, 0x4050, 4)` | `(unique, 0x100011f6, 4)` | Direct copy/assignment of a value |
| 1104 | `0x793e18` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10001202, 4)` | Direct copy/assignment of a value |
| 1105 | `0x793e18` | **COPY** | `(register, 0x4090, 4)` | `(unique, 0x1000120e, 4)` | Direct copy/assignment of a value |
| 1106 | `0x793e3c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffc18, 4)` | Integer addition |
| 1107 | `0x793e40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x3e8, 4)` | Integer addition |
| 1108 | `0x793e4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7d0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1109 | `0x793e4c` | **CBRANCH** | `` | `(ram, 0x793e18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x793e4c` | **COPY** | `(unique, 0x100011ae, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1111 | `0x793e4c` | **COPY** | `(unique, 0x100011b2, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 1112 | `0x793e4c` | **COPY** | `(unique, 0x100011be, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 1113 | `0x793e4c` | **COPY** | `(unique, 0x100011ca, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1114 | `0x793e4c` | **COPY** | `(unique, 0x100011d6, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 1115 | `0x793e4c` | **COPY** | `(unique, 0x100011e2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1116 | `0x793e4c` | **COPY** | `(unique, 0x100011ee, 4)` | `(register, 0x4090, 4)` | Direct copy/assignment of a value |
| 1117 | `0x793e4c` | **COPY** | `(unique, 0x100011fa, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1118 | `0x793e4c` | **COPY** | `(unique, 0x10001206, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1119 | `0x793e4c` | **COPY** | `(unique, 0x10001216, 4)` | `(unique, 0x10001206, 4)` | Direct copy/assignment of a value |
| 1120 | `0x793e4c` | **COPY** | `(unique, 0x1000121e, 4)` | `(unique, 0x100011fa, 4)` | Direct copy/assignment of a value |
| 1121 | `0x793e5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1122 | `0x793e5c` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x793e5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ed, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x793e60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1125 | `0x793e60` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x793e60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006fd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x793e64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1128 | `0x793e64` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x793e64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000070d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x793e68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1131 | `0x793e68` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x793e68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000071d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x793e70` | **BRANCH** | `` | `(ram, 0x793ec0, 1)` | Unconditional jump to target address |
| 1134 | `0x793e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1135 | `0x793e74` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x793e74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000072d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x793e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1138 | `0x793e78` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x793e78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000073d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x793e80` | **COPY** | `(unique, 0x10001212, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1141 | `0x793e80` | **COPY** | `(unique, 0x1000121a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1142 | `0x793e80` | **COPY** | `(unique, 0x10001222, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 1143 | `0x793e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1144 | `0x793e84` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x793e84` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x793e84` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x793e84` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x793e84` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x793e84` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x793e84` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001212, 4), (unique, 0x10001216, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x793e84` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x793e84` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000121a, 4), (unique, 0x1000121e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x793e84` | **MULTIEQUAL** | `(unique, 0x1000026b, 4)` | `(unique, 0x10001222, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x793e84` | **MULTIEQUAL** | `(unique, 0x1000026f, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x793e84` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x793e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x793e84` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x793e84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x793e84` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x793e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x793e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1162 | `0x793e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x793e88` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x793e88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x793e88` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x793e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x793e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000026f, 4)` | Store value to memory address |
| 1168 | `0x793e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x793e94` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x793e94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x793e94` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x793e94` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x793e94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000075d, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x793e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000273, 4)` | Store value to memory address |
| 1175 | `0x793e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x793e98` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x793e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x793e98` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x793e98` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x793e98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000076d, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1181 | `0x793e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 1182 | `0x793e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x793e9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x793e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x793e9c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x793e9c` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x793e9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000077d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1188 | `0x793ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 1189 | `0x793ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x793ea0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x793ea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x793ea0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x793ea0` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x793ea0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000078d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x793ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4)` | Store value to memory address |
| 1196 | `0x793ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x793ea4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x793ea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x793ea4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x793ea4` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x793ea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000079d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1202 | `0x793ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 1203 | `0x793ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x793ea8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x793ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x793ea8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x793ea8` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x793ea8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007ad, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x793eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1210 | `0x793eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x793eac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x793eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x793eac` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x793eac` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x793eac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007bd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x793eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 1217 | `0x793eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x793eb0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x793eb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x793eb0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x793eb0` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x793eb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007cd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x793eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1224 | `0x793eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x793eb4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x793eb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x793eb4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x793eb4` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x793eb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007dd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x793eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1231 | `0x793eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x793eb8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x793eb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x793eb8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x793eb8` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x793eb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007ed, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x793ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4078, 4)` | Store value to memory address |
| 1238 | `0x793ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x793ebc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x793ebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x793ebc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x793ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x793ec0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1244 | `0x793ec0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x4048, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x793ec0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000026b, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x793ec0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x793ec0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x793ec0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x4050, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x793ec0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x793ec0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x793ec0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x793ec0` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x793ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1254 | `0x793ed0` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x793ed0` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x793ed0` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000c1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x793ed0` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000e48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x793ed0` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(unique, 0x10000fb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x793ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001090, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x793ed4` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x793ed4` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x793ed4` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000c2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x793ed4` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000e58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x793ed4` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(unique, 0x10000fc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x793ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x793ed8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1267 | `0x793edc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1268 | `0x793ee0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1269 | `0x793ee4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1270 | `0x793ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1271 | `0x793ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1272 | `0x793eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1273 | `0x793eec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1274 | `0x793ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1275 | `0x793ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x793ef0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x793ef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x793ef0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x793ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc34, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x793ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1281 | `0x793ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x793ef4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x793ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x793ef4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x793ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x793efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1287 | `0x793f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x793f04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x793f04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000117e, 8), (unique, 0x10001186, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x793f04` | **COPY** | `(unique, 0x1000117e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1291 | `0x793f04` | **COPY** | `(unique, 0x10001186, 8)` | `(unique, 0x10001291, 8)` | Direct copy/assignment of a value |
| 1292 | `0x793f04` | **CAST** | `(unique, 0x10001291, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1293 | `0x793f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 1294 | `0x793f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x793f08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x793f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x793f08` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x793f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x793f0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e68, 8)` | Load value from memory address |
| 1300 | `0x793f0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1301 | `0x793f0c` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x793f0c` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x793f0c` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x793f0c` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x1000084d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x793f0c` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(unique, 0x10000c3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x793f0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x793f18` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1308 | `0x793f1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1309 | `0x793f20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1310 | `0x793f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1311 | `0x793f24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1312 | `0x793f28` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1313 | `0x793f30` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1314 | `0x793f34` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 1315 | `0x793f34` | **CBRANCH** | `` | `(ram, 0x793f68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x793f40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42200000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1317 | `0x793f44` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1318 | `0x793f48` | **CBRANCH** | `` | `(ram, 0x793f68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1319 | `0x793f58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc2200000, 4)` | Floating-point addition |
| 1320 | `0x793f5c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc1a00000, 4)` | Floating-point division |
| 1321 | `0x793f64` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1322 | `0x793f68` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x793f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1324 | `0x793f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x793f70` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x793f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x793f70` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x793f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x793f74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 1330 | `0x793f78` | **CBRANCH** | `` | `(ram, 0x793fcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x793f88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1332 | `0x793f8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1333 | `0x793f90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1334 | `0x793f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1335 | `0x793f94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1336 | `0x793f9c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42440000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1337 | `0x793f9c` | **CBRANCH** | `` | `(ram, 0x793fcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1338 | `0x793fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1339 | `0x793fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc48, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x793fa8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x10001172, 4)` | Unsigned integer less-than (<) |
| 1341 | `0x793fa8` | **CBRANCH** | `` | `(ram, 0x793fd4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1342 | `0x793fac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1343 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x793fac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x793fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x793fac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x793fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x793fac` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x793fb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfff, 4)` | Bitwise AND |
| 1360 | `0x793fb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10001172, 4), (unique, 0x24300, 4)` | Integer addition |
| 1361 | `0x793fbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x1194, 4)` | Integer addition |
| 1362 | `0x793fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1363 | `0x793fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x793fc0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x793fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x793fc0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x793fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc48, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x793fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001172, 4)` | Store value to memory address |
| 1369 | `0x793fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x793fcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x793fcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x793fcc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x793fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x793fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001172, 4)` | Store value to memory address |
| 1375 | `0x793fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x793fd0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x793fd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x793fd0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x793fd0` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x793fd0` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x1000087d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x793fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c57, 8), (const, 0x690, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x793fd4` | **CBRANCH** | `` | `(ram, 0x793a28, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| 1383 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000965, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x1000096d, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000971, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000975, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000979, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x1000097d, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000985, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000989, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x1000098d, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000991, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x10000995, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x1000099d, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x100009a2, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x100009a6, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x100009aa, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x793fd4` | **MULTIEQUAL** | `(unique, 0x100009ae, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x793fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1400 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000965, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000096d, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000971, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000975, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000979, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000097d, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000985, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000989, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000098d, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000991, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000995, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x793fdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000099d, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x793fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100009a2, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x793fdc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x100009a6, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x793fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100009aa, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x793fdc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(unique, 0x100009ae, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x793fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1417 | `0x793fe0` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x793fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x793fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089d, 8)` | Load value from memory address |
| 1420 | `0x793fe4` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x793fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1422 | `0x793fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x793fec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 1424 | `0x793ff4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1425 | `0x793ff4` | **CBRANCH** | `` | `(ram, 0x794008, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1426 | `0x794000` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001299, 4)` | Sign-extend integer to a larger bit-width |
| 1427 | `0x794000` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1428 | `0x794000` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000345, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x794000` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000129d, 8)` | Load value from memory address |
| 1430 | `0x794000` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(const, 0x0, 8), (const, 0x861c40, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x794000` | **CAST** | `(unique, 0x10001299, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1432 | `0x794000` | **CAST** | `(unique, 0x1000129d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1433 | `0x794004` | **BRANCH** | `` | `(ram, 0x794010, 1)` | Unconditional jump to target address |
| 1434 | `0x79400c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xf423f, 4)` | Direct copy/assignment of a value |
| 1435 | `0x794010` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x49a00, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x794014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1437 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x794014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x794014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x794014` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x794014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x794014` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x794018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1454 | `0x794018` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x794018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x79401c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8)` | Load value from memory address |
| 1457 | `0x79401c` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x794020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1459 | `0x794020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x794024` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1461 | `0x794024` | **CBRANCH** | `` | `(ram, 0x794054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1462 | `0x794050` | **CALL** | `` | `(ram, 0x32ab30, 8), (unique, 0x1000036d, 8), (const, 0x34, 4), (const...` | Direct function call |
| 1463 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x794050` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x794050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x794050` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x794050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x794050` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x794050` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x794050` | **CAST** | `(unique, 0x100012a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1481 | `0x794054` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 1482 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x794054` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x794054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x794054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x794054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x794054` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x794054` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x794054` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x794054` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x794054` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x794054` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x794060` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x40c0, 4), (register, 0x4000, 1)` | Unsigned (logical) right bit shift |
| 1515 | `0x794064` | **CALL** | `(unique, 0x100012ad, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1516 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x794064` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x794064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x794064` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x794064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x794064` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x794064` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012ad, 8)` | Type cast without changing bit representation |
| 1533 | `0x794068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1534 | `0x794074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x794074` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 1536 | `0x794074` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x794078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1538 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x794078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x794078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x794078` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x794078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x794078` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x794078` | **COPY** | `(unique, 0x10001176, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1555 | `0x79407c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1556 | `0x79407c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x794080` | **INT_AND** | `(unique, 0x100002e2, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 1558 | `0x794084` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1559 | `0x794084` | **CBRANCH** | `` | `(ram, 0x794098, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x79408c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1561 | `0x79408c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x79408c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x79408c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x79408c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x79408c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x794090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001176, 4)` | Store value to memory address |
| 1567 | `0x794090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x794090` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x794090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x794090` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x794090` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x794090` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x100008cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x794090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c87, 8), (const, 0x690, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x794094` | **BRANCH** | `` | `(ram, 0x793a28, 1)` | Unconditional jump to target address |
| 1575 | `0x794098` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1576 | `0x794098` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x794098` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x100008dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x794098` | **PTRSUB** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000c97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x794098` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(unique, 0x10000e88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x794098` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(unique, 0x10000fd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x794098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x7940a0` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1583 | `0x7940a0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1584 | `0x7940a0` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x40600000, 4)` | Direct copy/assignment of a value |
| 1585 | `0x7940a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7940ac` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1587 | `0x7940b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100012b5, 8)` | Direct function call |
| 1588 | `0x7940b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1589 | `0x7940b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1590 | `0x7940b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1591 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7940b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7940b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7940b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7940b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7940b0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7940b0` | **CAST** | `(unique, 0x100012b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1605 | `0x7940bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1606 | `0x7940bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x7940c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 1608 | `0x7940cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1609 | `0x7940cc` | **CBRANCH** | `` | `(ram, 0x794128, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x7940cc` | **COPY** | `(unique, 0x10001226, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1611 | `0x7940cc` | **COPY** | `(unique, 0x10001236, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1612 | `0x7940e0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc564, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1613 | `0x7940e0` | **CBRANCH** | `` | `(ram, 0x794128, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x7940e0` | **COPY** | `(unique, 0x1000122a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1615 | `0x7940e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x7940e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x794108` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x100012bd, 8), (c...` | Direct function call |
| 1618 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x794108` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x794108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x794108` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x794108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x794108` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x794108` | **COPY** | `(unique, 0x1000117a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1635 | `0x794108` | **CAST** | `(unique, 0x100012bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1636 | `0x794110` | **CBRANCH** | `` | `(ram, 0x79411c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x794114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1638 | `0x794114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x794118` | **BRANCH** | `` | `(ram, 0x794128, 1)` | Unconditional jump to target address |
| 1640 | `0x794118` | **COPY** | `(unique, 0x1000122e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1641 | `0x794120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1642 | `0x794120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x794120` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x794120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x794120` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x794120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x794124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000117a, 4)` | Store value to memory address |
| 1648 | `0x794124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x794124` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x794124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x794124` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x794124` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x794124` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x794124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca7, 8), (const, 0x690, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x794124` | **COPY** | `(unique, 0x10001232, 4)` | `(unique, 0x1000117a, 4)` | Direct copy/assignment of a value |
| 1656 | `0x794128` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | Integer addition |
| 1657 | `0x794128` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10001226, 4), (unique, 0x1000122a, 4), (unique, 0x1000122e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x794128` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001236, 4), (unique, 0x10001236, 4), (unique, 0x1000117a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x794128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x794128` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x794128` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x794128` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x794128` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x794130` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 1676 | `0x794130` | **CBRANCH** | `` | `(ram, 0x793a28, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x794134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1678 | `0x794134` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x794134` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x794134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb7, 8), (const, 0x690, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x79413c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 1682 | `0x79413c` | **CBRANCH** | `` | `(ram, 0x793a28, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1683 | `0x794148` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 1684 | `0x79414c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1685 | `0x79414c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1686 | `0x79414c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1687 | `0x79414c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 1688 | `0x79414c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 1689 | `0x794150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1690 | `0x794150` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x794150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x794150` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x794150` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x794150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x794150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x794150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x794150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x794150` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x794150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x794150` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x794158` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1702 | `0x794160` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 1703 | `0x794164` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 1704 | `0x794168` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100012c5, 4)` | P-code operation |
| 1705 | `0x794168` | **CAST** | `(unique, 0x100012c5, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1706 | `0x79416c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1707 | `0x79416c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1708 | `0x794170` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1709 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x794170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x794170` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x794170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x794170` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x794174` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1721 | `0x794178` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1722 | `0x794178` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1723 | `0x794188` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 1724 | `0x79418c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 1725 | `0x794190` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x100012c9, 4)` | P-code operation |
| 1726 | `0x794190` | **CAST** | `(unique, 0x100012c9, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1727 | `0x794194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1728 | `0x794194` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1729 | `0x794198` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 1730 | `0x79419c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 1731 | `0x7941a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 1732 | `0x7941a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x7941b0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1734 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7941b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7941b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7941b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7941b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7941b0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7941c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x7941cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1750 | `0x7941d0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 1751 | `0x7941d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 1752 | `0x7941e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1753 | `0x7941f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1754 | `0x7941f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 1755 | `0x7941fc` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1756 | `0x7941fc` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1757 | `0x7941fc` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1758 | `0x794204` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1759 | `0x794204` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1760 | `0x794204` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1761 | `0x79420c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1762 | `0x794210` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 1763 | `0x794214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x794218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 1765 | `0x794228` | **CALL** | `` | `(ram, 0x32c960, 8), (unique, 0x100012cd, 8), (unique, 0x100012d5, 8),...` | Direct function call |
| 1766 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x794228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x794228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x794228` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x794228` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x794228` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x794228` | **CAST** | `(unique, 0x100012cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1783 | `0x794228` | **CAST** | `(unique, 0x100012d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1784 | `0x794240` | **CALL** | `` | `(ram, 0x31a270, 8), (unique, 0x10000375, 8), (const, 0x91, 4), (const...` | Direct function call |
| 1785 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x794240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x794240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x794240` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x794240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x794240` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x794240` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x794240` | **CAST** | `(unique, 0x100012dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1803 | `0x794244` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1804 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x794244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x794244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x794244` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x794244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x794244` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x794258` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1821 | `0x794264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1822 | `0x794264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1823 | `0x79426c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e19999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1824 | `0x794274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1825 | `0x794274` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x794274` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 1827 | `0x794274` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| 1828 | `0x794278` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 1829 | `0x79427c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1830 | `0x79427c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x79427c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x79427c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x79427c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x79427c` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x79427c` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x79427c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc7, 8), (const, 0x690, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x794280` | **BRANCH** | `` | `(ram, 0x793a28, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar38 | (unique, 0x48f00, 4) | ? | — | 897 | 10382 | 9485 |
| fVar38 | (register, 0x4058, 4) | ? | — | 1021 | 7745 | 6724 |
| fVar38 | (register, 0x4068, 4) | ? | — | 7745 | 10389 | 2644 |
| fVar38 | (register, 0x5080, 4) | ? | — | 2103 | 6131 | 4028 |
| fVar38 | (register, 0x5080, 4) | ? | — | 2077 | 6131 | 4054 |
| fVar38 | (register, 0x5080, 4) | ? | — | 2126 | 6131 | 4005 |
| fVar38 | (register, 0x50a0, 4) | ? | — | 1064 | 1086 | 22 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 1483 | 2275 | 792 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 328 | 340 | 12 |
| CVar39 | (VARIABLE, 0x0, 12) | ? | — | 414 | 2283 | 1869 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 1491 | 10411 | 8920 |
| uVar23 | (unique, 0x10001172, 4) | ? | — | 1325 | 10369 | 9044 |
| uVar23 | (unique, 0x10001176, 4) | ? | — | 1465 | 10370 | 8905 |
| uVar23 | (unique, 0x10001226, 4) | ? | — | 7912 | 10410 | 2498 |
| uVar23 | (unique, 0x1000122a, 4) | ? | — | 7912 | 10411 | 2499 |
| uVar23 | (unique, 0x1000122e, 4) | ? | — | 7912 | 10412 | 2500 |
| uVar23 | (unique, 0x10001232, 4) | ? | — | 7912 | 10413 | 2501 |
| uVar23 | (register, 0x4048, 4) | ? | — | 1579 | 7912 | 6333 |
| fVar24 | (unique, 0x48f00, 4) | ? | — | 1947 | 7810 | 5863 |
| fVar24 | (unique, 0x1000026f, 4) | ? | — | 1017 | 7810 | 6793 |
| fVar24 | (register, 0x4058, 4) | ? | — | 7810 | 10383 | 2573 |
| fVar25 | (unique, 0x48f00, 4) | ? | — | 1950 | 7811 | 5861 |
| fVar25 | (unique, 0x10000273, 4) | ? | — | 1019 | 7811 | 6792 |
| fVar25 | (register, 0x4060, 4) | ? | — | 7811 | 10386 | 2575 |
| fVar26 | (unique, 0x48f00, 4) | ? | — | 903 | 10388 | 9485 |
| fVar26 | (register, 0x4048, 4) | ? | — | 7753 | 10395 | 2642 |
| fVar26 | (register, 0x4068, 4) | ? | — | 1025 | 7753 | 6728 |
| fVar27 | (unique, 0x48f00, 4) | ? | — | 906 | 10391 | 9485 |
| fVar27 | (register, 0x4050, 4) | ? | — | 7757 | 10398 | 2641 |
| fVar27 | (register, 0x4070, 4) | ? | — | 1027 | 7757 | 6730 |
| UVar28 | (unique, 0x22f00, 4) | ? | — | 952 | 7787 | 6835 |
| UVar28 | (unique, 0x22f00, 4) | ? | — | 985 | 7787 | 6802 |
| UVar28 | (register, 0x4078, 4) | ? | — | 985 | 7787 | 6802 |
| UVar28 | (register, 0x4078, 4) | ? | — | 1037 | 7786 | 6749 |
| pCVar29 | (register, 0x4000, 8) | ? | — | 4574 | 10427 | 5853 |
| pCVar29 | (register, 0x40a0, 8) | ? | — | 784 | 10416 | 9632 |
| pCVar29 | (register, 0x40a0, 8) | ? | — | 748 | 4573 | 3825 |
| pCVar29 | (register, 0x40a0, 8) | ? | — | 2164 | 4573 | 2409 |
| pCVar29 | (register, 0x40a0, 8) | ? | — | 4573 | 4574 | 1 |
| pCVar29 | (register, 0x40a0, 8) | ? | — | 704 | 10424 | 9720 |
| lVar30 | (unique, 0x23700, 8) | ? | — | 433 | 4591 | 4158 |
| lVar30 | (register, 0x40b0, 8) | ? | — | 433 | 10319 | 9886 |
| lVar30 | (register, 0x40b0, 8) | ? | — | 199 | 4591 | 4392 |
| Speed | (VARIABLE, 0x0, 12) | ? | — | 429 | 2282 | 1853 |
| fVar31 | (unique, 0x48f00, 4) | ? | — | 912 | 10397 | 9485 |
| fVar31 | (register, 0x4050, 4) | ? | — | 1031 | 7805 | 6774 |
| fVar31 | (register, 0x4090, 4) | ? | — | 7765 | 10404 | 2639 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2064 | 7699 | 5635 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2027 | 7699 | 5672 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2157 | 7699 | 5542 |
| fVar31 | (register, 0x5000, 4) | ? | — | 1079 | 7805 | 6726 |
| fVar31 | (register, 0x5000, 4) | ? | — | 1981 | 7805 | 5824 |
| fVar31 | (register, 0x5000, 4) | ? | — | 502 | 10379 | 9877 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1087 | 1279 | 192 |
| fVar31 | (register, 0x5100, 4) | ? | — | 2138 | 2157 | 19 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1644 | 1769 | 125 |
| fVar32 | (register, 0x5000, 4) | ? | — | 948 | 10402 | 9454 |
| fVar33 | (unique, 0x48f00, 4) | ? | — | 909 | 10394 | 9485 |
| fVar33 | (unique, 0x100011a6, 4) | ? | — | 7652 | 10378 | 2726 |
| fVar33 | (unique, 0x100011aa, 4) | ? | — | 7652 | 10379 | 2727 |
| fVar33 | (register, 0x4000, 4) | ? | — | 7761 | 10401 | 2640 |
| fVar33 | (register, 0x4048, 4) | ? | — | 1029 | 7761 | 6732 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2147 | 2148 | 1 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1085 | 1284 | 199 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1074 | 5086 | 4012 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1969 | 5086 | 3117 |
| fVar33 | (register, 0x5100, 4) | ? | — | 1699 | 1805 | 106 |
| fVar33 | (register, 0x5100, 4) | ? | — | 7652 | 7664 | 12 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2062 | 7703 | 5641 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2021 | 7703 | 5682 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2148 | 7703 | 5555 |
| fVar34 | (register, 0x5020, 4) | ? | — | 946 | 10399 | 9453 |
| fVar35 | (unique, 0x10001206, 4) | ? | — | 7772 | 10406 | 2634 |
| fVar35 | (unique, 0x1000120a, 4) | ? | — | 7772 | 10403 | 2631 |
| fVar35 | (unique, 0x1000120e, 4) | ? | — | 7772 | 10404 | 2632 |
| fVar35 | (unique, 0x10001212, 4) | ? | — | 7781 | 10405 | 2624 |
| fVar35 | (unique, 0x10001216, 4) | ? | — | 7781 | 10406 | 2625 |
| fVar35 | (register, 0x5040, 4) | ? | — | 2066 | 7707 | 5641 |
| fVar35 | (register, 0x5040, 4) | ? | — | 2033 | 7707 | 5674 |
| fVar35 | (register, 0x5040, 4) | ? | — | 7707 | 7708 | 1 |
| fVar35 | (register, 0x5040, 4) | ? | — | 1142 | 1152 | 10 |
| fVar35 | (register, 0x5040, 4) | ? | — | 1154 | 7851 | 6697 |
| fVar35 | (register, 0x5060, 4) | ? | — | 1086 | 7782 | 6696 |
| fVar35 | (register, 0x5060, 4) | ? | — | 1035 | 7782 | 6747 |
| fVar35 | (register, 0x5060, 4) | ? | — | 1975 | 7782 | 5807 |
| fVar36 | (unique, 0x100011fa, 4) | ? | — | 7769 | 10408 | 2639 |
| fVar36 | (unique, 0x100011fe, 4) | ? | — | 7769 | 10400 | 2631 |
| fVar36 | (unique, 0x10001202, 4) | ? | — | 7769 | 10401 | 2632 |
| fVar36 | (unique, 0x1000121a, 4) | ? | — | 7797 | 10407 | 2610 |
| fVar36 | (unique, 0x1000121e, 4) | ? | — | 7797 | 10408 | 2611 |
| fVar36 | (register, 0x5040, 4) | ? | — | 1084 | 7798 | 6714 |
| fVar36 | (register, 0x5040, 4) | ? | — | 1033 | 7798 | 6765 |
| fVar36 | (register, 0x5040, 4) | ? | — | 1963 | 7798 | 5835 |
| fVar36 | (register, 0x5060, 4) | ? | — | 2105 | 7723 | 5618 |
| fVar36 | (register, 0x5060, 4) | ? | — | 2083 | 7723 | 5640 |
| fVar36 | (register, 0x5060, 4) | ? | — | 7723 | 7724 | 1 |
| fVar36 | (register, 0x5060, 4) | ? | — | 1137 | 1147 | 10 |
| fVar36 | (register, 0x5060, 4) | ? | — | 1245 | 7866 | 6621 |
| fVar36 | (register, 0x5060, 4) | ? | — | 5785 | 7835 | 2050 |
| fVar36 | (register, 0x5060, 4) | ? | — | 7835 | 7837 | 2 |
| fVar36 | (register, 0x5060, 4) | ? | — | 1232 | 7835 | 6603 |
| fVar37 | (unique, 0x48f00, 4) | ? | — | 900 | 10385 | 9485 |
| fVar37 | (register, 0x4060, 4) | ? | — | 1023 | 7749 | 6726 |
| fVar37 | (register, 0x4070, 4) | ? | — | 7749 | 10392 | 2643 |
| fVar37 | (register, 0x50a0, 4) | ? | — | 2101 | 6423 | 4322 |
| fVar37 | (register, 0x50a0, 4) | ? | — | 2071 | 6423 | 4352 |
| fVar37 | (register, 0x50a0, 4) | ? | — | 2132 | 6423 | 4291 |
| fVar9 | (unique, 0x100011ee, 4) | ? | — | 7766 | 10396 | 2630 |
| fVar9 | (unique, 0x100011f2, 4) | ? | — | 7766 | 10397 | 2631 |
| fVar9 | (unique, 0x100011f6, 4) | ? | — | 7766 | 10398 | 2632 |
| bVar10 | (unique, 0x2800, 1) | ? | — | 993 | 994 | 1 |
| bVar10 | (unique, 0x1000030c, 1) | ? | — | 781 | 10430 | 9649 |
| bVar10 | (unique, 0x1000030e, 1) | ? | — | 9472 | 9474 | 2 |
| bVar10 | (unique, 0x1000030f, 1) | ? | — | 9474 | 9475 | 1 |
| bVar10 | (unique, 0x10000310, 1) | ? | — | 9474 | 9476 | 2 |
| bVar10 | (register, 0x108, 1) | ? | — | 756 | 9474 | 8718 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1425 | 1431 | 6 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1563 | 1571 | 8 |
| local_c0 | (unique, 0x10000965, 8) | ? | — | 8087 | 10073 | 1986 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8075 | 8075 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8075 | 8128 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8076 | 8128 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8077 | 8128 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8077 | 8127 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8078 | 8127 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8079 | 8127 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8079 | 8126 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8111 | 8126 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8101 | 8125 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8101 | 8102 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8102 | 8125 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8122 | 8125 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8103 | 8122 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8103 | 8104 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8104 | 8116 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8105 | 8106 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8106 | 8116 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8107 | 8122 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8107 | 8108 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8108 | 8109 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8109 | 8110 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8110 | 8110 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8080 | 8119 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8081 | 8120 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8082 | 8120 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8120 | 8121 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8121 | 8124 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8083 | 8119 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8083 | 8123 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8123 | 8124 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8084 | 8124 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8084 | 8085 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8085 | 8117 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8117 | 8118 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8086 | 10073 | 1987 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8086 | 10073 | 1987 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8087 | 8088 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8088 | 8114 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8089 | 8114 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8090 | 8091 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8090 | 8114 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8091 | 8092 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8092 | 8111 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8093 | 8112 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8094 | 8112 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8111 | 8112 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8074 | 8098 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8098 | 8099 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8099 | 8100 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8100 | 8111 | 11 |
| bVar11 | (register, 0x108, 1) | ? | — | 769 | 9472 | 8703 |
| bVar12 | (unique, 0x10000307, 1) | ? | — | 9467 | 9485 | 18 |
| bVar12 | (unique, 0x10000308, 1) | ? | — | 1941 | 10429 | 8488 |
| bVar12 | (unique, 0x10000318, 1) | ? | — | 9467 | 9484 | 17 |
| bVar12 | (register, 0x4000, 1) | ? | — | 108 | 113 | 5 |
| bVar12 | (register, 0x4000, 1) | ? | — | 140 | 145 | 5 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 1499 | 2586 | 1087 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 1448 | 2586 | 1138 |
| uVar13 | (unique, 0x49a00, 4) | ? | — | 1388 | 7896 | 6508 |
| uVar13 | (unique, 0x50400, 4) | ? | — | 1431 | 2586 | 1155 |
| uVar13 | (unique, 0x53700, 4) | ? | — | 1938 | 7896 | 5958 |
| uVar13 | (unique, 0x78c00, 4) | ? | — | 1361 | 10434 | 9073 |
| uVar13 | (register, 0x4000, 4) | ? | — | 87 | 7587 | 7500 |
| uVar13 | (register, 0x4000, 4) | ? | — | 84 | 7587 | 7503 |
| uVar13 | (register, 0x4000, 4) | ? | — | 7586 | 7587 | 1 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1328 | 1329 | 1 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1620 | 1634 | 14 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1646 | 1689 | 43 |
| uVar13 | (register, 0x40b0, 4) | ? | — | 294 | 4584 | 4290 |
| uVar13 | (register, 0x40c0, 4) | ? | — | 1431 | 7896 | 6465 |
| iVar14 | (unique, 0x3b200, 4) | ? | — | 1924 | 2584 | 660 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 980 | 10380 | 9400 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 849 | 7736 | 6887 |
| iVar14 | (unique, 0x1000026b, 4) | ? | — | 7736 | 7809 | 73 |
| iVar14 | (unique, 0x10001222, 4) | ? | — | 7809 | 10409 | 2600 |
| iVar14 | (register, 0x4000, 4) | ? | — | 526 | 534 | 8 |
| iVar14 | (register, 0x4040, 4) | ? | — | 1038 | 7736 | 6698 |
| iVar14 | (register, 0x4048, 4) | ? | — | 2584 | 3948 | 1364 |
| iVar14 | (register, 0x4050, 4) | ? | — | 2584 | 4023 | 1439 |
| local_a0 | (unique, 0x1000097d, 8) | ? | — | 8363 | 10078 | 1715 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8351 | 8351 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8351 | 8404 | 53 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8352 | 8404 | 52 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8353 | 8404 | 51 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8353 | 8403 | 50 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8354 | 8403 | 49 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8355 | 8403 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8355 | 8402 | 47 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8387 | 8402 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8377 | 8401 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8377 | 8378 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8378 | 8401 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8398 | 8401 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8379 | 8398 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8379 | 8380 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8380 | 8392 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8381 | 8382 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8382 | 8392 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8383 | 8398 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8383 | 8384 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8384 | 8385 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8385 | 8386 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8386 | 8386 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8356 | 8395 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8357 | 8396 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8358 | 8396 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8396 | 8397 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8397 | 8400 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8359 | 8395 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8359 | 8399 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8399 | 8400 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8360 | 8400 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8360 | 8361 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8361 | 8393 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8393 | 8394 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8362 | 10078 | 1716 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8362 | 10078 | 1716 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8363 | 8364 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8364 | 8390 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8365 | 8390 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8366 | 8367 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8366 | 8390 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8367 | 8368 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8368 | 8387 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8369 | 10357 | 1988 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8369 | 8388 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8370 | 8388 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8387 | 8388 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8371 | 10362 | 1991 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8345 | 8372 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8346 | 8373 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8373 | 8373 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8350 | 8374 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8374 | 8375 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8375 | 8376 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 8376 | 8387 | 11 |
| iVar15 | (unique, 0x7a800, 4) | ? | — | 854 | 10409 | 9555 |
| iVar15 | (unique, 0x100011ae, 4) | ? | — | 7734 | 10380 | 2646 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1871 | 1886 | 15 |
| iVar15 | (register, 0x4040, 4) | ? | — | 980 | 7734 | 6754 |
| local_b0 | (unique, 0x10000971, 4) | ? | — | 8195 | 10075 | 1880 |
| local_b0 | (register, 0x5000, 4) | ? | — | 1700 | 8205 | 6505 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8183 | 8183 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8183 | 8236 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8184 | 8236 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8185 | 8236 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8185 | 8235 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8186 | 8235 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8187 | 8235 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8187 | 8234 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8219 | 8234 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8209 | 8233 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8209 | 8210 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8210 | 8233 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8230 | 8233 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8211 | 8230 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8211 | 8212 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8212 | 8224 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8213 | 8214 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8214 | 8224 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8215 | 8230 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8215 | 8216 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8216 | 8217 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8217 | 8218 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8218 | 8218 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8188 | 8227 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8189 | 8228 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8190 | 8228 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8228 | 8229 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8229 | 8232 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8191 | 8227 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8191 | 8231 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8231 | 8232 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8192 | 8232 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8192 | 8193 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8193 | 8225 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8225 | 8226 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8194 | 10075 | 1881 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8194 | 10075 | 1881 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8195 | 8196 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8196 | 8222 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8197 | 8222 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8198 | 8199 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8198 | 8222 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8199 | 8200 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8200 | 8219 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8201 | 8220 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8202 | 8220 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8219 | 8220 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1764 | 8206 | 6442 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8206 | 8207 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8207 | 8208 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8208 | 8219 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 60 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 87 | 108 | 21 |
| local_80 | (unique, 0x10000995, 8) | ? | — | 8652 | 10083 | 1431 |
| local_80 | (register, 0x4040, 8) | ? | — | 8681 | 10352 | 1671 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8640 | 8640 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8640 | 8693 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8641 | 8693 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8642 | 8693 | 51 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8642 | 8692 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8643 | 8692 | 49 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8644 | 8692 | 48 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8644 | 8691 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8676 | 8691 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8666 | 8690 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8666 | 8667 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8667 | 8690 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8687 | 8690 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8682 | 8687 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8635 | 8668 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8668 | 8669 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8669 | 8682 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8637 | 8670 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8670 | 8671 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8671 | 8682 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8672 | 8687 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8672 | 8673 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8673 | 8674 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8674 | 8675 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8675 | 8675 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8645 | 8684 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8646 | 8685 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8647 | 8685 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8685 | 8686 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8686 | 8689 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8648 | 8684 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8648 | 8688 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8688 | 8689 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8676 | 8689 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8639 | 8681 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8651 | 10083 | 1432 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8651 | 10083 | 1432 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8652 | 8653 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8653 | 8679 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8654 | 8679 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8655 | 8656 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8655 | 8679 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8656 | 8657 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8657 | 8676 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8658 | 8677 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8659 | 8677 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8660 | 10361 | 1701 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8660 | 8661 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8624 | 8662 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8662 | 8663 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8663 | 8664 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8664 | 8665 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 8665 | 8676 | 11 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 645 | 646 | 1 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 652 | 9935 | 9283 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 671 | 9936 | 9265 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1353 | 10046 | 8693 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1393 | 10049 | 8656 |
| local_90 | (unique, 0x10000989, 4) | ? | — | 8472 | 10080 | 1608 |
| local_90 | (register, 0x5000, 4) | ? | — | 2275 | 8497 | 6222 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8460 | 8460 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8460 | 8513 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8461 | 8513 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8462 | 8513 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8462 | 8512 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8463 | 8512 | 49 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8464 | 8512 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8464 | 8511 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8496 | 8511 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8486 | 8510 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8486 | 8487 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8487 | 8510 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8507 | 8510 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8488 | 8507 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8488 | 8489 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8489 | 8501 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8490 | 8491 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8491 | 8501 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8492 | 8507 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8492 | 8493 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8493 | 8494 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8494 | 8495 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8495 | 8495 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8465 | 8504 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8466 | 8505 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8467 | 8505 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8505 | 8506 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8506 | 8509 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8468 | 8504 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8468 | 8508 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8508 | 8509 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8469 | 8509 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8469 | 8470 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8470 | 8502 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8502 | 8503 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8471 | 10080 | 1609 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8471 | 10080 | 1609 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8472 | 8473 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8473 | 8499 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8474 | 8499 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8475 | 8476 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8475 | 8499 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8476 | 8477 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8477 | 8496 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8479 | 8497 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8480 | 8497 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8480 | 8481 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1700 | 8482 | 6782 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1777 | 8483 | 6706 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8483 | 8484 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8484 | 8485 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8485 | 8496 | 11 |
| pCVar18 | (unique, 0x100002da, 8) | ? | — | 8011 | 9958 | 1947 |
| pCVar18 | (unique, 0x1000123e, 8) | ? | — | 8011 | 10416 | 2405 |
| pCVar18 | (unique, 0x10001246, 8) | ? | — | 8011 | 10417 | 2406 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1439 | 10437 | 8998 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 1451 | 10052 | 8601 |
| uVar20 | (unique, 0x1000117a, 4) | ? | — | 1935 | 10413 | 8478 |
| uVar20 | (unique, 0x10001236, 4) | ? | — | 7916 | 10414 | 2498 |
| uVar20 | (register, 0x4040, 4) | ? | — | 1593 | 7916 | 6323 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 68 | 9896 | 9828 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 787 | 9952 | 9165 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1056 | 10035 | 8979 |
| pCVar22 | (register, 0x40b8, 8) | ? | — | 1989 | 9977 | 7988 |
| this | (register, 0x4000, 8) | ? | — | 180 | 10457 | 10277 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 8014 | 10325 | 2311 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2591 | 10349 | 7758 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2587 | 10038 | 7451 |
| pCVar1 | (unique, 0x100002e3, 8) | ? | — | 8014 | 9973 | 1959 |
| pCVar1 | (unique, 0x1000117e, 8) | ? | — | 2587 | 10372 | 7785 |
| pCVar1 | (unique, 0x10001186, 8) | ? | — | 2587 | 10373 | 7786 |
| pCVar1 | (unique, 0x1000118e, 8) | ? | — | 2591 | 10374 | 7783 |
| pCVar1 | (unique, 0x10001196, 8) | ? | — | 2591 | 10375 | 7784 |
| pCVar1 | (unique, 0x1000124e, 8) | ? | — | 8014 | 10418 | 2404 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 695 | 8006 | 7311 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 620 | 8006 | 7386 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 688 | 8006 | 7318 |
| bVar3 | (unique, 0x10000312, 1) | ? | — | 9468 | 9478 | 10 |
| bVar3 | (unique, 0x10000313, 1) | ? | — | 9478 | 9479 | 1 |
| bVar3 | (unique, 0x10000314, 1) | ? | — | 9479 | 9480 | 1 |
| bVar3 | (unique, 0x10000315, 1) | ? | — | 9479 | 9481 | 2 |
| bVar3 | (unique, 0x10000316, 1) | ? | — | 9478 | 9482 | 4 |
| bVar3 | (unique, 0x10000317, 1) | ? | — | 9478 | 9483 | 5 |
| fVar4 | (unique, 0x100011b2, 4) | ? | — | 7746 | 10381 | 2635 |
| fVar4 | (unique, 0x100011b6, 4) | ? | — | 7746 | 10382 | 2636 |
| fVar4 | (unique, 0x100011ba, 4) | ? | — | 7746 | 10383 | 2637 |
| fVar5 | (unique, 0x100011be, 4) | ? | — | 7750 | 10384 | 2634 |
| fVar5 | (unique, 0x100011c2, 4) | ? | — | 7750 | 10385 | 2635 |
| fVar5 | (unique, 0x100011c6, 4) | ? | — | 7750 | 10386 | 2636 |
| fVar6 | (unique, 0x100011ca, 4) | ? | — | 7754 | 10387 | 2633 |
| fVar6 | (unique, 0x100011ce, 4) | ? | — | 7754 | 10388 | 2634 |
| fVar6 | (unique, 0x100011d2, 4) | ? | — | 7754 | 10389 | 2635 |
| fVar7 | (unique, 0x100011d6, 4) | ? | — | 7758 | 10390 | 2632 |
| fVar7 | (unique, 0x100011da, 4) | ? | — | 7758 | 10391 | 2633 |
| fVar7 | (unique, 0x100011de, 4) | ? | — | 7758 | 10392 | 2634 |
| fVar8 | (unique, 0x100011e2, 4) | ? | — | 7762 | 10393 | 2631 |
| fVar8 | (unique, 0x100011e6, 4) | ? | — | 7762 | 10394 | 2632 |
| fVar8 | (unique, 0x100011ea, 4) | ? | — | 7762 | 10395 | 2633 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar38 | (register, 0x4058, 4) | 0x793e84 | STORE@0x793e9c |
| fVar38 | (register, 0x5080, 4) | 0x793d80 | FLOAT_MULT@0x793d8c |
| uVar23 | (register, 0x4048, 4) | 0x794128 | INT_ADD@0x794128 |
| fVar24 | (unique, 0x1000026f, 4) | 0x793e84 | STORE@0x793e94 |
| fVar25 | (unique, 0x10000273, 4) | 0x793e84 | STORE@0x793e98 |
| fVar26 | (register, 0x4068, 4) | 0x793e84 | STORE@0x793ea4 |
| fVar27 | (register, 0x4070, 4) | 0x793e84 | STORE@0x793ea8 |
| UVar28 | (register, 0x4078, 4) | 0x793e18 | INT_ADD@0x793e40 |
| UVar28 | (register, 0x4078, 4) | 0x793e84 | STORE@0x793ebc |
| pCVar29 | (register, 0x40a0, 8) | 0x793cbc | INT_EQUAL@0x793cd8, PTRSUB@0x793cdc, PTRSUB@0x793ce0, COPY@0x793d08, INT_NOTEQUAL@0x794068 |
| pCVar29 | (register, 0x40a0, 8) | 0x793cb8 | MULTIEQUAL@0x793cbc |
| lVar30 | (register, 0x40b0, 8) | 0x793a8c | PTRADD@0x793a8c, PTRADD@0x793a98, INT_ADD@0x793aa0, SUBPIECE@0x793aa8, PTRADD@0x793abc,... |
| fVar31 | (register, 0x4050, 4) | 0x793e84 | STORE@0x793eb0, MULTIEQUAL@0x793ec0 |
| fVar31 | (register, 0x5000, 4) | 0x793d4c | FLOAT_MULT@0x793d5c |
| fVar31 | (register, 0x5000, 4) | 0x793ec0 | FLOAT_MULT@0x793ee4 |
| fVar33 | (register, 0x4048, 4) | 0x793e84 | STORE@0x793eac, MULTIEQUAL@0x793ec0 |
| fVar33 | (register, 0x5020, 4) | 0x793ec0 | FLOAT_MULT@0x793ee0 |
| fVar33 | (register, 0x5100, 4) | 0x793b9c | FLOAT_LESS@0x793bb4 |
| fVar33 | (register, 0x5120, 4) | 0x793d4c | FLOAT_MULT@0x793d58 |
| fVar35 | (unique, 0x1000120e, 4) | 0x793e18 | COPY@0x793e18 |
| fVar35 | (register, 0x5040, 4) | 0x793d4c | FLOAT_MULT@0x793d60 |
| fVar35 | (register, 0x5060, 4) | 0x793ec0 | FLOAT_MULT@0x793eec |
| fVar35 | (register, 0x5060, 4) | 0x793e84 | STORE@0x793eb8, MULTIEQUAL@0x793ec0 |
| fVar36 | (unique, 0x10001202, 4) | 0x793e18 | COPY@0x793e18 |
| fVar36 | (register, 0x5040, 4) | 0x793ec0 | FLOAT_MULT@0x793ee8 |
| fVar36 | (register, 0x5040, 4) | 0x793e84 | STORE@0x793eb4, MULTIEQUAL@0x793ec0 |
| fVar36 | (register, 0x5060, 4) | 0x793d80 | FLOAT_MULT@0x793d90 |
| fVar36 | (register, 0x5060, 4) | 0x793f68 | STORE@0x793f70, FLOAT_LESS@0x793f74 |
| fVar37 | (register, 0x4060, 4) | 0x793e84 | STORE@0x793ea0 |
| fVar37 | (register, 0x50a0, 4) | 0x793d80 | FLOAT_MULT@0x793d88 |
| fVar9 | (unique, 0x100011f6, 4) | 0x793e18 | COPY@0x793e18 |
| bVar10 | (unique, 0x1000030e, 1) | 0x793cbc | INT_AND@0x793ccc |
| local_c0 | (unique, 0x10000965, 8) | 0x793fd4 | INDIRECT@0x793fdc, MULTIEQUAL@0x793a28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7939c0 | INDIRECT@0x7939dc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793a0c | INDIRECT@0x793a14, MULTIEQUAL@0x793a1c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793a1c | MULTIEQUAL@0x793a28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793a28 | INDIRECT@0x793a40, MULTIEQUAL@0x793a58, MULTIEQUAL@0x793a58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793a58 | MULTIEQUAL@0x793a8c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793a8c | INDIRECT@0x793ad4, MULTIEQUAL@0x793b44 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793b44 | MULTIEQUAL@0x793a8c, INDIRECT@0x793b54 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793c44 | MULTIEQUAL@0x793c48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793c48 | MULTIEQUAL@0x793cb8, MULTIEQUAL@0x793cbc, MULTIEQUAL@0x793cbc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793ca0 | INDIRECT@0x793ca4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793cb8 | MULTIEQUAL@0x793cbc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793cbc | INDIRECT@0x793d38, MULTIEQUAL@0x793d4c, MULTIEQUAL@0x793da0, MULTIEQUAL@0x793a28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793d4c | MULTIEQUAL@0x793da0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x793da0 | INDIRECT@0x793fac, MULTIEQUAL@0x793fd4, MULTIEQUAL@0x793fd4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x794054 | INDIRECT@0x794054 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x794128 | MULTIEQUAL@0x793a28, MULTIEQUAL@0x793a28 |
| bVar12 | (unique, 0x10000307, 1) | 0x793a28 | BOOL_NEGATE@0x793b98 |
| uVar13 | (unique, 0x3b200, 4) | 0x794074 | INT_ADD@0x7940c4, INT_ADD@0x794128 |
| uVar13 | (register, 0x4000, 4) | 0x7939dc | CALL@0x7939dc |
| uVar13 | (register, 0x40c0, 4) | 0x794010 | INT_RIGHT@0x794060 |
| iVar14 | (unique, 0x3b200, 4) | 0x794274 | INT_ADD@0x794278 |
| iVar14 | (unique, 0x1000026b, 4) | 0x793e84 | MULTIEQUAL@0x793ec0 |
| iVar14 | (register, 0x4040, 4) | 0x793ec0 | INT2FLOAT@0x793ec0 |
| local_a0 | (unique, 0x1000097d, 8) | 0x793fd4 | INDIRECT@0x793fdc, MULTIEQUAL@0x793a28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7939c0 | INDIRECT@0x7939dc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793a0c | INDIRECT@0x793a14, MULTIEQUAL@0x793a1c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793a1c | MULTIEQUAL@0x793a28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793a28 | INDIRECT@0x793a40, MULTIEQUAL@0x793a58, MULTIEQUAL@0x793a58 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793a58 | MULTIEQUAL@0x793a8c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793a8c | INDIRECT@0x793ad4, MULTIEQUAL@0x793b44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793b44 | MULTIEQUAL@0x793a8c, INDIRECT@0x793b54 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793c44 | MULTIEQUAL@0x793c48 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793c48 | MULTIEQUAL@0x793cb8, MULTIEQUAL@0x793cbc, MULTIEQUAL@0x793cbc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793ca0 | INDIRECT@0x793ca4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793cb8 | MULTIEQUAL@0x793cbc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793cbc | INDIRECT@0x793d38, MULTIEQUAL@0x793d4c, MULTIEQUAL@0x793da0, MULTIEQUAL@0x793a28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793d4c | MULTIEQUAL@0x793da0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x793da0 | INDIRECT@0x793fac, MULTIEQUAL@0x793fd4, MULTIEQUAL@0x793fd4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x794054 | INDIRECT@0x794054 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x794128 | MULTIEQUAL@0x793a28, MULTIEQUAL@0x793a28 |
| iVar15 | (register, 0x4040, 4) | 0x793e18 | INT_ADD@0x793e3c, INT_SLESS@0x793e4c |
| local_b0 | (unique, 0x10000971, 4) | 0x793fd4 | INDIRECT@0x793fdc, MULTIEQUAL@0x793a28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7939c0 | INDIRECT@0x7939dc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793a0c | INDIRECT@0x793a14, MULTIEQUAL@0x793a1c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793a1c | MULTIEQUAL@0x793a28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793a28 | INDIRECT@0x793a40, MULTIEQUAL@0x793a58, MULTIEQUAL@0x793a58 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793a58 | MULTIEQUAL@0x793a8c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793a8c | INDIRECT@0x793ad4, MULTIEQUAL@0x793b44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793b44 | MULTIEQUAL@0x793a8c, INDIRECT@0x793b54 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793c44 | MULTIEQUAL@0x793c48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793c48 | MULTIEQUAL@0x793cb8, MULTIEQUAL@0x793cbc, MULTIEQUAL@0x793cbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793ca0 | INDIRECT@0x793ca4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793cb8 | MULTIEQUAL@0x793cbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793cbc | INDIRECT@0x793d38, MULTIEQUAL@0x793d4c, MULTIEQUAL@0x793da0, MULTIEQUAL@0x793a28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793d4c | MULTIEQUAL@0x793da0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x793da0 | INDIRECT@0x793fac, MULTIEQUAL@0x793fd4, MULTIEQUAL@0x793fd4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x794054 | INDIRECT@0x794054 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x794128 | MULTIEQUAL@0x793a28, MULTIEQUAL@0x793a28 |
| local_80 | (unique, 0x10000995, 8) | 0x793fd4 | INDIRECT@0x793fdc, MULTIEQUAL@0x793a28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7939c0 | INDIRECT@0x7939dc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793a0c | INDIRECT@0x793a14, MULTIEQUAL@0x793a1c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793a1c | MULTIEQUAL@0x793a28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793a28 | INDIRECT@0x793a40, MULTIEQUAL@0x793a58, MULTIEQUAL@0x793a58 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793a58 | MULTIEQUAL@0x793a8c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793a8c | MULTIEQUAL@0x793b44 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793b44 | MULTIEQUAL@0x793a8c, INDIRECT@0x793b54 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793c44 | MULTIEQUAL@0x793c48 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793c48 | MULTIEQUAL@0x793cb8, MULTIEQUAL@0x793cbc, MULTIEQUAL@0x793cbc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793ca0 | INDIRECT@0x793ca4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793cb8 | MULTIEQUAL@0x793cbc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793cbc | MULTIEQUAL@0x793a28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x793da0 | SUBPIECE@0x793db8, SUBPIECE@0x793db8, INDIRECT@0x793fac, MULTIEQUAL@0x793fd4, MULTIEQUA... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x794054 | INDIRECT@0x794054 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x794128 | SUBPIECE@0x79414c, SUBPIECE@0x79414c, INDIRECT@0x794150, MULTIEQUAL@0x793a28, MULTIEQUA... |
| local_90 | (unique, 0x10000989, 4) | 0x793fd4 | INDIRECT@0x793fdc, MULTIEQUAL@0x793a28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7939c0 | INDIRECT@0x7939dc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793a0c | INDIRECT@0x793a14, MULTIEQUAL@0x793a1c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793a1c | MULTIEQUAL@0x793a28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793a28 | INDIRECT@0x793a40, MULTIEQUAL@0x793a58, MULTIEQUAL@0x793a58 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793a58 | MULTIEQUAL@0x793a8c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793a8c | INDIRECT@0x793ad4, MULTIEQUAL@0x793b44 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793b44 | MULTIEQUAL@0x793a8c, INDIRECT@0x793b54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793c44 | MULTIEQUAL@0x793c48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793c48 | MULTIEQUAL@0x793cb8, MULTIEQUAL@0x793cbc, MULTIEQUAL@0x793cbc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793ca0 | INDIRECT@0x793ca4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793cb8 | MULTIEQUAL@0x793cbc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793cbc | INDIRECT@0x793d38, MULTIEQUAL@0x793d4c, MULTIEQUAL@0x793da0, MULTIEQUAL@0x793a28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793d4c | MULTIEQUAL@0x793da0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x793da0 | INDIRECT@0x793fac, MULTIEQUAL@0x793fd4, MULTIEQUAL@0x793fd4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x794054 | INDIRECT@0x794054 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x794128 | INDIRECT@0x794150, MULTIEQUAL@0x793a28, MULTIEQUAL@0x793a28 |
| pCVar18 | (unique, 0x100002da, 8) | 0x793da0 | PTRSUB@0x793cf4, PTRSUB@0x793d00 |
| uVar20 | (register, 0x4040, 4) | 0x794128 | INT_LESS@0x794130, INT_LESS@0x79413c |
| pCVar1 | (unique, 0x3b500, 8) | 0x793cec | PTRSUB@0x793cf0, PTRSUB@0x793cfc, PTRSUB@0x793cfc |
| pCVar1 | (unique, 0x3b500, 8) | 0x793f04 | PTRSUB@0x793f0c, PTRSUB@0x793f0c |
| pCVar1 | (unique, 0x100002e3, 8) | 0x793d4c | PTRSUB@0x793d4c, PTRSUB@0x793d4c, PTRSUB@0x793d50 |
| cVar2 | (unique, 0x4a100, 1) | 0x793c48 | INT_EQUAL@0x793c48 |
| bVar3 | (unique, 0x10000312, 1) | 0x793cbc | INT_AND@0x793cc8 |
| bVar3 | (unique, 0x10000313, 1) | 0x793cb8 | MULTIEQUAL@0x793cbc |
| fVar4 | (unique, 0x100011ba, 4) | 0x793e18 | COPY@0x793e18 |
| fVar5 | (unique, 0x100011c6, 4) | 0x793e18 | COPY@0x793e18 |
| fVar6 | (unique, 0x100011d2, 4) | 0x793e18 | COPY@0x793e18 |
| fVar7 | (unique, 0x100011de, 4) | 0x793e18 | COPY@0x793e18 |
| fVar8 | (unique, 0x100011ea, 4) | 0x793e18 | COPY@0x793e18 |

### SSA Def-Use Graph

Nodes: 475 | Edges: 1276

## Decompiler AST

Nodes: 3770 | Edges: 3769

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x793978 | — |
| block_1 | BlockNode | B1 | 0x7939ac | — |
| block_2 | BlockNode | B2 | 0x7939b4 | — |
| block_3 | BlockNode | B3 | 0x7939c0 | — |
| block_4 | BlockNode | B4 | 0x7939d8 | — |
| block_5 | BlockNode | B5 | 0x7939c8 | — |
| block_6 | BlockNode | B6 | 0x7939dc | — |
| block_7 | BlockNode | B7 | 0x7939f4 | — |
| block_8 | BlockNode | B8 | 0x7939fc | — |
| block_9 | BlockNode | B9 | 0x793a0c | — |
| block_10 | BlockNode | B10 | 0x793a14 | — |
| block_11 | BlockNode | B11 | 0x793a1c | — |
| block_12 | BlockNode | B12 | 0x793bf4 | — |
| block_13 | BlockNode | B13 | 0x793c04 | — |
| block_14 | BlockNode | B14 | 0x793c14 | — |
| block_15 | BlockNode | B15 | 0x793c2c | — |
| block_16 | BlockNode | B16 | 0x793c44 | — |
| block_17 | BlockNode | B17 | 0x793c48 | — |
| block_18 | BlockNode | B18 | 0x793c50 | — |
| block_19 | BlockNode | B19 | 0x793c58 | — |
| block_20 | BlockNode | B20 | 0x793cb4 | — |
| block_21 | BlockNode | B21 | 0x793c60 | — |
| block_22 | BlockNode | B22 | 0x793c6c | — |
| block_23 | BlockNode | B23 | 0x793c90 | — |
| block_24 | BlockNode | B24 | 0x793c78 | — |
| block_25 | BlockNode | B25 | 0x793ca0 | — |
| block_26 | BlockNode | B26 | 0x793cb8 | — |
| block_27 | BlockNode | B27 | 0x793cbc | — |
| block_28 | BlockNode | B28 | 0x793cd8 | — |
| block_29 | BlockNode | B29 | 0x793d0c | — |
| block_30 | BlockNode | B30 | 0x793d1c | — |
| block_31 | BlockNode | B31 | 0x793d30 | — |
| block_32 | BlockNode | B32 | 0x793d4c | — |
| block_33 | BlockNode | B33 | 0x793d74 | — |
| block_34 | BlockNode | B34 | 0x793d68 | — |
| block_35 | BlockNode | B35 | 0x793d80 | — |
| block_36 | BlockNode | B36 | 0x793cdc | — |
| block_37 | BlockNode | B37 | 0x793cec | — |
| block_38 | BlockNode | B38 | 0x793cec | — |
| block_39 | BlockNode | B39 | 0x793da0 | — |
| block_40 | BlockNode | B40 | 0x793e5c | — |
| block_41 | BlockNode | B41 | 0x793dbc | — |
| block_42 | BlockNode | B42 | 0x793e74 | — |
| block_43 | BlockNode | B43 | 0x793e18 | — |
| block_44 | BlockNode | B44 | 0x793e84 | — |
| block_45 | BlockNode | B45 | 0x793ec0 | — |
| block_46 | BlockNode | B46 | 0x793f04 | — |
| block_47 | BlockNode | B47 | 0x793f04 | — |
| block_48 | BlockNode | B48 | 0x793f38 | — |
| block_49 | BlockNode | B49 | 0x793f4c | — |
| block_50 | BlockNode | B50 | 0x793f68 | — |
| block_51 | BlockNode | B51 | 0x793f7c | — |
| block_52 | BlockNode | B52 | 0x793fcc | — |
| block_53 | BlockNode | B53 | 0x793fa0 | — |
| block_54 | BlockNode | B54 | 0x793fac | — |
| block_55 | BlockNode | B55 | 0x793fd4 | — |
| block_56 | BlockNode | B56 | 0x793fd8 | — |
| block_57 | BlockNode | B57 | 0x794008 | — |
| block_58 | BlockNode | B58 | 0x793ff8 | — |
| block_59 | BlockNode | B59 | 0x794010 | — |
| block_60 | BlockNode | B60 | 0x794028 | — |
| block_61 | BlockNode | B61 | 0x794054 | — |
| block_62 | BlockNode | B62 | 0x794074 | — |
| block_63 | BlockNode | B63 | 0x794074 | — |
| block_64 | BlockNode | B64 | 0x794098 | — |
| block_65 | BlockNode | B65 | 0x7940d0 | — |
| block_66 | BlockNode | B66 | 0x7940e4 | — |
| block_67 | BlockNode | B67 | 0x79411c | — |
| block_68 | BlockNode | B68 | 0x794114 | — |
| block_69 | BlockNode | B69 | 0x794128 | — |
| block_70 | BlockNode | B70 | 0x794134 | — |
| block_71 | BlockNode | B71 | 0x794140 | — |
| block_72 | BlockNode | B72 | 0x794274 | — |
| block_73 | BlockNode | B73 | 0x794274 | — |
| block_74 | BlockNode | B74 | 0x794088 | — |
| block_75 | BlockNode | B75 | 0x793a28 | — |
| block_76 | BlockNode | B76 | 0x793a34 | — |
| block_77 | BlockNode | B77 | 0x793a3c | — |
| block_78 | BlockNode | B78 | 0x793a58 | — |
| block_79 | BlockNode | B79 | 0x793a8c | — |
| block_80 | BlockNode | B80 | 0x793a94 | — |
| block_81 | BlockNode | B81 | 0x793ab8 | — |
| block_82 | BlockNode | B82 | 0x793ac8 | — |
| block_83 | BlockNode | B83 | 0x793b00 | — |
| block_84 | BlockNode | B84 | 0x793b18 | — |
| block_85 | BlockNode | B85 | 0x793b28 | — |
| block_86 | BlockNode | B86 | 0x793b44 | — |
| block_87 | BlockNode | B87 | 0x793b50 | — |
| block_88 | BlockNode | B88 | 0x793b70 | — |
| block_89 | BlockNode | B89 | 0x793b98 | — |
| block_90 | BlockNode | B90 | 0x793b9c | — |
| block_91 | BlockNode | B91 | 0x793bbc | — |
| block_92 | BlockNode | B92 | 0x793bd0 | — |
| stmt_0 | StmtNode | call | 0x7939a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ff20, 8), (unique, 0x10001256, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7939a0 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7939a0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7939a0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7939a0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7939a0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7939a0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7939a0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7939a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7939a0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7939a0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7939a0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7939a0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7939a0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7939a0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7939a0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7939a0 | 16 |
| expr_33 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7939a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10001256, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7939a4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000125e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7939a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7939a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100009af, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7939a4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009af, 8), (const, 0x568, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7939a4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000125e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7939a8 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002d1, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7939a8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7939c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7939a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100002d0, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7939a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d1, 1) (unique, 0x100002d0, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7939ac | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7939ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7939ac | 29 |
| expr_59 | ExprNode | (unique, 0x100009bf, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7939ac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009bf, 8), (const, 0x718, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7939b0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7939b0 | 32 |
| expr_65 | ExprNode | None (ram, 0x7939c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7939b4 | 33 |
| expr_67 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7939b4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7939b4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7939b4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7939b4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7939b4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7939b4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7939b4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7939b4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7939b4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7939b4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7939b4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7939b4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7939b4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7939b4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x3c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7939b4 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7939b4 | 49 |
| expr_99 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x3c, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7939b8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7939b8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7939b8 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x3f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7939b8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7939b8 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x3f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7939b8 | 55 |
| expr_111 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7939b8 | 56 |
| expr_113 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x100003ad, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7939b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009cf, 8), (const, 0x718, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7939bc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7939bc | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7939bc | 60 |
| expr_121 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x42, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7939bc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x42, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7939bc | 62 |
| expr_125 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x42, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7939bc | 63 |
| expr_127 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7939bc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bd, 8), (const, 0xbc4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7939c0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7939c0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x7939c0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x7939c0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x7939c0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x7939c0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x7939c0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x7939c0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7939c0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7939c0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x7939c0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x7939c0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7939c0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7939c0 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7939c0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7939c0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7939c0 | 81 |
| expr_163 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7939c0 | 82 |
| expr_165 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7939c0 | 83 |
| expr_167 | ExprNode | (unique, 0x100009e7, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7939c0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009e7, 8), (const, 0x5a0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7939c4 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7939c4 | 86 |
| expr_173 | ExprNode | None (ram, 0x7939d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7939c8 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7939c8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7939cc | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7939d0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x7939d4 | 91 |
| expr_183 | ExprNode | None (ram, 0x7939dc, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7939d8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | call | 0x7939dc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7939dc | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7939dc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x57, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7939dc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7939dc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7939dc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7939dc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7939dc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x57, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7939dc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7939dc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x57, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7939dc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x57, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7939dc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7939dc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x57, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7939dc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x57, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7939dc | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7939dc | 108 |
| expr_217 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x57, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7939dc | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x57, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7939dc | 110 |
| expr_221 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x57, 4) | — | — |
| stmt_222 | StmtNode | load | 0x7939e0 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7939e0 | 112 |
| expr_225 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7939e0 | 113 |
| expr_227 | ExprNode | (unique, 0x100009f7, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7939e0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000cf8, 8) (unique, 0x100009f7, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7939e0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000eb0, 8) (unique, 0x10000cf8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7939e0 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000eb0, 8), (const, 0x5a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7939e4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d2, 1) (unique, 0x10001266, 1), (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7939e4 | 118 |
| expr_237 | ExprNode | (unique, 0x10001266, 1) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7939e8 | 119 |
| expr_239 | ExprNode | (unique, 0x59b00, 1) (unique, 0x100002d2, 1), (const, 0x8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7939ec | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x10001267, 1), (const, 0x8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7939ec | 121 |
| expr_243 | ExprNode | (unique, 0x10001267, 1) (unique, 0x59b00, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x7939f0 | 122 |
| expr_245 | ExprNode | None (ram, 0x793a0c, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | call | 0x7939f4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (ram, 0x327970, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7939f4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7939f4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7939f4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7939f4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7939f4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7939f4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7939f4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7939f4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7939f4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x6c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7939f4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7939f4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7939f4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7939f4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7939f4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x6c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7939f4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7939f4 | 139 |
| expr_279 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x6c, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x7939f8 | 140 |
| expr_281 | ExprNode | None (ram, 0x793a0c, 1), (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | load | 0x7939fc | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7939fc | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc59, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x793a00 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | store | 0x793a08 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x793a08 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x793a08 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x82, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x793a08 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x82, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x793a08 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x82, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x793a08 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc59, 8) | — | — |
| stmt_300 | StmtNode | load | 0x793a0c | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x793a0c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x793a0c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x793a0c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x793a0c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x793a0c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x793a0c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x793a0c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x793a0c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x793a0c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x793a0c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x793a0c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x793a0c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x793a0c | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x793a0c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x793a0c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x793a0c | 166 |
| expr_333 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x793a0c | 167 |
| expr_335 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x793a0c | 168 |
| expr_337 | ExprNode | (unique, 0x10000a07, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x793a0c | 169 |
| expr_339 | ExprNode | (unique, 0x10000d08, 8) (unique, 0x10000a07, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x793a0c | 170 |
| expr_341 | ExprNode | (unique, 0x10000ec0, 8) (unique, 0x10000d08, 8), (const, 0x64, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x793a0c | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ec0, 8), (const, 0x3, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x793a10 | 172 |
| expr_345 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002d4, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x793a10 | 173 |
| expr_347 | ExprNode | None (ram, 0x793a1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x793a10 | 174 |
| expr_349 | ExprNode | (unique, 0x100002d3, 1) (unique, 0x10001268, 1), (const, 0x5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x793a10 | 175 |
| expr_351 | ExprNode | (unique, 0x100002d4, 1) (unique, 0x100002d3, 1), (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x793a10 | 176 |
| expr_353 | ExprNode | (unique, 0x10001268, 1) (unique, 0x4a100, 1) | — | — |
| stmt_354 | StmtNode | call | 0x793a14 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x31dce0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x793a14 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x8c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x793a14 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x793a14 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x793a14 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x8c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x793a14 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x793a14 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x793a14 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x793a14 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x8c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x793a14 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x793a14 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x793a14 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x793a14 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x793a14 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x793a14 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x8c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x793a14 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x793a14 | 193 |
| expr_387 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x8c, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x793a18 | 194 |
| expr_389 | ExprNode | None (ram, 0x793bf4, 1), (register, 0x4000, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x793a1c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x793a1c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x793a1c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x793a1c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x793a1c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x793a1c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x793a1c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x793a1c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7939a0 | (ram, 0x31ff20, 8)((unique, 0x10001256, 8)) |  | (ram, 0x31ff20, 8), (unique, 0x10001256, 8) | inferred |
| 1 | 0x7939a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2e, 4) | inferred |
| 2 | 0x7939a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x7939a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x7939a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x7939a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x7939a0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x7939a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x7939a0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x7939a0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x7939a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x7939a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x7939a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x7939a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x7939a0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x7939a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x7939a0 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x2e, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x2e, 4) | inferred |
| 17 | 0x7939a0 | (unique, 0x10001256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001256, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7939a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000125e, 8) | exact |
| 19 | 0x7939a4 | (unique, 0x1000038d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7939a4 | (unique, 0x100009af, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x100009af, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7939a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009af, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009af, 8), (const, 0x568, 8) | inferred |
| 22 | 0x7939a4 | (unique, 0x1000125e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000125e, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x7939a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002d1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002d1, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7939a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7939c0, 1) |  | (ram, 0x7939c0, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x7939a8 | (unique, 0x100002d0, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100002d0, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 26 | 0x7939a8 | (unique, 0x100002d1, 1) = int_and((unique, 0x100002d0, 1), (const, 0x1, 1)) | (unique, 0x100002d1, 1) | (unique, 0x100002d0, 1), (const, 0x1, 1) | inferred |
| 27 | 0x7939ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7939ac | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7939ac | (unique, 0x100009bf, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100009bf, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7939ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100009bf, 8), (const, 0x718, 8) | inferred |
| 31 | 0x7939b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7939b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7939c0, 1) |  | (ram, 0x7939c0, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x7939b4 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x7939b4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | inferred |
| 35 | 0x7939b4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3c, 4) | inferred |
| 36 | 0x7939b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | inferred |
| 37 | 0x7939b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3c, 4) | inferred |
| 38 | 0x7939b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3c, 4) | inferred |
| 39 | 0x7939b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3c, 4) | inferred |
| 40 | 0x7939b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3c, 4) | inferred |
| 41 | 0x7939b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3c, 4) | inferred |
| 42 | 0x7939b4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3c, 4) | inferred |
| 43 | 0x7939b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3c, 4) | inferred |
| 44 | 0x7939b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | inferred |
| 45 | 0x7939b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c, 4) | inferred |
| 46 | 0x7939b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 47 | 0x7939b4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3c, 4) | inferred |
| 48 | 0x7939b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 49 | 0x7939b4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x3c, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x3c, 4) | inferred |
| 50 | 0x7939b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x7939b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 52 | 0x7939b8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3f, 4) | inferred |
| 53 | 0x7939b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f, 4) | inferred |
| 54 | 0x7939b8 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x3f, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x3f, 4) | inferred |
| 55 | 0x7939b8 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7939b8 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7939b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009cf, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100009cf, 8), (const, 0x718, 8) | inferred |
| 58 | 0x7939bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 59 | 0x7939bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 60 | 0x7939bc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x42, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x42, 4) | inferred |
| 61 | 0x7939bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42, 4) | inferred |
| 62 | 0x7939bc | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x42, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x42, 4) | inferred |
| 63 | 0x7939bc | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7939bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0xbc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bd, 8), (const, 0xbc4, 8) | inferred |
| 65 | 0x7939c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x7939c0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 67 | 0x7939c0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 68 | 0x7939c0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 69 | 0x7939c0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 70 | 0x7939c0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 71 | 0x7939c0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 72 | 0x7939c0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 73 | 0x7939c0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 74 | 0x7939c0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 75 | 0x7939c0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 76 | 0x7939c0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 77 | 0x7939c0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 78 | 0x7939c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 79 | 0x7939c0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 80 | 0x7939c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x7939c0 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 82 | 0x7939c0 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7939c0 | (unique, 0x100009e7, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100009e7, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7939c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009e7, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e7, 8), (const, 0x5a0, 8) | inferred |
| 85 | 0x7939c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7939c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7939d8, 1) |  | (ram, 0x7939d8, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x7939c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x7939c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 89 | 0x7939cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 90 | 0x7939d0 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 91 | 0x7939d4 | branch((ram, 0x7939dc, 1)) |  | (ram, 0x7939dc, 1) | inferred |
| 92 | 0x7939d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x7939dc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x7939dc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 95 | 0x7939dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x57, 4) | inferred |
| 96 | 0x7939dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | inferred |
| 97 | 0x7939dc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | inferred |
| 98 | 0x7939dc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | inferred |
| 99 | 0x7939dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | inferred |
| 100 | 0x7939dc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x57, 4) | inferred |
| 101 | 0x7939dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | inferred |
| 102 | 0x7939dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x57, 4) | inferred |
| 103 | 0x7939dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x57, 4) | inferred |
| 104 | 0x7939dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | inferred |
| 105 | 0x7939dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x57, 4) | inferred |
| 106 | 0x7939dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x57, 4) | inferred |
| 107 | 0x7939dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 108 | 0x7939dc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x57, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x57, 4) | inferred |
| 109 | 0x7939dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x57, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x57, 4) | inferred |
| 110 | 0x7939dc | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x57, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x57, 4) | inferred |
| 111 | 0x7939e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x7939e0 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7939e0 | (unique, 0x100009f7, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100009f7, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7939e0 | (unique, 0x10000cf8, 8) = ptrsub((unique, 0x100009f7, 8), (const, 0x0, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x100009f7, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7939e0 | (unique, 0x10000eb0, 8) = ptrsub((unique, 0x10000cf8, 8), (const, 0x0, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x10000cf8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7939e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000eb0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000eb0, 8), (const, 0x5a, 8) | inferred |
| 117 | 0x7939e4 | (unique, 0x100002d2, 1) = int_right((unique, 0x10001266, 1), (const, 0x3, 4)) | (unique, 0x100002d2, 1) | (unique, 0x10001266, 1), (const, 0x3, 4) | inferred |
| 118 | 0x7939e4 | (unique, 0x10001266, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001266, 1) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x7939e8 | (unique, 0x59b00, 1) = int_or((unique, 0x100002d2, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x100002d2, 1), (const, 0x8, 1) | inferred |
| 120 | 0x7939ec | (register, 0x108, 1) = int_equal((unique, 0x10001267, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x10001267, 1), (const, 0x8, 1) | inferred |
| 121 | 0x7939ec | (unique, 0x10001267, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10001267, 1) | (unique, 0x59b00, 1) | inferred |
| 122 | 0x7939f0 | if ((register, 0x108, 1)) goto (ram, 0x793a0c, 1) |  | (ram, 0x793a0c, 1), (register, 0x108, 1) | inferred |
| 123 | 0x7939f4 | (register, 0x4000, 1) = (ram, 0x327970, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x327970, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x7939f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6c, 4) | inferred |
| 125 | 0x7939f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6c, 4) | inferred |
| 126 | 0x7939f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6c, 4) | inferred |
| 127 | 0x7939f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6c, 4) | inferred |
| 128 | 0x7939f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6c, 4) | inferred |
| 129 | 0x7939f4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6c, 4) | inferred |
| 130 | 0x7939f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6c, 4) | inferred |
| 131 | 0x7939f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6c, 4) | inferred |
| 132 | 0x7939f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x6c, 4) | inferred |
| 133 | 0x7939f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6c, 4) | inferred |
| 134 | 0x7939f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6c, 4) | inferred |
| 135 | 0x7939f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6c, 4) | inferred |
| 136 | 0x7939f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 137 | 0x7939f4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x6c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x6c, 4) | inferred |
| 138 | 0x7939f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 139 | 0x7939f4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x6c, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x6c, 4) | inferred |
| 140 | 0x7939f8 | if ((register, 0x4000, 1)) goto (ram, 0x793a0c, 1) |  | (ram, 0x793a0c, 1), (register, 0x4000, 1) | inferred |
| 141 | 0x7939fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x7939fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc59, 8) | inferred |
| 143 | 0x793a00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x793a08 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 145 | 0x793a08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 146 | 0x793a08 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x82, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x82, 4) | inferred |
| 147 | 0x793a08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x82, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x82, 4) | inferred |
| 148 | 0x793a08 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x82, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x82, 4) | inferred |
| 149 | 0x793a08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc59, 8) | inferred |
| 150 | 0x793a0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x793a0c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 152 | 0x793a0c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 153 | 0x793a0c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 154 | 0x793a0c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 155 | 0x793a0c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 156 | 0x793a0c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 157 | 0x793a0c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 158 | 0x793a0c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 159 | 0x793a0c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 160 | 0x793a0c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 161 | 0x793a0c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 162 | 0x793a0c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 163 | 0x793a0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 164 | 0x793a0c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 165 | 0x793a0c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 166 | 0x793a0c | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 167 | 0x793a0c | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x793a0c | (unique, 0x10000a07, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x10000a07, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 169 | 0x793a0c | (unique, 0x10000d08, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0x0, 8)) | (unique, 0x10000d08, 8) | (unique, 0x10000a07, 8), (const, 0x0, 8) | inferred |
| 170 | 0x793a0c | (unique, 0x10000ec0, 8) = ptrsub((unique, 0x10000d08, 8), (const, 0x64, 8)) | (unique, 0x10000ec0, 8) | (unique, 0x10000d08, 8), (const, 0x64, 8) | inferred |
| 171 | 0x793a0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ec0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ec0, 8), (const, 0x3, 8) | inferred |
| 172 | 0x793a10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002d4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002d4, 1), (const, 0x0, 1) | inferred |
| 173 | 0x793a10 | if ((unique, 0x30c00, 1)) goto (ram, 0x793a1c, 1) |  | (ram, 0x793a1c, 1), (unique, 0x30c00, 1) | inferred |
| 174 | 0x793a10 | (unique, 0x100002d3, 1) = int_right((unique, 0x10001268, 1), (const, 0x5, 4)) | (unique, 0x100002d3, 1) | (unique, 0x10001268, 1), (const, 0x5, 4) | inferred |
| 175 | 0x793a10 | (unique, 0x100002d4, 1) = int_and((unique, 0x100002d3, 1), (const, 0x1, 1)) | (unique, 0x100002d4, 1) | (unique, 0x100002d3, 1), (const, 0x1, 1) | inferred |
| 176 | 0x793a10 | (unique, 0x10001268, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001268, 1) | (unique, 0x4a100, 1) | inferred |
| 177 | 0x793a14 | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 178 | 0x793a14 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8c, 4) | inferred |
| 179 | 0x793a14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8c, 4) | inferred |
| 180 | 0x793a14 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8c, 4) | inferred |
| 181 | 0x793a14 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8c, 4) | inferred |
| 182 | 0x793a14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8c, 4) | inferred |
| 183 | 0x793a14 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8c, 4) | inferred |
| 184 | 0x793a14 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8c, 4) | inferred |
| 185 | 0x793a14 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8c, 4) | inferred |
| 186 | 0x793a14 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8c, 4) | inferred |
| 187 | 0x793a14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8c, 4) | inferred |
| 188 | 0x793a14 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8c, 4) | inferred |
| 189 | 0x793a14 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | inferred |
| 190 | 0x793a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 191 | 0x793a14 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x8c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x8c, 4) | inferred |
| 192 | 0x793a14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c, 4) | inferred |
| 193 | 0x793a14 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x8c, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x8c, 4) | inferred |
| 194 | 0x793a18 | if ((register, 0x4000, 1)) goto (ram, 0x793bf4, 1) |  | (ram, 0x793bf4, 1), (register, 0x4000, 1) | inferred |
| 195 | 0x793a1c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 196 | 0x793a1c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 197 | 0x793a1c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 198 | 0x793a1c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 199 | 0x793a1c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 200 | 0x793a1c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 201 | 0x793a1c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 202 | 0x793a1c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 203 | 0x793a1c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 204 | 0x793a1c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 205 | 0x793a1c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 206 | 0x793a1c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 207 | 0x793a1c | (unique, 0x10000318, 1) = copy((const, 0x0, 1)) | (unique, 0x10000318, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x793a1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 209 | 0x793a1c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 210 | 0x793a1c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 211 | 0x793a1c | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 212 | 0x793a24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 213 | 0x793a24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 214 | 0x793a24 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x9d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x9d, 4) | inferred |
| 215 | 0x793a24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9d, 4) | inferred |
| 216 | 0x793a24 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x9d, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x9d, 4) | inferred |
| 217 | 0x793a24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc40, 8) | inferred |
| 218 | 0x793a28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 219 | 0x793a28 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (unique, 0x10000965, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (un... | inferred |
| 220 | 0x793a28 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (unique, 0x1000096d, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (un... | inferred |
| 221 | 0x793a28 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x10000971, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (un... | inferred |
| 222 | 0x793a28 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (unique, 0x10000975, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (un... | inferred |
| 223 | 0x793a28 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x10000979, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (un... | inferred |
| 224 | 0x793a28 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (unique, 0x1000097d, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (un... | inferred |
| 225 | 0x793a28 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (unique, 0x10000985, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (un... | inferred |
| 226 | 0x793a28 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (unique, 0x10000989, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (un... | inferred |
| 227 | 0x793a28 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (unique, 0x1000098d, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (un... | inferred |
| 228 | 0x793a28 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x10000991, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (un... | inferred |
| 229 | 0x793a28 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (unique, 0x10000995, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (un... | inferred |
| 230 | 0x793a28 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x1000099d, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (un... | inferred |
| 231 | 0x793a28 | (unique, 0x10000307, 1) = phi((unique, 0x10000318, 1), (unique, 0x10000308, 1), (unique, 0x10000308, 1), (unique, 0x10000308, 1), (unique, 0x10000308, 1), (unique, 0x10000308, 1), (unique, 0x10000308, 1)) | (unique, 0x10000307, 1) | (unique, 0x10000318, 1), (unique, 0x10000308, 1), (unique, 0x100003... | inferred |
| 232 | 0x793a28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100009a2, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100009a2, 4), (r... | inferred |
| 233 | 0x793a28 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (unique, 0x100009a6, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (unique, 0x100009a6, 4), (r... | inferred |
| 234 | 0x793a28 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100009aa, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100009aa, 4), (r... | inferred |
| 235 | 0x793a28 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (unique, 0x100009ae, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (unique, 0x100009ae, 1), (r... | inferred |
| 236 | 0x793a28 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x793a28 | (unique, 0x10000a17, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000a17, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 238 | 0x793a28 | (unique, 0x10000d18, 8) = ptrsub((unique, 0x10000a17, 8), (const, 0x4c0, 8)) | (unique, 0x10000d18, 8) | (unique, 0x10000a17, 8), (const, 0x4c0, 8) | inferred |
| 239 | 0x793a28 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000d18, 8), (const, 0x2a, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d18, 8), (const, 0x2a, 8) | inferred |
| 240 | 0x793a2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x28, 1) | inferred |
| 241 | 0x793a30 | if ((register, 0x108, 1)) goto (ram, 0x793a58, 1) |  | (ram, 0x793a58, 1), (register, 0x108, 1) | inferred |
| 242 | 0x793a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x793a34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 244 | 0x793a38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 245 | 0x793a38 | if ((unique, 0x31500, 1)) goto (ram, 0x793a58, 1) |  | (ram, 0x793a58, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x793a40 | (ram, 0x794284, 8)((register, 0x4000, 8)) |  | (ram, 0x794284, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x793a40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb4, 4) | inferred |
| 248 | 0x793a40 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb4, 4) | inferred |
| 249 | 0x793a40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb4, 4) | inferred |
| 250 | 0x793a40 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb4, 4) | inferred |
| 251 | 0x793a40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb4, 4) | inferred |
| 252 | 0x793a40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb4, 4) | inferred |
| 253 | 0x793a40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb4, 4) | inferred |
| 254 | 0x793a40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb4, 4) | inferred |
| 255 | 0x793a40 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb4, 4) | inferred |
| 256 | 0x793a40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb4, 4) | inferred |
| 257 | 0x793a40 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb4, 4) | inferred |
| 258 | 0x793a40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb4, 4) | inferred |
| 259 | 0x793a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 260 | 0x793a40 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xb4, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xb4, 4) | inferred |
| 261 | 0x793a40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb4, 4) | inferred |
| 262 | 0x793a40 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xb4, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xb4, 4) | inferred |
| 263 | 0x793a54 | (ram, 0x329860, 8)((unique, 0x1000037d, 8), (const, 0x1a, 4), (unique, 0x100012e5, 8)) |  | (ram, 0x329860, 8), (unique, 0x1000037d, 8), (const, 0x1a, 4), (uni... | inferred |
| 264 | 0x793a54 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xbb, 4) | inferred |
| 265 | 0x793a54 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbb, 4) | inferred |
| 266 | 0x793a54 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbb, 4) | inferred |
| 267 | 0x793a54 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbb, 4) | inferred |
| 268 | 0x793a54 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbb, 4) | inferred |
| 269 | 0x793a54 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xbb, 4) | inferred |
| 270 | 0x793a54 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xbb, 4) | inferred |
| 271 | 0x793a54 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xbb, 4) | inferred |
| 272 | 0x793a54 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xbb, 4) | inferred |
| 273 | 0x793a54 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbb, 4) | inferred |
| 274 | 0x793a54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | inferred |
| 275 | 0x793a54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | inferred |
| 276 | 0x793a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 277 | 0x793a54 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xbb, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xbb, 4) | inferred |
| 278 | 0x793a54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 279 | 0x793a54 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xbb, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xbb, 4) | inferred |
| 280 | 0x793a54 | (unique, 0x1000037d, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x1000037d, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 281 | 0x793a54 | (unique, 0x100012e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012e5, 8) | (register, 0x4000, 8) | inferred |
| 282 | 0x793a58 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 283 | 0x793a58 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 284 | 0x793a58 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 285 | 0x793a58 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 286 | 0x793a58 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 287 | 0x793a58 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 288 | 0x793a58 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 289 | 0x793a58 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 290 | 0x793a58 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 291 | 0x793a58 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 292 | 0x793a58 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 293 | 0x793a58 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 294 | 0x793a58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 295 | 0x793a58 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 296 | 0x793a58 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 297 | 0x793a58 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 298 | 0x793a5c | (register, 0x5100, 4) = copy((const, 0xbccccccd, 4)) | (register, 0x5100, 4) | (const, 0xbccccccd, 4) | inferred |
| 299 | 0x793a70 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 300 | 0x793a8c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 301 | 0x793a8c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 302 | 0x793a8c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 303 | 0x793a8c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 304 | 0x793a8c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 305 | 0x793a8c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 306 | 0x793a8c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 307 | 0x793a8c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 308 | 0x793a8c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 309 | 0x793a8c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 310 | 0x793a8c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 311 | 0x793a8c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 312 | 0x793a8c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 313 | 0x793a8c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 314 | 0x793a8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 315 | 0x793a8c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 316 | 0x793a8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 317 | 0x793a8c | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 318 | 0x793a8c | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 319 | 0x793a8c | (unique, 0xe300, 8) = ptradd((unique, 0x10000455, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000455, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 320 | 0x793a90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 321 | 0x793a90 | if ((unique, 0x31500, 1)) goto (ram, 0x793b44, 1) |  | (ram, 0x793b44, 1), (unique, 0x31500, 1) | inferred |
| 322 | 0x793a94 | (unique, 0x74900, 1) = (unique, 0x4a300, 1) + (const, 0xff, 1) | (unique, 0x74900, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | exact |
| 323 | 0x793a98 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 324 | 0x793a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 325 | 0x793a98 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xff, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xff, 4) | inferred |
| 326 | 0x793a98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xff, 4) | inferred |
| 327 | 0x793a98 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xff, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xff, 4) | inferred |
| 328 | 0x793a98 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 329 | 0x793a98 | (unique, 0xe300, 8) = ptradd((unique, 0x1000046d, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000046d, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 330 | 0x793a9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x793a9c | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x793a9c | (unique, 0x10000a27, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x0, 8)) | (unique, 0x10000a27, 8) | (unique, 0x1000047d, 8), (const, 0x0, 8) | inferred |
| 333 | 0x793a9c | (unique, 0x10000d28, 8) = ptrsub((unique, 0x10000a27, 8), (const, 0x0, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000a27, 8), (const, 0x0, 8) | inferred |
| 334 | 0x793a9c | (unique, 0x10000ed8, 8) = ptrsub((unique, 0x10000d28, 8), (const, 0x0, 8)) | (unique, 0x10000ed8, 8) | (unique, 0x10000d28, 8), (const, 0x0, 8) | inferred |
| 335 | 0x793a9c | (unique, 0x10000ff0, 8) = ptrsub((unique, 0x10000ed8, 8), (const, 0x0, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000ed8, 8), (const, 0x0, 8) | inferred |
| 336 | 0x793a9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ff0, 8), (const, 0x18, 8) | inferred |
| 337 | 0x793aa0 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x793aa0 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 339 | 0x793aa0 | (unique, 0x10000d38, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x0, 8)) | (unique, 0x10000d38, 8) | (unique, 0x10000a37, 8), (const, 0x0, 8) | inferred |
| 340 | 0x793aa0 | (unique, 0x10000ee8, 8) = ptrsub((unique, 0x10000d38, 8), (const, 0x0, 8)) | (unique, 0x10000ee8, 8) | (unique, 0x10000d38, 8), (const, 0x0, 8) | inferred |
| 341 | 0x793aa0 | (unique, 0x10001000, 8) = ptrsub((unique, 0x10000ee8, 8), (const, 0x0, 8)) | (unique, 0x10001000, 8) | (unique, 0x10000ee8, 8), (const, 0x0, 8) | inferred |
| 342 | 0x793aa0 | (unique, 0x100010c8, 8) = ptrsub((unique, 0x10001000, 8), (const, 0x0, 8)) | (unique, 0x100010c8, 8) | (unique, 0x10001000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x793aa0 | (unique, 0x24100, 8) = (unique, 0x100012ed, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (unique, 0x100012ed, 8), (register, 0x40b0, 8) | exact |
| 344 | 0x793aa0 | (unique, 0x100012ed, 8) = cast((unique, 0x100010c8, 8)) | (unique, 0x100012ed, 8) | (unique, 0x100010c8, 8) | inferred |
| 345 | 0x793aa4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 346 | 0x793aa8 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 347 | 0x793aac | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x793ab0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 349 | 0x793ab4 | (unique, 0x1d00, 1) = int_less((register, 0x40b0, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x40b0, 4), (const, 0x4, 4) | inferred |
| 350 | 0x793ab4 | if ((unique, 0x1d00, 1)) goto (ram, 0x793ac8, 1) |  | (ram, 0x793ac8, 1), (unique, 0x1d00, 1) | inferred |
| 351 | 0x793abc | (unique, 0x100012f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012f5, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 352 | 0x793abc | (unique, 0x1000035d, 8) = ptrsub((const, 0x0, 8), (const, 0x861c70, 8)) | (unique, 0x1000035d, 8) | (const, 0x0, 8), (const, 0x861c70, 8) | inferred |
| 353 | 0x793abc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000035d, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000035d, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 354 | 0x793abc | (register, 0x5020, 4) = cast((unique, 0x100012f5, 4)) | (register, 0x5020, 4) | (unique, 0x100012f5, 4) | inferred |
| 355 | 0x793ac0 | (unique, 0x100012f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012f9, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 356 | 0x793ac0 | (unique, 0x10000365, 8) = ptrsub((const, 0x0, 8), (const, 0x861c80, 8)) | (unique, 0x10000365, 8) | (const, 0x0, 8), (const, 0x861c80, 8) | inferred |
| 357 | 0x793ac0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000365, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000365, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 358 | 0x793ac0 | (register, 0x5040, 4) = cast((unique, 0x100012f9, 4)) | (register, 0x5040, 4) | (unique, 0x100012f9, 4) | inferred |
| 359 | 0x793ac4 | (register, 0x5000, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5000, 4) | (const, 0xbf000000, 4) | inferred |
| 360 | 0x793ac8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 361 | 0x793ac8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 362 | 0x793ac8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 363 | 0x793ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 364 | 0x793acc | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 365 | 0x793acc | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4) | inferred |
| 366 | 0x793acc | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4) | inferred |
| 367 | 0x793ad4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100012fd, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100012fd, 8) | inferred |
| 368 | 0x793ad4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x148, 4) | inferred |
| 369 | 0x793ad4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x148, 4) | inferred |
| 370 | 0x793ad4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x148, 4) | inferred |
| 371 | 0x793ad4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x148, 4) | inferred |
| 372 | 0x793ad4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x148, 4) | inferred |
| 373 | 0x793ad4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x148, 4) | inferred |
| 374 | 0x793ad4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x148, 4) | inferred |
| 375 | 0x793ad4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x148, 4) | inferred |
| 376 | 0x793ad4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x148, 4) | inferred |
| 377 | 0x793ad4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x148, 4) | inferred |
| 378 | 0x793ad4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x148, 4) | inferred |
| 379 | 0x793ad4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x148, 4) | inferred |
| 380 | 0x793ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 381 | 0x793ad4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x148, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x148, 4) | inferred |
| 382 | 0x793ad4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x148, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x148, 4) | inferred |
| 383 | 0x793ad4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x148, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x148, 4) | inferred |
| 384 | 0x793ad4 | (unique, 0x100012fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012fd, 8) | (unique, 0x23700, 8) | inferred |
| 385 | 0x793af4 | (ram, 0x319770, 8)((unique, 0x24100, 8), (const, 0x8, 4), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8), (const, 0x4e20, 4)) |  | (ram, 0x319770, 8), (unique, 0x24100, 8), (const, 0x8, 4), (VARIABL... | inferred |
| 386 | 0x793af4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x154, 4) | inferred |
| 387 | 0x793af4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x154, 4) | inferred |
| 388 | 0x793af4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x154, 4) | inferred |
| 389 | 0x793af4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x154, 4) | inferred |
| 390 | 0x793af4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x154, 4) | inferred |
| 391 | 0x793af4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x154, 4) | inferred |
| 392 | 0x793af4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x154, 4) | inferred |
| 393 | 0x793af4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x154, 4) | inferred |
| 394 | 0x793af4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x154, 4) | inferred |
| 395 | 0x793af4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x154, 4) | inferred |
| 396 | 0x793af4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x154, 4) | inferred |
| 397 | 0x793af4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | inferred |
| 398 | 0x793af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 399 | 0x793af4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x154, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x154, 4) | inferred |
| 400 | 0x793af4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x154, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x154, 4) | inferred |
| 401 | 0x793af4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x154, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x154, 4) | inferred |
| 402 | 0x793af8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x793af8 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 404 | 0x793af8 | (unique, 0xe300, 8) = ptradd((unique, 0x100004bd, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004bd, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 405 | 0x793afc | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 406 | 0x793afc | if ((unique, 0x31300, 1)) goto (ram, 0x793b44, 1) |  | (ram, 0x793b44, 1), (unique, 0x31300, 1) | inferred |
| 407 | 0x793b00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x793b00 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x793b00 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 410 | 0x793b00 | (unique, 0x10000d48, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x0, 8)) | (unique, 0x10000d48, 8) | (unique, 0x10000a47, 8), (const, 0x0, 8) | inferred |
| 411 | 0x793b00 | (unique, 0x10000ef8, 8) = ptrsub((unique, 0x10000d48, 8), (const, 0x0, 8)) | (unique, 0x10000ef8, 8) | (unique, 0x10000d48, 8), (const, 0x0, 8) | inferred |
| 412 | 0x793b00 | (unique, 0x10001010, 8) = ptrsub((unique, 0x10000ef8, 8), (const, 0x0, 8)) | (unique, 0x10001010, 8) | (unique, 0x10000ef8, 8), (const, 0x0, 8) | inferred |
| 413 | 0x793b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001010, 8), (const, 0x18, 8) | inferred |
| 414 | 0x793b04 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 415 | 0x793b0c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 416 | 0x793b10 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 417 | 0x793b14 | (unique, 0x1d00, 1) = int_less((register, 0x40b0, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x40b0, 4), (const, 0x4, 4) | inferred |
| 418 | 0x793b14 | if ((unique, 0x1d00, 1)) goto (ram, 0x793b28, 1) |  | (ram, 0x793b28, 1), (unique, 0x1d00, 1) | inferred |
| 419 | 0x793b14 | (unique, 0x1000119e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000119e, 4) | (register, 0x5000, 4) | inferred |
| 420 | 0x793b1c | (unique, 0x10001305, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001305, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 421 | 0x793b1c | (unique, 0x1000034d, 8) = ptrsub((const, 0x0, 8), (const, 0x861c50, 8)) | (unique, 0x1000034d, 8) | (const, 0x0, 8), (const, 0x861c50, 8) | inferred |
| 422 | 0x793b1c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000034d, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000034d, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 423 | 0x793b1c | (register, 0x5020, 4) = cast((unique, 0x10001305, 4)) | (register, 0x5020, 4) | (unique, 0x10001305, 4) | inferred |
| 424 | 0x793b20 | (unique, 0x10001309, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001309, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 425 | 0x793b20 | (unique, 0x10000355, 8) = ptrsub((const, 0x0, 8), (const, 0x861c60, 8)) | (unique, 0x10000355, 8) | (const, 0x0, 8), (const, 0x861c60, 8) | inferred |
| 426 | 0x793b20 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000355, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000355, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 427 | 0x793b20 | (register, 0x5040, 4) = cast((unique, 0x10001309, 4)) | (register, 0x5040, 4) | (unique, 0x10001309, 4) | inferred |
| 428 | 0x793b24 | (unique, 0x100011a2, 4) = copy((register, 0x5100, 4)) | (unique, 0x100011a2, 4) | (register, 0x5100, 4) | inferred |
| 429 | 0x793b28 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 430 | 0x793b28 | (register, 0x5000, 4) = phi((unique, 0x1000119e, 4), (unique, 0x100011a2, 4)) | (register, 0x5000, 4) | (unique, 0x1000119e, 4), (unique, 0x100011a2, 4) | inferred |
| 431 | 0x793b28 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 432 | 0x793b28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 433 | 0x793b2c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 434 | 0x793b2c | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4) | inferred |
| 435 | 0x793b2c | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4) | inferred |
| 436 | 0x793b34 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x1000130d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000130d, 8) | inferred |
| 437 | 0x793b34 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x19e, 4) | inferred |
| 438 | 0x793b34 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19e, 4) | inferred |
| 439 | 0x793b34 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19e, 4) | inferred |
| 440 | 0x793b34 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x19e, 4) | inferred |
| 441 | 0x793b34 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19e, 4) | inferred |
| 442 | 0x793b34 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x19e, 4) | inferred |
| 443 | 0x793b34 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19e, 4) | inferred |
| 444 | 0x793b34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x19e, 4) | inferred |
| 445 | 0x793b34 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x19e, 4) | inferred |
| 446 | 0x793b34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19e, 4) | inferred |
| 447 | 0x793b34 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19e, 4) | inferred |
| 448 | 0x793b34 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x19e, 4) | inferred |
| 449 | 0x793b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 450 | 0x793b34 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x19e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x19e, 4) | inferred |
| 451 | 0x793b34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19e, 4) | inferred |
| 452 | 0x793b34 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x19e, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x19e, 4) | inferred |
| 453 | 0x793b34 | (unique, 0x1000130d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000130d, 8) | (unique, 0x23700, 8) | inferred |
| 454 | 0x793b38 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x40b0, 4) | exact |
| 455 | 0x793b38 | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 456 | 0x793b40 | (ram, 0x329b90, 8)((unique, 0x23d00, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x329b90, 8), (unique, 0x23d00, 4), (VARIABLE, 0x0, 12) | inferred |
| 457 | 0x793b40 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 458 | 0x793b40 | (unique, 0x1000016c, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 459 | 0x793b40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ad, 4) | inferred |
| 460 | 0x793b40 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ad, 4) | inferred |
| 461 | 0x793b40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ad, 4) | inferred |
| 462 | 0x793b40 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ad, 4) | inferred |
| 463 | 0x793b40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ad, 4) | inferred |
| 464 | 0x793b40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1ad, 4) | inferred |
| 465 | 0x793b40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4) | inferred |
| 466 | 0x793b40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4) | inferred |
| 467 | 0x793b40 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4) | inferred |
| 468 | 0x793b40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4) | inferred |
| 469 | 0x793b40 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ad, 4) | inferred |
| 470 | 0x793b40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4) | inferred |
| 471 | 0x793b40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ad, 4) | inferred |
| 472 | 0x793b40 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1ad, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1ad, 4) | inferred |
| 473 | 0x793b40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ad, 4) | inferred |
| 474 | 0x793b40 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x1ad, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x1ad, 4) | inferred |
| 475 | 0x793b40 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 476 | 0x793b40 | (unique, 0x1000016c, 4) = subpiece((unique, 0x1000016c, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 4) | (unique, 0x1000016c, 8), (const, 0x0, 4) | inferred |
| 477 | 0x793b40 | (unique, 0x10000170, 4) = subpiece((unique, 0x1000113a, 8), (const, 0x0, 4)) | (unique, 0x10000170, 4) | (unique, 0x1000113a, 8), (const, 0x0, 4) | inferred |
| 478 | 0x793b40 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 479 | 0x793b40 | (register, 0x5000, 4) = copy((unique, 0x10001315, 4)) | (register, 0x5000, 4) | (unique, 0x10001315, 4) | inferred |
| 480 | 0x793b40 | (register, 0x5020, 4) = copy((unique, 0x10001319, 4)) | (register, 0x5020, 4) | (unique, 0x10001319, 4) | inferred |
| 481 | 0x793b40 | (unique, 0x1000113a, 8) = int_right((unique, 0x1000016c, 8), (const, 0x20, 4)) | (unique, 0x1000113a, 8) | (unique, 0x1000016c, 8), (const, 0x20, 4) | inferred |
| 482 | 0x793b40 | (unique, 0x10001315, 4) = cast((unique, 0x1000016c, 4)) | (unique, 0x10001315, 4) | (unique, 0x1000016c, 4) | inferred |
| 483 | 0x793b40 | (unique, 0x10001319, 4) = cast((unique, 0x10000170, 4)) | (unique, 0x10001319, 4) | (unique, 0x10000170, 4) | inferred |
| 484 | 0x793b44 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 485 | 0x793b44 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 486 | 0x793b44 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 487 | 0x793b44 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 488 | 0x793b44 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 489 | 0x793b44 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 490 | 0x793b44 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 491 | 0x793b44 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 492 | 0x793b44 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 493 | 0x793b44 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 494 | 0x793b44 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 495 | 0x793b44 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 496 | 0x793b44 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 497 | 0x793b44 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 498 | 0x793b44 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 499 | 0x793b44 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 93 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x793978\n0x7939a8"]
    BB1["Block 1\n0x7939ac\n0x7939b0"]
    BB2["Block 2\n0x7939b4\n0x7939bc"]
    BB3["Block 3\n0x7939c0\n0x7939c4"]
    BB4["Block 4\n0x7939d8\n0x7939d8"]
    BB5["Block 5\n0x7939c8\n0x7939d4"]
    BB6["Block 6\n0x7939dc\n0x7939f0"]
    BB7["Block 7\n0x7939f4\n0x7939f8"]
    BB8["Block 8\n0x7939fc\n0x793a08"]
    BB9["Block 9\n0x793a0c\n0x793a10"]
    BB10["Block 10\n0x793a14\n0x793a18"]
    BB11["Block 11\n0x793a1c\n0x793a24"]
    BB12["Block 12\n0x793bf4\n0x793c00"]
    BB13["Block 13\n0x793c04\n0x793c10"]
    BB14["Block 14\n0x793c14\n0x793c28"]
    BB15["Block 15\n0x793c2c\n0x793c40"]
    BB16["Block 16\n0x793c44\n0x793c44"]
    BB17["Block 17\n0x793c48\n0x793c4c"]
    BB18["Block 18\n0x793c50\n0x793c54"]
    BB19["Block 19\n0x793c58\n0x793c5c"]
    BB20["Block 20\n0x793cb4\n0x793cb4"]
    BB21["Block 21\n0x793c60\n0x793c68"]
    BB22["Block 22\n0x793c6c\n0x793c74"]
    BB23["Block 23\n0x793c90\n0x793c9c"]
    BB24["Block 24\n0x793c78\n0x793c8c"]
    BB25["Block 25\n0x793ca0\n0x793cb0"]
    BB26["Block 26\n0x793cb8\n0x793cb8"]
    BB27["Block 27\n0x793cbc\n0x793cd4"]
    BB28["Block 28\n0x793cd8\n0x793cd8"]
    BB29["Block 29\n0x793d0c\n0x793d1c"]
    BB30["Block 30\n0x793d1c\n0x793d2c"]
    BB31["Block 31\n0x793d30\n0x793d48"]
    BB32["Block 32\n0x793d4c\n0x793d64"]
    BB33["Block 33\n0x793d74\n0x793d7c"]
    BB34["Block 34\n0x793d68\n0x793d70"]
    BB35["Block 35\n0x793d80\n0x793d9c"]
    BB36["Block 36\n0x793cdc\n0x793cec"]
    BB37["Block 37\n0x793cec\n0x793cec"]
    BB38["Block 38\n0x793cec\n0x793d08"]
    BB39["Block 39\n0x793da0\n0x793db8"]
    BB40["Block 40\n0x793e5c\n0x793e70"]
    BB41["Block 41\n0x793dbc\n0x793e0c"]
    BB42["Block 42\n0x793e74\n0x793e80"]
    BB43["Block 43\n0x793e18\n0x793e4c"]
    BB44["Block 44\n0x793e84\n0x793ebc"]
    BB45["Block 45\n0x793ec0\n0x793f04"]
    BB46["Block 46\n0x793f04\n0x793f04"]
    BB47["Block 47\n0x793f04\n0x793f34"]
    BB48["Block 48\n0x793f38\n0x793f48"]
    BB49["Block 49\n0x793f4c\n0x793f64"]
    BB50["Block 50\n0x793f68\n0x793f78"]
    BB51["Block 51\n0x793f7c\n0x793f9c"]
    BB52["Block 52\n0x793fcc\n0x793fd0"]
    BB53["Block 53\n0x793fa0\n0x793fa8"]
    BB54["Block 54\n0x793fac\n0x793fc4"]
    BB55["Block 55\n0x793fd4\n0x793fd4"]
    BB56["Block 56\n0x793fd8\n0x793ff4"]
    BB57["Block 57\n0x794008\n0x79400c"]
    BB58["Block 58\n0x793ff8\n0x794004"]
    BB59["Block 59\n0x794010\n0x794024"]
    BB60["Block 60\n0x794028\n0x794050"]
    BB61["Block 61\n0x794054\n0x794074"]
    BB62["Block 62\n0x794074\n0x794074"]
    BB63["Block 63\n0x794074\n0x794084"]
    BB64["Block 64\n0x794098\n0x7940cc"]
    BB65["Block 65\n0x7940d0\n0x7940e0"]
    BB66["Block 66\n0x7940e4\n0x794110"]
    BB67["Block 67\n0x79411c\n0x794124"]
    BB68["Block 68\n0x794114\n0x794118"]
    BB69["Block 69\n0x794128\n0x794130"]
    BB70["Block 70\n0x794134\n0x79413c"]
    BB71["Block 71\n0x794140\n0x794274"]
    BB72["Block 72\n0x794274\n0x794274"]
    BB73["Block 73\n0x794274\n0x794280"]
    BB74["Block 74\n0x794088\n0x794094"]
    BB75["Block 75\n0x793a28\n0x793a30"]
    BB76["Block 76\n0x793a34\n0x793a38"]
    BB77["Block 77\n0x793a3c\n0x793a54"]
    BB78["Block 78\n0x793a58\n0x793a88"]
    BB79["Block 79\n0x793a8c\n0x793a90"]
    BB80["Block 80\n0x793a94\n0x793ab4"]
    BB81["Block 81\n0x793ab8\n0x793ac4"]
    BB82["Block 82\n0x793ac8\n0x793afc"]
    BB83["Block 83\n0x793b00\n0x793b14"]
    BB84["Block 84\n0x793b18\n0x793b24"]
    BB85["Block 85\n0x793b28\n0x793b40"]
    BB86["Block 86\n0x793b44\n0x793b4c"]
    BB87["Block 87\n0x793b50\n0x793b6c"]
    BB88["Block 88\n0x793b70\n0x793b98"]
    BB89["Block 89\n0x793b98\n0x793b98"]
    BB90["Block 90\n0x793b9c\n0x793bb8"]
    BB91["Block 91\n0x793bbc\n0x793bcc"]
    BB92["Block 92\n0x793bd0\n0x793bf0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB75
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB75
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB75
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB75
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB75
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB86
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB79
    BB87 -->|"branch false"| BB92
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793978 | 0x7939a8 | 0 | 2 |
| 1 | 0x7939ac | 0x7939b0 | 1 | 2 |
| 2 | 0x7939b4 | 0x7939bc | 1 | 1 |
| 3 | 0x7939c0 | 0x7939c4 | 3 | 2 |
| 4 | 0x7939d8 | 0x7939d8 | 1 | 1 |
| 5 | 0x7939c8 | 0x7939d4 | 1 | 1 |
| 6 | 0x7939dc | 0x7939f0 | 2 | 2 |
| 7 | 0x7939f4 | 0x7939f8 | 1 | 2 |
| 8 | 0x7939fc | 0x793a08 | 1 | 1 |
| 9 | 0x793a0c | 0x793a10 | 3 | 2 |
| 10 | 0x793a14 | 0x793a18 | 1 | 2 |
| 11 | 0x793a1c | 0x793a24 | 2 | 1 |
| 12 | 0x793bf4 | 0x793c00 | 1 | 2 |
| 13 | 0x793c04 | 0x793c10 | 1 | 2 |
| 14 | 0x793c14 | 0x793c28 | 1 | 2 |
| 15 | 0x793c2c | 0x793c40 | 1 | 2 |
| 16 | 0x793c44 | 0x793c44 | 2 | 1 |
| 17 | 0x793c48 | 0x793c4c | 2 | 2 |
| 18 | 0x793c50 | 0x793c54 | 1 | 2 |
| 19 | 0x793c58 | 0x793c5c | 1 | 2 |
| 20 | 0x793cb4 | 0x793cb4 | 1 | 1 |
| 21 | 0x793c60 | 0x793c68 | 3 | 2 |
| 22 | 0x793c6c | 0x793c74 | 1 | 2 |
| 23 | 0x793c90 | 0x793c9c | 2 | 1 |
| 24 | 0x793c78 | 0x793c8c | 1 | 1 |
| 25 | 0x793ca0 | 0x793cb0 | 2 | 1 |
| 26 | 0x793cb8 | 0x793cb8 | 2 | 1 |
| 27 | 0x793cbc | 0x793cd4 | 3 | 2 |
| 28 | 0x793cd8 | 0x793cd8 | 1 | 2 |
| 29 | 0x793d0c | 0x793d1c | 1 | 2 |
| 30 | 0x793d1c | 0x793d2c | 1 | 1 |
| 31 | 0x793d30 | 0x793d48 | 1 | 1 |
| 32 | 0x793d4c | 0x793d64 | 2 | 2 |
| 33 | 0x793d74 | 0x793d7c | 1 | 1 |
| 34 | 0x793d68 | 0x793d70 | 1 | 1 |
| 35 | 0x793d80 | 0x793d9c | 2 | 1 |
| 36 | 0x793cdc | 0x793cec | 1 | 2 |
| 37 | 0x793cec | 0x793cec | 1 | 1 |
| 38 | 0x793cec | 0x793d08 | 2 | 1 |
| 39 | 0x793da0 | 0x793db8 | 2 | 2 |
| 40 | 0x793e5c | 0x793e70 | 1 | 1 |
| 41 | 0x793dbc | 0x793e0c | 1 | 2 |
| 42 | 0x793e74 | 0x793e80 | 1 | 1 |
| 43 | 0x793e18 | 0x793e4c | 2 | 2 |
| 44 | 0x793e84 | 0x793ebc | 2 | 1 |
| 45 | 0x793ec0 | 0x793f04 | 2 | 2 |
| 46 | 0x793f04 | 0x793f04 | 1 | 1 |
| 47 | 0x793f04 | 0x793f34 | 2 | 2 |
| 48 | 0x793f38 | 0x793f48 | 1 | 2 |
| 49 | 0x793f4c | 0x793f64 | 1 | 1 |
| 50 | 0x793f68 | 0x793f78 | 3 | 2 |
| 51 | 0x793f7c | 0x793f9c | 1 | 2 |
| 52 | 0x793fcc | 0x793fd0 | 2 | 1 |
| 53 | 0x793fa0 | 0x793fa8 | 1 | 2 |
| 54 | 0x793fac | 0x793fc4 | 1 | 1 |
| 55 | 0x793fd4 | 0x793fd4 | 3 | 2 |
| 56 | 0x793fd8 | 0x793ff4 | 1 | 2 |
| 57 | 0x794008 | 0x79400c | 1 | 1 |
| 58 | 0x793ff8 | 0x794004 | 1 | 1 |
| 59 | 0x794010 | 0x794024 | 2 | 2 |
| 60 | 0x794028 | 0x794050 | 1 | 1 |
| 61 | 0x794054 | 0x794074 | 2 | 2 |
| 62 | 0x794074 | 0x794074 | 1 | 1 |
| 63 | 0x794074 | 0x794084 | 2 | 2 |
| 64 | 0x794098 | 0x7940cc | 1 | 2 |
| 65 | 0x7940d0 | 0x7940e0 | 1 | 2 |
| 66 | 0x7940e4 | 0x794110 | 1 | 2 |
| 67 | 0x79411c | 0x794124 | 1 | 1 |
| 68 | 0x794114 | 0x794118 | 1 | 1 |
| 69 | 0x794128 | 0x794130 | 4 | 2 |
| 70 | 0x794134 | 0x79413c | 1 | 2 |
| 71 | 0x794140 | 0x794274 | 1 | 2 |
| 72 | 0x794274 | 0x794274 | 1 | 1 |
| 73 | 0x794274 | 0x794280 | 2 | 1 |
| 74 | 0x794088 | 0x794094 | 1 | 1 |
| 75 | 0x793a28 | 0x793a30 | 7 | 2 |
| 76 | 0x793a34 | 0x793a38 | 1 | 2 |
| 77 | 0x793a3c | 0x793a54 | 1 | 1 |
| 78 | 0x793a58 | 0x793a88 | 3 | 1 |
| 79 | 0x793a8c | 0x793a90 | 2 | 2 |
| 80 | 0x793a94 | 0x793ab4 | 1 | 2 |
| 81 | 0x793ab8 | 0x793ac4 | 1 | 1 |
| 82 | 0x793ac8 | 0x793afc | 2 | 2 |
| 83 | 0x793b00 | 0x793b14 | 1 | 2 |
| 84 | 0x793b18 | 0x793b24 | 1 | 1 |
| 85 | 0x793b28 | 0x793b40 | 2 | 1 |
| 86 | 0x793b44 | 0x793b4c | 3 | 2 |
| 87 | 0x793b50 | 0x793b6c | 1 | 2 |
| 88 | 0x793b70 | 0x793b98 | 1 | 2 |
| 89 | 0x793b98 | 0x793b98 | 1 | 1 |
| 90 | 0x793b9c | 0x793bb8 | 2 | 2 |
| 91 | 0x793bbc | 0x793bcc | 1 | 1 |
| 92 | 0x793bd0 | 0x793bf0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 86 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x793978\n0x7939ab"]
    BB1["Block 1\n0x7939ac\n0x7939b3"]
    BB2["Block 2\n0x7939b4\n0x7939bf"]
    BB3["Block 3\n0x7939c0\n0x7939c7"]
    BB4["Block 4\n0x7939c8\n0x7939d7"]
    BB5["Block 5\n0x7939d8\n0x7939db"]
    BB6["Block 6\n0x7939dc\n0x7939f3"]
    BB7["Block 7\n0x7939f4\n0x7939fb"]
    BB8["Block 8\n0x7939fc\n0x793a0b"]
    BB9["Block 9\n0x793a0c\n0x793a13"]
    BB10["Block 10\n0x793a14\n0x793a1b"]
    BB11["Block 11\n0x793a1c\n0x793a27"]
    BB12["Block 12\n0x793a28\n0x793a33"]
    BB13["Block 13\n0x793a34\n0x793a3b"]
    BB14["Block 14\n0x793a3c\n0x793a57"]
    BB15["Block 15\n0x793a58\n0x793a8b"]
    BB16["Block 16\n0x793a8c\n0x793a93"]
    BB17["Block 17\n0x793a94\n0x793ab7"]
    BB18["Block 18\n0x793ab8\n0x793ac7"]
    BB19["Block 19\n0x793ac8\n0x793aff"]
    BB20["Block 20\n0x793b00\n0x793b17"]
    BB21["Block 21\n0x793b18\n0x793b27"]
    BB22["Block 22\n0x793b28\n0x793b43"]
    BB23["Block 23\n0x793b44\n0x793b4f"]
    BB24["Block 24\n0x793b50\n0x793b6f"]
    BB25["Block 25\n0x793b70\n0x793bbb"]
    BB26["Block 26\n0x793bbc\n0x793bcf"]
    BB27["Block 27\n0x793bd0\n0x793bf3"]
    BB28["Block 28\n0x793bf4\n0x793c03"]
    BB29["Block 29\n0x793c04\n0x793c13"]
    BB30["Block 30\n0x793c14\n0x793c2b"]
    BB31["Block 31\n0x793c2c\n0x793c43"]
    BB32["Block 32\n0x793c44\n0x793c47"]
    BB33["Block 33\n0x793c48\n0x793c4f"]
    BB34["Block 34\n0x793c50\n0x793c57"]
    BB35["Block 35\n0x793c58\n0x793c5f"]
    BB36["Block 36\n0x793c60\n0x793c6b"]
    BB37["Block 37\n0x793c6c\n0x793c77"]
    BB38["Block 38\n0x793c78\n0x793c8f"]
    BB39["Block 39\n0x793c90\n0x793c9f"]
    BB40["Block 40\n0x793ca0\n0x793cb3"]
    BB41["Block 41\n0x793cb4\n0x793cb7"]
    BB42["Block 42\n0x793cb8\n0x793cbb"]
    BB43["Block 43\n0x793cbc\n0x793cd7"]
    BB44["Block 44\n0x793cd8\n0x793cdb"]
    BB45["Block 45\n0x793cdc\n0x793d0b"]
    BB46["Block 46\n0x793d0c\n0x793d23"]
    BB47["Block 47\n0x793d24\n0x793d2f"]
    BB48["Block 48\n0x793d30\n0x793d4b"]
    BB49["Block 49\n0x793d4c\n0x793d67"]
    BB50["Block 50\n0x793d68\n0x793d73"]
    BB51["Block 51\n0x793d74\n0x793d7f"]
    BB52["Block 52\n0x793d80\n0x793d9f"]
    BB53["Block 53\n0x793da0\n0x793dbb"]
    BB54["Block 54\n0x793dbc\n0x793e0f"]
    BB55["Block 55\n0x793e10\n0x793e17"]
    BB56["Block 56\n0x793e18\n0x793e4f"]
    BB57["Block 57\n0x793e50\n0x793e5b"]
    BB58["Block 58\n0x793e5c\n0x793e73"]
    BB59["Block 59\n0x793e74\n0x793e83"]
    BB60["Block 60\n0x793e84\n0x793ebf"]
    BB61["Block 61\n0x793ec0\n0x793f37"]
    BB62["Block 62\n0x793f38\n0x793f4b"]
    BB63["Block 63\n0x793f4c\n0x793f67"]
    BB64["Block 64\n0x793f68\n0x793f7b"]
    BB65["Block 65\n0x793f7c\n0x793f9f"]
    BB66["Block 66\n0x793fa0\n0x793fab"]
    BB67["Block 67\n0x793fac\n0x793fc7"]
    BB68["Block 68\n0x793fc8\n0x793fcb"]
    BB69["Block 69\n0x793fcc\n0x793fd3"]
    BB70["Block 70\n0x793fd4\n0x793fd7"]
    BB71["Block 71\n0x793fd8\n0x793ff7"]
    BB72["Block 72\n0x793ff8\n0x794007"]
    BB73["Block 73\n0x794008\n0x79400f"]
    BB74["Block 74\n0x794010\n0x794027"]
    BB75["Block 75\n0x794028\n0x794053"]
    BB76["Block 76\n0x794054\n0x794087"]
    BB77["Block 77\n0x794088\n0x794097"]
    BB78["Block 78\n0x794098\n0x7940cf"]
    BB79["Block 79\n0x7940d0\n0x7940e3"]
    BB80["Block 80\n0x7940e4\n0x794113"]
    BB81["Block 81\n0x794114\n0x79411b"]
    BB82["Block 82\n0x79411c\n0x794127"]
    BB83["Block 83\n0x794128\n0x794133"]
    BB84["Block 84\n0x794134\n0x79413f"]
    BB85["Block 85\n0x794140\n0x794283"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB16
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"UNCONDITIONAL JUMP"| BB43
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB12
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB53
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB12
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB12
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB12
    BB78 -->|"CONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB83
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB12
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB12
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x793978 | 0x7939ab | 13 |
| 1 | 0x7939ac | 0x7939b3 | 2 |
| 2 | 0x7939b4 | 0x7939bf | 3 |
| 3 | 0x7939c0 | 0x7939c7 | 2 |
| 4 | 0x7939c8 | 0x7939d7 | 4 |
| 5 | 0x7939d8 | 0x7939db | 1 |
| 6 | 0x7939dc | 0x7939f3 | 6 |
| 7 | 0x7939f4 | 0x7939fb | 2 |
| 8 | 0x7939fc | 0x793a0b | 4 |
| 9 | 0x793a0c | 0x793a13 | 2 |
| 10 | 0x793a14 | 0x793a1b | 2 |
| 11 | 0x793a1c | 0x793a27 | 3 |
| 12 | 0x793a28 | 0x793a33 | 3 |
| 13 | 0x793a34 | 0x793a3b | 2 |
| 14 | 0x793a3c | 0x793a57 | 7 |
| 15 | 0x793a58 | 0x793a8b | 13 |
| 16 | 0x793a8c | 0x793a93 | 2 |
| 17 | 0x793a94 | 0x793ab7 | 9 |
| 18 | 0x793ab8 | 0x793ac7 | 4 |
| 19 | 0x793ac8 | 0x793aff | 14 |
| 20 | 0x793b00 | 0x793b17 | 6 |
| 21 | 0x793b18 | 0x793b27 | 4 |
| 22 | 0x793b28 | 0x793b43 | 7 |
| 23 | 0x793b44 | 0x793b4f | 3 |
| 24 | 0x793b50 | 0x793b6f | 8 |
| 25 | 0x793b70 | 0x793bbb | 19 |
| 26 | 0x793bbc | 0x793bcf | 5 |
| 27 | 0x793bd0 | 0x793bf3 | 9 |
| 28 | 0x793bf4 | 0x793c03 | 4 |
| 29 | 0x793c04 | 0x793c13 | 4 |
| 30 | 0x793c14 | 0x793c2b | 6 |
| 31 | 0x793c2c | 0x793c43 | 6 |
| 32 | 0x793c44 | 0x793c47 | 1 |
| 33 | 0x793c48 | 0x793c4f | 2 |
| 34 | 0x793c50 | 0x793c57 | 2 |
| 35 | 0x793c58 | 0x793c5f | 2 |
| 36 | 0x793c60 | 0x793c6b | 3 |
| 37 | 0x793c6c | 0x793c77 | 3 |
| 38 | 0x793c78 | 0x793c8f | 6 |
| 39 | 0x793c90 | 0x793c9f | 4 |
| 40 | 0x793ca0 | 0x793cb3 | 5 |
| 41 | 0x793cb4 | 0x793cb7 | 1 |
| 42 | 0x793cb8 | 0x793cbb | 1 |
| 43 | 0x793cbc | 0x793cd7 | 7 |
| 44 | 0x793cd8 | 0x793cdb | 1 |
| 45 | 0x793cdc | 0x793d0b | 12 |
| 46 | 0x793d0c | 0x793d23 | 6 |
| 47 | 0x793d24 | 0x793d2f | 3 |
| 48 | 0x793d30 | 0x793d4b | 7 |
| 49 | 0x793d4c | 0x793d67 | 7 |
| 50 | 0x793d68 | 0x793d73 | 3 |
| 51 | 0x793d74 | 0x793d7f | 3 |
| 52 | 0x793d80 | 0x793d9f | 8 |
| 53 | 0x793da0 | 0x793dbb | 7 |
| 54 | 0x793dbc | 0x793e0f | 21 |
| 55 | 0x793e10 | 0x793e17 | 2 |
| 56 | 0x793e18 | 0x793e4f | 14 |
| 57 | 0x793e50 | 0x793e5b | 3 |
| 58 | 0x793e5c | 0x793e73 | 6 |
| 59 | 0x793e74 | 0x793e83 | 4 |
| 60 | 0x793e84 | 0x793ebf | 15 |
| 61 | 0x793ec0 | 0x793f37 | 30 |
| 62 | 0x793f38 | 0x793f4b | 5 |
| 63 | 0x793f4c | 0x793f67 | 7 |
| 64 | 0x793f68 | 0x793f7b | 5 |
| 65 | 0x793f7c | 0x793f9f | 9 |
| 66 | 0x793fa0 | 0x793fab | 3 |
| 67 | 0x793fac | 0x793fc7 | 7 |
| 68 | 0x793fc8 | 0x793fcb | 1 |
| 69 | 0x793fcc | 0x793fd3 | 2 |
| 70 | 0x793fd4 | 0x793fd7 | 1 |
| 71 | 0x793fd8 | 0x793ff7 | 8 |
| 72 | 0x793ff8 | 0x794007 | 4 |
| 73 | 0x794008 | 0x79400f | 2 |
| 74 | 0x794010 | 0x794027 | 6 |
| 75 | 0x794028 | 0x794053 | 11 |
| 76 | 0x794054 | 0x794087 | 13 |
| 77 | 0x794088 | 0x794097 | 4 |
| 78 | 0x794098 | 0x7940cf | 14 |
| 79 | 0x7940d0 | 0x7940e3 | 5 |
| 80 | 0x7940e4 | 0x794113 | 12 |
| 81 | 0x794114 | 0x79411b | 2 |
| 82 | 0x79411c | 0x794127 | 3 |
| 83 | 0x794128 | 0x794133 | 3 |
| 84 | 0x794134 | 0x79413f | 3 |
| 85 | 0x794140 | 0x794283 | 81 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 13 | 25 |
| 12 | 26 |
| 12 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 28 | 36 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 39 | 45 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 50 | 52 |
| 51 | 53 |
| 53 | 54 |
| 50 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 59 | 60 |
| 59 | 61 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 64 | 69 |
| 69 | 70 |
| 70 | 71 |
| 63 | 74 |
| 75 | 76 |
| 76 | 77 |
| 75 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 79 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 87 | 92 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ff20, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327970, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x794284, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x319770, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x329b90, 8) |
| call_arg | callee: (ram, 0x3258d0, 8) |
| call_arg | callee: (ram, 0x32eda0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3297d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    Kill_callee["Kill"]
    ProcessControl -->|"call"| Kill_callee
    GetPad_callee["GetPad"]
    ProcessControl -->|"call"| GetPad_callee
    HornJustDown_callee["HornJustDown"]
    ProcessControl -->|"call"| HornJustDown_callee
    PlayerNoRain_callee["PlayerNoRain"]
    ProcessControl -->|"call"| PlayerNoRain_callee
    SendDownSwat_callee["SendDownSwat"]
    ProcessControl -->|"call"| SendDownSwat_callee
    Add_callee["Add"]
    ProcessControl -->|"call"| Add_callee
    operator__callee["operator*"]
    ProcessControl -->|"call"| operator__callee
    RegisterRope_callee["RegisterRope"]
    ProcessControl -->|"call"| RegisterRope_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessControl -->|"call"| Multiply3x3_callee
    SetSpeedOfTopNode_callee["SetSpeedOfTopNode"]
    ProcessControl -->|"call"| SetSpeedOfTopNode_callee
    UpdateWinch_callee["UpdateWinch"]
    ProcessControl -->|"call"| UpdateWinch_callee
    ProcessWeapons_callee["ProcessWeapons"]
    ProcessControl -->|"call"| ProcessWeapons_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    Add_callee["Add"]
    ProcessControl -->|"call"| Add_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    ProcessControl -->|"call"| FindPlayerEntity_callee
    sinf_callee["sinf"]
    ProcessControl -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessControl -->|"call"| cosf_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    SayPedless_callee["SayPedless"]
    ProcessControl -->|"call"| SayPedless_callee
    NoPolice_callee["NoPolice"]
    ProcessControl -->|"call"| NoPolice_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ProcessControl -->|"call"| FindPlayerWanted_callee
    operator__callee["operator*"]
    ProcessControl -->|"call"| operator__callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ProcessControl -->|"call"| GetIsLineOfSightClear_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    ProcessControl -->|"call"| Normalise_callee
    FireOneInstantHitRound_callee["FireOneInstantHitRound"]
    ProcessControl -->|"call"| FireOneInstantHitRound_callee
    ReportWeaponEvent_callee["ReportWeaponEvent"]
    ProcessControl -->|"call"| ReportWeaponEvent_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x31ff20` | `0x7939a0` | No | Yes | ProcessControl |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7939b4` | No | Yes | Kill |
| `GetPad` | `CPad` | `0x32fa20` | `0x7939dc` | No | Yes | GetPad |
| `HornJustDown` | `CPad` | `0x327970` | `0x7939f4` | No | Yes | HornJustDown |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x793a14` | No | Yes | PlayerNoRain |
| `SendDownSwat` | `CHeli` | `0x794284` | `0x793a40` | No | No |  |
| `Add` | `CInterestingEvents` | `0x329860` | `0x793a54` | No | Yes | Add |
| `operator*` | `—` | `0x3272a0` | `0x793ad4` | No | Yes | operator* |
| `RegisterRope` | `CRopes` | `0x319770` | `0x793af4` | No | Yes | RegisterRope |
| `Multiply3x3` | `—` | `0x31b400` | `0x793b34` | No | Yes | Multiply3x3 |
| `SetSpeedOfTopNode` | `CRopes` | `0x329b90` | `0x793b40` | No | Yes | SetSpeedOfTopNode |
| `UpdateWinch` | `CVehicle` | `0x3258d0` | `0x793b54` | No | Yes | UpdateWinch |
| `ProcessWeapons` | `CVehicle` | `0x32eda0` | `0x793b5c` | No | Yes | ProcessWeapons |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x793b9c` | No | Yes | rand |
| `Add` | `CInterestingEvents` | `0x329860` | `0x793bcc` | No | Yes | Add |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x793c0c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x793c1c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x793c34` | No | Yes | FindPlayerVehicle |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x793ca4` | No | Yes | FindPlayerEntity |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x793d38` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x793d44` | No | Yes | cosf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x793fac` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x793fdc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x794014` | No | Yes | FindPlayerPed |
| `SayPedless` | `CAudioEngine` | `0x32ab30` | `0x794050` | No | Yes | SayPedless |
| `NoPolice` | `CCullZones` | `0x328080` | `0x794054` | No | Yes | NoPolice |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x794064` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x794078` | No | Yes | FindPlayerWanted |
| `operator*` | `—` | `0x3272a0` | `0x7940b0` | No | Yes | operator* |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x794108` | No | Yes | GetIsLineOfSightClear |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x794150` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x794170` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7941b0` | No | Yes | Normalise |
| `FireOneInstantHitRound` | `—` | `0x32c960` | `0x794228` | No | Yes | FireOneInstantHitRound |
| `ReportWeaponEvent` | `CAudioEngine` | `0x31a270` | `0x794240` | No | Yes | ReportWeaponEvent |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x794244` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852a0` | — | — | INDIRECTION | No | Yes |
| `0x905180` | — | — | DATA | No | Yes |
| `0x93c520` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
