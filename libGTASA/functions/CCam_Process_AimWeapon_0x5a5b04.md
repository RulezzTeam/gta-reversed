_Part 1 of 3_ | [Next part](CCam_Process_AimWeapon_0x5a5b04_2.md)

---

# Function: `Process_AimWeapon`

> **Qualified Name:** `CCam::Process_AimWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a5b04` |
| **Signature** | `void Process_AimWeapon(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1420 |
| **Body Range** | `0x5a5b04` .. `0x5a73df` |

## Function Metadata

**Comment:**

Camera.cpp:1841
DWARF DIE: 956959
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_AimWeapon(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a5b04
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_AimWeapon(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: atanf @ 0x32a460 | <EXTERNAL>
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: HasVisibleNewHairCut @ 0x325be0 | CPedClothesDesc
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ShiftTargetLeftJustDown @ 0x3306b0 | CPad
 * CALLEE: FindNextWeaponLockOnTarget @ 0x322390 | CPlayerPed
 * CALLEE: ShiftTargetRightJustDown @ 0x31b1e0 | CPad
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: AimWeaponLeftRight @ 0x327f20 | CPad
 * CALLEE: AimWeaponUpDown @ 0x31d7e0 | CPad
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetWeapon @ 0x327d40 | CPad
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CCamera * | CCamera
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CCam * | CCam
 * TYPE: long | long
 * TYPE: RwObject * | RwObject
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: float * | float
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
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
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: eFireType | eFireType
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 * TYPE: char | char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1841
   DWARF DIE: 956959
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_AimWeapon(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_AimWeapon
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  RwMatrix *pRVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType eVar4;
  eFireType eVar5;
  char cVar6;
  undefined8 uVar7;
  RwReal RVar8;
  RwReal RVar9;
  RwReal RVar10;
  bool bVar11;
  bool bVar12;
  Int16 IVar13;
  int iVar14;
  HIDInputType HVar15;
  Int32 IVar16;
  CTaskSimpleUseGun *pCVar17;
  CTaskSimpleJetPack *pCVar18;
  CTaskSimpleDuck *pCVar19;
  CPad *pCVar20;
  CPed *this_00;
  CTaskSimpleFight *pCVar21;
  CCamera *pCVar22;
  uint uVar23;
  CMatrix *pCVar24;
  CVehicle *pCVar25;
  CEntity *pCVar26;
  RwObject *pRVar27;
  long lVar28;
  CMatrix *pCVar29;
  CPlayerPed *this_01;
  CWeaponInfo *pCVar30;
  float *pfVar31;
  ulong uVar32;
  float fVar33;
  float fVar34;
  undefined4 in_register_00005004;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  RwReal RVar39;
  float fVar40;
  undefined4 in_register_00005024;
  undefined4 uVar41;
  float fVar42;
  undefined4 uVar43;
  RwReal RVar44;
  undefined4 in_register_00005044;
  undefined4 uVar45;
  float fVar46;
  CVector CVar47;
  float local_e8;
  RwV3d local_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: bool TEST_POSITION_AIM_CAM_USING_CAM@[???]
                       Unresolved local var: float TWEAK_MELEE_TARGETZ@[???]
                       Unresolved local var: float AIM_WEAPON_STICK_RATE_UP@[???]
                       Unresolved local var: float AIM_WEAPON_STICK_RATE_DOWN@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: int nAimType@[???]
                       Unresolved local var: float fDesiredFOV@[???]
                       Unresolved local var: float fAimAngleBeta@[???]
                       Unresolved local var: float fAimAngleAlpha@[???]
                       Unresolved local var: float MOVED_Z@[???]
                       Unresolved local var: float fSide@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fDefaultDistFromPed@[???]
                       Unresolved local var: CVector vecTargetCoords@[???]
                       Unresolved local var: CVector vecIdealSource@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: float fAspectR@[???]
                       Unresolved local var: CVector vecCamTargetPosZ@[???] */
  if (((Process_AimWeapon(CVector_const&,float,float,float)::vecWeaponTargetPos & 1) == 0) &&
     (iVar14 = __cxa_guard_acquire(CONCAT44(in_register_00005004,TargetOrientation),
                                   CONCAT44(in_register_00005024,SpeedVar),
                                   CONCAT44(in_register_00005044,SpeedVarDesired),
                                   &Process_AimWeapon(CVector_const&,float,float,float)::
                                    vecWeaponTargetPos), iVar14 != 0)) {
    Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.x = 0.0;
    Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.z = 0.0;
    __cxa_guard_release(&Process_AimWeapon(CVector_const&,float,float,float)::vecWeaponTargetPos);
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(((CPed *)this->CamTargetEntity)->super_CPhysical).super_CEntity.m_info & 7) != 3) {
    return;
  }
  bVar12 = CPed::IsPlayer((CPed *)this->CamTargetEntity);
  if (!bVar12) {
    return;
  }
  this_01 = (CPlayerPed *)this->CamTargetEntity;
  pCVar17 = CPedIntelligence::GetTaskUseGun((this_01->super_CPed).m_pPedIntelligence);
  if (pCVar17 == (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    pCVar30 = CWeaponInfo::GetWeaponInfo
                        ((this_01->super_CPed).m_WeaponSlots[(this_01->super_CPed).m_nCurrentWeapon]
                         .m_eWeaponType,'\x01');
    if (((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) goto LAB_005a5c04;
LAB_005a5bb8:
    pCVar18 = CPedIntelligence::GetTaskJetPack((this_01->super_CPed).m_pPedIntelligence);
    if (pCVar18 == (CTaskSimpleJetPack *)0x0) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      bVar12 = CWeapon::IsTypeMelee
                         ((this_01->super_CPed).m_WeaponSlots +
                          (this_01->super_CPed).m_nCurrentWeapon);
      uVar23 = 3;
      if (!bVar12) {
        uVar23 = 0;
      }
      uVar32 = (ulong)uVar23;
    }
    else {
LAB_005a5c24:
      uVar32 = 1;
    }
  }
  else {
    pCVar17 = CPedIntelligence::GetTaskUseGun((this_01->super_CPed).m_pPedIntelligence);
    pCVar30 = pCVar17->m_pWeaponInfo;
    if (((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) goto LAB_005a5bb8;
LAB_005a5c04:
    pCVar25 = (this_01->super_CPed).m_pMyVehicle;
    if ((pCVar25 != (CVehicle *)0x0) &&
       ((pCVar25->m_baseVehicleType == 9 || (pCVar25->m_vehicleType == 2)))) goto LAB_005a5c24;
    uVar32 = 2;
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar4 = (this_01->super_CPed).m_WeaponSlots[(this_01->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  fVar33 = AIMWEAPON_RIFLE1_ZOOM;
  if (((eVar4 & ~WEAPONTYPE_BRASSKNUCKLE) != WEAPONTYPE_AK47) &&
     (fVar33 = AIMWEAPON_RIFLE2_ZOOM, eVar4 != WEAPONTYPE_COUNTRYRIFLE)) {
    fVar33 = 70.0;
  }
  if (TheCamera.m_uiTransitionState == '\0') {
    if ((this->ResetStatics == false) || (eVar4 == WEAPONTYPE_COUNTRYRIFLE)) {
                    /* Begin: lexical_block_13
                       Unresolved local var: float fRate@[???]
                       Begin: inline float GetTimeStep(void) */
      fVar35 = CTimer::ms_fTimeStep + this->FOV;
      if (fVar33 <= fVar35) {
        fVar35 = fVar33;
      }
      this->FOV = fVar35;
      eVar5 = pCVar30->m_eFireType;
      goto joined_r0x005a5dbc;
    }
    this->FOV = fVar33;
    if (pCVar30->m_eFireType != FIRETYPE_MELEE) goto LAB_005a5c8c;
LAB_005a5d40:
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: float fDesFightAimAngleAlpha@[???]
                       Unresolved local var: float fDesFightAimAngleBeta@[???]
                       Unresolved local var: float fDesFightAimTowardTarget@[???] */
    pCVar21 = CPedIntelligence::GetTaskFighting((this_01->super_CPed).m_pPedIntelligence);
    fVar42 = 3.0;
    fVar38 = 20.0;
    fVar34 = 0.0;
    fVar33 = 3.0;
    fVar35 = 20.0;
    fVar36 = 0.0;
    if (((pCVar21 != (CTaskSimpleFight *)0x0) &&
        (fVar33 = fVar42, fVar35 = fVar38, fVar36 = fVar34,
        (int)(this_01->super_CPed).m_eMoveState < 4)) &&
       (pCVar26 = (this_01->super_CPed).m_pEntLockOnTarget, pCVar26 != (CEntity *)0x0)) {
                    /* Begin: inline float GetTimeStep(void) */
      if (Process_AimWeapon::sAimWeaponMeleeLOSCounter <= CTimer::ms_fTimeStep) {
        if (-CTimer::ms_fTimeStep <= Process_AimWeapon::sAimWeaponMeleeLOSCounter) {
                    /* Begin: lexical_block_16_4
                       Unresolved local var: CVector vecTestPos@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          pCVar3 = &(this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
          ;
          if (pCVar24 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar24->tx;
          }
          local_c0.z = (pCVar3->m_translate).super_RwV3d.z;
          local_b0.z = local_c0.z + 0.75;
          local_b0.y = (pCVar3->m_translate).super_RwV3d.y + 0.0;
          local_b0.x = (pCVar3->m_translate).super_RwV3d.x + 0.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar24 = (pCVar26->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar2 = &(pCVar26->super_CPlaceable).m_transform;
          if (pCVar24 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar24->tx;
          }
          local_d0.x = 0.0;
          local_d0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_c0.z = (pCVar2->m_translate).super_RwV3d.z - local_c0.z;
          local_c0.y = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
          local_c0.x = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
          local_d0.z = 1.0;
          CVar47 = CrossProduct((CVector *)&local_c0,(CVector *)&local_d0);
          fVar40 = CVar47.super_RwV3d.z;
          fVar34 = CVar47.super_RwV3d.y;
          fVar38 = CVar47.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Max(float v1, float v2) */
          fVar42 = SQRT(fVar34 * fVar34 + fVar38 * fVar38 + fVar40 * fVar40);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          if (fVar42 <= 0.7) {
            fVar42 = 0.7;
          }
          fVar42 = 2.0 / fVar42;
          local_c0.z = local_b0.z + fVar42 * fVar40;
          local_c0.y = local_b0.y + fVar42 * fVar34;
          local_c0.x = local_b0.x + fVar42 * fVar38;
          bVar12 = CWorld::GetIsLineOfSightClear
                             ((CVector *)&local_b0,(CVector *)&local_c0,true,true,false,true,false,
                              true,true);
          Process_AimWeapon::sAimWeaponMeleeLOSCounter = 100.0;
          if (!bVar12) {
            Process_AimWeapon::sAimWeaponMeleeLOSCounter = -100.0;
          }
        }
        else {
          Process_AimWeapon::sAimWeaponMeleeLOSCounter =
               Process_AimWeapon::sAimWeaponMeleeLOSCounter + CTimer::ms_fTimeStep;
        }
      }
      else {
        Process_AimWeapon::sAimWeaponMeleeLOSCounter =
             Process_AimWeapon::sAimWeaponMeleeLOSCounter - CTimer::ms_fTimeStep;
      }
      if (0.0 <= Process_AimWeapon::sAimWeaponMeleeLOSCounter) {
        fVar35 = 70.0;
        fVar33 = 0.0;
        fVar36 = 1.0;
      }
    }
    cVar6 = this->ResetStatics;
    if ((bool)cVar6 == false) {
      if (TheCamera.m_uiTransitionState == '\0') {
                    /* Begin: lexical_block_16_5
                       Unresolved local var: float fRate@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
        fVar42 = powf(0.96,CTimer::ms_fTimeStep);
        fVar38 = 1.0 - fVar42;
        Process_AimWeapon::FIGHT_AIM_ANGLE_ALPHA =
             fVar33 * fVar38 + Process_AimWeapon::FIGHT_AIM_ANGLE_ALPHA * fVar42;
        Process_AimWeapon::FIGHT_AIM_ANGLE_BETA =
             fVar42 * Process_AimWeapon::FIGHT_AIM_ANGLE_BETA + fVar38 * fVar35;
        Process_AimWeapon::FIGHT_AIM_TOWARD_TARGET =
             fVar42 * Process_AimWeapon::FIGHT_AIM_TOWARD_TARGET + fVar38 * fVar36;
      }
    }
    else {
      Process_AimWeapon::FIGHT_AIM_TOWARD_TARGET = 0.0;
      Process_AimWeapon::FIGHT_AIM_ANGLE_ALPHA = fVar33;
      Process_AimWeapon::FIGHT_AIM_ANGLE_BETA = fVar35;
    }
    local_e8 = (Process_AimWeapon::FIGHT_AIM_ANGLE_BETA * 3.1415927) / 180.0;
    fVar33 = (Process_AimWeapon::FIGHT_AIM_ANGLE_ALPHA * 3.1415927) / 180.0;
  }
  else {
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
    eVar5 = pCVar30->m_eFireType;
joined_r0x005a5dbc:
    if (eVar5 == FIRETYPE_MELEE) goto LAB_005a5d40;
LAB_005a5c8c:
                    /* Begin: lexical_block_15
                       Unresolved local var: float fScreenAngle@[???]
                       Unresolved local var: float fScreenPosMult@[???] */
    fVar35 = CCamera::m_f3rdPersonCHairMultX + -0.5;
                    /* Begin: inline float Tan(float f) */
    fVar33 = tanf((this->FOV * 0.5 * 3.1415927) / 180.0);
                    /* Begin: inline float ATan(float x) */
    local_e8 = atanf(fVar33 * (fVar35 + fVar35));
                    /* Begin: inline float GetAspectRatio(void) */
    fVar33 = atanf(fVar33 * ((0.5 - CCamera::m_f3rdPersonCHairMultY) +
                            (0.5 - CCamera::m_f3rdPersonCHairMultY)) *
                            (1.0 / CDraw::ms_fAspectRatio));
    Process_AimWeapon::FIGHT_AIM_TOWARD_TARGET = 0.0;
    cVar6 = this->ResetStatics;
  }
  if (cVar6 != '\0') {
    TheCamera.m_duckZMod = 0.0;
    TheCamera.m_duckZMod_Aim = 0.0;
                    /* Begin: inline void ResetDuckingSystem(CCamera * this, CPed * pPed) */
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
    pCVar19 = CPedIntelligence::GetTaskDuck((this_01->super_CPed).m_pPedIntelligence,true);
    if (((pCVar19 != (CTaskSimpleDuck *)0x0) &&
        (((byte)(this_01->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) != 0)) &&
       (pCVar19->m_bIsAborting == false)) {
                    /* Begin: lexical_block_17_1
                       Unresolved local var: float speedSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar35 = (this_01->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
      fVar36 = (this_01->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      fVar42 = (this_01->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      TheCamera.m_duckZMod_Aim = -0.35;
      TheCamera.m_duckZMod =
           (float)(&DAT_0084f418)
                  [1.0000001e-06 < fVar36 * fVar36 + fVar35 * fVar35 + fVar42 * fVar42];
    }
    this->Rotating = false;
    this->m_bCollisionChecksOn = true;
    ACQUIRED_FREEAIM_DIRECTION = '\x01';
    ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER = 60000;
    ACQUIRED_FREEAIM_PEDHEADING = -1001.0;
    this->AlphaSpeed = 0.0;
    this->BetaSpeed = 0.0;
    HVar15 = CHID::GetInputType();
    if ((HVar15 != HID_INPUT_TYPE_KEYBOARD) ||
       ((this_01->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0)) {
      fVar35 = AIMWEAPON_SETTINGS[uVar32][3];
      this->Alpha = fVar35;
      if ((((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
         ((this_01->super_CPed).m_pMyVehicle == (CVehicle *)0x0)) {
        if (((this_01->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0) &&
           (this->Beta = local_e8 + (this_01->super_CPed).m_fCurrentHeading + -1.5707964,
           (undefined1  [16])
           ((undefined1  [16])(this_01->super_CPed).m_nPedFlags & (undefined1  [16])0x1) !=
           (undefined1  [16])0x0)) {
                    /* Begin: lexical_block_23
                       Unresolved local var: float fGroundNormalFwd@[???] */
          pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar37 = (this_01->super_CPed).m_vecGroundNormal.super_RwV3d.y;
          uVar41 = (this_01->super_CPed).m_vecGroundNormal.super_RwV3d.z;
          uVar43 = pCVar24->yy;
          uVar45 = pCVar24->zy;
          fVar36 = (float)uVar37 * (float)uVar43 +
                   pCVar24->xy * (this_01->super_CPed).m_vecGroundNormal.super_RwV3d.x +
                   (float)uVar41 * (float)uVar45;
          if (fVar36 <= -1.0) {
            fVar36 = -1.0;
          }
          fVar36 = (float)NEON_fminnm(fVar36,0x3f800000);
          fVar36 = asinf(fVar36);
          this->Alpha = fVar35 - fVar36;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          if ((this_01->super_CPed).m_WeaponSlots[(this_01->super_CPed).m_nCurrentWeapon].
              m_eWeaponType == WEAPONTYPE_EXTINGUISHER) {
            fVar36 = (fVar35 - fVar36) + CWeapon::ms_fExtinguisherAimAngle;
            goto LAB_005a6130;
          }
        }
      }
      else {
        this->Beta = ((this_01->super_CPed).m_fCurrentHeading + -1.5707964) - local_e8;
        fVar36 = ((((this_01->super_CPed).m_pMyVehicle)->super_CPhysical).super_CEntity.
                  super_CPlaceable.m_pMat)->zy;
        if ((1.0 < fVar36) || (-1.0 <= fVar36)) {
          fVar42 = 1.0;
          if (fVar36 <= 1.0) {
            fVar42 = fVar36;
          }
        }
        else {
          fVar42 = -1.0;
        }
        fVar36 = asinf(fVar42);
        fVar36 = fVar36 + fVar35;
LAB_005a6130:
        this->Alpha = fVar36;
      }
    }
  }
  if (0.0 < CTheScripts::fCameraHeadingStepWhenPlayerIsAttached) {
                    /* Begin: lexical_block_24
                       Unresolved local var: float fDiff@[???]
                       Unresolved local var: float fDiff2@[???] */
    fVar36 = this->Beta - CTheScripts::fCameraHeadingWhenPlayerIsAttached;
    fVar35 = fVar36 + 6.2831855;
    if (0.0 <= fVar36) {
      fVar35 = fVar36;
    }
    if ((fVar35 < CTheScripts::fCameraHeadingStepWhenPlayerIsAttached) ||
       (6.2831855 - fVar35 < CTheScripts::fCameraHeadingStepWhenPlayerIsAttached)) {
      this->Beta = CTheScripts::fCameraHeadingWhenPlayerIsAttached;
      CTheScripts::fCameraHeadingStepWhenPlayerIsAttached = 0.0;
    }
    else {
      fVar36 = CTheScripts::fCameraHeadingStepWhenPlayerIsAttached;
      if (fVar35 <= 6.2831855 - fVar35) {
        fVar36 = -CTheScripts::fCameraHeadingStepWhenPlayerIsAttached;
      }
      this->Beta = this->Beta + fVar36;
    }
  }
  fVar35 = (ThisCamsTarget->super_RwV3d).z;
  local_b0.x = (ThisCamsTarget->super_RwV3d).x;
  local_b0.y = (ThisCamsTarget->super_RwV3d).y;
  local_b0.z = fVar35;
  CEntity::UpdateRpHAnim((CEntity *)this_01);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  fVar36 = this->FOV;
  pCVar2 = pCVar3;
  if (pCVar24 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar24->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar42 = (pCVar2->m_translate).super_RwV3d.z + 0.5 + AIMWEAPON_SETTINGS[uVar32][4];
  if (fVar36 < 70.0) {
                    /* Begin: inline float Min(float v1, float v2) */
    fVar38 = (float)NEON_fminnm((70.0 - fVar36) / (70.0 - AIMWEAPON_RIFLE1_ZOOM),0x3f800000);
    fVar42 = fVar42 + fVar38 * 0.1;
  }
  local_b0.z = fVar42;
  if (((byte)pCVar30->m_nFlags >> 1 & 1) == 0) {
    bVar12 = CPedClothesDesc::HasVisibleNewHairCut
                       (((this_01->super_CPed).m_pPlayerData)->m_pClothes,1);
    if (!bVar12) {
      fVar36 = this->FOV;
      goto LAB_005a626c;
    }
    fVar36 = 0.3;
  }
  else {
LAB_005a626c:
    if (70.0 <= fVar36) {
      fVar36 = 0.2;
    }
    else {
                    /* Begin: inline float Min(float v1, float v2) */
      fVar36 = (float)NEON_fminnm((70.0 - fVar36) / (70.0 - AIMWEAPON_RIFLE2_ZOOM),0x3f800000);
      fVar36 = fVar36 * 0.1 + 0.2;
    }
  }
                    /* Begin: lexical_block_30
                       Unresolved local var: float fSideMult2@[???]
                       Unresolved local var: CVector vecTempRight@[???] */
  CVar47 = CrossProduct(&this->Front,&this->Up);
  pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float Min(float v1, float v2) */
  fVar38 = (float)NEON_fminnm(CVar47.super_RwV3d.y * pCVar24->yx +
                              pCVar24->xx * CVar47.super_RwV3d.x +
                              pCVar24->zx * CVar47.super_RwV3d.z,0x3f800000);
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar38 <= 0.0) {
    fVar38 = 0.0;
  }
                    /* Begin: inline float ACos(float f) */
  fVar38 = acosf(fVar38);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar36 = fVar36 + fVar36 * (fVar38 / -1.5707964);
  local_b0.y = local_b0.y + fVar36 * CVar47.super_RwV3d.y;
  local_b0.x = local_b0.x + fVar36 * CVar47.super_RwV3d.x;
  local_b0.z = local_b0.z + fVar36 * CVar47.super_RwV3d.z;
  if ((this_01->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0) {
    HVar15 = CHID::GetInputType();
    if (HVar15 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar20 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar20 = CPad::GetPad(0);
      }
      if (pCVar20->DisablePlayerControls != 0) goto LAB_005a6478;
                    /* Begin: lexical_block_35
                       Unresolved local var: RwV2d vecMouseMovement@[???]
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???]
                       Begin: inline CPad * GetCurrentCameraPad(void) */
      if (currentPad == (CPad *)0x0) {
        CPad::GetPad(0);
      }
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
      fVar35 = -CPad::NewMouseControllerState.m_AmountMoved.x;
      fVar33 = -CPad::NewMouseControllerState.m_AmountMoved.y;
      if ((this->Mode == 0x41) || (this->Mode == 0x37)) {
                    /* Begin: lexical_block_35_2
                       Unresolved local var: CVector2D vecTouch@[???] */
        local_c0.x = 0.0;
        local_c0.y = 0.0;
        bVar12 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,(CVector2D *)&local_c0,1);
        if (bVar12) {
          fVar35 = local_c0.x * -0.075;
          fVar33 = local_c0.y * -0.075;
        }
      }
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if (MobileSettings::settings[0xf].value != 0) {
        fVar33 = -fVar33;
      }
      fVar36 = this->FOV / 80.0;
      fVar42 = this->Beta +
               fVar35 * (((float)MobileSettings::settings[0x1f].value / 100.0) * 0.01 + 0.0005) *
               fVar36;
      fVar36 = this->Alpha +
               fVar33 * (((float)MobileSettings::settings[0x20].value / 100.0) * 0.0075 + 0.0005) *
               fVar36;
      this->BetaSpeed = 0.0;
      this->Beta = fVar42;
      this->Alpha = fVar36;
      this->AlphaSpeed = 0.0;
    }
    else {
LAB_005a6478:
                    /* Begin: lexical_block_34 - Disjoint
                       Unresolved local var: float fRate@[???]
                       Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar20 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar20 = CPad::GetPad(0);
      }
      fVar33 = CPad::AimWeaponLeftRight(pCVar20,(CPed *)this_01,(bool *)0x0);
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar20 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar20 = CPad::GetPad(0);
      }
      IVar13 = CPad::AimWeaponUpDown(pCVar20,(CPed *)this_01,(bool *)0x0);
      fVar35 = (float)(int)IVar13;
      HVar15 = CHID::GetInputType();
      if (HVar15 == HID_INPUT_TYPE_TOUCH) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar42 = this->FOV;
        fVar33 = fVar33 * -0.000625;
        fVar35 = fVar35 * 0.000625;
        fVar38 = CTimer::ms_fTimeStep * fVar33 * (fVar42 / 80.0);
        fVar36 = fVar35;
LAB_005a67a8:
        fVar36 = CTimer::ms_fTimeStep * fVar36 * (fVar42 / 80.0);
      }
      else {
        fVar33 = -fVar33;
        HVar15 = CHID::GetInputType();
        if (HVar15 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: lexical_block_34_2
                       Unresolved local var: float fSensitivityY@[???]
                       Unresolved local var: float fSensitivityX@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline float GetTimeStep(void) */
          fVar42 = this->FOV;
          fVar38 = CTimer::ms_fTimeStep *
                   (fVar42 / 80.0) *
                   (((float)MobileSettings::settings[0x19].value / 100.0) * 0.0004 + 0.0004) *
                   fVar33;
          fVar36 = fVar35 * (((float)MobileSettings::settings[0x1a].value / 100.0) * 0.0003 + 0.0004
                            );
          goto LAB_005a67a8;
        }
        fVar38 = 0.0;
        fVar36 = 0.0;
      }
      bVar12 = false;
      bVar11 = false;
      if (ABS(fVar33) < 2.0) {
        bVar12 = false;
        bVar11 = true;
        if (!NAN(ABS(fVar35))) {
          bVar12 = ABS(fVar35) < 2.0;
          bVar11 = false;
        }
      }
      fVar42 = 0.5;
      if (bVar12 == bVar11) {
        fVar42 = 0.8;
      }
      fVar34 = powf(fVar42,CTimer::ms_fTimeStep);
      fVar42 = fVar38 * (1.0 - fVar34) + this->BetaSpeed * fVar34;
      fVar36 = fVar34 * this->AlphaSpeed + (1.0 - fVar34) * fVar36;
      this->BetaSpeed = fVar42;
      this->AlphaSpeed = fVar36;
      if (((((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
          (((pCVar25 = (this_01->super_CPed).m_pMyVehicle, pCVar25 != (CVehicle *)0x0 &&
            ((CPlayerPed *)pCVar25->pDriver != this_01)) ||
           (pCVar25 = (this_01->super_CPed).m_pMyVehicle, pCVar25 == (CVehicle *)0x0)))) ||
         ((CPlayerPed *)pCVar25->pDriver != this_01)) {
LAB_005a6aec:
        if (ACQUIRED_FREEAIM_DIRECTION == '\x01') {
          fVar33 = this->Beta;
          goto LAB_005a6b04;
        }
LAB_005a6b30:
        if (ACQUIRED_FREEAIM_PEDHEADING < -1000.0) {
          ACQUIRED_FREEAIM_PEDHEADING = (this_01->super_CPed).m_fCurrentHeading + -1.5707964;
        }
        fVar33 = ACQUIRED_FREEAIM_PEDHEADING;
        if ((((byte)pCVar30->m_nFlags >> 1 & 1) == 0) && (pCVar30->m_eFireType != FIRETYPE_MELEE)) {
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
          pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          fVar35 = ACQUIRED_FREEAIM_PEDHEADING + 1.5707964;
          (this_01->super_CPed).m_fDesiredHeading = fVar35;
          (this_01->super_CPed).m_fCurrentHeading = fVar35;
          if (pCVar24 == (CMatrix *)0x0) {
            (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
            m_heading = fVar35;
            pRVar27 = (this_01->super_CPed).super_CPhysical.super_CEntity.m_pRwObject;
          }
          else {
            CMatrix::SetRotateZOnly(pCVar24,fVar35);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
            pRVar27 = (this_01->super_CPed).super_CPhysical.super_CEntity.m_pRwObject;
          }
          if (pRVar27 != (RwObject *)0x0) {
                    /* Begin: lexical_block_34_11_2_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = (RwMatrix *)((long)pRVar27->parent + 0x20);
            if (pCVar24 == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix
                        (&(this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                          m_transform,pRVar1);
            }
            else {
              CMatrix::UpdateRwMatrix(pCVar24,pRVar1);
            }
          }
        }
                    /* Begin: inline float GetTimeStep(void) */
        fVar33 = fVar33 - local_e8;
        fVar38 = AIMWEAPON_FREETARGET_SENS * CTimer::ms_fTimeStep;
        fVar35 = 0.0;
        if (((((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
            (pCVar25 = (this_01->super_CPed).m_pMyVehicle, fVar35 = 0.0, pCVar25 != (CVehicle *)0x0)
            ) && ((CPlayerPed *)pCVar25->pDriver == this_01)) {
          fVar38 = fVar38 * AIMWEAPON_DRIVE_SENS_MULT;
          fVar35 = AIMWEAPON_DRIVE_CLOSE_ENOUGH;
        }
        pfVar31 = &this->Beta;
        fVar34 = *pfVar31;
        if (fVar33 - fVar34 <= 3.1415927) {
          if (fVar33 - fVar34 < -3.1415927) {
            fVar42 = 6.2831855;
            goto LAB_005a6c54;
          }
        }
        else {
          fVar42 = -6.2831855;
LAB_005a6c54:
          fVar33 = fVar33 + fVar42;
        }
        fVar33 = fVar33 - fVar34;
        fVar42 = fVar33;
        if (0.0 < fVar35) {
          if (fVar33 <= fVar35) {
            fVar42 = 0.0;
            if (fVar33 < -fVar35) {
              fVar42 = fVar35 + fVar33;
            }
          }
          else {
            fVar42 = fVar33 - fVar35;
          }
        }
        if (fVar38 <= ABS(fVar42)) {
          fVar33 = -fVar38;
          if (0.0 <= fVar42) {
            fVar33 = fVar38;
          }
          fVar42 = fVar33 + fVar34;
          *pfVar31 = fVar42;
          if (((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) goto LAB_005a6cd8;
LAB_005a6cec:
          fVar36 = fVar36 + this->Alpha;
        }
        else {
          fVar42 = fVar42 + fVar34;
          *pfVar31 = fVar42;
          ACQUIRED_FREEAIM_DIRECTION = '\x01';
          if (((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) goto LAB_005a6cec;
LAB_005a6cd8:
          pCVar25 = (this_01->super_CPed).m_pMyVehicle;
          if ((pCVar25 == (CVehicle *)0x0) || ((CPlayerPed *)pCVar25->pDriver != this_01))
          goto LAB_005a6cec;
                    /* Begin: lexical_block_34_11_5
                       Unresolved local var: float fTargetAlpha@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          if ((1.0 < ((pCVar25->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy) ||
             (fVar33 = -1.0,
             -1.0 <= ((pCVar25->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy)) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
            fVar36 = ((pCVar25->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy;
            fVar33 = 1.0;
            if (fVar36 <= 1.0) {
              fVar33 = fVar36;
            }
          }
          fVar33 = asinf(fVar33);
          fVar34 = this->Alpha;
          fVar33 = fVar33 + AIMWEAPON_SETTINGS[uVar32][3];
          if (fVar33 - fVar34 <= 3.1415927) {
            if (fVar33 - fVar34 < -3.1415927) {
              fVar36 = 6.2831855;
              goto LAB_005a7340;
            }
          }
          else {
            fVar36 = -6.2831855;
LAB_005a7340:
            fVar33 = fVar33 + fVar36;
          }
          fVar33 = fVar33 - fVar34;
          if (fVar33 <= fVar35) {
            fVar40 = 0.0;
            if (fVar33 < -fVar35) {
              fVar40 = fVar35 + fVar33;
            }
          }
          else {
            fVar40 = fVar33 - fVar35;
          }
          fVar36 = fVar40;
          if ((fVar38 <= ABS(fVar40)) && (fVar36 = -fVar38, 0.0 <= fVar40)) {
            fVar36 = fVar38;
          }
          fVar36 = fVar36 + fVar34;
        }
      }
      else {
        if (fVar35 == 0.0 && fVar33 == 0.0) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
          pCVar20 = currentPad;
          if (currentPad == (CPad *)0x0) {
            pCVar20 = CPad::GetPad(0);
          }
          IVar16 = CPad::GetWeapon(pCVar20,(CPed *)this_01,true);
          if (IVar16 == 0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
            ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER =
                 ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0)
            ;
          }
        }
        else {
          ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER = 0;
        }
        if (ACQUIRED_FREEAIM_STATIC_LIM_A < ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER) {
          ACQUIRED_FREEAIM_DIRECTION = '\0';
          ACQUIRED_FREEAIM_PEDHEADING =
               local_e8 + (this_01->super_CPed).m_fCurrentHeading + -1.5707964;
          goto LAB_005a6aec;
        }
        if (ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER <= ACQUIRED_FREEAIM_STATIC_LIM_B) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
          ACQUIRED_FREEAIM_DIRECTION = '\x01';
          pCVar20 = currentPad;
          if (currentPad == (CPad *)0x0) {
            pCVar20 = CPad::GetPad(0);
          }
          IVar16 = CPad::GetWeapon(pCVar20,(CPed *)this_01,true);
          if (IVar16 != 0) {
            ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER = 0;
          }
          goto LAB_005a6aec;
        }
                    /* Begin: lexical_block_34_9 - Disjoint
                       Unresolved local var: float fAngleDiff@[???] */
        fVar33 = this->Beta;
        fVar34 = 6.2831855;
        fVar35 = (this_01->super_CPed).m_fCurrentHeading + -1.5707964;
        fVar38 = (fVar35 - local_e8) - fVar33;
        if (fVar38 <= 6.2831855) {
          if (fVar38 < -6.2831855) goto LAB_005a7398;
        }
        else {
          fVar34 = -6.2831855;
LAB_005a7398:
          fVar38 = fVar38 + fVar34;
        }
        if (fVar38 < 0.5235988) {
          ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER = ACQUIRED_FREEAIM_STATIC_LIM_A + 1;
          ACQUIRED_FREEAIM_PEDHEADING = local_e8 + fVar35;
          ACQUIRED_FREEAIM_DIRECTION = '\0';
          goto LAB_005a6b30;
        }
        ACQUIRED_FREEAIM_DIRECTION = '\x01';
LAB_005a6b04:
        ACQUIRED_FREEAIM_PEDHEADING = -1001.0;
        fVar42 = fVar42 + fVar33;
        this->Beta = fVar42;
        fVar36 = fVar36 + this->Alpha;
      }
      this->Alpha = fVar36;
    }
  }
  else {
                    /* Begin: lexical_block_32 - Disjoint
                       Unresolved local var: float fTargetAlpha@[???]
                       Unresolved local var: float fTargetBeta@[???]
                       Unresolved local var: float AIMWEAPON_TARGET_SENS@[???]
                       Unresolved local var: float fTargetDiff@[???]
                       Unresolved local var: float fTargetRate@[???]
                       Unresolved local var: CVector vecTempTarget@[???]
                       Unresolved local var: CVector vecDelta@[???] */
    CTouchInterface::IsTouched(WIDGET_LOOK,(CVector2D *)0x0,1);
                    /* Begin: lexical_block_32_0 - Disjoint
                       Unresolved local var: CPad * pPad@[???] */
    pCVar20 = CPad::GetPad(0);
    if ((pCVar20 != (CPad *)0x0) && (bVar12 = CPed::IsPlayer((CPed *)this_01), bVar12)) {
      bVar12 = CPad::ShiftTargetLeftJustDown(pCVar20);
      if (bVar12) {
        CPlayerPed::FindNextWeaponLockOnTarget
                  (this_01,(this_01->super_CPed).m_pEntLockOnTarget,true);
      }
      bVar12 = CPad::ShiftTargetRightJustDown(pCVar20);
      if (bVar12) {
        CPlayerPed::FindNextWeaponLockOnTarget
                  (this_01,(this_01->super_CPed).m_pEntLockOnTarget,false);
      }
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c0.x = 0.0;
    local_c0.y = 0.0;
    local_c0.z = 0.0;
    this_00 = (CPed *)(this_01->super_CPed).m_pEntLockOnTarget;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
       (pCVar30->m_eFireType != FIRETYPE_MELEE)) {
      CPed::GetBonePosition(this_00,&local_c0,3,true);
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
      eVar5 = pCVar30->m_eFireType;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar24 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar24 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar24->tx;
      }
      local_c0.z = (pCVar2->m_translate).super_RwV3d.z;
      local_c0.x = (pCVar2->m_translate).super_RwV3d.x;
      local_c0.y = (pCVar2->m_translate).super_RwV3d.y;
      eVar5 = pCVar30->m_eFireType;
    }
    if (eVar5 == FIRETYPE_MELEE) {
      local_c0.z = local_c0.z + (fVar42 - fVar35) * 0.75;
    }
    if ((this->ResetStatics == false) &&
       (pCVar21 = CPedIntelligence::GetTaskFighting((this_01->super_CPed).m_pPedIntelligence),
       pCVar21 != (CTaskSimpleFight *)0x0)) {
                    /* Begin: lexical_block_32_8
                       Unresolved local var: float fSmooth@[???] */
                    /* Begin: inline float GetTimeStep(void) */
      fVar35 = powf(PLAYERFIGHT_LEVEL_SMOOTHING_CONST,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar36 = 1.0 - fVar35;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      RVar39 = fVar36 * local_c0.x + Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.x * fVar35;
      RVar44 = fVar36 * local_c0.y + Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.y * fVar35;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.z =
           fVar36 * local_c0.z + Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.z * fVar35;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.y = RVar44;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.x = RVar39;
    }
    else {
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.x = local_c0.x;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.y = local_c0.y;
      uVar7 = Process_AimWeapon::vecWeaponTargetPos.super_RwV3d._0_8_;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.x = local_c0.x;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.y = local_c0.y;
      RVar39 = Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.x;
      RVar44 = Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.y;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.z = local_c0.z;
      Process_AimWeapon::vecWeaponTargetPos.super_RwV3d._0_8_ = uVar7;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    RVar10 = local_b0.z;
    RVar8 = local_b0.x;
    RVar9 = local_b0.y;
    fVar38 = RVar39 - local_b0.x;
    fVar36 = RVar44 - local_b0.y;
    fVar42 = Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.z - local_b0.z;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar35 = atan2f(-fVar38,fVar36);
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar38 = fVar36 * fVar36 + fVar38 * fVar38;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar36 = atan2f(fVar42,SQRT(fVar38));
    if (pCVar30->m_eFireType == FIRETYPE_MELEE) {
                    /* Begin: inline float Cos(float f) */
      fVar42 = cosf(local_e8);
      fVar36 = fVar36 * fVar42;
    }
    else {
                    /* Begin: lexical_block_32_14
                       Unresolved local var: float fDistToPed@[???]
                       Unresolved local var: float fDistCamToPed@[???]
                       Unresolved local var: float fDistToCam@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar40 = RVar9 - (this->Source).super_RwV3d.y;
      fVar34 = RVar8 - (this->Source).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar46 = RVar10 - (this->Source).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
      fVar38 = SQRT(fVar38 + fVar42 * fVar42);
      fVar42 = (float)NEON_fminnm(SQRT(fVar40 * fVar40 + fVar34 * fVar34 + fVar46 * fVar46),
                                  AIMWEAPON_SETTINGS[uVar32][0]);
      fVar38 = (fVar38 + fVar42) / fVar38;
      fVar33 = fVar33 * fVar38;
      local_e8 = local_e8 * fVar38;
    }
    fVar36 = fVar36 - fVar33;
    if (-3.1415927 <= fVar36) {
      if (3.1415927 < fVar36) {
        fVar33 = -6.2831855;
        goto LAB_005a66b0;
      }
    }
    else {
      fVar33 = 6.2831855;
LAB_005a66b0:
      fVar36 = fVar36 + fVar33;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar42 = fVar35 + -1.5707964 + local_e8;
    fVar35 = fVar36 - this->Alpha;
    fVar33 = CTimer::ms_fTimeStep * 0.033;
    if (fVar33 <= ABS(fVar35)) {
      fVar36 = -fVar33;
      if (0.0 <= fVar35) {
        fVar36 = fVar33;
      }
      fVar36 = this->Alpha + fVar36;
    }
    fVar35 = this->Beta;
    this->Alpha = fVar36;
    if (fVar42 - fVar35 <= 3.1415927) {
      if (fVar42 - fVar35 < -3.1415927) {
        fVar38 = 6.2831855;
        goto LAB_005a6730;
      }
    }
    else {
      fVar38 = -6.2831855;
LAB_005a6730:
      fVar42 = fVar42 + fVar38;
    }
    if (fVar33 <= ABS(fVar42 - fVar35)) {
      fVar38 = -fVar33;
      if (0.0 <= fVar42 - fVar35) {
        fVar38 = fVar33;
      }
      fVar42 = fVar35 + fVar38;
    }
    this->Beta = fVar42;
    this->AlphaSpeed = 0.0;
    this->BetaSpeed = 0.0;
  }
                    /* Begin: inline void ClipBeta(CCam * this) */
  if (fVar42 <= 3.1415927) {
    if (fVar42 < -3.1415927) {
      fVar33 = 6.2831855;
      goto LAB_005a6d2c;
    }
  }
  else {
    fVar33 = -6.2831855;
LAB_005a6d2c:
    fVar42 = fVar42 + fVar33;
    this->Beta = fVar42;
  }
  fVar33 = AIMWEAPON_SETTINGS[uVar32][5];
  if ((AIMWEAPON_SETTINGS[uVar32][5] < fVar36) ||
     (fVar33 = -AIMWEAPON_SETTINGS[uVar32][6], fVar36 < -AIMWEAPON_SETTINGS[uVar32][6])) {
    fVar36 = fVar33;
    this->Alpha = fVar36;
  }
  fVar35 = AIMWEAPON_SETTINGS[uVar32][0];
  fVar38 = AIMWEAPON_SETTINGS[uVar32][1];
  fVar33 = fVar36;
  if (0.0 < fVar36) {
    fVar33 = (float)NEON_fminnm(fVar36 * AIMWEAPON_SETTINGS[uVar32][2],0x3fc90fdb);
  }
                    /* Begin: inline float Cos(float f) */
  fVar33 = cosf(fVar33);
  fVar35 = fVar35 + fVar33 * fVar38;
                    /* Begin: inline float Cos(float f) */
  fVar33 = cosf(fVar42);
                    /* Begin: inline float Cos(float f) */
  fVar38 = cosf(fVar36);
                    /* Begin: inline float Sin(float f) */
  fVar42 = sinf(fVar42);
                    /* Begin: inline float Sin(float f) */
  fVar36 = sinf(fVar36);
  RVar39 = local_b0.z;
  (this->Front).super_RwV3d.x = -(fVar33 * fVar38);
  (this->Front).super_RwV3d.y = -(fVar38 * fVar42);
  (this->Front).super_RwV3d.z = fVar36;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void HandleCameraMotionForDuckingDuringAim(CCamera * this, CPed
                       * pPed, CVector * pSource, CVector * pTarget, bool bIsLookingBehind)
                       Unresolved local var: float duckZModTo@[???] */
  (this->Source).super_RwV3d.x = local_b0.x + fVar33 * fVar38 * fVar35;
  (this->Source).super_RwV3d.y = local_b0.y + fVar38 * fVar42 * fVar35;
  (this->Source).super_RwV3d.z = local_b0.z - fVar36 * fVar35;
  CPedIntelligence::GetTaskDuck((this_01->super_CPed).m_pPedIntelligence,true);
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
  pCVar19 = CPedIntelligence::GetTaskDuck((this_01->super_CPed).m_pPedIntelligence,true);
  fVar33 = 0.0;
                    /* Begin: inline bool GetIsAborting(CTaskSimpleDuck * this) */
  if (((pCVar19 != (CTaskSimpleDuck *)0x0) &&
      (fVar33 = 0.0, ((byte)(this_01->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) != 0)) &&
     (fVar33 = -0.35, pCVar19->m_bIsAborting != false)) {
    fVar33 = 0.0;
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar33 = TheCamera.m_duckZMod_Aim +
           CTimer::ms_fTimeStep * 0.13 * (fVar33 - TheCamera.m_duckZMod_Aim);
  TheCamera.m_duckZMod_Aim = fVar33;
  (this->Source).super_RwV3d.z = (this->Source).super_RwV3d.z + fVar33;
  local_b0.z = TheCamera.m_duckZMod_Aim + RVar39;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = local_b0.x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = local_b0.y;
  iVar14 = (int)uVar32;
                    /* Begin: inline void SetColVarsAimWeapon(int32 nAimType) */
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = local_b0.z;
  if (iVar14 == 1) {
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars != '\x01') {
      gCurCamColVars = '\x01';
      gpCamColVars = gCamColVars + 1;
LAB_005a6f68:
      gCurDistForCam = 1.0;
    }
  }
  else if (iVar14 == 2) {
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars != '\x02') {
      gCurCamColVars = '\x02';
      gpCamColVars = gCamColVars + 2;
      goto LAB_005a6f68;
    }
  }
  else if (iVar14 == 3) {
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars != '\x03') {
      gCurCamColVars = '\x03';
      gpCamColVars = gCamColVars + 3;
      goto LAB_005a6f68;
    }
  }
  else {
                    /* Begin: inline void SetCamCollisionVarDataSet(int32 id) */
    if (gCurCamColVars != '\0') {
      gCurCamColVars = '\0';
      gCurDistForCam = 1.0;
      gpCamColVars = gCamColVars;
    }
  }
  if (DirectionIsLooking == 3) {
                    /* Begin: inline void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
    TheCamera.m_numExtrasEntitysToIgnore = 0;
    pCVar22 = (CCamera *)
              CPedIntelligence::GetTaskHold((this_01->super_CPed).m_pPedIntelligence,false);
                    /* Begin: lexical_block_45_1
                       Unresolved local var: CEntity * pEnt@[???] */
    if ((pCVar22 != (CCamera *)0x0) &&
       (pCVar26 = *(CEntity **)&(pCVar22->super_CPlaceable).m_transform.m_translate.super_RwV3d.z,
       pCVar26 != (CEntity *)0x0)) {
      lVar28 = (long)TheCamera.m_numExtrasEntitysToIgnore;
      TheCamera.m_numExtrasEntitysToIgnore = TheCamera.m_numExtrasEntitysToIgnore + 1;
      TheCamera.m_pExtrasEntitysToIgnore[lVar28] = pCVar26;
    }
                    /* Begin: inline void CameraPedAimModeSpecialCases(CCamera * this, CPed * pPed)
                        */
    e843419_01a7_00002c7d_8168(&CCollision::bCamCollideWithVehicles,pCVar22);
    return;
  }
  TheCamera.m_bCamDirectlyBehind = false;
  TheCamera.m_bCamDirectlyInFront = false;
  if ((0.0 < Process_AimWeapon::FIGHT_AIM_TOWARD_TARGET) &&
     ((this_01->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0)) {
    fVar33 = Process_AimWeapon::FIGHT_AIM_TOWARD_TARGET * 0.5;
    fVar42 = fVar33 * Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.y;
    fVar34 = fVar33 * Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.z;
    fVar35 = 1.0 - fVar33;
    fVar36 = (this->Source).super_RwV3d.y;
    fVar38 = (this->Source).super_RwV3d.z;
    (this->Front).super_RwV3d.x =
         (fVar33 * Process_AimWeapon::vecWeaponTargetPos.super_RwV3d.x + local_b0.x * fVar35) -
         (this->Source).super_RwV3d.x;
    (this->Front).super_RwV3d.y = (fVar42 + local_b0.y * fVar35) - fVar36;
    (this->Front).super_RwV3d.z = (fVar34 + local_b0.z * fVar35) - fVar38;
    CVector::Normalise(&this->Front);
  }
  GetVectorsReadyForRW(this);
  if ((((((byte)pCVar30->m_nFlags >> 1 & 1) != 0) &&
       (((byte)(this_01->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) == 0)) ||
      (pCVar30->m_eFireType == FIRETYPE_MELEE)) ||
     (((this_01->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) goto LAB_005a7284;
  if ((this_01->super_CPed).m_WeaponSlots[(this_01->super_CPed).m_nCurrentWeapon].m_eWeaponType ==
      WEAPONTYPE_SPRAYCAN) {
LAB_005a712c:
    fVar33 = atan2f(-(this->Front).super_RwV3d.x,(this->Front).super_RwV3d.y);
    fVar33 = fVar33 - local_e8;
LAB_005a7190:
    if (-100.0 < fVar33) {
      pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      (this_01->super_CPed).m_fCurrentHeading = fVar33 + -0.05;
      (this_01->super_CPed).m_fDesiredHeading = fVar33 + -0.05;
      if (pCVar24 == (CMatrix *)0x0) {
        (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
             fVar33;
        pRVar27 = (this_01->super_CPed).super_CPhysical.super_CEntity.m_pRwObject;
      }
      else {
        CMatrix::SetRotateZOnly(pCVar24,fVar33);
        pRVar27 = (this_01->super_CPed).super_CPhysical.super_CEntity.m_pRwObject;
      }
      if (pRVar27 != (RwObject *)0x0) {
        pCVar24 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pRVar1 = (RwMatrix *)((long)pRVar27->parent + 0x20);
        if (pCVar24 == (CMatrix *)0x0) {
          CSimpleTransform::UpdateRwMatrix
                    (&(this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                      m_transform,pRVar1);
        }
        else {
          CMatrix::UpdateRwMatrix(pCVar24,pRVar1);
        }
      }
    }
  }
  else {
    pCVar26 = (this_01->super_CPed).m_pEntLockOnTarget;
    if (pCVar26 != (CEntity *)0x0) {
      pCVar24 = (pCVar26->super_CPlaceable).m_pMat;
      pCVar29 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar26->super_CPlaceable).m_transform;
      if (pCVar24 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar24->tx;
      }
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar29->tx;
      }
      fVar33 = atan2f(-((pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x),
                      (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y);
      goto LAB_005a7190;
    }
    if (ACQUIRED_FREEAIM_DIRECTION == '\x01') goto LAB_005a712c;
  }
  uVar32 = (ulong)TheCamera.ActiveCam;
  fVar33 = 0.5 - CCamera::m_f3rdPersonCHairMultY;
  fVar36 = 1.0 / CDraw::ms_fAspectRatio;
  fVar35 = tanf((TheCamera.Cams[uVar32].FOV * 0.5 * 3.1415927) / 180.0);
  fVar42 = TheCamera.Cams[uVar32].Alpha;
  fVar33 = atanf(fVar35 * (fVar33 + fVar33) * fVar36);
  *(float *)(TheCamera.pTargetEntity[0xe].super_CPlaceable._vptr_CPlaceable + 0xd) =
       -(fVar42 + fVar33);
LAB_005a7284:
  this->ResetStatics = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a5b04` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x5a5b04` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x5a5b04` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 3 | `0x5a5b48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000532, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5a5b48` | **CBRANCH** | `` | `(ram, 0x5a5b78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5a5b48` | **INT_AND** | `(unique, 0x10000532, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x5a5b54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re...` | Direct function call |
| 7 | `0x5a5b54` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a5b54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a5b54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a5b54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a5b54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a5b54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a5b54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a5b54` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5a5b54` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5a5b54` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5a5b54` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5a5b54` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5a5b54` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5a5b54` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5a5b54` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5a5b54` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5a5b54` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5a5b54` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a5b54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a5b54` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a5b54` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(const, 0x0, 8), (const, 0xcbb7e8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5a5b58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x5a5b58` | **CBRANCH** | `` | `(ram, 0x5a5b78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5a5b6c` | **PIECE** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7dc, 4), (ram, 0xcbb7d8, 4)` | Concatenate two values into a larger one |
| 60 | `0x5a5b6c` | **COPY** | `(ram, 0xcbb7d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x5a5b6c` | **COPY** | `(ram, 0xcbb7dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x5a5b70` | **COPY** | `(ram, 0xcbb7e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5a5b74` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000767, 8)` | Direct function call |
| 64 | `0x5a5b74` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a5b74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a5b74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a5b74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a5b74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a5b74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a5b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a5b74` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a5b74` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5a5b74` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5a5b74` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5a5b74` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5a5b74` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5a5b74` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5a5b74` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5a5b74` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5a5b74` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5a5b74` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5a5b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5a5b74` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5a5b74` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(const, 0x0, 8), (const, 0xcbb7e8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5a5b78` | **LOAD** | `(unique, 0x10002721, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5a5b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5a5b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5a5b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5a5b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5a5b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5a5b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5a5b78` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5a5b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5a5b78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002721, 8)` | Type cast without changing bit representation |
| 166 | `0x5a5b7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x5a5b7c` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5a5b7c` | **PTRSUB** | `(unique, 0x10001799, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5a5b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001799, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5a5b80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002729, 1), (const, 0x7, 1)` | Bitwise AND |
| 171 | `0x5a5b80` | **CAST** | `(unique, 0x10002729, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 172 | `0x5a5b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 173 | `0x5a5b88` | **CBRANCH** | `` | `(ram, 0x5a7288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5a5b8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5a5b8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5a5b8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5a5b8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5a5b8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5a5b8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5a5b8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5a5b8c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a5b8c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a5b90` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 225 | `0x5a5b90` | **CBRANCH** | `` | `(ram, 0x5a7288, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5a5b94` | **LOAD** | `(unique, 0x1000272a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x5a5b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5a5b94` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000272a, 8)` | Type cast without changing bit representation |
| 229 | `0x5a5b98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x5a5b98` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5a5b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078f, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5a5b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 233 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a5b9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a5b9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a5b9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a5b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a5b9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5a5b9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5a5b9c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5a5b9c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5a5ba0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 283 | `0x5a5ba0` | **CBRANCH** | `` | `(ram, 0x5a5be4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5a5ba4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x5a5ba4` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5a5ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079f, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5a5ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 288 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a5ba8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a5ba8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5a5ba8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a5ba8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a5ba8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a5ba8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a5ba8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5a5ba8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5a5bac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x5a5bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5a5bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x5a5bb0` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5a5bb0` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(unique, 0x100007b7, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5a5bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100017b9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5a5bb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000533, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 344 | `0x5a5bb4` | **CBRANCH** | `` | `(ram, 0x5a5c04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5a5bb4` | **INT_AND** | `(unique, 0x10000533, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 346 | `0x5a5bb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x5a5bb8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5a5bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5a5bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5a5bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5a5bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5a5bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5a5bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5a5bb8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5a5bb8` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5a5bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c7, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5a5bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 400 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5a5bbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a5bbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a5bbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a5bbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a5bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5a5bbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5a5bbc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5a5bbc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a5bc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 450 | `0x5a5bc0` | **CBRANCH** | `` | `(ram, 0x5a5c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 451 | `0x5a5bc4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 452 | `0x5a5bc4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 453 | `0x5a5bc4` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5a5bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d7, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5a5bcc` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5a5bcc` | **PTRSUB** | `(unique, 0x100017e1, 8)` | `(unique, 0x100007ef, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5a5bcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100017e1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x5a5bd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 459 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5a5bd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5a5bd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5a5bd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5a5bd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a5bd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a5bd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5a5bd0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5a5bd0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5a5bd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 509 | `0x5a5bdc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000564, 1)` | Conditional branch based on boolean condition |
| 510 | `0x5a5bdc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x5a5bdc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 512 | `0x5a5bdc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5a5bdc` | **BOOL_NEGATE** | `(unique, 0x10000564, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 514 | `0x5a5be0` | **BRANCH** | `` | `(ram, 0x5a5c30, 1)` | Unconditional jump to target address |
| 515 | `0x5a5be4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 516 | `0x5a5be4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 517 | `0x5a5be4` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5a5be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ff, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5a5bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002202, 8)` | Load value from memory address |
| 520 | `0x5a5bf0` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5a5bf0` | **PTRSUB** | `(unique, 0x10001801, 8)` | `(unique, 0x10000817, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5a5bf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001801, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x5a5bf0` | **PTRSUB** | `(unique, 0x10002202, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5a5bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 525 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5a5bf4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5a5bf4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5a5bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 575 | `0x5a5bfc` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5a5bfc` | **PTRSUB** | `(unique, 0x10001811, 8)` | `(unique, 0x10000827, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5a5bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001811, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5a5c00` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000534, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 579 | `0x5a5c00` | **CBRANCH** | `` | `(ram, 0x5a5bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x5a5c00` | **INT_AND** | `(unique, 0x10000534, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 581 | `0x5a5c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x5a5c04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5a5c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5a5c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5a5c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5a5c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5a5c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5a5c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5a5c04` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5a5c04` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5a5c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000837, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x5a5c08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 635 | `0x5a5c08` | **CBRANCH** | `` | `(ram, 0x5a5c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 636 | `0x5a5c0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 637 | `0x5a5c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5a5c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 639 | `0x5a5c14` | **CBRANCH** | `` | `(ram, 0x5a5c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 640 | `0x5a5c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x5a5c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5a5c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 643 | `0x5a5c20` | **CBRANCH** | `` | `(ram, 0x5a5c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 644 | `0x5a5c24` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 645 | `0x5a5c24` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x5a5c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x5a5c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5a5c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5a5c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5a5c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5a5c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5a5c24` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5a5c28` | **BRANCH** | `` | `(ram, 0x5a5c30, 1)` | Unconditional jump to target address |
| 696 | `0x5a5c2c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 697 | `0x5a5c30` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 698 | `0x5a5c30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 699 | `0x5a5c30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5a5c30` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5a5c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5a5c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5a5c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5a5c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5a5c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5a5c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5a5c30` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5a5c30` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x5a5c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000857, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5a5c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000220a, 8)` | Load value from memory address |
| 753 | `0x5a5c38` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5a5c38` | **PTRSUB** | `(unique, 0x10001839, 8)` | `(unique, 0x1000086f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5a5c38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001839, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x5a5c38` | **PTRSUB** | `(unique, 0x1000220a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5a5c3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 758 | `0x5a5c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| 759 | `0x5a5c44` | **CBRANCH** | `` | `(ram, 0x5a5c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 760 | `0x5a5c44` | **COPY** | `(unique, 0x100025f5, 4)` | `(ram, 0x985544, 4)` | Direct copy/assignment of a value |
| 761 | `0x5a5c64` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 762 | `0x5a5c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 763 | `0x5a5c70` | **CBRANCH** | `` | `(ram, 0x5a5c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 764 | `0x5a5c70` | **COPY** | `(unique, 0x100025f9, 4)` | `(ram, 0x985548, 4)` | Direct copy/assignment of a value |
| 765 | `0x5a5c70` | **COPY** | `(unique, 0x100025fd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 766 | `0x5a5c74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100025f9, 4), (unique, 0x100025fd, 4), (unique, 0x100025f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5a5c80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba92e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 768 | `0x5a5c80` | **CBRANCH** | `` | `(ram, 0x5a5d24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 769 | `0x5a5c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087f, 8)` | Load value from memory address |
| 770 | `0x5a5c84` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(unique, 0x10001458, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(unique, 0x1000145c, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(unique, 0x10001460, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(unique, 0x10001464, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(unique, 0x10001468, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(unique, 0x10001470, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(unique, 0x10001474, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(unique, 0x10001475, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(unique, 0x10001479, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(unique, 0x1000147d, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(unique, 0x1000147e, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(unique, 0x10001482, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(unique, 0x10001486, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(unique, 0x1000148a, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(unique, 0x1000148e, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(unique, 0x10001492, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(unique, 0x10001496, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(unique, 0x1000149a, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(unique, 0x1000149e, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(unique, 0x100014a2, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(unique, 0x100014a6, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(unique, 0x100014a7, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(unique, 0x100014ab, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(unique, 0x100014af, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(unique, 0x100014b3, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(unique, 0x100014b7, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(unique, 0x100014bb, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(unique, 0x100014bf, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(unique, 0x100014c3, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x100014c7, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(unique, 0x100014cf, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(unique, 0x100014d1, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x100014d2, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x100014d3, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(unique, 0x100014db, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(unique, 0x100014df, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(unique, 0x100014e7, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(unique, 0x100014eb, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(unique, 0x100014ef, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(unique, 0x100014f7, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(unique, 0x100014fb, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100014ff, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5a5c8c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(unique, 0x10001503, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5a5c90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 815 | `0x5a5c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5a5cb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 817 | `0x5a5cb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 818 | `0x5a5cbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcbb688, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 819 | `0x5a5cc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 820 | `0x5a5cc4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 821 | `0x5a5cc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 822 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5a5cc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5a5cc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5a5cc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5a5cc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5a5cc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5a5cc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5a5cc8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5a5cc8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5a5cd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 872 | `0x5a5cd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 873 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5a5cd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5a5cd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5a5cd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5a5cd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5a5cd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5a5cd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5a5cd4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5a5cd4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5a5cf4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (ram, 0xcbb68c, 4)` | Floating-point subtraction |
| 923 | `0x5a5cf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 924 | `0x5a5d00` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (ram, 0xdc7f00, 4)` | Floating-point division |
| 925 | `0x5a5d04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 926 | `0x5a5d08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 927 | `0x5a5d0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 928 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5a5d0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5a5d0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a5d0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a5d0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a5d0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a5d0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5a5d0c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5a5d0c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5a5d14` | **COPY** | `(ram, 0xcbb7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 978 | `0x5a5d1c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 979 | `0x5a5d1c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5a5d20` | **BRANCH** | `` | `(ram, 0x5a5f60, 1)` | Unconditional jump to target address |
| 981 | `0x5a5d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 982 | `0x5a5d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5a5d28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 984 | `0x5a5d28` | **CBRANCH** | `` | `(ram, 0x5a5d90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 985 | `0x5a5d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 986 | `0x5a5d30` | **CBRANCH** | `` | `(ram, 0x5a5d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x5a5d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 988 | `0x5a5d34` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5a5d34` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5a5d34` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5a5d34` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5a5d34` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5a5d34` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5a5d34` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5a5d34` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5a5d34` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5a5d34` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5a5d34` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5a5d34` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5a5d34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5a5d34` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x177c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5a5d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5a5d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a7, 8)` | Load value from memory address |
| 1033 | `0x5a5d38` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5a5d3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1035 | `0x5a5d3c` | **CBRANCH** | `` | `(ram, 0x5a5c8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x5a5d40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1037 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(unique, 0x10001458, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(unique, 0x1000145c, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(unique, 0x10001460, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(unique, 0x10001464, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(unique, 0x10001468, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(unique, 0x10001470, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(unique, 0x10001474, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(unique, 0x10001475, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(unique, 0x10001479, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(unique, 0x1000147d, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(unique, 0x1000147e, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(unique, 0x10001482, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(unique, 0x10001486, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(unique, 0x1000148a, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(unique, 0x1000148e, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(unique, 0x10001492, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(unique, 0x10001496, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(unique, 0x1000149a, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(unique, 0x1000149e, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(unique, 0x100014a2, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(unique, 0x100014a6, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(unique, 0x100014a7, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(unique, 0x100014ab, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(unique, 0x100014af, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(unique, 0x100014b3, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(unique, 0x100014b7, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(unique, 0x100014bb, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(unique, 0x100014bf, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(unique, 0x100014c3, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x100014c7, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(unique, 0x100014cf, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(unique, 0x100014d1, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x100014d2, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x100014d3, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(unique, 0x100014db, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(unique, 0x100014df, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(unique, 0x100014e7, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(unique, 0x100014eb, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(unique, 0x100014ef, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(unique, 0x100014f7, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(unique, 0x100014fb, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100014ff, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5a5d40` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(unique, 0x10001503, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5a5d40` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x5a5d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008af, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x5a5d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 1083 | `0x5a5d44` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a5d44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a5d44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a5d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a5d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a5d44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a5d44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a5d44` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5a5d44` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5a5d44` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5a5d44` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5a5d44` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5a5d44` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5a5d44` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5a5d44` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5a5d44` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5a5d44` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5a5d44` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5a5d44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5a5d44` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x150c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5a5d48` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1133 | `0x5a5d48` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1134 | `0x5a5d4c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 1135 | `0x5a5d4c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 1136 | `0x5a5d50` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1137 | `0x5a5d50` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1138 | `0x5a5d54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1139 | `0x5a5d54` | **CBRANCH** | `` | `(ram, 0x5a5efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x5a5d54` | **COPY** | `(unique, 0x10002601, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1141 | `0x5a5d54` | **COPY** | `(unique, 0x10002611, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1142 | `0x5a5d54` | **COPY** | `(unique, 0x10002621, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1143 | `0x5a5d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1144 | `0x5a5d58` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x5a5d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bf, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5a5d60` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10002732, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1147 | `0x5a5d60` | **CBRANCH** | `` | `(ram, 0x5a5efc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x5a5d60` | **COPY** | `(unique, 0x10002605, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1149 | `0x5a5d60` | **COPY** | `(unique, 0x10002615, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1150 | `0x5a5d60` | **COPY** | `(unique, 0x10002625, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1151 | `0x5a5d60` | **CAST** | `(unique, 0x10002732, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1152 | `0x5a5d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1153 | `0x5a5d64` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x5a5d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008cf, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x5a5d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1156 | `0x5a5d68` | **CBRANCH** | `` | `(ram, 0x5a5efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x5a5d84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcbb7f4, 4), (ram, 0xcdc580, 4)` | Floating-point less-than-or-equal |
| 1158 | `0x5a5d84` | **CBRANCH** | `` | `(ram, 0x5a5dc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x5a5d88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 1160 | `0x5a5d8c` | **BRANCH** | `` | `(ram, 0x5a5ee0, 1)` | Unconditional jump to target address |
| 1161 | `0x5a5d8c` | **COPY** | `(unique, 0x10002631, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1162 | `0x5a5d98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1163 | `0x5a5d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x5a5da0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1165 | `0x5a5da8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1166 | `0x5a5da8` | **CBRANCH** | `` | `(ram, 0x5a5db4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x5a5da8` | **COPY** | `(unique, 0x10002641, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1168 | `0x5a5db0` | **COPY** | `(unique, 0x10002645, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1169 | `0x5a5db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1170 | `0x5a5db4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002641, 4), (unique, 0x10002645, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5a5db4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5a5db4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5a5db4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5a5db4` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5a5db4` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5a5db4` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5a5db4` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5a5db4` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5a5db4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5a5db4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5a5db4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5a5db4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5a5db4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5a5db4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5a5db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5a5db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ef, 8)` | Load value from memory address |
| 1216 | `0x5a5db8` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5a5dbc` | **INT_EQUAL** | `(unique, 0x10001457, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1218 | `0x5a5dbc` | **CBRANCH** | `` | `(ram, 0x5a5c8c, 1), (unique, 0x10001457, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001458, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x1000145c, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001460, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001464, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001468, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001470, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001474, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001475, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001479, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x1000147d, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x1000147e, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001482, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001486, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x1000148a, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x1000148e, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001492, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001496, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x1000149a, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x1000149e, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014a2, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014a6, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014a7, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014ab, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014af, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014b3, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014b7, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014bb, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014bf, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014c3, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014c7, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014cf, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014d1, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014d2, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014d3, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014db, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014df, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014e7, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014eb, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014ef, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014f7, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014fb, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x100014ff, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x10001503, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x5a5dbc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x5a5dc4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4)` | Floating-point negation (unary minus) |
| 1264 | `0x5a5dc8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0xcbb7f4, 4)` | Floating-point less-than-or-equal |
| 1265 | `0x5a5dcc` | **CBRANCH** | `` | `(ram, 0x5a5dd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x5a5dd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcdc580, 4)` | Floating-point addition |
| 1267 | `0x5a5dd4` | **BRANCH** | `` | `(ram, 0x5a5ee0, 1)` | Unconditional jump to target address |
| 1268 | `0x5a5dd4` | **COPY** | `(unique, 0x10002635, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1269 | `0x5a5dd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1270 | `0x5a5dd8` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x5a5dd8` | **PTRSUB** | `(unique, 0x10001861, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x5a5dd8` | **PTRSUB** | `(unique, 0x10001ed2, 8)` | `(unique, 0x10001861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x5a5dd8` | **PTRSUB** | `(unique, 0x10002212, 8)` | `(unique, 0x10001ed2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x5a5dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002212, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x5a5ddc` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x5a5ddc` | **PTRSUB** | `(unique, 0x10001871, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x5a5ddc` | **PTRSUB** | `(unique, 0x10001ee2, 8)` | `(unique, 0x10001871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x5a5ddc` | **PTRSUB** | `(unique, 0x10002222, 8)` | `(unique, 0x10001ee2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x5a5ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x5a5de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x5a5dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1282 | `0x5a5df0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x5a5df0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100025ad, 8), (unique, 0x100025b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5a5df0` | **COPY** | `(unique, 0x100025ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1285 | `0x5a5df0` | **COPY** | `(unique, 0x100025b5, 8)` | `(unique, 0x10002736, 8)` | Direct copy/assignment of a value |
| 1286 | `0x5a5df0` | **CAST** | `(unique, 0x10002736, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1287 | `0x5a5df4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ef2, 8)` | Load value from memory address |
| 1288 | `0x5a5df4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1289 | `0x5a5df4` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x5a5df4` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x5a5df4` | **PTRSUB** | `(unique, 0x10001881, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x5a5df4` | **PTRSUB** | `(unique, 0x10001889, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5a5df4` | **PTRSUB** | `(unique, 0x10001ef2, 8)` | `(unique, 0x10001881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5a5df4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001889, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5a5df8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1296 | `0x5a5df8` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5a5df8` | **PTRSUB** | `(unique, 0x10001899, 8)` | `(unique, 0x10000937, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x5a5df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001899, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x5a5dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x5a5e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x5a5e04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 1302 | `0x5a5e08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 1303 | `0x5a5e0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 1304 | `0x5a5e10` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1305 | `0x5a5e10` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1306 | `0x5a5e10` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1307 | `0x5a5e18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1308 | `0x5a5e18` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x5a5e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000957, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x5a5e1c` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x5a5e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000967, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x5a5e20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f0a, 8)` | Load value from memory address |
| 1313 | `0x5a5e20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1314 | `0x5a5e20` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x5a5e20` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x5a5e20` | **PTRSUB** | `(unique, 0x100018b9, 8)` | `(unique, 0x10000977, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x5a5e20` | **PTRSUB** | `(unique, 0x100018c1, 8)` | `(unique, 0x1000097f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x5a5e20` | **PTRSUB** | `(unique, 0x10001f0a, 8)` | `(unique, 0x100018b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5a5e20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x5a5e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5a5e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1322 | `0x5a5e2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x5a5e2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000259d, 8), (unique, 0x100025a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x5a5e2c` | **COPY** | `(unique, 0x1000259d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1325 | `0x5a5e2c` | **COPY** | `(unique, 0x100025a5, 8)` | `(unique, 0x1000273e, 8)` | Direct copy/assignment of a value |
| 1326 | `0x5a5e2c` | **CAST** | `(unique, 0x1000273e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1327 | `0x5a5e30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f1a, 8)` | Load value from memory address |
| 1328 | `0x5a5e30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1329 | `0x5a5e30` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x5a5e30` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x5a5e30` | **PTRSUB** | `(unique, 0x100018d1, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x5a5e30` | **PTRSUB** | `(unique, 0x100018d9, 8)` | `(unique, 0x1000099f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x5a5e30` | **PTRSUB** | `(unique, 0x10001f1a, 8)` | `(unique, 0x100018d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5a5e30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5a5e34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1336 | `0x5a5e38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1337 | `0x5a5e38` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x5a5e38` | **PTRSUB** | `(unique, 0x100018e9, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x5a5e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5a5e3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1341 | `0x5a5e44` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1342 | `0x5a5e44` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1343 | `0x5a5e44` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1344 | `0x5a5e48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1345 | `0x5a5e4c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1346 | `0x5a5e4c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1347 | `0x5a5e4c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1348 | `0x5a5e54` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1349 | `0x5a5e58` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002746, 8), (unique, 0x1000274e, 8)` | Direct function call |
| 1350 | `0x5a5e58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1351 | `0x5a5e58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1352 | `0x5a5e58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1353 | `0x5a5e58` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5a5e58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5a5e58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5a5e58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5a5e58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5a5e58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5a5e58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5a5e58` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5a5e58` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5a5e58` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5a5e58` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5a5e58` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5a5e58` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5a5e58` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5a5e58` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5a5e58` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5a5e58` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5a5e58` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5a5e58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5a5e58` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x16e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5a5e58` | **CAST** | `(unique, 0x10002746, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1403 | `0x5a5e58` | **CAST** | `(unique, 0x1000274e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1404 | `0x5a5e60` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1405 | `0x5a5e64` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 1406 | `0x5a5e68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1407 | `0x5a5e68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1408 | `0x5a5e6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1409 | `0x5a5e6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1410 | `0x5a5e70` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1411 | `0x5a5e74` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1412 | `0x5a5e74` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1413 | `0x5a5e78` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 1414 | `0x5a5e78` | **CBRANCH** | `` | `(ram, 0x5a5e7c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x5a5e78` | **COPY** | `(unique, 0x10002649, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1416 | `0x5a5e78` | **COPY** | `(unique, 0x1000264d, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1417 | `0x5a5e7c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10002649, 4), (unique, 0x1000264d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x5a5e84` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4), (register, 0x5060, 4)` | Floating-point division |
| 1419 | `0x5a5e88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1420 | `0x5a5e88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1421 | `0x5a5e8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1422 | `0x5a5e8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1423 | `0x5a5e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1424 | `0x5a5e90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1425 | `0x5a5e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x5a5e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x5a5eb8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1428 | `0x5a5eb8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1429 | `0x5a5eb8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1430 | `0x5a5ec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10002756, 8), (unique, 0x1000275e, 8),...` | Direct function call |
| 1431 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5a5ec4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5a5ec4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5a5ec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a5ec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5a5ec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5a5ec4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a5ec4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5a5ec4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5a5ec4` | **CAST** | `(unique, 0x10002756, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1481 | `0x5a5ec4` | **CAST** | `(unique, 0x1000275e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1482 | `0x5a5ed0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 1483 | `0x5a5ed4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 1484 | `0x5a5edc` | **CBRANCH** | `` | `(ram, 0x5a5ee0, 1), (unique, 0x10000586, 1)` | Conditional branch based on boolean condition |
| 1485 | `0x5a5edc` | **BOOL_NEGATE** | `(unique, 0x10000586, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1486 | `0x5a5edc` | **COPY** | `(unique, 0x10002639, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1487 | `0x5a5edc` | **COPY** | `(unique, 0x1000263d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1488 | `0x5a5ee0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002631, 4), (unique, 0x10002635, 4), (unique, 0x10002639...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x5a5ee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1490 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5a5ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5a5ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5a5ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5a5ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5a5ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5a5ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5a5ee0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5a5ee8` | **CBRANCH** | `` | `(ram, 0x5a5efc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1539 | `0x5a5ef0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 1540 | `0x5a5ef4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1541 | `0x5a5ef8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1542 | `0x5a5efc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10002601, 4), (unique, 0x10002605, 4), (unique, 0x10002605...` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5a5efc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10002611, 4), (unique, 0x10002615, 4), (unique, 0x10002615...` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5a5efc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002621, 4), (unique, 0x10002625, 4), (unique, 0x10002625...` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x5a5efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x5a5efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x5a5efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x5a5efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x5a5efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5a5efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x5a5efc` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x5a5f00` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1595 | `0x5a5f00` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x5a5f04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10002766, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1597 | `0x5a5f04` | **CBRANCH** | `` | `(ram, 0x5a5f28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1598 | `0x5a5f04` | **CAST** | `(unique, 0x10002766, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 1599 | `0x5a5f18` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1600 | `0x5a5f18` | **COPY** | `(unique, 0x100026fd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1601 | `0x5a5f18` | **COPY** | `(unique, 0x10002705, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1602 | `0x5a5f2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba92e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1603 | `0x5a5f2c` | **CBRANCH** | `` | `(ram, 0x5a6980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1604 | `0x5a5f2c` | **COPY** | `(unique, 0x100026f9, 4)` | `(ram, 0x9855c4, 4)` | Direct copy/assignment of a value |
| 1605 | `0x5a5f2c` | **COPY** | `(unique, 0x10002701, 4)` | `(ram, 0x9855c8, 4)` | Direct copy/assignment of a value |
| 1606 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(unique, 0x100026f9, 4), (unique, 0x100026fd, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(unique, 0x10002701, 4), (unique, 0x10002705, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5a5f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5a5f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5a5f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5a5f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5a5f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5a5f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5a5f40` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5a5f50` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x9855c8, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1656 | `0x5a5f54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9855c4, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1657 | `0x5a5f58` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1658 | `0x5a5f5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1659 | `0x5a5f60` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5a5f60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5a5f60` | **MULTIEQUAL** | `(unique, 0x49f00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x5a5f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5a5f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x5a5f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x5a5f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x5a5f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x5a5f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5a5f60` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x5a5f60` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x5a5f60` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x5a5f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d7, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x5a5f68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1715 | `0x5a5f68` | **CBRANCH** | `` | `(ram, 0x5a6134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1716 | `0x5a5f6c` | **PIECE** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb55c, 4), (ram, 0xcbb558, 4)` | Concatenate two values into a larger one |
| 1717 | `0x5a5f6c` | **COPY** | `(ram, 0xcbb558, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1718 | `0x5a5f6c` | **COPY** | `(ram, 0xcbb55c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1719 | `0x5a5f70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1720 | `0x5a5f70` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5a5f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ef, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x5a5f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1723 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5a5f7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5a5f7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5a5f7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5a5f7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5a5f7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5a5f7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5a5f7c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5a5f7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5a5f80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1773 | `0x5a5f80` | **CBRANCH** | `` | `(ram, 0x5a5fd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x5a5f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1775 | `0x5a5f84` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x5a5f84` | **PTRSUB** | `(unique, 0x10001909, 8)` | `(unique, 0x100009ff, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x5a5f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001909, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x5a5f88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000053a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1779 | `0x5a5f88` | **CBRANCH** | `` | `(ram, 0x5a5fd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1780 | `0x5a5f88` | **INT_RIGHT** | `(unique, 0x10000539, 1)` | `(unique, 0x10002767, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1781 | `0x5a5f88` | **INT_AND** | `(unique, 0x1000053a, 1)` | `(unique, 0x10000539, 1), (const, 0x1, 1)` | Bitwise AND |
| 1782 | `0x5a5f88` | **CAST** | `(unique, 0x10002767, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1783 | `0x5a5f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1784 | `0x5a5f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x5a5f90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1786 | `0x5a5f90` | **CBRANCH** | `` | `(ram, 0x5a5fd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1787 | `0x5a5f94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001919, 8)` | Load value from memory address |
| 1788 | `0x5a5f94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1789 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10001919, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10001921, 8)` | `(unique, 0x10000a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10001931, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x5a5f94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001921, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10001f42, 8)` | `(unique, 0x10001931, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x5a5f94` | **PTRSUB** | `(unique, 0x10002232, 8)` | `(unique, 0x10001f42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x5a5f94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002232, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x5a5f98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1800 | `0x5a5f98` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x5a5f98` | **PTRSUB** | `(unique, 0x10001941, 8)` | `(unique, 0x10000a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x5a5f98` | **PTRSUB** | `(unique, 0x10001f52, 8)` | `(unique, 0x10001941, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x5a5f98` | **PTRSUB** | `(unique, 0x10002242, 8)` | `(unique, 0x10001f52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x5a5f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x5a5fa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1806 | `0x5a5fa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1807 | `0x5a5fa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1808 | `0x5a5fac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1809 | `0x5a5fac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1810 | `0x5a5fbc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x358637be, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1811 | `0x5a5fbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1812 | `0x5a5fc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1813 | `0x5a5fc0` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(const, 0x0, 8), (const, 0x84f418, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x5a5fc0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000068f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1815 | `0x5a5fd0` | **PIECE** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb55c, 4), (ram, 0xcbb558, 4)` | Concatenate two values into a larger one |
| 1816 | `0x5a5fd0` | **COPY** | `(ram, 0xcbb55c, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 1817 | `0x5a5fd0` | **COPY** | `(ram, 0xcbb558, 4)` | `(unique, 0x10002768, 4)` | Direct copy/assignment of a value |
| 1818 | `0x5a5fd0` | **CAST** | `(unique, 0x10002768, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1819 | `0x5a5fd4` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x5a5fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1821 | `0x5a5fec` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5a5fec` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5a5fec` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5a5fec` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5a5fec` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5a5fec` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5a5fec` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5a5fec` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5a5fec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5a5fec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5a5fec` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5a5fec` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5a5fec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5a5fec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5a5fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x5a5ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1863 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5a5ff0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5a5ff0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5a5ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x5a5ff4` | **COPY** | `(ram, 0xcbb7f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1905 | `0x5a5ff8` | **COPY** | `(ram, 0xcbb7fc, 4)` | `(const, 0xea60, 4)` | Direct copy/assignment of a value |
| 1906 | `0x5a5ffc` | **COPY** | `(ram, 0x9855cc, 4)` | `(const, 0xc47a4000, 4)` | Direct copy/assignment of a value |
| 1907 | `0x5a6000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1908 | `0x5a6000` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5a6000` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5a6000` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5a6000` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5a6000` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5a6000` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5a6000` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5a6000` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5a6000` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5a6000` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5a6000` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5a6000` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5a6000` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5a6000` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5a6000` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5a6000` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5a6000` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5a6000` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5a6000` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5a6000` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5a6000` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5a6000` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5a6000` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5a6000` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5a6000` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5a6000` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5a6000` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5a6000` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5a6000` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5a6000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5a6000` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5a6000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x5a6004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1953 | `0x5a6004` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5a6004` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5a6004` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5a6004` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5a6004` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5a6004` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5a6004` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5a6004` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5a6004` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5a6004` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5a6004` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5a6004` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5a6004` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5a6004` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5a6004` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5a6004` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5a6004` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5a6004` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5a6004` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5a6004` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5a6004` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5a6004` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5a6004` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5a6004` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5a6004` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5a6004` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5a6004` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5a6004` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5a6004` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5a6004` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5a6004` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5a6004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x5a6008` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1998 | `0x5a6008` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5a6008` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5a6008` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5a6008` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5a6008` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5a6008` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5a6008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5a6008` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5a6008` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5a6008` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5a6008` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5a6008` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5a6008` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5a6008` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5a6008` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5a6008` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5a6008` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5a6008` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5a6008` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5a6008` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5a6008` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5a6008` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5a6008` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5a6008` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5a6008` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5a6008` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5a6008` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5a6008` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5a6008` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5a6008` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5a6008` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5a6008` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5a6008` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5a6008` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5a6008` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5a6008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5a6008` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5a600c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 2048 | `0x5a6010` | **CBRANCH** | `` | `(ram, 0x5a601c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2049 | `0x5a6014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2050 | `0x5a6014` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x5a6014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a77, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x5a6018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2053 | `0x5a6018` | **CBRANCH** | `` | `(ram, 0x5a6134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2054 | `0x5a602c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2055 | `0x5a602c` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(const, 0x0, 8), (const, 0x98554c, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x5a602c` | **PTRADD** | `(unique, 0x10001367, 8)` | `(unique, 0x100006c7, 8), (register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x5a602c` | **PTRSUB** | `(unique, 0x1000136f, 8)` | `(unique, 0x10001367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x5a602c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000136f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x5a6030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2060 | `0x5a6030` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5a6030` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5a6030` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5a6030` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5a6030` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5a6030` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5a6030` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5a6030` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5a6030` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5a6030` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5a6030` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5a6030` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5a6030` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5a6030` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5a6030` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5a6030` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5a6030` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5a6030` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5a6030` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5a6030` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5a6030` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5a6030` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5a6030` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5a6030` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5a6030` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5a6030` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5a6030` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5a6030` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5a6030` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5a6030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5a6030` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5a6030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x5a6034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2105 | `0x5a6034` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x5a6034` | **PTRSUB** | `(unique, 0x10001961, 8)` | `(unique, 0x10000a97, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x5a6034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001961, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x5a603c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000053b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2109 | `0x5a603c` | **CBRANCH** | `` | `(ram, 0x5a608c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2110 | `0x5a603c` | **INT_AND** | `(unique, 0x1000053b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2111 | `0x5a6040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2112 | `0x5a6040` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x5a6040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2114 | `0x5a6044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2115 | `0x5a6044` | **CBRANCH** | `` | `(ram, 0x5a608c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2116 | `0x5a604c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2117 | `0x5a604c` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x5a604c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab7, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x5a6054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 2120 | `0x5a6058` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 2121 | `0x5a605c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2122 | `0x5a605c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5a605c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5a605c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5a605c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5a605c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5a605c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5a605c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5a605c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5a605c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5a605c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5a605c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5a605c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5a605c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5a605c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5a605c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5a605c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5a605c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5a605c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5a605c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5a605c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5a605c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5a605c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5a605c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5a605c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5a605c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5a605c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5a605c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5a605c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5a605c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5a605c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5a605c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5a605c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x5a6060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2167 | `0x5a6060` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x5a6060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000acf, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x5a6064` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2170 | `0x5a6068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2171 | `0x5a6068` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x5a6068` | **PTRSUB** | `(unique, 0x10001989, 8)` | `(unique, 0x10000adf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x5a6068` | **PTRSUB** | `(unique, 0x10001f6a, 8)` | `(unique, 0x10001989, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x5a6068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f6a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x5a606c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2176 | `0x5a606c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x5a6074` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2178 | `0x5a6074` | **CBRANCH** | `` | `(ram, 0x5a611c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2179 | `0x5a607c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2180 | `0x5a6080` | **CBRANCH** | `` | `(ram, 0x5a611c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2181 | `0x5a6084` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2182 | `0x5a6088` | **BRANCH** | `` | `(ram, 0x5a6128, 1)` | Unconditional jump to target address |
| 2183 | `0x5a6088` | **COPY** | `(unique, 0x10002651, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2184 | `0x5a608c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2185 | `0x5a608c` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x5a608c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af7, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x5a6090` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2188 | `0x5a6090` | **CBRANCH** | `` | `(ram, 0x5a6134, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2189 | `0x5a6098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2190 | `0x5a6098` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x5a6098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b07, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x5a60a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 2193 | `0x5a60a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2194 | `0x5a60a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2195 | `0x5a60a8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5a60a8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5a60a8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5a60a8` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5a60a8` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5a60a8` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5a60a8` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5a60a8` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5a60a8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5a60a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5a60a8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5a60a8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5a60a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5a60a8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5a60a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x5a60ac` | **LOAD** | `(unique, 0x10002465, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2240 | `0x5a60b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000277c, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 2241 | `0x5a60b0` | **CBRANCH** | `` | `(ram, 0x5a6134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2242 | `0x5a60b0` | **INT_AND** | `(unique, 0x10000540, 1)` | `(unique, 0x1000276c, 16), (const, 0x1, 16)` | Bitwise AND |
| 2243 | `0x5a60b0` | **CAST** | `(unique, 0x1000276c, 16)` | `(unique, 0x10002465, 16)` | Type cast without changing bit representation |
| 2244 | `0x5a60b0` | **CAST** | `(unique, 0x1000277c, 1)` | `(unique, 0x10000540, 1)` | Type cast without changing bit representation |
| 2245 | `0x5a60b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2246 | `0x5a60b4` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x5a60b4` | **PTRSUB** | `(unique, 0x100019a9, 8)` | `(unique, 0x10000b1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x5a60b4` | **PTRSUB** | `(unique, 0x10001f7a, 8)` | `(unique, 0x100019a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x5a60b4` | **PTRSUB** | `(unique, 0x1000225a, 8)` | `(unique, 0x10001f7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x5a60b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000225a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x5a60b8` | **PTRSUB** | `(unique, 0x10002475, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x5a60b8` | **PTRSUB** | `(unique, 0x1000247d, 8)` | `(unique, 0x10002475, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x5a60b8` | **PTRSUB** | `(unique, 0x10002485, 8)` | `(unique, 0x1000247d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x5a60b8` | **PTRSUB** | `(unique, 0x1000248d, 8)` | `(unique, 0x10002485, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x5a60b8` | **PTRSUB** | `(unique, 0x10002495, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x5a60b8` | **PTRSUB** | `(unique, 0x1000249d, 8)` | `(unique, 0x10002495, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x5a60b8` | **PTRSUB** | `(unique, 0x100024a5, 8)` | `(unique, 0x1000249d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x5a60b8` | **PTRSUB** | `(unique, 0x100024ad, 8)` | `(unique, 0x100024a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x5a60b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000248d, 8)` | Load value from memory address |
| 2260 | `0x5a60b8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100024ad, 8)` | Load value from memory address |
| 2261 | `0x5a60bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100019c9, 8)` | Load value from memory address |
| 2262 | `0x5a60bc` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x5a60bc` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x5a60bc` | **PTRSUB** | `(unique, 0x100019c9, 8)` | `(unique, 0x10000b4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x5a60bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3f, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x5a60c4` | **PTRSUB** | `(unique, 0x100024b5, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x5a60c4` | **PTRSUB** | `(unique, 0x100024bd, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x5a60c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100024b5, 8)` | Load value from memory address |
| 2269 | `0x5a60c4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100024bd, 8)` | Load value from memory address |
| 2270 | `0x5a60c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2271 | `0x5a60c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x5a60cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000277d, 4), (unique, 0x10002781, 4)` | Floating-point multiplication |
| 2273 | `0x5a60cc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002785, 4), (unique, 0x10002789, 4)` | Floating-point multiplication |
| 2274 | `0x5a60cc` | **CAST** | `(unique, 0x1000277d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 2275 | `0x5a60cc` | **CAST** | `(unique, 0x10002781, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2276 | `0x5a60cc` | **CAST** | `(unique, 0x10002785, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 2277 | `0x5a60cc` | **CAST** | `(unique, 0x10002789, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2278 | `0x5a60d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2279 | `0x5a60d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2280 | `0x5a60d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2281 | `0x5a60dc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 2282 | `0x5a60dc` | **CBRANCH** | `` | `(ram, 0x5a60e0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2283 | `0x5a60dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2284 | `0x5a60e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x5a60e4` | **CALLOTHER** | `(unique, 0x1000278d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2286 | `0x5a60e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000278d, 4)` | Type cast without changing bit representation |
| 2287 | `0x5a60e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 2288 | `0x5a60e8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5a60e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5a60e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5a60e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5a60e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5a60e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5a60e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5a60e8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5a60e8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5a60e8` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5a60e8` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5a60e8` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5a60e8` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5a60e8` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5a60e8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5a60e8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5a60e8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5a60e8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5a60e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5a60e8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5a60ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2338 | `0x5a60f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2339 | `0x5a60f0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5a60f0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5a60f0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5a60f0` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5a60f0` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5a60f0` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5a60f0` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5a60f0` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5a60f0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5a60f0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5a60f0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5a60f0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5a60f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5a60f0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5a60f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x5a60f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2384 | `0x5a60f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2385 | `0x5a60f4` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2386 | `0x5a60f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b6f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2387 | `0x5a60fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002272, 8)` | Load value from memory address |
| 2388 | `0x5a60fc` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x5a60fc` | **PTRSUB** | `(unique, 0x100019e9, 8)` | `(unique, 0x10000b87, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2390 | `0x5a60fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100019e9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2391 | `0x5a60fc` | **PTRSUB** | `(unique, 0x10002272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x5a6100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 2393 | `0x5a6104` | **CBRANCH** | `` | `(ram, 0x5a6134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x5a6114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98f690, 4)` | Floating-point addition |
| 2395 | `0x5a6118` | **BRANCH** | `` | `(ram, 0x5a6130, 1)` | Unconditional jump to target address |
| 2396 | `0x5a6120` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2397 | `0x5a6120` | **CBRANCH** | `` | `(ram, 0x5a6128, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2398 | `0x5a6120` | **COPY** | `(unique, 0x10002655, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2399 | `0x5a6124` | **COPY** | `(unique, 0x10002659, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2400 | `0x5a6128` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 2401 | `0x5a6128` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002651, 4), (unique, 0x10002655, 4), (unique, 0x10002659...` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x5a6128` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5a6128` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5a6128` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5a6128` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5a6128` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5a6128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5a6128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5a6128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5a6128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5a6128` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5a6128` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5a6128` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5a6128` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5a6128` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5a6128` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5a6128` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5a6128` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5a6128` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5a6128` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5a6128` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5a6128` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5a6128` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5a6128` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5a6128` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5a6128` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5a6128` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5a6128` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5a6128` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5a6128` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5a6128` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5a6128` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5a6128` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5a6128` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5a6128` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5a6128` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5a6128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5a6128` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5a612c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 2452 | `0x5a6130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2453 | `0x5a6130` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x5a6130` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5a6130` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x5a6130` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5a6130` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x5a6130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x5a6130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x5a6130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x5a6130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x5a6130` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x5a6130` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x5a6130` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x5a6130` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x5a6130` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x5a6130` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x5a6130` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x5a6130` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x5a6130` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x5a6130` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x5a6130` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x5a6130` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x5a6130` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5a6130` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5a6130` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5a6130` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5a6130` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5a6130` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5a6130` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x5a6130` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x5a6130` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x5a6130` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x5a6130` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x5a6130` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x5a6130` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x5a6130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x5a6130` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5a6130` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x5a6130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x5a6134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x5a6134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x5a6134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x5a6134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x5a6134` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x5a6144` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xaff3b0, 4)` | Floating-point less-than |
| 2593 | `0x5a6144` | **CBRANCH** | `` | `(ram, 0x5a61a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2594 | `0x5a614c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2595 | `0x5a614c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x5a6160` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (ram, 0xaff3ac, 4)` | Floating-point subtraction |
| 2597 | `0x5a6164` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 2598 | `0x5a6168` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 2599 | `0x5a616c` | **CBRANCH** | `` | `(ram, 0x5a6170, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2600 | `0x5a616c` | **COPY** | `(unique, 0x1000265d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 2601 | `0x5a616c` | **COPY** | `(unique, 0x10002661, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2602 | `0x5a6170` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000265d, 4), (unique, 0x10002661, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x5a6170` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (ram, 0xaff3b0, 4)` | Floating-point less-than |
| 2604 | `0x5a6174` | **CBRANCH** | `` | `(ram, 0x5a619c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2605 | `0x5a6178` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x40c90fdb, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2606 | `0x5a617c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (ram, 0xaff3b0, 4)` | Floating-point less-than |
| 2607 | `0x5a6180` | **CBRANCH** | `` | `(ram, 0x5a619c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2608 | `0x5a6184` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(ram, 0xaff3b0, 4)` | Floating-point negation (unary minus) |
| 2609 | `0x5a618c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 2610 | `0x5a618c` | **CBRANCH** | `` | `(ram, 0x5a6190, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2611 | `0x5a618c` | **COPY** | `(unique, 0x10002665, 4)` | `(ram, 0xaff3b0, 4)` | Direct copy/assignment of a value |
| 2612 | `0x5a618c` | **COPY** | `(unique, 0x10002669, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2613 | `0x5a6190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2614 | `0x5a6190` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002665, 4), (unique, 0x10002669, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x5a6194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2616 | `0x5a6194` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5a6194` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5a6194` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5a6194` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5a6194` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5a6194` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5a6194` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5a6194` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5a6194` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5a6194` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5a6194` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5a6194` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5a6194` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5a6194` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5a6194` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5a6194` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5a6194` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5a6194` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5a6194` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5a6194` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5a6194` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5a6194` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5a6194` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5a6194` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5a6194` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5a6194` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5a6194` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5a6194` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5a6194` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5a6194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5a6194` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5a6194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2660 | `0x5a6198` | **BRANCH** | `` | `(ram, 0x5a61a4, 1)` | Unconditional jump to target address |
| 2661 | `0x5a619c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xaff3ac, 4)` | Store value to memory address |
| 2662 | `0x5a619c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5a619c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5a619c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5a619c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5a619c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5a619c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5a619c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5a619c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5a619c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5a619c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5a619c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5a619c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5a619c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5a619c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5a619c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5a619c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5a619c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5a619c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5a619c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5a619c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5a619c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5a619c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5a619c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5a619c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5a619c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5a619c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5a619c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5a619c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5a619c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5a619c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5a619c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x5a61a0` | **COPY** | `(ram, 0xaff3b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2706 | `0x5a61a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2707 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x5a61a4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x5a61a4` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x5a61a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x5a61b0` | **PTRSUB** | `(unique, 0x100024c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2753 | `0x5a61b0` | **PTRSUB** | `(unique, 0x100024cd, 8)` | `(unique, 0x100024c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x5a61b0` | **PTRSUB** | `(unique, 0x100024d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x5a61b0` | **PTRSUB** | `(unique, 0x100024dd, 8)` | `(unique, 0x100024d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x5a61b0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2757 | `0x5a61b0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100024cd, 8)` | Load value from memory address |
| 2758 | `0x5a61b0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100024dd, 8)` | Load value from memory address |
| 2759 | `0x5a61bc` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10002791, 8)` | Direct function call |
| 2760 | `0x5a61bc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5a61bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5a61bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5a61bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5a61bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5a61bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5a61bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002711, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5a61bc` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5a61bc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5a61bc` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5a61bc` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5a61bc` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5a61bc` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5a61bc` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5a61bc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5a61bc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5a61bc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5a61bc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5a61bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5a61bc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5a61bc` | **COPY** | `(unique, 0x10002711, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 2810 | `0x5a61bc` | **CAST** | `(unique, 0x10002791, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 2811 | `0x5a61c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2812 | `0x5a61c0` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x5a61c0` | **PTRSUB** | `(unique, 0x10001a01, 8)` | `(unique, 0x10000bcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x5a61c0` | **PTRSUB** | `(unique, 0x10001fa2, 8)` | `(unique, 0x10001a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x5a61c0` | **PTRSUB** | `(unique, 0x1000227a, 8)` | `(unique, 0x10001fa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x5a61c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000227a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x5a61cc` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2818 | `0x5a61cc` | **PTRSUB** | `(unique, 0x10001a11, 8)` | `(unique, 0x10000bdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x5a61cc` | **PTRSUB** | `(unique, 0x10001fb2, 8)` | `(unique, 0x10001a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x5a61cc` | **PTRSUB** | `(unique, 0x1000228a, 8)` | `(unique, 0x10001fb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x5a61cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000228a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x5a61d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2823 | `0x5a61d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2824 | `0x5a61dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2825 | `0x5a61dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x5a61e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2827 | `0x5a61e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100025bd, 8), (unique, 0x100025c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5a61e4` | **COPY** | `(unique, 0x100025bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2829 | `0x5a61e4` | **COPY** | `(unique, 0x100025c5, 8)` | `(unique, 0x10002799, 8)` | Direct copy/assignment of a value |
| 2830 | `0x5a61e4` | **CAST** | `(unique, 0x10002799, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2831 | `0x5a61e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2832 | `0x5a61e8` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x5a61e8` | **PTRSUB** | `(unique, 0x10001a21, 8)` | `(unique, 0x10000bff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2834 | `0x5a61e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2835 | `0x5a61f0` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(const, 0x0, 8), (const, 0x98554c, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x5a61f0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000069f, 8), (register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2837 | `0x5a61f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2838 | `0x5a61f8` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(const, 0x0, 8), (const, 0x98554c, 8)` | Pointer subtraction or struct field offset access |
| 2839 | `0x5a61f8` | **PTRADD** | `(unique, 0x1000137f, 8)` | `(unique, 0x100006e7, 8), (register, 0x40d0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2840 | `0x5a61f8` | **PTRSUB** | `(unique, 0x10001387, 8)` | `(unique, 0x1000137f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2841 | `0x5a61f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001387, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2842 | `0x5a6200` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 2843 | `0x5a6204` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| 2844 | `0x5a6208` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2845 | `0x5a620c` | **CBRANCH** | `` | `(ram, 0x5a623c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2846 | `0x5a6218` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x428c0000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2847 | `0x5a6228` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4), (ram, 0x985544, 4)` | Floating-point subtraction |
| 2848 | `0x5a622c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 2849 | `0x5a6234` | **CALLOTHER** | `(unique, 0x100027a1, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2850 | `0x5a6234` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100027a1, 4)` | Type cast without changing bit representation |
| 2851 | `0x5a6238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 2852 | `0x5a6238` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2853 | `0x5a623c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x5a6240` | **LOAD** | `(unique, 0x100024e5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2855 | `0x5a6240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2856 | `0x5a6240` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100024e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2857 | `0x5a6244` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000546, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2858 | `0x5a6244` | **CBRANCH** | `` | `(ram, 0x5a626c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2859 | `0x5a6244` | **INT_RIGHT** | `(unique, 0x10000545, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2860 | `0x5a6244` | **INT_AND** | `(unique, 0x10000546, 1)` | `(unique, 0x10000545, 1), (const, 0x1, 1)` | Bitwise AND |
| 2861 | `0x5a6244` | **COPY** | `(unique, 0x10002719, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2862 | `0x5a6248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2863 | `0x5a6248` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x5a6248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c27, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x5a6250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2866 | `0x5a6250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x5a6254` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325be0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 2868 | `0x5a6254` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5a6254` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5a6254` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5a6254` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5a6254` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5a6254` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5a6254` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5a6254` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5a6254` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5a6254` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002719, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5a6254` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5a6254` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5a6254` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5a6254` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5a6254` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5a6254` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5a6254` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5a6254` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5a6254` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5a6254` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5a6254` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5a6254` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5a6254` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5a6254` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5a6254` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5a6254` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5a6254` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5a6254` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5a6254` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5a6254` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5a6254` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5a6254` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5a6254` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5a6254` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5a6254` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5a6254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5a6254` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5a6258` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2918 | `0x5a6258` | **CBRANCH** | `` | `(ram, 0x5a6268, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2919 | `0x5a6260` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 2920 | `0x5a6264` | **BRANCH** | `` | `(ram, 0x5a62b0, 1)` | Unconditional jump to target address |
| 2921 | `0x5a6268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2922 | `0x5a6268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x5a626c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x5a626c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x428c0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2925 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x5a626c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x5a626c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x5a626c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x5a626c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x5a626c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x5a626c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002719, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x5a626c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x5a6274` | **CBRANCH** | `` | `(ram, 0x5a62ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2975 | `0x5a6290` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x428c0000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2976 | `0x5a6294` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4), (ram, 0x985548, 4)` | Floating-point subtraction |
| 2977 | `0x5a6298` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2978 | `0x5a62a0` | **CALLOTHER** | `(unique, 0x100027a5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2979 | `0x5a62a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100027a5, 4)` | Type cast without changing bit representation |
| 2980 | `0x5a62a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 2981 | `0x5a62a4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 2982 | `0x5a62a8` | **BRANCH** | `` | `(ram, 0x5a62b0, 1)` | Unconditional jump to target address |
| 2983 | `0x5a62ac` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 2984 | `0x5a62b0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x5a62b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x5a62b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x5a62b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x5a62b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x5a62b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x5a62b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5a62b0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5a62b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x5a62b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3036 | `0x5a62bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3037 | `0x5a62bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3038 | `0x5a62bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3039 | `0x5a62bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3040 | `0x5a62bc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5a62bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5a62bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5a62bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5a62bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5a62bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5a62bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5a62bc` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5a62bc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5a62bc` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5a62bc` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5a62bc` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5a62bc` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5a62bc` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5a62bc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5a62bc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5a62bc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5a62bc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5a62bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5a62bc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5a62c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3090 | `0x5a62c0` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3091 | `0x5a62c0` | **PTRSUB** | `(unique, 0x10001a41, 8)` | `(unique, 0x10000c57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3092 | `0x5a62c0` | **PTRSUB** | `(unique, 0x10001fca, 8)` | `(unique, 0x10001a41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x5a62c0` | **PTRSUB** | `(unique, 0x1000229a, 8)` | `(unique, 0x10001fca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x5a62c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000229a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x5a62d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c67, 8)` | Load value from memory address |
| 3096 | `0x5a62d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3097 | `0x5a62d0` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x5a62d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3099 | `0x5a62d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3100 | `0x5a62d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x5a62dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3102 | `0x5a62e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3103 | `0x5a62e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3104 | `0x5a62e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3105 | `0x5a62e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3106 | `0x5a62e8` | **CALLOTHER** | `(unique, 0x100027a9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3107 | `0x5a62e8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100027a9, 4)` | Type cast without changing bit representation |
| 3108 | `0x5a62f0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3109 | `0x5a62f0` | **CBRANCH** | `` | `(ram, 0x5a62f4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3110 | `0x5a62f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3111 | `0x5a62f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 3112 | `0x5a62f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x5a62f4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5a62f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5a62f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5a62f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5a62f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5a62f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5a62f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5a62f4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5a62f4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5a62f4` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5a62f4` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5a62f4` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5a62f4` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5a62f4` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5a62f4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5a62f4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5a62f4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5a62f4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5a62f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5a62f4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5a6300` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3163 | `0x5a6304` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point division |
| 3164 | `0x5a6308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3165 | `0x5a6308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3166 | `0x5a630c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3167 | `0x5a630c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3168 | `0x5a6310` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3169 | `0x5a6318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3170 | `0x5a6318` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3171 | `0x5a631c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3172 | `0x5a631c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3173 | `0x5a631c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3174 | `0x5a6324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3175 | `0x5a6324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3176 | `0x5a632c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3177 | `0x5a632c` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3178 | `0x5a632c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7f, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x5a6330` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3180 | `0x5a6330` | **CBRANCH** | `` | `(ram, 0x5a644c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3181 | `0x5a6340` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 3182 | `0x5a6340` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5a6340` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5a6340` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5a6340` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5a6340` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5a6340` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5a6340` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5a6340` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5a6340` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5a6340` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5a6340` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5a6340` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5a6340` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5a6340` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5a6340` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5a6340` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5a6340` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5a6340` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5a6340` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5a6340` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5a6340` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5a6340` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5a6340` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5a6340` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5a6340` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5a6340` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5a6340` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5a6340` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5a6340` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5a6340` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5a6340` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5a6340` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5a6340` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5a6340` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5a6340` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5a6340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5a6340` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5a6348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3232 | `0x5a6348` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5a6348` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5a6348` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5a6348` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5a6348` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5a6348` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5a6348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5a6348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5a6348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5a6348` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5a6348` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5a6348` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5a6348` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5a6348` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5a6348` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5a6348` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5a6348` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5a6348` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5a6348` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5a6348` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5a6348` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5a6348` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5a6348` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5a6348` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5a6348` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5a6348` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5a6348` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5a6348` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5a6348` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5a6348` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5a6348` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5a6348` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5a6348` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5a6348` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5a6348` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5a6348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5a6348` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5a6350` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3282 | `0x5a6350` | **CBRANCH** | `` | `(ram, 0x5a6398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3283 | `0x5a6358` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10002805, 8)` | Direct function call |
| 3284 | `0x5a6358` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5a6358` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5a6358` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5a6358` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5a6358` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5a6358` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5a6358` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5a6358` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5a6358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5a6358` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5a6358` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5a6358` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5a6358` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5a6358` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5a6358` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5a6358` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5a6358` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5a6358` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5a6358` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5a6358` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5a6358` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5a6358` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5a6358` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5a6358` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5a6358` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5a6358` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5a6358` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5a6358` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5a6358` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5a6358` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5a6358` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5a6358` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5a6358` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5a6358` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5a6358` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5a6358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5a6358` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5a6358` | **CAST** | `(unique, 0x10002805, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 3334 | `0x5a635c` | **CBRANCH** | `` | `(ram, 0x5a6398, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3335 | `0x5a6364` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3306b0, 8), (register, 0x4000, 8)` | Direct function call |
| 3336 | `0x5a6364` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5a6364` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5a6364` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5a6364` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5a6364` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5a6364` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5a6364` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5a6364` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5a6364` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5a6364` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5a6364` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5a6364` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5a6364` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5a6364` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5a6364` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5a6364` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5a6364` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5a6364` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5a6364` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5a6364` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5a6364` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5a6364` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5a6364` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5a6364` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x5a6364` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5a6364` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5a6364` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5a6364` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5a6364` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5a6364` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5a6364` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5a6364` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5a6364` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5a6364` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5a6364` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5a6364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5a6364` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5a6368` | **CBRANCH** | `` | `(ram, 0x5a637c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3386 | `0x5a636c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3387 | `0x5a636c` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x5a636c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c8f, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x5a6378` | **CALL** | `` | `(ram, 0x322390, 8), (register, 0x4098, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3390 | `0x5a6378` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5a6378` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5a6378` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5a6378` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5a6378` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5a6378` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5a6378` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5a6378` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5a6378` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5a6378` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5a6378` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5a6378` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5a6378` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5a6378` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5a6378` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5a6378` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5a6378` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5a6378` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5a6378` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5a6378` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5a6378` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5a6378` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5a6378` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5a6378` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5a6378` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5a6378` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5a6378` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5a6378` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5a6378` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5a6378` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5a6378` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5a6378` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5a6378` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5a6378` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5a6378` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5a6378` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5a6378` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x5a637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x5a637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x5a637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x5a637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x5a637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x5a637c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x5a637c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x5a6380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 3489 | `0x5a6380` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5a6380` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5a6380` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5a6380` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5a6380` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5a6380` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5a6380` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5a6380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5a6380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5a6380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5a6380` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5a6380` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5a6380` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5a6380` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5a6380` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5a6380` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5a6380` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5a6380` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5a6380` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5a6380` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5a6380` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5a6380` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5a6380` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5a6380` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5a6380` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5a6380` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5a6380` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5a6380` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5a6380` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x5a6380` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x5a6380` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5a6380` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5a6380` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5a6380` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5a6380` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5a6380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5a6380` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5a6384` | **CBRANCH** | `` | `(ram, 0x5a6398, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3539 | `0x5a6388` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3540 | `0x5a6388` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3541 | `0x5a6388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9f, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3542 | `0x5a6394` | **CALL** | `` | `(ram, 0x322390, 8), (register, 0x4098, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3543 | `0x5a6394` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5a6394` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5a6394` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5a6394` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5a6394` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5a6394` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5a6394` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5a6394` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5a6394` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5a6394` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5a6394` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5a6394` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5a6394` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5a6394` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5a6394` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5a6394` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5a6394` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5a6394` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5a6394` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5a6394` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5a6394` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5a6394` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5a6394` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5a6394` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5a6394` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5a6394` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5a6394` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5a6394` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5a6394` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5a6394` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5a6394` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5a6394` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5a6394` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5a6394` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5a6394` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5a6394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5a6394` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9855c4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9855c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9855cc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x5a6398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x5a6398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x5a6398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x5a6398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x98542c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x985538, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x98553c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x985540, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x985544, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x985548, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9855bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9855c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xcbb688, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x5a6398` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x5a6398` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 3640 | `0x5a6398` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3641 | `0x5a6398` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3642 | `0x5a639c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3643 | `0x5a63a0` | **LOAD** | `(unique, 0x1000280d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3644 | `0x5a63a0` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x5a63a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000caf, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3646 | `0x5a63a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000280d, 8)` | Type cast without changing bit representation |
| 3647 | `0x5a63a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3648 | `0x5a63a4` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x5a63a4` | **PTRSUB** | `(unique, 0x10001a71, 8)` | `(unique, 0x10000cbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3650 | `0x5a63a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a71, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x5a63a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002815, 1), (const, 0x7, 1)` | Bitwise AND |
| 3652 | `0x5a63a8` | **CAST** | `(unique, 0x10002815, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3653 | `0x5a63ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 3654 | `0x5a63b0` | **CBRANCH** | `` | `(ram, 0x5a63d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3655 | `0x5a63b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ccf, 8)` | Load value from memory address |
| 3656 | `0x5a63b4` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x5a63b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3658 | `0x5a63b8` | **CBRANCH** | `` | `(ram, 0x5a63d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3659 | `0x5a63bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3660 | `0x5a63c8` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3661 | `0x5a63c8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5a63c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5a63c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5a63c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5a63c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5a63c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5a63c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5a63c8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5a63c8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5a63c8` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5a63c8` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5a63c8` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5a63c8` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5a63c8` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5a63c8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x5a63c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x5a63c8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x5a63c8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5a63c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5a63c8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5a63cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cdf, 8)` | Load value from memory address |
| 3711 | `0x5a63cc` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3712 | `0x5a63d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3713 | `0x5a63d8` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3714 | `0x5a63d8` | **PTRSUB** | `(unique, 0x10001a81, 8)` | `(unique, 0x10000ce7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3715 | `0x5a63d8` | **PTRSUB** | `(unique, 0x10001fe2, 8)` | `(unique, 0x10001a81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3716 | `0x5a63d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fe2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x5a63dc` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3718 | `0x5a63dc` | **PTRSUB** | `(unique, 0x10001a91, 8)` | `(unique, 0x10000cf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3719 | `0x5a63dc` | **PTRSUB** | `(unique, 0x10001ff2, 8)` | `(unique, 0x10001a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x5a63dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ff2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3721 | `0x5a63e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3722 | `0x5a63e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3723 | `0x5a63e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3724 | `0x5a63e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000258d, 8), (unique, 0x10002595, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x5a63e8` | **COPY** | `(unique, 0x1000258d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3726 | `0x5a63e8` | **COPY** | `(unique, 0x10002595, 8)` | `(unique, 0x10002816, 8)` | Direct copy/assignment of a value |
| 3727 | `0x5a63e8` | **CAST** | `(unique, 0x10002816, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3728 | `0x5a63ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3729 | `0x5a63ec` | **PTRSUB** | `(unique, 0x10001aa1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x5a63ec` | **PTRSUB** | `(unique, 0x10002002, 8)` | `(unique, 0x10001aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3731 | `0x5a63ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002002, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3732 | `0x5a63f4` | **PTRSUB** | `(unique, 0x100024e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3733 | `0x5a63f4` | **PTRSUB** | `(unique, 0x100024f1, 8)` | `(unique, 0x100024e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3734 | `0x5a63f4` | **PTRSUB** | `(unique, 0x100024f9, 8)` | `(unique, 0x100024f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3735 | `0x5a63f4` | **PTRSUB** | `(unique, 0x10002501, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3736 | `0x5a63f4` | **PTRSUB** | `(unique, 0x10002509, 8)` | `(unique, 0x10002501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3737 | `0x5a63f4` | **PTRSUB** | `(unique, 0x10002511, 8)` | `(unique, 0x10002509, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3738 | `0x5a63f4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 3739 | `0x5a63f4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100024f9, 8)` | Load value from memory address |
| 3740 | `0x5a63f4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002511, 8)` | Load value from memory address |
| 3741 | `0x5a63fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d1f, 8)` | Load value from memory address |
| 3742 | `0x5a63fc` | **PTRSUB** | `(unique, 0x10000d1f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3743 | `0x5a6400` | **INT_EQUAL** | `(unique, 0x100015ef, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3744 | `0x5a6400` | **CBRANCH** | `` | `(ram, 0x5a6418, 1), (unique, 0x100015ef, 1)` | Conditional branch based on boolean condition |
| 3745 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100015e3, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100015e7, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100015f0, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100015f4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100015f8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100015fc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001600, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001608, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000160c, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000160d, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001611, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001615, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001616, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000161a, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001622, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001626, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000162e, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001632, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001636, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000163a, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000163e, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001642, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001646, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000164a, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000164e, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001652, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001656, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001657, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000165b, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000165f, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001663, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001667, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000166b, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000166f, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001673, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001677, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000167f, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001681, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001682, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001683, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000168b, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000168f, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x10001697, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000169b, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x1000169f, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100016a7, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100016ab, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100016af, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x100016b3, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x5a6400` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x5a6408` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 3796 | `0x5a6410` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 3797 | `0x5a6410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100015e3, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3798 | `0x5a6418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100015e3, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x5a641c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 3800 | `0x5a6420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3801 | `0x5a6420` | **CBRANCH** | `` | `(ram, 0x5a6558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3802 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(unique, 0x100015f0, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(unique, 0x100015f4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(unique, 0x100015f8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(unique, 0x100015fc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(unique, 0x1000160c, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(unique, 0x1000160d, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(unique, 0x10001611, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(unique, 0x10001615, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(unique, 0x10001616, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x5a6424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x1000161a, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x5a6424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001622, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x5a6424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100015e7, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x5a6424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x5a6424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10001626, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x5a6424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000162e, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(unique, 0x10001632, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(unique, 0x10001636, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(unique, 0x1000163a, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(unique, 0x1000163e, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(unique, 0x10001642, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(unique, 0x10001646, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(unique, 0x1000164a, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(unique, 0x1000164e, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(unique, 0x10001652, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(unique, 0x10001656, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(unique, 0x10001657, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(unique, 0x1000165b, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(unique, 0x1000165f, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(unique, 0x10001663, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(unique, 0x10001667, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(unique, 0x1000166b, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(unique, 0x1000166f, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(unique, 0x10001673, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x10001677, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(unique, 0x1000167f, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(unique, 0x10001681, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001682, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10001683, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(unique, 0x1000168b, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(unique, 0x1000168f, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(unique, 0x10001697, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(unique, 0x1000169b, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(unique, 0x1000169f, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(unique, 0x100016a7, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(unique, 0x100016ab, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100016af, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x5a6424` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(unique, 0x100016b3, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x5a6434` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3850 | `0x5a6434` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3851 | `0x5a6434` | **PIECE** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7dc, 4), (ram, 0xcbb7d8, 4)` | Concatenate two values into a larger one |
| 3852 | `0x5a6434` | **COPY** | `(ram, 0xcbb7d8, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 3853 | `0x5a6434` | **COPY** | `(ram, 0xcbb7dc, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 3854 | `0x5a6434` | **COPY** | `(unique, 0x10002555, 8)` | `(ram, 0xcbb7d8, 8)` | Direct copy/assignment of a value |
| 3855 | `0x5a643c` | **SUBPIECE** | `(ram, 0xcbb7d8, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3856 | `0x5a643c` | **SUBPIECE** | `(ram, 0xcbb7dc, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3857 | `0x5a6448` | **BRANCH** | `` | `(ram, 0x5a65c4, 1)` | Unconditional jump to target address |
| 3858 | `0x5a6448` | **COPY** | `(unique, 0x1000266d, 4)` | `(ram, 0xcbb7d8, 4)` | Direct copy/assignment of a value |
| 3859 | `0x5a6448` | **COPY** | `(unique, 0x10002671, 4)` | `(ram, 0xcbb7dc, 4)` | Direct copy/assignment of a value |
| 3860 | `0x5a6448` | **COPY** | `(unique, 0x10002675, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 3861 | `0x5a6448` | **COPY** | `(unique, 0x10002709, 8)` | `(unique, 0x10002555, 8)` | Direct copy/assignment of a value |
| 3862 | `0x5a644c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 3863 | `0x5a644c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5a644c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5a644c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5a644c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5a644c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5a644c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5a644c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5a644c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5a644c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5a644c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5a644c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5a644c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5a644c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5a644c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5a644c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5a644c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5a644c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5a644c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5a644c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5a644c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5a644c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5a644c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5a644c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5a644c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5a644c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5a644c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5a644c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5a644c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5a644c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5a644c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5a644c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5a644c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5a644c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5a644c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5a644c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5a644c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5a644c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5a6450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3913 | `0x5a6458` | **CBRANCH** | `` | `(ram, 0x5a6478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3914 | `0x5a6468` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3915 | `0x5a6468` | **CBRANCH** | `` | `(ram, 0x5a6470, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3916 | `0x5a6468` | **COPY** | `(unique, 0x100025ed, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 3917 | `0x5a646c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3918 | `0x5a646c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5a646c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5a646c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5a646c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x5a646c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5a646c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5a646c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5a646c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x5a646c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x5a646c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x5a646c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5a646c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5a646c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5a646c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5a646c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x5a646c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x5a646c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x5a646c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x5a646c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x5a646c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5a646c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x5a646c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5a646c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5a646c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5a646c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5a646c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5a646c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5a646c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5a646c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5a646c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5a646c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5a646c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x5a646c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x5a646c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x5a646c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x5a646c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x5a646c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x5a6470` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3968 | `0x5a6470` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100025ed, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5a6470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5a6470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5a6470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5a6470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5a6470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5a6470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x5a6470` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x5a6470` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 4019 | `0x5a6474` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 4020 | `0x5a6474` | **CBRANCH** | `` | `(ram, 0x5a6874, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4021 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x5a6478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x5a6478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x5a6478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x5a6478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x5a6478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x5a6478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x5a6478` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x5a6488` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4071 | `0x5a6488` | **CBRANCH** | `` | `(ram, 0x5a6490, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4072 | `0x5a6488` | **COPY** | `(unique, 0x100025e5, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 4073 | `0x5a648c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4074 | `0x5a648c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5a648c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5a648c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5a648c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5a648c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5a648c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5a648c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5a648c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5a648c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5a648c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5a648c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5a648c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5a648c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5a648c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5a648c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5a648c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5a648c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5a648c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5a648c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5a648c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5a648c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5a648c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5a648c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5a648c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5a648c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5a648c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5a648c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5a648c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5a648c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5a648c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5a648c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5a648c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5a648c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x5a648c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5a648c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5a648c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5a648c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5a6490` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100025e5, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x5a6490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x5a6490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x5a6490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x5a6490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x5a6490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x5a6490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4149 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4151 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4155 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4159 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x5a6490` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x5a6498` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x4000, 8), (unique, 0x100027ad, 8), (...` | Direct function call |
| 4174 | `0x5a6498` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x5a6498` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x5a6498` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x5a6498` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x5a6498` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x5a6498` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x5a6498` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x5a6498` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x5a6498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x5a6498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5a6498` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x5a6498` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x5a6498` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x5a6498` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x5a6498` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x5a6498` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5a6498` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x5a6498` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x5a6498` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x5a6498` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x5a6498` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5a6498` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5a6498` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5a6498` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5a6498` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5a6498` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5a6498` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5a6498` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5a6498` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5a6498` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5a6498` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5a6498` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5a6498` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x5a6498` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5a6498` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5a6498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5a6498` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5a6498` | **CAST** | `(unique, 0x100027ad, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 4224 | `0x5a64a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4225 | `0x5a64a4` | **CBRANCH** | `` | `(ram, 0x5a64ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4226 | `0x5a64a4` | **COPY** | `(unique, 0x100025dd, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 4227 | `0x5a64a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4228 | `0x5a64a8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5a64a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5a64a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5a64a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5a64a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5a64a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5a64a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5a64a8` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5a64a8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5a64a8` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5a64a8` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5a64a8` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5a64a8` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5a64a8` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5a64a8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5a64a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5a64a8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5a64a8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5a64a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5a64a8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5a64ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100025dd, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (ram, 0xcbb7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x5a64ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x5a64ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x5a64ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x5a64ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x5a64ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x5a64ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4307 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x5a64ac` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x5a64b4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31d7e0, 8), (register, 0x4000, 8), (unique, 0x100027b5, 8), (...` | Direct function call |
| 4328 | `0x5a64b4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x5a64b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x5a64b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x5a64b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x5a64b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x5a64b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x5a64b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x5a64b4` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x5a64b4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x5a64b4` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x5a64b4` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x5a64b4` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x5a64b4` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x5a64b4` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x5a64b4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x5a64b4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x5a64b4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x5a64b4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x5a64b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x5a64b4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x5a64b4` | **CAST** | `(unique, 0x100027b5, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 4378 | `0x5a64b8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 4379 | `0x5a64bc` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 4380 | `0x5a64c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 4381 | `0x5a64c0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x5a64c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x5a64c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x5a64c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5a64c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5a64c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x5a64c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x5a64c0` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5a64c0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5a64c0` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5a64c0` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5a64c0` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5a64c0` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5a64c0` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5a64c0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5a64c0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x5a64c0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x5a64c0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5a64c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5a64c0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5a64c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4431 | `0x5a64c4` | **CBRANCH** | `` | `(ram, 0x5a6768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4432 | `0x5a64c8` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 4433 | `0x5a64cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 4434 | `0x5a64cc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x5a64cc` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x5a64cc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5a64cc` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5a64cc` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5a64cc` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5a64cc` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5a64cc` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5a64cc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x5a64cc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x5a64cc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x5a64cc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x5a64cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x5a64cc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x5a64d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4484 | `0x5a64d4` | **CBRANCH** | `` | `(ram, 0x5a67c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4485 | `0x5a6504` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9bef58, 4)` | P-code operation |
| 4486 | `0x5a6508` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 4487 | `0x5a6510` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0x9bef30, 4)` | P-code operation |
| 4488 | `0x5a6518` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 4489 | `0x5a6524` | **FLOAT_MULT** | `(unique, 0x100005c3, 4)` | `(register, 0x5000, 4), (const, 0x399d4952, 4)` | Floating-point multiplication |
| 4490 | `0x5a6524` | **FLOAT_ADD** | `(unique, 0x100005c7, 4)` | `(unique, 0x100005c3, 4), (const, 0x39d1b717, 4)` | Floating-point addition |
| 4491 | `0x5a6528` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4492 | `0x5a6528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 4493 | `0x5a6538` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 4494 | `0x5a653c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x39d1b717, 4)` | Floating-point multiplication |
| 4495 | `0x5a653c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x39d1b717, 4)` | Floating-point addition |
| 4496 | `0x5a6544` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 4497 | `0x5a6548` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 4498 | `0x5a654c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4499 | `0x5a6550` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x100005c7, 4)` | Floating-point multiplication |
| 4500 | `0x5a6554` | **BRANCH** | `` | `(ram, 0x5a67a8, 1)` | Unconditional jump to target address |
| 4501 | `0x5a6554` | **COPY** | `(unique, 0x10002679, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4502 | `0x5a6558` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4503 | `0x5a6558` | **PTRSUB** | `(unique, 0x10000d37, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4504 | `0x5a6558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d37, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4505 | `0x5a655c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 4506 | `0x5a655c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(unique, 0x100015f0, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5a655c` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(unique, 0x100015f4, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5a655c` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(unique, 0x100015f8, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5a655c` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(unique, 0x100015fc, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(unique, 0x10001600, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(unique, 0x10001608, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(unique, 0x1000160c, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(unique, 0x1000160d, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(unique, 0x10001611, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(unique, 0x10001615, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(unique, 0x10001616, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x5a655c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x1000161a, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x5a655c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001622, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x5a655c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100015e7, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x5a655c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x5a655c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10001626, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x5a655c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000162e, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x5a655c` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(unique, 0x10001632, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x5a655c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(unique, 0x10001636, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x5a655c` | **INDIRECT** | `(ram, 0x985538, 4)` | `(unique, 0x1000163a, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x5a655c` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(unique, 0x1000163e, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x5a655c` | **INDIRECT** | `(ram, 0x985540, 4)` | `(unique, 0x10001642, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x5a655c` | **INDIRECT** | `(ram, 0x985544, 4)` | `(unique, 0x10001646, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x5a655c` | **INDIRECT** | `(ram, 0x985548, 4)` | `(unique, 0x1000164a, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x5a655c` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(unique, 0x1000164e, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x5a655c` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(unique, 0x10001652, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x5a655c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(unique, 0x10001656, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x5a655c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(unique, 0x10001657, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x5a655c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(unique, 0x1000165b, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x5a655c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(unique, 0x1000165f, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x5a655c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(unique, 0x10001663, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x5a655c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(unique, 0x10001667, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x5a655c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(unique, 0x1000166b, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x5a655c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(unique, 0x1000166f, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x5a655c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(unique, 0x10001673, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x5a655c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(unique, 0x10001677, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x5a655c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(unique, 0x1000167f, 2), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x5a655c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(unique, 0x10001681, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x5a655c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001682, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x10001683, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(unique, 0x1000168b, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(unique, 0x1000168f, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(unique, 0x10001697, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(unique, 0x1000169b, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x5a655c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(unique, 0x1000169f, 8), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x5a655c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(unique, 0x100016a7, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x5a655c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(unique, 0x100016ab, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x5a655c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100016af, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x5a655c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(unique, 0x100016b3, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x5a6560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4556 | `0x5a6560` | **CBRANCH** | `` | `(ram, 0x5a6424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4557 | `0x5a6580` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98542c, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 4558 | `0x5a6580` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x5a6580` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x5a6580` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x5a6580` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(ram, 0xcbb7e0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x5a6580` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x5a6580` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x5a6580` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x5a6580` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x5a6580` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x5a6580` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x5a6580` | **INDIRECT** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x5a6580` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x5a6580` | **INDIRECT** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x5a6580` | **INDIRECT** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x5a6580` | **INDIRECT** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x5a6580` | **INDIRECT** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x5a6580` | **INDIRECT** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x5a6580` | **INDIRECT** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x5a6580` | **INDIRECT** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x5a6580` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x5a6580` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x5a6580` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x5a6580` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x5a6580` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x5a6580` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x5a6580` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x5a6580` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x5a6580` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x5a6580` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x5a6580` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x5a6580` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x5a6580` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x5a6580` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x5a6580` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x5a6580` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x5a6580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x5a6580` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x5a658c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4608 | `0x5a658c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4609 | `0x5a6594` | **SUBPIECE** | `(ram, 0xcbb7d8, 4)` | `(ram, 0xcbb7d8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4610 | `0x5a6594` | **SUBPIECE** | `(ram, 0xcbb7dc, 4)` | `(ram, 0xcbb7d8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4611 | `0x5a65a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4612 | `0x5a65a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 4613 | `0x5a65a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 4614 | `0x5a65ac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 4615 | `0x5a65b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb7d8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4616 | `0x5a65b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4617 | `0x5a65b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb7dc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4618 | `0x5a65b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4619 | `0x5a65b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb7e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4620 | `0x5a65b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4621 | `0x5a65bc` | **PIECE** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7dc, 4), (ram, 0xcbb7d8, 4)` | Concatenate two values into a larger one |
| 4622 | `0x5a65bc` | **COPY** | `(ram, 0xcbb7dc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4623 | `0x5a65bc` | **COPY** | `(ram, 0xcbb7d8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4624 | `0x5a65c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000266d, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x5a65c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002671, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4626 | `0x5a65c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002675, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4628 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (ram, 0x9855c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (ram, 0x9855c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4630 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (ram, 0x9855cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4631 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb7d8, 8)` | `(unique, 0x10002709, 8), (ram, 0xcbb7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4632 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (ram, 0xcbb7e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4633 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (ram, 0xcbb7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4634 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (ram, 0xcbb7f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4635 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (ram, 0xcbb7f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4636 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (ram, 0xcbb7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4637 | `0x5a65c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4638 | `0x5a65c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x5a65c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x5a65c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x5a65c4` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4642 | `0x5a65c4` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4643 | `0x5a65c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x5a65c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x98542c, 4)` | `(ram, 0x98542c, 4), (ram, 0x98542c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x985538, 4)` | `(ram, 0x985538, 4), (ram, 0x985538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x98553c, 4)` | `(ram, 0x98553c, 4), (ram, 0x98553c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x985540, 4)` | `(ram, 0x985540, 4), (ram, 0x985540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x985544, 4)` | `(ram, 0x985544, 4), (ram, 0x985544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x985548, 4)` | `(ram, 0x985548, 4), (ram, 0x985548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9855bc, 4)` | `(ram, 0x9855bc, 4), (ram, 0x9855bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9855c0, 4)` | `(ram, 0x9855c0, 4), (ram, 0x9855c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x5a65c4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x5a65c4` | **COPY** | `(unique, 0x1000255d, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 4678 | `0x5a65c4` | **COPY** | `(unique, 0x10002561, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 4679 | `0x5a65c4` | **COPY** | `(unique, 0x10002565, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 4680 | `0x5a65cc` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 4681 | `0x5a65d0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 4682 | `0x5a65d4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 4683 | `0x5a65d8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4)` | Floating-point negation (unary minus) |
| 4684 | `0x5a65e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5140, 4)` | Direct function call |
| 4685 | `0x5a65e0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x5a65e0` | **INDIRECT** | `(ram, 0x9855c4, 4)` | `(ram, 0x9855c4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x5a65e0` | **INDIRECT** | `(ram, 0x9855c8, 4)` | `(ram, 0x9855c8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x5a65e0` | **INDIRECT** | `(ram, 0x9855cc, 4)` | `(ram, 0x9855cc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x5a65e0` | **INDIRECT** | `(ram, 0xcbb7d8, 8)` | `(ram, 0xcbb7d8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x5a65e0` | **INDIRECT** | `(ram, 0xcbb7e0, 4)` | `(register, 0x5000, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x5a65e0` | **INDIRECT** | `(ram, 0xcbb7e8, 1)` | `(ram, 0xcbb7e8, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x5a65e0` | **INDIRECT** | `(ram, 0xcbb7f0, 4)` | `(ram, 0xcbb7f0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x5a65e0` | **INDIRECT** | `(ram, 0xcbb7f4, 4)` | `(ram, 0xcbb7f4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x5a65e0` | **INDIRECT** | `(ram, 0xcbb7f8, 1)` | `(ram, 0xcbb7f8, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x5a65e0` | **INDIRECT** | `(ram, 0xcbb7fc, 4)` | `(ram, 0xcbb7fc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x5a65e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x5a65e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CCam_Process_AimWeapon_0x5a5b04_2.md)