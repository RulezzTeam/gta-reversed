# Function: `Process_Cam_TwoPlayer_InCarAndShooting`

> **Qualified Name:** `CCam::Process_Cam_TwoPlayer_InCarAndShooting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a9330` |
| **Signature** | `void Process_Cam_TwoPlayer_InCarAndShooting(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 684 |
| **Body Range** | `0x5a9330` .. `0x5a9ddf` |

## Function Metadata

**Comment:**

Camera.cpp:8072
DWARF DIE: 95f25f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_Cam_TwoPlayer_InCarAndShooting(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a9330
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Cam_TwoPlayer_InCarAndShooting(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetLeftAnalogue @ 0x32bc60 | CPad
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FindNearestTargetEntityWithScreenCoors @ 0x326720 | CWeapon
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RotCamIfInFrontCar @ 0x5b42f8 | CCam
 * CALLEE: AvoidTheGeometry @ 0x5b391c | CCamera
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: CanPedLeanOut @ 0x3296e0 | CVehicle
 * CALLEE: Update @ 0x31f310 | CWeapon
 * CALLEE: GetCarGunFired @ 0x330d40 | CPad
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * CALLEE: FireGun @ 0x328a90 | CTaskSimpleGangDriveBy
 * CALLEE: ~CTaskSimpleGangDriveBy @ 0x31f650 | CTaskSimpleGangDriveBy
 * TYPE: /DWARF/TaskAttack.h/CTaskSimpleGangDriveBy
pack()
Structure CTaskSimpleGangDriveBy {
   0   CTaskSim | /DWARF/TaskAttack.h/CTaskSimpleGangDriveBy
pack()
Structure CTaskSimpleGangDriveBy {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   bool   1   m_bIsFinished   ""
   17   bool   1   m_bAnimsReferenced   ""
   18   bool   1   m_bSeatRHS   ""
   19   bool   1   m_bInRangeToShoot   ""
   20   bool   1   m_bInWeaponRange   ""
   21   bool   1   m_bReachedAbortRange   ""
   22   bool   1   m_bFromScriptCommand   ""
   23   int8   1   m_nNextCommand   ""
   24   int8   1   m_nLastCommand   ""
   25   int8   1   m_nBurstShots   ""
   26   int8   1   m_nDrivebyStyle   ""
   27   int8   1   m_nFrequencyPercentage   ""
   28   int8   1   m_nFakeShootDirn   ""
   30   int16   2   m_nAttackTimer   ""
   32   uint32   4   m_nLOSCheckTime   ""
   36   bool   1   m_nLOSBlocked   ""
   40   float   4   m_fAbortRange   ""
   44   AnimationId   4   m_nRequiredAnim   ""
   48   AssocGroupId   4   m_nRequiredAnimGroup   ""
   56   CAnimBlendAssociation *   8   m_pAnim   ""
   64   CWeaponInfo *   8   m_pWeaponInfo   ""
   72   CEntity *   8   m_pTargetEntity   ""
   80   CVector   12   m_vecCoords   ""
}
Length: 96 Alignment: 8
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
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
 * TYPE: float | float
 * TYPE: CCam * | CCam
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
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: char | char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPad * | CPad
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8072
   DWARF DIE: 95f25f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_Cam_TwoPlayer_InCarAndShooting(CCam * this) */

void __thiscall CCam::Process_Cam_TwoPlayer_InCarAndShooting(CCam *this)

{
  CVector *ResultantCameraPos;
  CPlayerInfo *pCVar1;
  RwV3d *pRVar2;
  CEntity *pCVar3;
  CSimpleTransform *pCVar4;
  eWeaponType eVar5;
  char cVar6;
  RwReal RVar7;
  RwReal RVar8;
  RwReal RVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int8 iVar13;
  int16 iVar14;
  eVehicleAppearance eVar15;
  CPad *this_00;
  CWeaponInfo *pCVar16;
  CEntity *pCVar17;
  CColModel *pCVar18;
  CMatrix *pCVar19;
  CPlayerPed *pCVar20;
  CVehicle *this_01;
  CPlayerPed *pCVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  CVector CVar36;
  float local_13c;
  CTaskSimpleGangDriveBy CStack_130;
  RwV3d local_d0;
  float local_c0;
  float local_bc;
  CVector2D local_b8;
  RwV3d local_b0;
  
                    /* Unresolved local var: float TEST_CAM_ALPHA_RAISE_MULT@[???]
                       Unresolved local var: float gCam2PlayerGunFireShake@[???]
                       Unresolved local var: float DistMagnitude@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: bool is2ndPlayer@[???]
                       Unresolved local var: CPed * p2ndPed@[???]
                       Unresolved local var: CPad * p2ndPad@[???]
                       Unresolved local var: CEntity * pLockOnTarget@[???]
                       Unresolved local var: CVector2D vec@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float Y_TargettingLockOn@[???]
                       Unresolved local var: float X_TargettingLockOn@[???]
                       Unresolved local var: float RotateCam@[???]
                       Unresolved local var: float CarHeight@[???]
                       Unresolved local var: float fCamDistance@[???]
                       Unresolved local var: float fTargetAlpha@[???]
                       Unresolved local var: float fAlphaMin@[???]
                       Unresolved local var: float fAlphaMax@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CVector TempSource@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float NewDiffX@[???]
                       Unresolved local var: float NewDiffY@[???]
                       Unresolved local var: CVector VecDistance@[???]
                       Unresolved local var: float CarLength@[???]
                       Unresolved local var: bool flying@[???] */
  pCVar20 = CWorld::Players[0].pPed;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)this->CamTargetEntity->m_info & 7) != 2) {
    return;
  }
  this_01 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar19 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar19->tx;
  }
  local_b0.z = (pCVar4->m_translate).super_RwV3d.z;
  local_b0.x = (pCVar4->m_translate).super_RwV3d.x;
  local_b0.y = (pCVar4->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  if (pCVar19 == (CMatrix *)0x0) {
    fVar22 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar22 = atan2f(-pCVar19->xy,pCVar19->yy);
  }
  bVar12 = (CPlayerPed *)this_01->pDriver == pCVar20;
  pCVar1 = CWorld::Players + 1;
  if (!bVar12) {
    pCVar1 = CWorld::Players;
  }
  this_00 = CPad::GetPad((uint)bVar12);
                    /* Begin: inline void SetInstanceIndex(int index) */
  pCVar20 = pCVar1->pPed;
  CHID::currentInstanceIndex = (int)bVar12;
  currentPad = this_00;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if (((this_01->m_vehicleType == 9) || (this_01->m_vehicleType == 0)) &&
     (pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
     uVar28 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
     uVar29 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z, uVar30 = pCVar19->yy,
     uVar31 = pCVar19->zy,
     fVar26 = (float)uVar28 * (float)uVar30 +
              pCVar19->xy * (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
              (float)uVar29 * (float)uVar31, CAR_FOV_START_SPEED < fVar26)) {
                    /* Begin: inline float GetTimeStep(void) */
    this->FOV = this->FOV + CTimer::ms_fTimeStep * (fVar26 - CAR_FOV_START_SPEED);
  }
  fVar26 = this->FOV;
  if (70.0 < fVar26) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar23 = powf(CAR_FOV_FADE_MULT,CTimer::ms_fTimeStep);
    fVar26 = fVar23 * (fVar26 + -70.0) + 70.0;
    this->FOV = fVar26;
  }
  fVar23 = 100.0;
  if ((100.0 < fVar26) || (fVar23 = 70.0, fVar26 < 70.0)) {
    this->FOV = fVar23;
  }
  local_b8.x = 0.0;
  local_b8.y = 0.0;
  CPad::GetLeftAnalogue(this_00,&local_b8);
                    /* Begin: inline float GetTimeStep(void) */
  fVar33 = ABS(local_b8.x);
  fVar32 = ABS(local_b8.y);
  fVar23 = this->FOV / 80.0;
  fVar26 = local_b8.y * fVar32 * 3.6e-05 * fVar23 * 0.042857144 * CTimer::ms_fTimeStep;
  this->X_Targetting =
       this->X_Targetting +
       local_b8.x * fVar33 * 3.6e-05 * fVar23 * 0.071428575 * CTimer::ms_fTimeStep;
  this->Y_Targetting = this->Y_Targetting + fVar26;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar5 = (pCVar20->super_CPed).m_WeaponSlots[(pCVar20->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  iVar13 = CPed::GetWeaponSkill(&pCVar20->super_CPed);
  pCVar16 = CWeaponInfo::GetWeaponInfo(eVar5,iVar13);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar19 = (pCVar20->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pRVar2 = (RwV3d *)&(pCVar20->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                     m_transform;
  if (pCVar19 != (CMatrix *)0x0) {
    pRVar2 = (RwV3d *)&pCVar19->tx;
  }
  pCVar17 = CWeapon::FindNearestTargetEntityWithScreenCoors
                      (this->X_Targetting,this->Y_Targetting,
                       pCVar16->m_fWeaponRange + pCVar16->m_fWeaponRange,(CVector)*pRVar2,&local_bc,
                       &local_c0);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  cVar6 = (pCVar20->super_CPed).m_nCurrentWeapon;
                    /* Begin: inline int32 GetWeaponAmmoTotal(CWeapon * this) */
  bVar12 = false;
  bVar10 = false;
  bVar11 = false;
  if (fVar32 <= 0.1) {
    bVar12 = false;
    bVar10 = false;
    bVar11 = true;
    if (!NAN(fVar33)) {
      bVar12 = fVar33 < 0.1;
      bVar10 = fVar33 == 0.1;
      bVar11 = false;
    }
  }
  pCVar3 = (CEntity *)0x0;
  if (bVar10 || bVar12 != bVar11) {
    pCVar3 = pCVar17;
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((pCVar20->super_CPed).m_WeaponSlots[cVar6].m_nAmmoTotal == 0) &&
     ((pCVar20->super_CPed).m_WeaponSlots[cVar6].m_eWeaponType != WEAPONTYPE_UNARMED)) {
    CPed::SetCurrentWeapon(&pCVar20->super_CPed,WEAPONTYPE_UNARMED);
  }
  fVar26 = CTimer::ms_fTimeStep;
  if (((120.0 <= fVar32) || (120.0 <= fVar33)) || (pCVar3 == (CEntity *)0x0)) {
    fVar23 = this->X_Targetting;
  }
  else {
                    /* Begin: lexical_block_21
                       Unresolved local var: float fDiff@[???] */
    fVar34 = this->X_Targetting;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar24 = powf(0.85,CTimer::ms_fTimeStep);
    fVar25 = (local_bc - fVar34) * (1.0 - fVar24);
    fVar27 = fVar26 * 0.01;
    fVar23 = fVar27;
    if ((fVar25 <= fVar27) && (fVar23 = fVar25, fVar25 < fVar26 * -0.01)) {
      fVar23 = fVar26 * -0.01;
    }
    fVar23 = fVar23 + fVar34;
    this->X_Targetting = fVar23;
    fVar24 = (local_c0 - this->Y_Targetting) * (1.0 - fVar24);
    if ((fVar24 <= fVar27) && (fVar27 = fVar24, fVar24 < fVar26 * -0.01)) {
      fVar27 = fVar26 * -0.01;
    }
    this->Y_Targetting = fVar27 + this->Y_Targetting;
  }
  fVar26 = 0.9;
  if (fVar23 <= 0.9) {
    fVar26 = -0.9;
    fVar27 = 0.0;
    if (fVar23 < -0.9) {
      fVar27 = 0.9;
      goto LAB_005a96e0;
    }
  }
  else {
    fVar27 = -0.9;
LAB_005a96e0:
    fVar27 = fVar23 + fVar27;
    this->X_Targetting = fVar26;
    fVar23 = fVar26;
  }
  fVar26 = this->Y_Targetting;
  fVar24 = 0.9;
  if (fVar26 <= 0.9) {
    fVar24 = -0.9;
    if (fVar26 < -0.9) {
      fVar25 = 0.9;
      goto LAB_005a9714;
    }
  }
  else {
    fVar25 = -0.9;
LAB_005a9714:
                    /* Begin: inline float GetTimeStep(void) */
    this->Alpha = this->Alpha + CTimer::ms_fTimeStep * (fVar26 + fVar25) * -0.5;
    this->Y_Targetting = fVar24;
    fVar26 = fVar24;
  }
  if (((fVar33 < 1.0) && (fVar32 < 1.0)) && (pCVar3 == (CEntity *)0x0)) {
                    /* Begin: lexical_block_23
                       Unresolved local var: float deltaY@[???]
                       Unresolved local var: float Diff@[???]
                       Unresolved local var: float Step@[???]
                       Unresolved local var: float deltaX@[???] */
    fVar32 = fVar26 + 0.4;
    fVar33 = SQRT(fVar32 * fVar32 + fVar23 * fVar23);
    fVar24 = CTimer::ms_fTimeStep * 0.002;
    if (fVar24 <= fVar33) {
      this->X_Targetting = fVar23 - (fVar23 * fVar24) / fVar33;
      fVar26 = fVar26 - (fVar32 * fVar24) / fVar33;
    }
    else {
      fVar26 = -0.4;
      this->X_Targetting = 0.0;
    }
    this->Y_Targetting = fVar26;
  }
  pCVar18 = CEntity::GetColModel((CEntity *)this_01);
  fVar23 = (pCVar18->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  pCVar18 = CEntity::GetColModel((CEntity *)this_01);
  fVar26 = ABS((pCVar18->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y) * 2.0 + 0.5;
  eVar15 = CVehicle::GetVehicleAppearance(this_01);
  if ((eVar15 == APR_HELI) &&
     (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x40)) {
    pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_b0.y = local_b0.y + fTestShiftHeliCamTarget * pCVar19->yz * fVar23;
    local_b0.x = local_b0.x + fTestShiftHeliCamTarget * pCVar19->xz * fVar23;
    local_13c = -0.34906587;
    local_b0.z = local_b0.z + fTestShiftHeliCamTarget * pCVar19->zz * fVar23;
  }
  else {
                    /* Begin: lexical_block_25
                       Unresolved local var: float fTargetZMod@[???] */
    fVar23 = fVar23 * CARCAM_SET[0].fTargetOffsetZ - CARCAM_SET[0].fBaseCamZ;
    if (fVar23 <= 0.0) {
      local_13c = -0.34906587;
    }
    else {
      fVar26 = fVar26 + fVar23;
      local_b0.z = fVar23 + local_b0.z;
      local_13c = (fVar23 * 0.3) / fVar26 + -0.34906587;
    }
  }
  fVar34 = fVar26 + 2.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar33 = (this->Source).super_RwV3d.y;
  fVar32 = (this->Source).super_RwV3d.x;
  fVar26 = fVar26 * 0.9;
  this->CA_MIN_DISTANCE = fVar26;
  this->CA_MAX_DISTANCE = fVar34;
  RVar7 = local_b0.x;
  RVar8 = local_b0.y;
  fVar25 = fVar33 - local_b0.y;
  fVar35 = fVar32 - local_b0.x;
  fVar24 = SQRT(fVar25 * fVar25 + fVar35 * fVar35);
  this->m_fDistanceBeforeChanges = fVar24;
  fVar23 = 0.002;
  if (0.002 <= fVar24) {
    fVar23 = fVar24;
  }
  fVar32 = atan2f(-(local_b0.x - fVar32),local_b0.y - fVar33);
  this->Beta = fVar32 + -1.5707964;
  fVar32 = fVar34;
  if ((fVar34 < fVar23) || (fVar32 = fVar26, fVar23 < fVar26)) {
    (this->Source).super_RwV3d.x = RVar7 + (fVar32 / fVar23) * fVar35;
    (this->Source).super_RwV3d.y = RVar8 + (fVar32 / fVar23) * fVar25;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar23 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar32 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar26 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar23 = fVar32 * fVar32 + fVar23 * fVar23;
  fVar32 = fVar23 + fVar26 * fVar26;
  if (fVar32 <= 0.0001) {
    fVar26 = this->Alpha;
  }
  else {
                    /* Begin: lexical_block_34
                       Unresolved local var: float fSpeedAlpha@[???]
                       Unresolved local var: float fSpeedAlphaMult@[???]
                       Unresolved local var: float fAlphaRate@[???] */
    fVar26 = atan2f(fVar26,SQRT(fVar23));
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    fVar23 = 3.0;
    if (this_01->m_vehicleType != 3) {
      fVar23 = 5.0;
    }
                    /* Begin: inline float Min(float v1, float v2) */
    fVar23 = (float)NEON_fminnm((SQRT(fVar32) + -0.01) * fVar23,0x3f800000);
    local_13c = local_13c + fVar23 * fVar26;
                    /* Begin: inline float Pow(float x, float y) */
    fVar26 = powf(0.96,CTimer::ms_fTimeStep);
    fVar26 = (local_13c - local_13c * fVar26) + this->Alpha * fVar26;
    this->Alpha = fVar26;
  }
  RVar9 = local_b0.z;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
  ResultantCameraPos = &this->Source;
  fVar23 = -1.0471976;
  if ((fVar26 < -1.0471976) ||
     (fVar23 = *(float *)(&DAT_0084f470 + (ulong)(this_01->m_vehicleType == 3) * 4),
     *(float *)(&DAT_0084f470 + (ulong)(this_01->m_vehicleType == 3) * 4) < fVar26)) {
    fVar26 = fVar23;
    this->Alpha = fVar26;
  }
  fVar26 = sinf(fVar26);
  (this->Source).super_RwV3d.z = RVar9 - fVar26 * fVar34;
  RotCamIfInFrontCar(this,(CVector *)&local_b0,fVar22 + -1.5707964);
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = local_b0.z;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = local_b0.x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = local_b0.y;
  local_d0.z = (this->Source).super_RwV3d.z;
  local_d0.x = (ResultantCameraPos->super_RwV3d).x;
  local_d0.y = (ResultantCameraPos->super_RwV3d).y;
  CCamera::AvoidTheGeometry
            (&TheCamera,(CVector *)&local_d0,&this->m_cvecTargetCoorsForFudgeInter,
             ResultantCameraPos,this->FOV);
  fVar33 = (this->Source).super_RwV3d.x - RVar7;
                    /* Begin: inline float Cos(float f) */
  fVar24 = (this->Source).super_RwV3d.y - RVar8;
  fVar22 = cosf(fVar27);
                    /* Begin: inline float Sin(float f) */
  fVar26 = sinf(fVar27);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar32 = (this->Source).super_RwV3d.z;
  fVar23 = RVar7 + fVar24 * fVar26 + fVar22 * fVar33;
  fVar22 = RVar8 + (fVar24 * fVar22 - fVar33 * fVar26);
  (this->Source).super_RwV3d.x = fVar23;
  (this->Source).super_RwV3d.y = fVar22;
  (this->Front).super_RwV3d.x = RVar7 - fVar23;
  (this->Front).super_RwV3d.y = RVar8 - fVar22;
  (this->Front).super_RwV3d.z = RVar9 - fVar32;
  this->ResetStatics = false;
  GetVectorsReadyForRW(this);
  bVar12 = CVehicle::CanPedLeanOut(this_01,&pCVar20->super_CPed);
  if (!bVar12) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    CWeapon::Update((pCVar20->super_CPed).m_WeaponSlots + (pCVar20->super_CPed).m_nCurrentWeapon,
                    &pCVar20->super_CPed);
  }
  bVar12 = this_01->m_vehicleType - 3U < 2;
  iVar14 = CPad::GetCarGunFired(this_00,bVar12,bVar12);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
  if ((((iVar14 == 0) || (bVar12 = CVehicle::CanPedLeanOut(this_01,&pCVar20->super_CPed), bVar12))
      || (bVar12 = CWeapon::IsTypeMelee
                             ((pCVar20->super_CPed).m_WeaponSlots +
                              (pCVar20->super_CPed).m_nCurrentWeapon), bVar12)) ||
     ((pCVar20->super_CPed).m_WeaponSlots[(pCVar20->super_CPed).m_nCurrentWeapon].m_eState !=
      WEAPONSTATE_READY)) goto LAB_005a9da0;
                    /* Begin: lexical_block_45
                       Unresolved local var: bool bRhsSeat@[???]
                       Unresolved local var: float fCameraAngle@[???]
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: int nChosenFireDirection@[???]
                       Unresolved local var: CTaskSimpleGangDriveBy tempTask@[???]
                       Unresolved local var: CVector TargetCoors@[???] */
  if (pCVar3 == (CEntity *)0x0) {
                    /* Begin: lexical_block_45_1
                       Unresolved local var: CVector TempRight@[???] */
    CVar36 = CrossProduct(&this->Front,&this->Up);
    fVar32 = this->X_Targetting;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar22 = tanf(this->FOV * 0.017453292 * 0.5);
                    /* Begin: inline float GetAspectRatio(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
    fVar27 = (fVar22 * this->Y_Targetting) / CDraw::ms_fAspectRatio;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar26 = (this->Source).super_RwV3d.x;
    fVar23 = (this->Source).super_RwV3d.y;
    fVar24 = pCVar16->m_fWeaponRange * 3.0;
    fVar33 = fVar26 + fVar24 * (((this->Front).super_RwV3d.x +
                                fVar22 * fVar32 * CVar36.super_RwV3d.x) -
                               fVar27 * (this->Up).super_RwV3d.x);
    fVar22 = fVar23 + fVar24 * (((this->Front).super_RwV3d.y +
                                fVar22 * fVar32 * CVar36.super_RwV3d.y) -
                               (this->Up).super_RwV3d.y * fVar27);
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pCVar3->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    fVar26 = (this->Source).super_RwV3d.x;
    fVar23 = (this->Source).super_RwV3d.y;
    pCVar4 = &(pCVar3->super_CPlaceable).m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar33 = (pCVar4->m_translate).super_RwV3d.x;
    fVar22 = (pCVar4->m_translate).super_RwV3d.y;
  }
  pCVar21 = (CPlayerPed *)this_01->pPassengers[1];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float ATan2(float y, float x) */
  fVar22 = atan2f(-(fVar33 - fVar26),fVar22 - fVar23);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar19 == (CMatrix *)0x0) {
    fVar26 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar26 = atan2f(-pCVar19->xy,pCVar19->yy);
  }
  fVar22 = fVar22 - fVar26;
  if (fVar22 <= 3.1415927) {
    if (fVar22 < -3.1415927) {
      fVar26 = 6.2831855;
      goto LAB_005a9cb4;
    }
  }
  else {
    fVar26 = -6.2831855;
LAB_005a9cb4:
    fVar22 = fVar22 + fVar26;
  }
  fVar22 = fVar22 + 0.7853982;
  fVar26 = fVar22 + 6.2831855;
  if (0.0 <= fVar22) {
    fVar26 = fVar22;
  }
  CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
            (&CStack_130,(CEntity *)0x0,(CVector *)0x0,100.0,'d','\b',pCVar20 != pCVar21);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar5 = (pCVar20->super_CPed).m_WeaponSlots[(pCVar20->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  iVar13 = CPed::GetWeaponSkill(&pCVar20->super_CPed);
  CStack_130.m_pWeaponInfo = CWeaponInfo::GetWeaponInfo(eVar5,iVar13);
                    /* Begin: inline void SetUpForCameraFire(CTaskSimpleGangDriveBy * this,
                       CWeaponInfo * pWeaponInfo, int8 nShootDirn) */
  CStack_130.m_nFakeShootDirn = (int8)(int)(fVar26 / 1.5707964);
  CTaskSimpleGangDriveBy::FireGun(&CStack_130,&pCVar20->super_CPed);
                    /* Begin: inline void CamShakeNoPos(CCamera * pCam, float Power)
                       Unresolved local var: float CurrentShakeForce@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar22 = (float)NEON_fminnm(TheCamera.m_fCamShakeForce +
                              (float)(CTimer::m_snTimeInMilliseconds - TheCamera.m_uiCamShakeStart)
                              * -0.001,0x40000000);
  if (fVar22 <= 0.0) {
    fVar22 = 0.0;
  }
  if (fVar22 < 0.03) {
    TheCamera.m_fCamShakeForce = 0.03;
    TheCamera.m_uiCamShakeStart = CTimer::m_snTimeInMilliseconds;
  }
  CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy(&CStack_130);
LAB_005a9da0:
  currentPad = CPad::GetPad(0);
  CHID::currentInstanceIndex = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a9330` | **COPY** | `(unique, 0x100011ff, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 1 | `0x5a9364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5a9364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5a9368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5a9368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5a936c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100012cf, 1), (const, 0x7, 1)` | Bitwise AND |
| 6 | `0x5a936c` | **CAST** | `(unique, 0x100012cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x5a9370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 8 | `0x5a9374` | **CBRANCH** | `` | `(ram, 0x5a9db0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5a937c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5a9384` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5a9384` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5a9384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5a9388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5a9388` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5a9388` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5a9388` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x10000977, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5a9388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5a938c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5a938c` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5a938c` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5a938c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5a9390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5a9394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x5a9398` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5a9398` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001253, 8), (unique, 0x1000125b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5a9398` | **COPY** | `(unique, 0x10001253, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x5a9398` | **COPY** | `(unique, 0x1000125b, 8)` | `(unique, 0x100012d0, 8)` | Direct copy/assignment of a value |
| 28 | `0x5a9398` | **CAST** | `(unique, 0x100012d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x5a939c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5a939c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5a939c` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5a939c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000997, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5a93a4` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5a93a4` | **PTRSUB** | `(unique, 0x10001133, 8)` | `(unique, 0x1000112b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5a93a4` | **PTRSUB** | `(unique, 0x1000113b, 8)` | `(unique, 0x10001133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5a93a4` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5a93a4` | **PTRSUB** | `(unique, 0x1000114b, 8)` | `(unique, 0x10001143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5a93a4` | **PTRSUB** | `(unique, 0x10001153, 8)` | `(unique, 0x1000114b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5a93a4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 40 | `0x5a93a4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000113b, 8)` | Load value from memory address |
| 41 | `0x5a93a4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001153, 8)` | Load value from memory address |
| 42 | `0x5a93ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x5a93ac` | **CBRANCH** | `` | `(ram, 0x5a93c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5a93b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x5a93b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x5a93b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5a93b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5a93b4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 49 | `0x5a93b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 50 | `0x5a93b8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a93b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5a93b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5a93b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a93b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4048, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a93b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a93b8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5a93b8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5a93b8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5a93b8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5a93b8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5a93b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5a93b8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5a93b8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5a93b8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5a93b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5a93b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5a93b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a93b8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a93c0` | **BRANCH** | `` | `(ram, 0x5a93c8, 1)` | Unconditional jump to target address |
| 70 | `0x5a93c4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x5a93c4` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5a93c4` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5a93c4` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5a93c4` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000ca7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5a93c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5a93c8` | **LOAD** | `(unique, 0x100012d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x5a93c8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5a93c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5a93c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5a93c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5a93c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5a93c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5a93c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5a93c8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5a93c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5a93c8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012d8, 8)` | Type cast without changing bit representation |
| 99 | `0x5a93cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100011ff, 8)` | Integer equality comparison (==) |
| 100 | `0x5a93d4` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5a93d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5a93dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000269, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5a93dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001243, 8), (unique, 0x1000124b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5a93dc` | **BOOL_NEGATE** | `(unique, 0x10000269, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 105 | `0x5a93dc` | **COPY** | `(unique, 0x10001243, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 106 | `0x5a93dc` | **COPY** | `(unique, 0x1000124b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 107 | `0x5a93e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 108 | `0x5a93e0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x5a93e0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5a93e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5a93e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5a93e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5a93e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5a93e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5a93e0` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5a93e0` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5a93e0` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5a93e0` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5a93e0` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5a93e0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5a93e0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5a93e0` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5a93e0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5a93e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5a93e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5a93e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a93e0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5a93ec` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8)` | Load value from memory address |
| 129 | `0x5a93ec` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5a93fc` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x5a9404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x5a9404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5a9408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 134 | `0x5a940c` | **CBRANCH** | `` | `(ram, 0x5a9414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5a940c` | **COPY** | `(unique, 0x100012c7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 136 | `0x5a9410` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x5a9410` | **CBRANCH** | `` | `(ram, 0x5a9468, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5a9414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x5a9414` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5a9414` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5a9414` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5a9414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5a9418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d7, 8)` | Load value from memory address |
| 144 | `0x5a9418` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5a9418` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5a9418` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5a9418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5a941c` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5a941c` | **PTRSUB** | `(unique, 0x10001163, 8)` | `(unique, 0x1000115b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5a941c` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x10001163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5a941c` | **PTRSUB** | `(unique, 0x10001173, 8)` | `(unique, 0x1000116b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5a941c` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5a941c` | **PTRSUB** | `(unique, 0x10001183, 8)` | `(unique, 0x1000117b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5a941c` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(unique, 0x10001183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5a941c` | **PTRSUB** | `(unique, 0x10001193, 8)` | `(unique, 0x1000118b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5a941c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001173, 8)` | Load value from memory address |
| 157 | `0x5a941c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001193, 8)` | Load value from memory address |
| 158 | `0x5a9420` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5a9420` | **PTRSUB** | `(unique, 0x100011a3, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5a9420` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000119b, 8)` | Load value from memory address |
| 161 | `0x5a9420` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100011a3, 8)` | Load value from memory address |
| 162 | `0x5a9424` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x5a9424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5a9430` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100012e0, 4), (unique, 0x100012e4, 4)` | Floating-point multiplication |
| 165 | `0x5a9430` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x100012e8, 4), (unique, 0x100012ec, 4)` | Floating-point multiplication |
| 166 | `0x5a9430` | **CAST** | `(unique, 0x100012e0, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 167 | `0x5a9430` | **CAST** | `(unique, 0x100012e4, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 168 | `0x5a9430` | **CAST** | `(unique, 0x100012e8, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 169 | `0x5a9430` | **CAST** | `(unique, 0x100012ec, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 170 | `0x5a9434` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 171 | `0x5a9434` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x5a9440` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 173 | `0x5a9448` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9855d4, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 174 | `0x5a9448` | **CBRANCH** | `` | `(ram, 0x5a9468, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5a9454` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x5a9454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5a9458` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0x9855d4, 4)` | Floating-point subtraction |
| 178 | `0x5a9460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 179 | `0x5a9460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x5a9464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 181 | `0x5a9464` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5a9464` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5a9464` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5a9464` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5a9464` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5a9464` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(register, 0x40b8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5a9464` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(unique, 0x100012c7, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5a9464` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5a9464` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5a9464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5a9464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5a9464` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5a9464` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5a9464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(unique, 0x100012c7, 8), (unique, 0x100012c7, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5a9468` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5a946c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x5a946c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5a9470` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 211 | `0x5a9478` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x428c0000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 212 | `0x5a9478` | **CBRANCH** | `` | `(ram, 0x5a94b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5a9498` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0xc28c0000, 4)` | Floating-point addition |
| 214 | `0x5a94a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x9855d8, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 215 | `0x5a94a0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a94a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a94a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a94a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a94a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a94a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a94a0` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a94a0` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a94a0` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a94a0` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a94a0` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5a94a0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a94a0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5a94a0` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5a94a0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5a94a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5a94a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5a94a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a94a0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a94a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 235 | `0x5a94a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 236 | `0x5a94ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 237 | `0x5a94ac` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a94ac` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a94ac` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a94ac` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a94ac` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a94ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a94ac` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a94ac` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a94ac` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a94ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a94ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a94ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5a94ac` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5a94ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5a94b0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5a94b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5a94b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5a94b0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5a94b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 272 | `0x5a94bc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42c80000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 273 | `0x5a94bc` | **CBRANCH** | `` | `(ram, 0x5a94cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 274 | `0x5a94bc` | **COPY** | `(unique, 0x10001263, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 275 | `0x5a94c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| 276 | `0x5a94c8` | **CBRANCH** | `` | `(ram, 0x5a94d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5a94c8` | **COPY** | `(unique, 0x10001267, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 278 | `0x5a94cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 279 | `0x5a94cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001263, 4), (unique, 0x10001267, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5a94cc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5a94cc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5a94cc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5a94cc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a94cc` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5a94cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a94cc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a94cc` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a94cc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a94cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a94cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a94cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a94cc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a94cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5a94d0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5a94d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5a94d8` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 309 | `0x5a94d8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x5a94d8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 311 | `0x5a94dc` | **CALL** | `` | `(ram, 0x32bc60, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 312 | `0x5a94dc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a94dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a94dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a94dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5a94dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a94dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a94dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a94dc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a94dc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a94dc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a94dc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a94dc` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a94dc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a94dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a94dc` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a94dc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a94dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a94dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a94dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a94dc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a94e0` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x5a94e0` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x5a94ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x5a94ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5a9510` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff48, 4)` | Floating-point absolute value |
| 337 | `0x5a9514` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Floating-point absolute value |
| 338 | `0x5a9518` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 339 | `0x5a951c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (const, 0x3816feb5, 4)` | Floating-point multiplication |
| 340 | `0x5a9520` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0x3816feb5, 4)` | Floating-point multiplication |
| 341 | `0x5a9528` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 342 | `0x5a952c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3d924925, 4)` | Floating-point multiplication |
| 343 | `0x5a9530` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 344 | `0x5a9534` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 345 | `0x5a9534` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 346 | `0x5a9534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5a9534` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5a9538` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3d2f8af9, 4)` | Floating-point multiplication |
| 349 | `0x5a953c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 350 | `0x5a9540` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 351 | `0x5a9544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 352 | `0x5a9544` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x5a9548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 354 | `0x5a9548` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x5a954c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 356 | `0x5a954c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 357 | `0x5a954c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a954c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5a954c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5a954c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5a954c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a954c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a954c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a954c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a954c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a954c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a954c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5a954c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5a954c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5a954c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5a954c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5a954c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5a954c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5a954c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5a954c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5a954c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5a954c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5a954c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5a954c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5a954c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5a954c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5a954c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5a954c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5a954c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5a9550` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 386 | `0x5a9550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 387 | `0x5a9550` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5a9550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cd7, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5a9560` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000110f, 8)` | Load value from memory address |
| 390 | `0x5a9560` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5a9560` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(unique, 0x10000cf7, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5a9560` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f5f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x5a9560` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5a9564` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x100012f0, 8)` | Direct function call |
| 395 | `0x5a9564` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5a9564` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5a9564` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5a9564` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5a9564` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5a9564` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5a9564` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5a9564` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5a9564` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5a9564` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5a9564` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a9564` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a9564` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5a9564` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5a9564` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5a9564` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5a9564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a9564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a9564` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a9564` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a9564` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x5a9570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1)` | Direct function call |
| 417 | `0x5a9570` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5a9570` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5a9570` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5a9570` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5a9570` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5a9570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5a9570` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5a9570` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5a9570` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5a9570` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5a9570` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5a9570` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5a9570` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5a9570` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5a9570` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5a9570` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5a9570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5a9570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5a9570` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5a9570` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a9574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x5a9574` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5a9574` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5a9574` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5a9574` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x10000d07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5a9574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f6f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5a957c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5a957c` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5a957c` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5a957c` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000d17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5a957c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f7f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5a9580` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x5a9580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5a9584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5a9588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x5a958c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x5a958c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001233, 8), (unique, 0x1000123b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5a958c` | **COPY** | `(unique, 0x10001233, 8)` | `(unique, 0x100012f8, 8)` | Direct copy/assignment of a value |
| 455 | `0x5a958c` | **COPY** | `(unique, 0x1000123b, 8)` | `(unique, 0x10001300, 8)` | Direct copy/assignment of a value |
| 456 | `0x5a958c` | **CAST** | `(unique, 0x100012f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 457 | `0x5a958c` | **CAST** | `(unique, 0x10001300, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 458 | `0x5a9590` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 459 | `0x5a9590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 460 | `0x5a9590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5a9590` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5a9598` | **LOAD** | `(unique, 0x1000025c, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 463 | `0x5a959c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 464 | `0x5a95a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5a95a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5a95a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326720, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 467 | `0x5a95a8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a95a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a95a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5a95a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5a95a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5a95a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5a95a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a95a8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a95a8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a95a8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a95a8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a95a8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a95a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a95a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a95a8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a95a8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5a95a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5a95a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5a95a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5a95a8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5a95a8` | **CAST** | `(unique, 0x10001308, 12)` | `(unique, 0x1000025c, 12)` | Type cast without changing bit representation |
| 488 | `0x5a95ac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x5a95ac` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5a95ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d27, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5a95ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 492 | `0x5a95ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 493 | `0x5a95bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1f, 8)` | Load value from memory address |
| 494 | `0x5a95bc` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5a95bc` | **PTRSUB** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000d47, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5a95bc` | **PTRADD** | `(unique, 0x100010b7, 8)` | `(unique, 0x10000f9f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x5a95bc` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x100010b7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5a95c4` | **FLOAT_LESSEQUAL** | `(unique, 0x138c00, 1)` | `(register, 0x5140, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 499 | `0x5a95c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 500 | `0x5a95c4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 501 | `0x5a95c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 502 | `0x5a95c4` | **CBRANCH** | `` | `(ram, 0x5a95c8, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 503 | `0x5a95c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 504 | `0x5a95c4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 505 | `0x5a95c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 506 | `0x5a95c4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5160, 4)` | Test whether floating-point value is NaN |
| 507 | `0x5a95c4` | **CBRANCH** | `` | `(ram, 0x5a95c8, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 508 | `0x5a95c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 509 | `0x5a95c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| 510 | `0x5a95c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 511 | `0x5a95c4` | **BOOL_NEGATE** | `(unique, 0x10000280, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 512 | `0x5a95c8` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 513 | `0x5a95c8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 514 | `0x5a95c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000282, 1)` | Conditional branch based on boolean condition |
| 515 | `0x5a95c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001223, 8), (unique, 0x1000122b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5a95c8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5a95c8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5a95c8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5a95c8` | **BOOL_OR** | `(unique, 0x10000282, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 520 | `0x5a95c8` | **COPY** | `(unique, 0x10001223, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 521 | `0x5a95c8` | **COPY** | `(unique, 0x1000122b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 522 | `0x5a95cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 523 | `0x5a95cc` | **CBRANCH** | `` | `(ram, 0x5a95e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 524 | `0x5a95d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001117, 8)` | Load value from memory address |
| 525 | `0x5a95d4` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5a95d4` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10000d67, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5a95d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb7, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x5a95d4` | **PTRSUB** | `(unique, 0x10001117, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5a95d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 530 | `0x5a95d8` | **CBRANCH** | `` | `(ram, 0x5a95e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 531 | `0x5a95e4` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10001314, 8), (const, 0x0, 4)` | Direct function call |
| 532 | `0x5a95e4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a95e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a95e4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a95e4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a95e4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5a95e4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5a95e4` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5a95e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5a95e4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5a95e4` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5a95e4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5a95e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5a95e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5a95e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5a95e4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5a95e4` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 553 | `0x5a95e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5a95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5a95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5a95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5a95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5a95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5a95e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5a95e8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5a95e8` | **COPY** | `(unique, 0x100011fb, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 574 | `0x5a95f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42f00000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 575 | `0x5a95f4` | **CBRANCH** | `` | `(ram, 0x5a96ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 576 | `0x5a95f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42f00000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 577 | `0x5a95fc` | **CBRANCH** | `` | `(ram, 0x5a96ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 578 | `0x5a9600` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 579 | `0x5a9600` | **CBRANCH** | `` | `(ram, 0x5a96ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 580 | `0x5a9608` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x5a9608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5a9614` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 583 | `0x5a9620` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f59999a, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 584 | `0x5a9620` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5a9620` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5a9620` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5a9620` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5a9620` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5a9620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5a9620` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5a9620` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5a9620` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5a9620` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5a9620` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5a9620` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5a9620` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5a9620` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5a9620` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5a9620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5a9620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5a9620` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5a9620` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5a9630` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 604 | `0x5a9634` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 605 | `0x5a9638` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100011fb, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 606 | `0x5a9644` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 607 | `0x5a9644` | **CBRANCH** | `` | `(ram, 0x5a9664, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 608 | `0x5a9644` | **COPY** | `(unique, 0x1000126b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 609 | `0x5a9650` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x100011fb, 4), (const, 0xbc23d70a, 4)` | Floating-point multiplication |
| 610 | `0x5a9654` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 611 | `0x5a965c` | **CBRANCH** | `` | `(ram, 0x5a9664, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 612 | `0x5a965c` | **COPY** | `(unique, 0x1000126f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 613 | `0x5a9660` | **COPY** | `(unique, 0x10001273, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 614 | `0x5a9664` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5180, 4)` | Floating-point addition |
| 615 | `0x5a9664` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000126b, 4), (unique, 0x1000126f, 4), (unique, 0x10001273...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5a9668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 617 | `0x5a9668` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5a9668` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5a9668` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5a9668` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5a9668` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5a9668` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5a9668` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5a9668` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5a9668` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5a9668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5a9668` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5a9668` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5a9668` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5a9668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5a9670` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 632 | `0x5a9670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5a9674` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 634 | `0x5a9678` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 635 | `0x5a9680` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 636 | `0x5a9680` | **CBRANCH** | `` | `(ram, 0x5a96a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 637 | `0x5a9680` | **COPY** | `(unique, 0x10001277, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 638 | `0x5a968c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x100011fb, 4), (const, 0xbc23d70a, 4)` | Floating-point multiplication |
| 639 | `0x5a9690` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 640 | `0x5a9698` | **CBRANCH** | `` | `(ram, 0x5a96a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 641 | `0x5a9698` | **COPY** | `(unique, 0x1000127b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 642 | `0x5a969c` | **COPY** | `(unique, 0x1000127f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 643 | `0x5a96a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 644 | `0x5a96a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001277, 4), (unique, 0x1000127b, 4), (unique, 0x1000127f...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5a96a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 646 | `0x5a96a4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5a96a4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5a96a4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5a96a4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5a96a4` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5a96a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5a96a4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5a96a4` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5a96a4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5a96a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5a96a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5a96a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5a96a4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5a96a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5a96a8` | **BRANCH** | `` | `(ram, 0x5a96b0, 1)` | Unconditional jump to target address |
| 661 | `0x5a96ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 662 | `0x5a96ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5a96b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5a96b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5a96b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5a96b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5a96b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5a96b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5a96b0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5a96b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 683 | `0x5a96c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 684 | `0x5a96c0` | **CBRANCH** | `` | `(ram, 0x5a96cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 685 | `0x5a96c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 686 | `0x5a96c8` | **BRANCH** | `` | `(ram, 0x5a96e0, 1)` | Unconditional jump to target address |
| 687 | `0x5a96cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 688 | `0x5a96d0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 689 | `0x5a96d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| 690 | `0x5a96d8` | **CBRANCH** | `` | `(ram, 0x5a96ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 691 | `0x5a96dc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 692 | `0x5a96e0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 693 | `0x5a96e0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5a96e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5a96e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 696 | `0x5a96e8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5a96e8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5a96e8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5a96e8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5a96e8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5a96e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5a96e8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5a96e8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5a96e8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5a96e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5a96e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5a96e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5a96e8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5a96e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x5a96e8` | **COPY** | `(unique, 0x10001283, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 711 | `0x5a96ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 712 | `0x5a96ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001283, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5a96ec` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5a96ec` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5a96ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5a96f0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 729 | `0x5a96f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 730 | `0x5a96f8` | **CBRANCH** | `` | `(ram, 0x5a9704, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 731 | `0x5a96fc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 732 | `0x5a9700` | **BRANCH** | `` | `(ram, 0x5a9714, 1)` | Unconditional jump to target address |
| 733 | `0x5a9704` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 734 | `0x5a9708` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| 735 | `0x5a970c` | **CBRANCH** | `` | `(ram, 0x5a9738, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 736 | `0x5a9710` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 737 | `0x5a9714` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5a9714` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5a9718` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 740 | `0x5a9718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5a971c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 742 | `0x5a9724` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 743 | `0x5a9728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 744 | `0x5a9728` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 745 | `0x5a972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 746 | `0x5a972c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5a972c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5a972c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5a972c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5a972c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5a972c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5a972c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5a972c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5a972c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5a972c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5a972c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5a972c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5a972c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5a972c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5a9734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 761 | `0x5a9734` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5a9734` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a9734` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a9734` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a9734` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a9734` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5a9734` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a9734` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a9734` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a9734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a9734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a9734` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a9734` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a9734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x5a9734` | **COPY** | `(unique, 0x10001287, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 776 | `0x5a9738` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001287, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5a9738` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5a973c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 791 | `0x5a9744` | **CBRANCH** | `` | `(ram, 0x5a97b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 792 | `0x5a9748` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 793 | `0x5a974c` | **CBRANCH** | `` | `(ram, 0x5a97b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 794 | `0x5a9750` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 795 | `0x5a9750` | **CBRANCH** | `` | `(ram, 0x5a97b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 796 | `0x5a9768` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 797 | `0x5a976c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 798 | `0x5a9770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 799 | `0x5a9770` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 800 | `0x5a9774` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 801 | `0x5a9778` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 802 | `0x5a977c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 803 | `0x5a9780` | **CBRANCH** | `` | `(ram, 0x5a9794, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 804 | `0x5a9788` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 805 | `0x5a978c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 806 | `0x5a978c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5a978c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5a978c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5a978c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5a978c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5a978c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5a978c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5a978c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5a978c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5a978c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5a978c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5a978c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5a978c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5a978c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5a9790` | **BRANCH** | `` | `(ram, 0x5a97b0, 1)` | Unconditional jump to target address |
| 821 | `0x5a9794` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 822 | `0x5a9798` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 823 | `0x5a979c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 824 | `0x5a97a0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 825 | `0x5a97a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 826 | `0x5a97a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 827 | `0x5a97a8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5a97a8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5a97a8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5a97a8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5a97a8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5a97a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5a97a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5a97a8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5a97a8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5a97a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5a97a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5a97a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5a97a8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5a97a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5a97ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 842 | `0x5a97b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 843 | `0x5a97b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x5a97b0` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x5a97b0` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5a97b0` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5a97b0` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5a97b0` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5a97b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x5a97b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x5a97b0` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5a97b0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5a97b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5a97b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5a97b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5a97b0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5a97b0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5a97b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x5a97b4` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x5a97bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000131c, 8)` | Direct function call |
| 885 | `0x5a97bc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5a97bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5a97bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5a97bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5a97bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5a97bc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5a97bc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5a97bc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5a97bc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5a97bc` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5a97bc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5a97bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5a97bc` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5a97bc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5a97bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5a97bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5a97bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5a97bc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5a97bc` | **CAST** | `(unique, 0x1000131c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 904 | `0x5a97c0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 905 | `0x5a97c0` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x5a97c0` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x5a97c0` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x10000a37, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x5a97c0` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(unique, 0x10000d77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5a97c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5a97c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001324, 8)` | Direct function call |
| 911 | `0x5a97c8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5a97c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5a97c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5a97c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5a97c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5a97c8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5a97c8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5a97c8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5a97c8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5a97c8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5a97c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5a97c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5a97c8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5a97c8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5a97c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5a97c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5a97c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5a97c8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5a97c8` | **CAST** | `(unique, 0x10001324, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 930 | `0x5a97cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 931 | `0x5a97cc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x5a97cc` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x5a97cc` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x5a97cc` | **PTRSUB** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10000d87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5a97cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fd7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x5a97dc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 937 | `0x5a97e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 938 | `0x5a97e0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 939 | `0x5a97e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x40a0, 8)` | Direct function call |
| 940 | `0x5a97e4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a97e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a97e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a97e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a97e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a97e4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5a97e4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a97e4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a97e4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a97e4` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a97e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a97e4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5a97e4` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a97e4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a97e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a97e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5a97e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5a97e4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5a97e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 959 | `0x5a97f4` | **CBRANCH** | `` | `(ram, 0x5a9808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 960 | `0x5a97f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 961 | `0x5a97f8` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x5a97f8` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5a97f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a57, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5a97fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000132c, 1), (const, 0xf8, 1)` | Bitwise AND |
| 965 | `0x5a97fc` | **CAST** | `(unique, 0x1000132c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 966 | `0x5a9800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer inequality comparison (!=) |
| 967 | `0x5a9804` | **CBRANCH** | `` | `(ram, 0x5a9870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 968 | `0x5a982c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (ram, 0x985698, 4)` | Floating-point multiplication |
| 969 | `0x5a982c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (ram, 0x9856a0, 4)` | Floating-point subtraction |
| 970 | `0x5a9834` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 971 | `0x5a9834` | **CBRANCH** | `` | `(ram, 0x5a9864, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 972 | `0x5a9848` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 973 | `0x5a984c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 974 | `0x5a9850` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 975 | `0x5a9854` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 976 | `0x5a9858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbeb2b8c3, 4)` | Floating-point addition |
| 977 | `0x5a9860` | **BRANCH** | `` | `(ram, 0x5a9868, 1)` | Unconditional jump to target address |
| 978 | `0x5a9864` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbeb2b8c3, 4)` | Direct copy/assignment of a value |
| 979 | `0x5a9874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 980 | `0x5a9874` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x5a9874` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x5a9874` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5a9874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d9f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x5a987c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 985 | `0x5a9884` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 986 | `0x5a9884` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 987 | `0x5a9884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5a9884` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5a9894` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9855d0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 990 | `0x5a9898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 991 | `0x5a9898` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 992 | `0x5a989c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 993 | `0x5a989c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5a98a0` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 995 | `0x5a98a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x9855d0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 996 | `0x5a98ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9855d0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 997 | `0x5a98b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 998 | `0x5a98b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 999 | `0x5a98b8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1000 | `0x5a98b8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1001 | `0x5a98b8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1002 | `0x5a98c4` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0xbeb2b8c3, 4)` | Direct copy/assignment of a value |
| 1003 | `0x5a98cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1004 | `0x5a98cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1005 | `0x5a98d4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5a98d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (register, 0x5000, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x5a98d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5a98d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x5a98d8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x51c0, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1010 | `0x5a98dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1011 | `0x5a98dc` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x5a98dc` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5a98dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a77, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x5a98e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a87, 8)` | Load value from memory address |
| 1015 | `0x5a98e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x5a98e0` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x5a98e0` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x5a98e4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x51c0, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 1019 | `0x5a98e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1020 | `0x5a98e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1021 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5a98e8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5a98e8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5a98e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5a98e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5a98e8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5a98e8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5a98e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x5a98e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x5a98ec` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1050 | `0x5a98ec` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x5a98ec` | **COPY** | `(unique, 0x10001207, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1052 | `0x5a98ec` | **COPY** | `(unique, 0x1000120b, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1053 | `0x5a98fc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 1054 | `0x5a9900` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 1055 | `0x5a9904` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1056 | `0x5a9908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1057 | `0x5a9908` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1058 | `0x5a990c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1059 | `0x5a9914` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3b03126f, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1060 | `0x5a9918` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3b03126f, 4)` | Direct copy/assignment of a value |
| 1061 | `0x5a991c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1062 | `0x5a9920` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1063 | `0x5a9924` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1064 | `0x5a9928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1065 | `0x5a9928` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5a9928` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5a9928` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5a9928` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5a9928` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5a9928` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5a9928` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5a9928` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5a9928` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5a9928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5a9928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5a9928` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5a9928` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5a9928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x5a992c` | **CBRANCH** | `` | `(ram, 0x5a9930, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x5a992c` | **COPY** | `(unique, 0x10001293, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1081 | `0x5a992c` | **COPY** | `(unique, 0x10001297, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1082 | `0x5a9930` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1083 | `0x5a9930` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10001293, 4), (unique, 0x10001297, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5a9930` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5a9930` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5a9930` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5a9930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5a9930` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5a9930` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5a9930` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5a9930` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5a9930` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a9930` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a9930` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a9930` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a9930` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a9930` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a9930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a9930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a9930` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5a9930` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5a9934` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 1103 | `0x5a993c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1104 | `0x5a993c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5a993c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5a993c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5a993c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5a993c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5a993c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5a993c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5a993c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5a993c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5a993c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5a993c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5a993c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5a993c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5a993c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x5a9944` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1119 | `0x5a9944` | **CBRANCH** | `` | `(ram, 0x5a9954, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x5a9944` | **COPY** | `(unique, 0x1000128b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1121 | `0x5a9948` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1122 | `0x5a9950` | **CBRANCH** | `` | `(ram, 0x5a9968, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x5a9950` | **COPY** | `(unique, 0x1000128f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1124 | `0x5a9954` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point division |
| 1125 | `0x5a9954` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000128b, 4), (unique, 0x1000128f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5a9958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1127 | `0x5a9958` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001207, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1128 | `0x5a995c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1129 | `0x5a995c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000120b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1130 | `0x5a9960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8f, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1131 | `0x5a9960` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5a9960` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5a9960` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5a9960` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5a9960` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5a9960` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5a9960` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5a9960` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5a9960` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5a9960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5a9960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5a9960` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5a9960` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5a9960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x5a9960` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5a9960` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x5a9964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1148 | `0x5a9964` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5a9964` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5a9964` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5a9964` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5a9964` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5a9964` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5a9964` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5a9964` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5a9964` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5a9964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5a9964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5a9964` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5a9964` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5a9964` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5a9964` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x5a9964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a97, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x5a9968` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8)` | Load value from memory address |
| 1165 | `0x5a9968` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1166 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5a9968` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5a9968` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x5a9968` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x5a9968` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x5a9968` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x5a9968` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000627, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x5a9968` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x1000063f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x5a9968` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000ab7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x5a9968` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000dbf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5a996c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1188 | `0x5a996c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5a996c` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000064f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5a996c` | **PTRSUB** | `(unique, 0x10000dcf, 8)` | `(unique, 0x10000ac7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5a996c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dcf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x5a9978` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1193 | `0x5a997c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1194 | `0x5a997c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1195 | `0x5a9980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1196 | `0x5a9980` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1197 | `0x5a9988` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 1198 | `0x5a9988` | **CBRANCH** | `` | `(ram, 0x5a99f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x5a998c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1200 | `0x5a9990` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1201 | `0x5a9990` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a9990` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a9990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a9990` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a9990` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5a9990` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5a9990` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5a9990` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5a9990` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5a9990` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5a9990` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5a9990` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5a9990` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5a9990` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5a9990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5a9990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5a9990` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5a9990` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5a9994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1220 | `0x5a9994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x5a99a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1222 | `0x5a99a8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4)` | Floating-point square root |
| 1223 | `0x5a99ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1224 | `0x5a99b0` | **CBRANCH** | `` | `(ram, 0x5a99b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1225 | `0x5a99b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 1226 | `0x5a99b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0xbc23d70a, 4)` | Floating-point addition |
| 1227 | `0x5a99b4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5a99b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1229 | `0x5a99c0` | **CALLOTHER** | `(unique, 0x1000132d, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1230 | `0x5a99c0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000132d, 4)` | Type cast without changing bit representation |
| 1231 | `0x5a99d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1232 | `0x5a99d0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1233 | `0x5a99d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f75c28f, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1234 | `0x5a99d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5a99d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5a99d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5a99d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5a99d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5a99d8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5a99d8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5a99d8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5a99d8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5a99d8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5a99d8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5a99d8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5a99d8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5a99d8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5a99d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5a99d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5a99d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5a99d8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5a99e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1253 | `0x5a99e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x5a99e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1255 | `0x5a99e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1256 | `0x5a99e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1257 | `0x5a99e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1258 | `0x5a99ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1259 | `0x5a99ec` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5a99ec` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5a99ec` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5a99ec` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5a99ec` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5a99ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5a99ec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5a99ec` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5a99ec` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5a99ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a99ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5a99ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5a99ec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5a99f0` | **BRANCH** | `` | `(ram, 0x5a99fc, 1)` | Unconditional jump to target address |
| 1273 | `0x5a99f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1274 | `0x5a99f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x5a99fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1276 | `0x5a99fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x5a99fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5a99fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5a99fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5a99fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x5a99fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5a99fc` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5a99fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x5a99fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5a99fc` | **COPY** | `(unique, 0x1000120f, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1298 | `0x5a9a04` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf860a92, 4)` | Direct copy/assignment of a value |
| 1299 | `0x5a9a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1300 | `0x5a9a10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1301 | `0x5a9a14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf860a92, 4)` | Floating-point less-than |
| 1302 | `0x5a9a18` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x51e0, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 1303 | `0x5a9a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x5a9a20` | **CBRANCH** | `` | `(ram, 0x5a9a38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x5a9a20` | **COPY** | `(unique, 0x1000129b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1306 | `0x5a9a2c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1307 | `0x5a9a2c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002e7, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1308 | `0x5a9a2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001331, 8)` | Load value from memory address |
| 1309 | `0x5a9a2c` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0x84f470, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x5a9a2c` | **CAST** | `(unique, 0x10001331, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1311 | `0x5a9a34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1312 | `0x5a9a34` | **CBRANCH** | `` | `(ram, 0x5a9a40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x5a9a34` | **COPY** | `(unique, 0x1000129f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1314 | `0x5a9a38` | **MULTIEQUAL** | `(unique, 0x100012a3, 4)` | `(unique, 0x1000129b, 4), (unique, 0x1000129f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x5a9a38` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100012a3, 4)` | Direct copy/assignment of a value |
| 1316 | `0x5a9a3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1317 | `0x5a9a3c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5a9a3c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5a9a3c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5a9a3c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5a9a3c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5a9a3c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5a9a3c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5a9a3c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5a9a3c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5a9a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5a9a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5a9a3c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5a9a3c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5a9a40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5a9a40` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5a9a44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1345 | `0x5a9a44` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5a9a44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5a9a44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5a9a44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5a9a44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5a9a44` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5a9a44` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5a9a44` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5a9a44` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5a9a44` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5a9a44` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5a9a44` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5a9a44` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5a9a44` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5a9a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5a9a44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5a9a44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5a9a44` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5a9a48` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1364 | `0x5a9a48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000120f, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1365 | `0x5a9a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1366 | `0x5a9a4c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5a9a4c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5a9a4c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5a9a4c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5a9a4c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5a9a4c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5a9a4c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5a9a4c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5a9a4c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5a9a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5a9a4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5a9a4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5a9a4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5a9a4c` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x5a9a4c` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x5a9a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x5a9a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x5a9a5c` | **CALL** | `` | `(ram, 0x5b42f8, 8), (register, 0x4000, 8), (unique, 0x10001339, 8), (...` | Direct function call |
| 1384 | `0x5a9a5c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5a9a5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5a9a5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5a9a5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5a9a5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5a9a5c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5a9a5c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5a9a5c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5a9a5c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5a9a5c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a9a5c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a9a5c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a9a5c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a9a5c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a9a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a9a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5a9a5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5a9a5c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5a9a5c` | **CAST** | `(unique, 0x10001339, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1403 | `0x5a9a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5a9a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x5a9a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1406 | `0x5a9a70` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5a9a70` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5a9a70` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5a9a70` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5a9a70` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5a9a70` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5a9a70` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5a9a70` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5a9a70` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5a9a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5a9a70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5a9a70` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5a9a70` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5a9a70` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x5a9a70` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x5a9a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x5a9a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011bb, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1423 | `0x5a9a7c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5a9a7c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5a9a7c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5a9a7c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5a9a7c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5a9a7c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5a9a7c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5a9a7c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5a9a7c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a9a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a9a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5a9a7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a9a7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a9a7c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x5a9a7c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1438 | `0x5a9a7c` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x5a9a7c` | **PTRSUB** | `(unique, 0x100011b3, 8)` | `(unique, 0x100011ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x5a9a7c` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(unique, 0x100011b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x5a9a7c` | **PTRSUB** | `(unique, 0x100011c3, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x5a9a7c` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x100011c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x5a9a7c` | **PTRSUB** | `(unique, 0x100011d3, 8)` | `(unique, 0x100011cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x5a9a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d3, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1445 | `0x5a9a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1446 | `0x5a9a80` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x5a9a80` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x5a9a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x5a9a88` | **PTRSUB** | `(unique, 0x100011db, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5a9a88` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(unique, 0x100011db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5a9a88` | **PTRSUB** | `(unique, 0x100011eb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x5a9a88` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(unique, 0x100011eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x5a9a88` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1454 | `0x5a9a88` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100011e3, 8)` | Load value from memory address |
| 1455 | `0x5a9a88` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f3, 8)` | Load value from memory address |
| 1456 | `0x5a9a90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1457 | `0x5a9a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x5a9a9c` | **CALL** | `` | `(ram, 0x5b391c, 8), (unique, 0x100002ef, 8), (unique, 0x10001341, 8),...` | Direct function call |
| 1459 | `0x5a9a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4040, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a9a9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a9a9c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a9a9c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a9a9c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a9a9c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a9a9c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a9a9c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a9a9c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5a9a9c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5a9a9c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5a9a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5a9a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5a9a9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5a9a9c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5a9a9c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x5a9a9c` | **CAST** | `(unique, 0x10001341, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1481 | `0x5a9aa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b07, 8)` | Load value from memory address |
| 1482 | `0x5a9aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x5a9aa0` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x5a9aa0` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x5a9aa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1486 | `0x5a9aa8` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x5a9aa8` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5a9aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x5a9aac` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x10001207, 4)` | Floating-point subtraction |
| 1490 | `0x5a9ab4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x1000120b, 4)` | Floating-point subtraction |
| 1491 | `0x5a9ab8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 1492 | `0x5a9ab8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5a9ab8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5a9ab8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5a9ab8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5a9ab8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5a9ab8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5a9ab8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5a9ab8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5a9ab8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5a9ab8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5a9ab8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5a9ab8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5a9ab8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5a9ab8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5a9ab8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5a9ab8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5a9ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5a9ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5a9ab8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5a9ab8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5a9ac4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 1513 | `0x5a9ac4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5a9ac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5a9ac4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5a9ac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5a9ac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5a9ac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5a9ac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5a9ac4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5a9ac4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5a9ac4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5a9ac4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5a9ac4` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5a9ac4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5a9ac4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5a9ac4` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5a9ac4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5a9ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5a9ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5a9ac4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5a9ac4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5a9ac8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1534 | `0x5a9ac8` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x5a9ac8` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x5a9ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x5a9acc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1538 | `0x5a9ad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1539 | `0x5a9ad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1540 | `0x5a9ad4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1541 | `0x5a9ad8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1542 | `0x5a9ad8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1543 | `0x5a9adc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001207, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1544 | `0x5a9ae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000120b, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1545 | `0x5a9ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2f, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1546 | `0x5a9ae4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5a9ae4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5a9ae4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5a9ae4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5a9ae4` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5a9ae4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5a9ae4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5a9ae4` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5a9ae4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5a9ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5a9ae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a9ae4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a9ae4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5a9ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x5a9ae4` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x5a9ae4` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x5a9ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1563 | `0x5a9ae8` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5a9ae8` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5a9ae8` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5a9ae8` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5a9ae8` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5a9ae8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5a9ae8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5a9ae8` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5a9ae8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5a9ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5a9ae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5a9ae8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5a9ae8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5a9ae8` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x5a9ae8` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x5a9ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b37, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x5a9aec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001207, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1580 | `0x5a9af0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000120b, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1581 | `0x5a9af4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000120f, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1582 | `0x5a9afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b47, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1583 | `0x5a9afc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5a9afc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5a9afc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5a9afc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5a9afc` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5a9afc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5a9afc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5a9afc` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5a9afc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5a9afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5a9afc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5a9afc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5a9afc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5a9afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x5a9afc` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x5a9afc` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x5a9b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1600 | `0x5a9b00` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5a9b00` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5a9b00` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5a9b00` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5a9b00` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5a9b00` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5a9b00` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5a9b00` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5a9b00` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5a9b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5a9b00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5a9b00` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5a9b00` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5a9b00` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x5a9b00` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x5a9b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x5a9b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1617 | `0x5a9b04` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5a9b04` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5a9b04` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5a9b04` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5a9b04` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5a9b04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5a9b04` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5a9b04` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5a9b04` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5a9b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5a9b04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5a9b04` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5a9b04` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5a9b04` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x5a9b04` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x5a9b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5a9b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1634 | `0x5a9b08` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5a9b08` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5a9b08` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5a9b08` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5a9b08` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5a9b08` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5a9b08` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5a9b08` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5a9b08` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5a9b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5a9b08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5a9b08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5a9b08` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5a9b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x5a9b0c` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1649 | `0x5a9b0c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5a9b0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5a9b0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5a9b0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5a9b0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5a9b0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5a9b0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5a9b0c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5a9b0c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5a9b0c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5a9b0c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5a9b0c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5a9b0c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5a9b0c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5a9b0c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5a9b0c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5a9b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5a9b0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5a9b0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5a9b0c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5a9b18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3296e0, 8), (register, 0x40a0, 8), (unique, 0x10001349, 8)` | Direct function call |
| 1670 | `0x5a9b18` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5a9b18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5a9b18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5a9b18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5a9b18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5a9b18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5a9b18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5a9b18` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5a9b18` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5a9b18` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5a9b18` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5a9b18` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5a9b18` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5a9b18` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5a9b18` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5a9b18` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5a9b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5a9b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5a9b18` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5a9b18` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5a9b18` | **PTRSUB** | `(unique, 0x10001349, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1691 | `0x5a9b1c` | **CBRANCH** | `` | `(ram, 0x5a9b34, 1), (unique, 0x100002d3, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x5a9b1c` | **BOOL_NEGATE** | `(unique, 0x100002d3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1693 | `0x5a9b20` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1694 | `0x5a9b20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1695 | `0x5a9b20` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x5a9b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e1f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x5a9b2c` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5a9b2c` | **PTRSUB** | `(unique, 0x1000100f, 8)` | `(unique, 0x10000e37, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x5a9b2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000100f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1700 | `0x5a9b30` | **CALL** | `` | `(ram, 0x31f310, 8), (unique, 0x23700, 8), (unique, 0x10001351, 8)` | Direct function call |
| 1701 | `0x5a9b30` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5a9b30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5a9b30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5a9b30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5a9b30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5a9b30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5a9b30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5a9b30` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5a9b30` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5a9b30` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5a9b30` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5a9b30` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5a9b30` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5a9b30` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5a9b30` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5a9b30` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5a9b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5a9b30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5a9b30` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5a9b30` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5a9b30` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1722 | `0x5a9b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1723 | `0x5a9b34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5a9b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5a9b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5a9b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5a9b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5a9b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5a9b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5a9b34` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x5a9b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x5a9b3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 1745 | `0x5a9b40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1746 | `0x5a9b4c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (register, 0x105, 1), (reg...` | Direct function call |
| 1747 | `0x5a9b4c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5a9b4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5a9b4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5a9b4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5a9b4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5a9b4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5a9b4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5a9b4c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5a9b4c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5a9b4c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5a9b4c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5a9b4c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5a9b4c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5a9b4c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5a9b4c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5a9b4c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5a9b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5a9b4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5a9b4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5a9b4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5a9b54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1768 | `0x5a9b54` | **CBRANCH** | `` | `(ram, 0x5a9da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x5a9b60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3296e0, 8), (register, 0x40a0, 8), (unique, 0x10001359, 8)` | Direct function call |
| 1770 | `0x5a9b60` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5a9b60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5a9b60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5a9b60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5a9b60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5a9b60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5a9b60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5a9b60` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5a9b60` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5a9b60` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5a9b60` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5a9b60` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5a9b60` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5a9b60` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5a9b60` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5a9b60` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5a9b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5a9b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5a9b60` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5a9b60` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5a9b60` | **PTRSUB** | `(unique, 0x10001359, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1791 | `0x5a9b64` | **CBRANCH** | `` | `(ram, 0x5a9da0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1792 | `0x5a9b68` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1793 | `0x5a9b68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1794 | `0x5a9b68` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x5a9b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e47, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x5a9b70` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x5a9b70` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x10000e5f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x5a9b70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000102f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1799 | `0x5a9b74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1800 | `0x5a9b74` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5a9b74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5a9b74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5a9b74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5a9b74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5a9b74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5a9b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5a9b74` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5a9b74` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5a9b74` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5a9b74` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5a9b74` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5a9b74` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5a9b74` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5a9b74` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5a9b74` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5a9b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5a9b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5a9b74` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5a9b74` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5a9b78` | **CBRANCH** | `` | `(ram, 0x5a9da0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x5a9b7c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1822 | `0x5a9b7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1823 | `0x5a9b7c` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x5a9b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e6f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x5a9b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7f, 8)` | Load value from memory address |
| 1826 | `0x5a9b84` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x5a9b84` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10000e8f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x5a9b84` | **PTRADD** | `(unique, 0x100010ef, 8)` | `(unique, 0x1000104f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1829 | `0x5a9b84` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x100010ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x5a9b88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1831 | `0x5a9b88` | **CBRANCH** | `` | `(ram, 0x5a9da0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1832 | `0x5a9b8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1833 | `0x5a9b8c` | **CBRANCH** | `` | `(ram, 0x5a9bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1834 | `0x5a9b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1835 | `0x5a9b90` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x5a9b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x5a9b94` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5a9b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000080f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5a9b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9f, 8)` | Load value from memory address |
| 1840 | `0x5a9b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x5a9b98` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5a9b98` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5a9b9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1844 | `0x5a9b9c` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x5a9b9c` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x1000082f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x5a9b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x5a9ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x5a9ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1849 | `0x5a9ba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1850 | `0x5a9ba8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001213, 8), (unique, 0x1000121b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x5a9ba8` | **COPY** | `(unique, 0x10001213, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1852 | `0x5a9ba8` | **COPY** | `(unique, 0x1000121b, 8)` | `(unique, 0x10001361, 8)` | Direct copy/assignment of a value |
| 1853 | `0x5a9ba8` | **CAST** | `(unique, 0x10001361, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1854 | `0x5a9bac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ea7, 8)` | Load value from memory address |
| 1855 | `0x5a9bac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1856 | `0x5a9bac` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x5a9bac` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x5a9bac` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x5a9bac` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x1000084f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x5a9bac` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000bb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x5a9bac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bbf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x5a9bb0` | **BRANCH** | `` | `(ram, 0x5a9c40, 1)` | Unconditional jump to target address |
| 1863 | `0x5a9bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x5a9bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x5a9bbc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1866 | `0x5a9bbc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1867 | `0x5a9bbc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1868 | `0x5a9bbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5a9bbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5a9bbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5a9bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5a9bbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5a9bbc` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5a9bbc` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5a9bbc` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5a9bbc` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5a9bbc` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5a9bbc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5a9bbc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5a9bbc` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5a9bbc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5a9bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5a9bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5a9bbc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5a9bbc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5a9bc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1887 | `0x5a9bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x5a9bc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1889 | `0x5a9bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x5a9bd0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1891 | `0x5a9bd4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1892 | `0x5a9bd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1893 | `0x5a9be0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1894 | `0x5a9be4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 1895 | `0x5a9be4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5a9be4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5a9be4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5a9be4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5a9be4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5a9be4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5a9be4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5a9be4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5a9be4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5a9be4` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5a9be4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5a9be4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5a9be4` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5a9be4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5a9be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5a9be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5a9be4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5a9be4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5a9bec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bcf, 8)` | Load value from memory address |
| 1914 | `0x5a9bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x5a9bec` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x5a9bec` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x5a9bf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1918 | `0x5a9bf0` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x5a9bf0` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x5a9bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5a9bf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1922 | `0x5a9bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x5a9bfc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be7, 8)` | Load value from memory address |
| 1924 | `0x5a9bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x5a9bfc` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x5a9bfc` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x5a9c00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1928 | `0x5a9c00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1929 | `0x5a9c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1930 | `0x5a9c04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1931 | `0x5a9c10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1932 | `0x5a9c14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1933 | `0x5a9c14` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x5a9c14` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x100008b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x5a9c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x5a9c18` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (ram, 0xdc7f00, 4)` | Floating-point division |
| 1937 | `0x5a9c1c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1938 | `0x5a9c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x5a9c20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1940 | `0x5a9c20` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1941 | `0x5a9c24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bff, 8)` | Load value from memory address |
| 1942 | `0x5a9c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x5a9c24` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x5a9c24` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x100008d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x5a9c28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1946 | `0x5a9c28` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x5a9c28` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(unique, 0x100008df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x5a9c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x5a9c2c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1950 | `0x5a9c2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1951 | `0x5a9c34` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1952 | `0x5a9c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1953 | `0x5a9c38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1954 | `0x5a9c3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1955 | `0x5a9c3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1956 | `0x5a9c40` | **LOAD** | `(unique, 0x10001369, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1957 | `0x5a9c40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x5a9c40` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x5a9c40` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x5a9c40` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x5a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x5a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x5a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x5a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x5a9c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5a9c40` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5a9c40` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x40a0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x5a9c40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008ef, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1981 | `0x5a9c40` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001369, 8)` | Type cast without changing bit representation |
| 1982 | `0x5a9c44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1983 | `0x5a9c48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1984 | `0x5a9c4c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1985 | `0x5a9c50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1986 | `0x5a9c50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5a9c50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5a9c50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5a9c50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5a9c50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5a9c50` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5a9c50` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5a9c50` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5a9c50` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5a9c50` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5a9c50` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5a9c50` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5a9c50` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5a9c50` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5a9c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5a9c50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5a9c50` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5a9c50` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5a9c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2005 | `0x5a9c54` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x5a9c54` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x5a9c54` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000c1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x5a9c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ecf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x5a9c5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2010 | `0x5a9c5c` | **CBRANCH** | `` | `(ram, 0x5a9c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2011 | `0x5a9c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2012 | `0x5a9c60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2013 | `0x5a9c60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5a9c60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x5a9c64` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2016 | `0x5a9c68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2017 | `0x5a9c68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5a9c68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5a9c68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5a9c68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5a9c68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5a9c68` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5a9c68` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5a9c68` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5a9c68` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5a9c68` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5a9c68` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5a9c68` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5a9c68` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5a9c68` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5a9c68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5a9c68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5a9c68` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5a9c68` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5a9c6c` | **BRANCH** | `` | `(ram, 0x5a9c74, 1)` | Unconditional jump to target address |
| 2036 | `0x5a9c70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2037 | `0x5a9c70` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x5a9c70` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x5a9c70` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000c2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x5a9c70` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(unique, 0x10000edf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x5a9c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001067, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x5a9c74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x5a9c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x5a9c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x5a9c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x5a9c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x5a9c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5a9c74` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5a9c7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2062 | `0x5a9c84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 2063 | `0x5a9c84` | **CBRANCH** | `` | `(ram, 0x5a9c98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2064 | `0x5a9c8c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 2065 | `0x5a9c94` | **BRANCH** | `` | `(ram, 0x5a9cb4, 1)` | Unconditional jump to target address |
| 2066 | `0x5a9ca4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 2067 | `0x5a9ca8` | **CBRANCH** | `` | `(ram, 0x5a9cb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2068 | `0x5a9cb0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 2069 | `0x5a9cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2070 | `0x5a9cb4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5a9cb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x5a9cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 2073 | `0x5a9cd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point addition |
| 2074 | `0x5a9cdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 2075 | `0x5a9ce0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2076 | `0x5a9ce4` | **CBRANCH** | `` | `(ram, 0x5a9ce8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2077 | `0x5a9ce4` | **COPY** | `(unique, 0x100012a7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2078 | `0x5a9ce4` | **COPY** | `(unique, 0x100012ab, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2079 | `0x5a9ce8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point division |
| 2080 | `0x5a9ce8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100012a7, 4), (unique, 0x100012ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x5a9cf0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2082 | `0x5a9cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x5a9d0c` | **CALL** | `` | `(ram, 0x3259b0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 2084 | `0x5a9d0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5a9d0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5a9d0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5a9d0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5a9d0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5a9d0c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5a9d0c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5a9d0c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5a9d0c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5a9d0c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5a9d0c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5a9d0c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5a9d0c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5a9d0c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5a9d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5a9d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5a9d0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5a9d0c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5a9d10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2103 | `0x5a9d10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2104 | `0x5a9d10` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x5a9d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eef, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x5a9d1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000111f, 8)` | Load value from memory address |
| 2107 | `0x5a9d1c` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x5a9d1c` | **PTRSUB** | `(unique, 0x10001087, 8)` | `(unique, 0x10000f0f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x5a9d1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001087, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2110 | `0x5a9d1c` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x5a9d20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10001371, 8)` | Direct function call |
| 2112 | `0x5a9d20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5a9d20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5a9d20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5a9d20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5a9d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5a9d20` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5a9d20` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5a9d20` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5a9d20` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5a9d20` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5a9d20` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5a9d20` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5a9d20` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5a9d20` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5a9d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5a9d20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5a9d20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5a9d20` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5a9d20` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2131 | `0x5a9d2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 2132 | `0x5a9d2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5a9d2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5a9d2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5a9d2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5a9d2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5a9d2c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5a9d2c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5a9d2c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5a9d2c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5a9d2c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5a9d2c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5a9d2c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5a9d2c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5a9d2c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5a9d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5a9d2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5a9d2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5a9d2c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5a9d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x5a9d3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2152 | `0x5a9d40` | **CALL** | `` | `(ram, 0x328a90, 8), (unique, 0x23700, 8), (unique, 0x10001379, 8)` | Direct function call |
| 2153 | `0x5a9d40` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(unique, 0x74700, 1), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5a9d40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4000, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5a9d40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5a9d40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5a9d40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5a9d40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5a9d40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5a9d40` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5a9d40` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5a9d40` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5a9d40` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5a9d40` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5a9d40` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5a9d40` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5a9d40` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5a9d40` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5a9d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5a9d40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5a9d40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5a9d40` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5a9d40` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2174 | `0x5a9d68` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcba930, 4)` | Integer subtraction |
| 2175 | `0x5a9d6c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 2176 | `0x5a9d6c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2177 | `0x5a9d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 2178 | `0x5a9d70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbaa00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2179 | `0x5a9d74` | **CALLOTHER** | `(unique, 0x10001381, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2180 | `0x5a9d74` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001381, 4)` | Type cast without changing bit representation |
| 2181 | `0x5a9d7c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2182 | `0x5a9d7c` | **CBRANCH** | `` | `(ram, 0x5a9d80, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2183 | `0x5a9d7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2184 | `0x5a9d80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x5a9d80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point less-than |
| 2186 | `0x5a9d84` | **CBRANCH** | `` | `(ram, 0x5a9d98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2187 | `0x5a9d90` | **COPY** | `(ram, 0xcbaa00, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 2188 | `0x5a9d94` | **COPY** | `(ram, 0xcba930, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2189 | `0x5a9d98` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x5a9d98` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x5a9d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x5a9d9c` | **CALL** | `` | `(ram, 0x31f650, 8), (unique, 0x23700, 8)` | Direct function call |
| 2193 | `0x5a9d9c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5a9d9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5a9d9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5a9d9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5a9d9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5a9d9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5a9d9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5a9d9c` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5a9d9c` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5a9d9c` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5a9d9c` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5a9d9c` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5a9d9c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5a9d9c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5a9d9c` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5a9d9c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5a9d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5a9d9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5a9d9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5a9d9c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5a9da0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x5a9da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x5a9da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x5a9da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x5a9da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x5a9da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x5a9da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5a9da0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5a9da4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2234 | `0x5a9da4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5a9da4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5a9da4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5a9da4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5a9da4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5a9da4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5a9da4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5a9da4` | **INDIRECT** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5a9da4` | **INDIRECT** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5a9da4` | **INDIRECT** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5a9da4` | **INDIRECT** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5a9da4` | **INDIRECT** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5a9da4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5a9da4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5a9da4` | **INDIRECT** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5a9da4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5a9da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5a9da4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5a9da4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5a9da4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5a9db0` | **COPY** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4)` | Direct copy/assignment of a value |
| 2255 | `0x5a9db0` | **COPY** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4)` | Direct copy/assignment of a value |
| 2256 | `0x5a9db0` | **COPY** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4)` | Direct copy/assignment of a value |
| 2257 | `0x5a9db0` | **COPY** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4)` | Direct copy/assignment of a value |
| 2258 | `0x5a9db0` | **COPY** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4)` | Direct copy/assignment of a value |
| 2259 | `0x5a9db0` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2260 | `0x5a9db0` | **COPY** | `(ram, 0xcba8c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2261 | `0x5a9db0` | **COPY** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4)` | Direct copy/assignment of a value |
| 2262 | `0x5a9db0` | **COPY** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4)` | Direct copy/assignment of a value |
| 2263 | `0x5a9db0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2264 | `0x5a9db0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2265 | `0x5a9db0` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 2266 | `0x5a9db0` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 2267 | `0x5a9ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2268 | `0x5a9ddc` | **COPY** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4)` | Direct copy/assignment of a value |
| 2269 | `0x5a9ddc` | **COPY** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4)` | Direct copy/assignment of a value |
| 2270 | `0x5a9ddc` | **COPY** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4)` | Direct copy/assignment of a value |
| 2271 | `0x5a9ddc` | **COPY** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4)` | Direct copy/assignment of a value |
| 2272 | `0x5a9ddc` | **COPY** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4)` | Direct copy/assignment of a value |
| 2273 | `0x5a9ddc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 2274 | `0x5a9ddc` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 2275 | `0x5a9ddc` | **COPY** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4)` | Direct copy/assignment of a value |
| 2276 | `0x5a9ddc` | **COPY** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4)` | Direct copy/assignment of a value |
| 2277 | `0x5a9ddc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2278 | `0x5a9ddc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2279 | `0x5a9ddc` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 2280 | `0x5a9ddc` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 2281 | `0x5a9ddc` | **COPY** | `(ram, 0x9855d0, 4)` | `(ram, 0x9855d0, 4)` | Direct copy/assignment of a value |
| 2282 | `0x5a9ddc` | **COPY** | `(ram, 0x9855d4, 4)` | `(ram, 0x9855d4, 4)` | Direct copy/assignment of a value |
| 2283 | `0x5a9ddc` | **COPY** | `(ram, 0x9855d8, 4)` | `(ram, 0x9855d8, 4)` | Direct copy/assignment of a value |
| 2284 | `0x5a9ddc` | **COPY** | `(ram, 0x985698, 4)` | `(ram, 0x985698, 4)` | Direct copy/assignment of a value |
| 2285 | `0x5a9ddc` | **COPY** | `(ram, 0x9856a0, 4)` | `(ram, 0x9856a0, 4)` | Direct copy/assignment of a value |
| 2286 | `0x5a9ddc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 2287 | `0x5a9ddc` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 2288 | `0x5a9ddc` | **COPY** | `(ram, 0xcba930, 4)` | `(ram, 0xcba930, 4)` | Direct copy/assignment of a value |
| 2289 | `0x5a9ddc` | **COPY** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4)` | Direct copy/assignment of a value |
| 2290 | `0x5a9ddc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2291 | `0x5a9ddc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2292 | `0x5a9ddc` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 2293 | `0x5a9ddc` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 2294 | `0x5a9ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_OR | Boolean OR |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_130 | (register, 0x4000, 8) | ? | — | 2353 | 10287 | 7934 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10254 | 10299 | 45 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10254 | 10299 | 45 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10255 | 10299 | 44 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10255 | 10298 | 43 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10256 | 10298 | 42 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10257 | 10298 | 41 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10257 | 10258 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10258 | 10259 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10259 | 10260 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10260 | 10297 | 37 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10261 | 10297 | 36 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10262 | 10297 | 35 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10262 | 10296 | 34 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10263 | 10296 | 33 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10263 | 10264 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10264 | 10265 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10265 | 10266 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10266 | 10295 | 29 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10267 | 10268 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10268 | 10295 | 27 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10269 | 10295 | 26 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10269 | 10270 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10270 | 10271 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10271 | 10272 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10272 | 10273 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10273 | 10274 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10274 | 10275 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10275 | 10294 | 19 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10276 | 10294 | 18 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10277 | 10294 | 17 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10277 | 10290 | 13 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10278 | 10290 | 12 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10279 | 10290 | 11 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10287 | 10288 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10288 | 10290 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10289 | 10290 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 10289 | 10289 | 0 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 3346 | 10022 | 6676 |
| pRVar2 | (unique, 0x10001233, 8) | ? | — | 3346 | 13331 | 9985 |
| pRVar2 | (unique, 0x1000123b, 8) | ? | — | 3346 | 13332 | 9986 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3347 | 13006 | 9659 |
| pCVar1 | (unique, 0x10001243, 8) | ? | — | 3347 | 13333 | 9986 |
| pCVar1 | (unique, 0x1000124b, 8) | ? | — | 3347 | 13334 | 9987 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3348 | 13277 | 9929 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3341 | 12960 | 9619 |
| pCVar4 | (unique, 0x10001213, 8) | ? | — | 3341 | 13327 | 9986 |
| pCVar4 | (unique, 0x1000121b, 8) | ? | — | 3341 | 13328 | 9987 |
| pCVar4 | (unique, 0x10001253, 8) | ? | — | 3348 | 13335 | 9987 |
| pCVar4 | (unique, 0x1000125b, 8) | ? | — | 3348 | 13336 | 9988 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 782 | 12952 | 12170 |
| pCVar3 | (unique, 0x10001223, 8) | ? | — | 3345 | 13329 | 9984 |
| pCVar3 | (unique, 0x1000122b, 8) | ? | — | 3345 | 13330 | 9985 |
| ResultantCameraPos | (unique, 0x23700, 8) | ? | — | 1877 | 13317 | 11440 |
| CVar36 | (VARIABLE, 0x0, 12) | ? | — | 2606 | 3041 | 435 |
| fVar35 | (register, 0x5180, 4) | ? | — | 1436 | 1555 | 119 |
| this | (register, 0x4000, 8) | ? | — | 1832 | 13311 | 11479 |
| local_13c | (register, 0x5000, 4) | ? | — | 1369 | 10111 | 8742 |
| local_13c | (register, 0x5000, 4) | ? | — | 2752 | 10111 | 7359 |
| local_13c | (register, 0x5100, 4) | ? | — | 1696 | 1713 | 17 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 2844 | 10111 | 7267 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1696 | 10111 | 8415 |
| local_d0 | (register, 0x4040, 8) | ? | — | 10317 | 13319 | 3002 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10317 | 10318 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10318 | 10319 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10319 | 10320 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10320 | 10321 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10321 | 10340 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10322 | 10340 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10323 | 10340 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10323 | 10336 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10324 | 10336 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10325 | 10338 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10326 | 10327 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10327 | 10338 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10328 | 10338 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10328 | 10337 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10329 | 10337 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10330 | 10337 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10330 | 10331 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10331 | 10332 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10332 | 10333 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10333 | 10334 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10334 | 10336 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10335 | 10336 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 10335 | 10335 | 0 |
| fVar24 | (register, 0x5000, 4) | ? | — | 818 | 831 | 13 |
| fVar24 | (register, 0x5040, 4) | ? | — | 921 | 13343 | 12422 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1091 | 13346 | 12255 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1029 | 9513 | 8484 |
| fVar24 | (register, 0x5040, 4) | ? | — | 2889 | 9513 | 6624 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1448 | 13350 | 11902 |
| fVar24 | (register, 0x5080, 4) | ? | — | 1165 | 9548 | 8383 |
| fVar24 | (register, 0x5080, 4) | ? | — | 2735 | 2742 | 7 |
| fVar24 | (register, 0x5160, 4) | ? | — | 1904 | 1937 | 33 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10438 | 10483 | 45 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10438 | 10483 | 45 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10439 | 10483 | 44 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10439 | 10482 | 43 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10440 | 10482 | 42 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10441 | 10482 | 41 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10441 | 10442 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10442 | 10443 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10443 | 10444 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10444 | 10481 | 37 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 10445 | 10481 | 36 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 803 | 10481 | 9678 |
| fVar23 | (unique, 0x10001263, 4) | ? | — | 9238 | 13337 | 4099 |
| fVar23 | (unique, 0x10001267, 4) | ? | — | 9238 | 13338 | 4100 |
| fVar23 | (unique, 0x1000126b, 4) | ? | — | 9384 | 13339 | 3955 |
| fVar23 | (unique, 0x1000126f, 4) | ? | — | 9384 | 13340 | 3956 |
| fVar23 | (unique, 0x10001273, 4) | ? | — | 9384 | 13341 | 3957 |
| fVar23 | (unique, 0x10001283, 4) | ? | — | 9420 | 13345 | 3925 |
| fVar23 | (unique, 0x10001293, 4) | ? | — | 9681 | 13349 | 3668 |
| fVar23 | (unique, 0x10001297, 4) | ? | — | 9681 | 13350 | 3669 |
| fVar23 | (unique, 0x1000129b, 4) | ? | — | 9798 | 13351 | 3553 |
| fVar23 | (unique, 0x1000129f, 4) | ? | — | 9798 | 13352 | 3554 |
| fVar23 | (unique, 0x100012a3, 4) | ? | — | 9798 | 13353 | 3555 |
| fVar23 | (register, 0x5000, 4) | ? | — | 354 | 361 | 7 |
| fVar23 | (register, 0x5000, 4) | ? | — | 406 | 9238 | 8832 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1158 | 9420 | 8262 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1003 | 9478 | 8475 |
| fVar23 | (register, 0x5000, 4) | ? | — | 897 | 9454 | 8557 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2947 | 9454 | 6507 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1309 | 1359 | 50 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1564 | 1593 | 29 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1594 | 1612 | 18 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1943 | 1957 | 14 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2154 | 9854 | 7700 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2108 | 9854 | 7746 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2723 | 9854 | 7131 |
| fVar23 | (register, 0x5040, 4) | ? | — | 479 | 527 | 48 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1671 | 9745 | 8074 |
| fVar23 | (register, 0x5040, 4) | ? | — | 6135 | 9745 | 3610 |
| fVar23 | (register, 0x5040, 4) | ? | — | 9745 | 9746 | 1 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1695 | 13375 | 11680 |
| fVar23 | (register, 0x5060, 4) | ? | — | 897 | 9384 | 8487 |
| fVar23 | (register, 0x5140, 4) | ? | — | 1531 | 9702 | 8171 |
| fVar23 | (register, 0x5160, 4) | ? | — | 1207 | 2852 | 1645 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10489 | 13299 | 2810 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10484 | 10490 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10490 | 10491 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10491 | 10492 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10492 | 10529 | 37 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10493 | 10529 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10494 | 10529 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10494 | 10528 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10495 | 10528 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10495 | 10496 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10496 | 10497 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10497 | 10498 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10498 | 10527 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10499 | 10500 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10500 | 10527 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10501 | 10527 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10501 | 10502 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10502 | 10503 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10503 | 10504 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10504 | 10505 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10505 | 10506 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10506 | 10507 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10507 | 10526 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10508 | 10526 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10509 | 10526 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10509 | 10522 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10510 | 10522 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10511 | 10524 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10512 | 10513 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10513 | 10524 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10514 | 10524 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10514 | 10523 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10515 | 10523 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10516 | 10523 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10516 | 10517 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10517 | 10518 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10518 | 10519 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10519 | 10520 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10520 | 10522 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10521 | 10522 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10521 | 10521 | 0 |
| fVar26 | (unique, 0x176400, 4) | ? | — | 544 | 545 | 1 |
| fVar26 | (unique, 0x100011fb, 4) | ? | — | 841 | 13322 | 12481 |
| fVar26 | (unique, 0x10001287, 4) | ? | — | 9486 | 13346 | 3860 |
| fVar26 | (unique, 0x100012a7, 4) | ? | — | 9973 | 13354 | 3381 |
| fVar26 | (unique, 0x100012ab, 4) | ? | — | 9973 | 13355 | 3382 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1196 | 9553 | 8357 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1186 | 9553 | 8367 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2883 | 9553 | 6670 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1576 | 1618 | 42 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1815 | 9766 | 7951 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1801 | 9781 | 7980 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1715 | 9774 | 8059 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2746 | 9774 | 7028 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1618 | 1695 | 77 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1704 | 1714 | 10 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1815 | 1816 | 1 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1918 | 1930 | 12 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2149 | 9850 | 7701 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2102 | 9850 | 7748 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2717 | 9850 | 7133 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2200 | 9920 | 7720 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2191 | 9920 | 7729 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2586 | 9920 | 7334 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2306 | 9973 | 7667 |
| fVar26 | (register, 0x5020, 4) | ? | — | 251 | 280 | 29 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1021 | 13345 | 12324 |
| fVar26 | (register, 0x5020, 4) | ? | — | 984 | 9482 | 8498 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2915 | 9482 | 6567 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1148 | 9486 | 8338 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1023 | 9509 | 8486 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1807 | 13353 | 11546 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2233 | 9941 | 7708 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2222 | 9941 | 7719 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2580 | 9941 | 7361 |
| fVar26 | (register, 0x5040, 4) | ? | — | 386 | 9274 | 8888 |
| fVar26 | (register, 0x5040, 4) | ? | — | 297 | 9233 | 8936 |
| fVar26 | (register, 0x5040, 4) | ? | — | 362 | 9233 | 8871 |
| fVar26 | (register, 0x5120, 4) | ? | — | 1403 | 13348 | 11945 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1386 | 9575 | 8189 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1238 | 9575 | 8337 |
| fVar26 | (register, 0x51c0, 4) | ? | — | 1349 | 9575 | 8226 |
| fVar25 | (register, 0x5000, 4) | ? | — | 836 | 13340 | 12504 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1068 | 9504 | 8436 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1050 | 9504 | 8454 |
| fVar25 | (register, 0x5060, 4) | ? | — | 2909 | 9504 | 6595 |
| fVar25 | (register, 0x5100, 4) | ? | — | 1431 | 1557 | 126 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10392 | 10437 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10392 | 10437 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10393 | 10437 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10393 | 10436 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10394 | 10436 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10395 | 10436 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10395 | 10396 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10396 | 10397 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10397 | 10398 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10398 | 10435 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10399 | 10435 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10400 | 10435 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 916 | 10400 | 9484 |
| this_01 | (register, 0x40a0, 8) | ? | — | 86 | 13373 | 13287 |
| pCVar20 | (unique, 0x100011ff, 8) | ? | — | 157 | 13323 | 13166 |
| pCVar20 | (register, 0x4098, 8) | ? | — | 180 | 13385 | 13205 |
| fVar22 | (register, 0x5000, 4) | ? | — | 146 | 9197 | 9051 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1910 | 1937 | 27 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1948 | 1962 | 14 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2652 | 2692 | 40 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2268 | 13355 | 11087 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2268 | 9927 | 7659 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2233 | 9927 | 7694 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2200 | 9951 | 7751 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2165 | 2200 | 35 |
| fVar22 | (register, 0x5000, 4) | ? | — | 10008 | 10012 | 4 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2420 | 13386 | 10966 |
| fVar22 | (register, 0x5000, 4) | ? | — | 10008 | 10009 | 1 |
| fVar22 | (register, 0x5060, 4) | ? | — | 2154 | 9863 | 7709 |
| fVar22 | (register, 0x5060, 4) | ? | — | 2141 | 9863 | 7722 |
| fVar22 | (register, 0x5060, 4) | ? | — | 2743 | 9863 | 7120 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 1758 | 9197 | 7439 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 2953 | 9197 | 6244 |
| local_b0 | (register, 0x4048, 8) | ? | — | 10540 | 13280 | 2740 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10540 | 10586 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10541 | 10586 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10541 | 10585 | 44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10542 | 10585 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10543 | 10585 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10543 | 10544 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10544 | 10545 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10545 | 10546 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10546 | 10584 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10547 | 10584 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10548 | 10584 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10548 | 10583 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10549 | 10583 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10549 | 10550 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10550 | 10551 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10532 | 10582 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10539 | 10582 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10533 | 10582 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10552 | 10581 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10553 | 10554 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10554 | 10581 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10555 | 10581 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10555 | 10556 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10556 | 13307 | 2751 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10557 | 10558 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10558 | 10559 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10559 | 10560 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10560 | 10561 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10561 | 10580 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10562 | 10580 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10563 | 10580 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10563 | 10576 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10564 | 10576 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10565 | 10578 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10566 | 10567 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10567 | 10578 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10568 | 10578 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10568 | 10577 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10569 | 10577 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10570 | 10577 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10570 | 10571 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10571 | 10572 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10572 | 10573 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10573 | 10574 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10574 | 10576 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10575 | 10576 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10575 | 10575 | 0 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 2263 | 13383 | 11120 |
| fVar32 | (unique, 0x1000128b, 4) | ? | — | 9645 | 13347 | 3702 |
| fVar32 | (unique, 0x1000128f, 4) | ? | — | 9645 | 13348 | 3703 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1550 | 9645 | 8095 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1506 | 1507 | 1 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1398 | 1475 | 77 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1148 | 2861 | 1713 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1570 | 1588 | 18 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1920 | 1967 | 47 |
| fVar32 | (register, 0x5040, 4) | ? | — | 2609 | 2631 | 22 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1596 | 1639 | 43 |
| fVar32 | (register, 0x5140, 4) | ? | — | 474 | 9530 | 9056 |
| uVar31 | (register, 0x5064, 4) | ? | — | 13298 | 13366 | 68 |
| fVar34 | (register, 0x5160, 4) | ? | — | 1386 | 13347 | 11961 |
| fVar34 | (register, 0x5180, 4) | ? | — | 791 | 897 | 106 |
| fVar33 | (register, 0x5040, 4) | ? | — | 1392 | 1485 | 93 |
| fVar33 | (register, 0x5040, 4) | ? | — | 2149 | 9859 | 7710 |
| fVar33 | (register, 0x5040, 4) | ? | — | 2135 | 9859 | 7724 |
| fVar33 | (register, 0x5040, 4) | ? | — | 2741 | 9859 | 7118 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1160 | 9548 | 8388 |
| fVar33 | (register, 0x5140, 4) | ? | — | 1896 | 1935 | 39 |
| fVar33 | (register, 0x5160, 4) | ? | — | 469 | 9525 | 9056 |
| uVar28 | (register, 0x5040, 4) | ? | — | 13292 | 13363 | 71 |
| fVar27 | (unique, 0x10001277, 4) | ? | — | 9389 | 13342 | 3953 |
| fVar27 | (unique, 0x1000127b, 4) | ? | — | 9389 | 13343 | 3954 |
| fVar27 | (unique, 0x1000127f, 4) | ? | — | 9389 | 13344 | 3955 |
| fVar27 | (register, 0x5020, 4) | ? | — | 974 | 9389 | 8415 |
| fVar27 | (register, 0x5020, 4) | ? | — | 841 | 13342 | 12501 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1012 | 9468 | 8456 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1006 | 9468 | 8462 |
| fVar27 | (register, 0x5040, 4) | ? | — | 2941 | 9468 | 6527 |
| fVar27 | (register, 0x5080, 4) | ? | — | 2703 | 2728 | 25 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1910 | 9474 | 7564 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1012 | 9474 | 8462 |
| fVar27 | (register, 0x5120, 4) | ? | — | 9473 | 9474 | 1 |
| uVar30 | (register, 0x5060, 4) | ? | — | 13297 | 13364 | 67 |
| uVar29 | (register, 0x5044, 4) | ? | — | 13293 | 13365 | 72 |
| bVar10 | (register, 0x101, 1) | ? | — | 3637 | 11583 | 7946 |
| bVar10 | (register, 0x101, 1) | ? | — | 701 | 3637 | 2936 |
| bVar10 | (register, 0x101, 1) | ? | — | 708 | 3637 | 2929 |
| bVar10 | (register, 0x101, 1) | ? | — | 716 | 3637 | 2921 |
| RVar9 | (unique, 0x1000120f, 4) | ? | — | 1817 | 13326 | 11509 |
| bVar12 | (register, 0x100, 1) | ? | — | 720 | 3542 | 2822 |
| bVar12 | (register, 0x100, 1) | ? | — | 699 | 3542 | 2843 |
| bVar12 | (register, 0x100, 1) | ? | — | 707 | 3542 | 2835 |
| bVar12 | (register, 0x100, 1) | ? | — | 715 | 3542 | 2827 |
| bVar12 | (register, 0x105, 1) | ? | — | 2022 | 2035 | 13 |
| bVar12 | (register, 0x108, 1) | ? | — | 157 | 11558 | 11401 |
| bVar12 | (register, 0x4000, 1) | ? | — | 1988 | 11660 | 9672 |
| bVar12 | (register, 0x4000, 1) | ? | — | 2043 | 2048 | 5 |
| bVar12 | (register, 0x4000, 1) | ? | — | 2068 | 2073 | 5 |
| bVar11 | (register, 0x103, 1) | ? | — | 720 | 3827 | 3107 |
| bVar11 | (register, 0x103, 1) | ? | — | 705 | 3827 | 3122 |
| bVar11 | (register, 0x103, 1) | ? | — | 710 | 3827 | 3117 |
| bVar11 | (register, 0x103, 1) | ? | — | 718 | 3827 | 3109 |
| cVar6 | (unique, 0x4b100, 1) | ? | — | 663 | 13303 | 12640 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 2346 | 2353 | 7 |
| eVar5 | (unique, 0x49a00, 4) | ? | — | 566 | 573 | 7 |
| RVar8 | (unique, 0x1000120b, 4) | ? | — | 1558 | 13325 | 11767 |
| RVar7 | (unique, 0x10001207, 4) | ? | — | 1556 | 13324 | 11768 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 661 | 13330 | 12669 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 573 | 12975 | 12402 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 88 | 12803 | 12715 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 207 | 13295 | 13088 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 575 | 12841 | 12266 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 2759 | 12878 | 10119 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 2093 | 12958 | 10865 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 2167 | 12985 | 10818 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1205 | 12868 | 11663 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1214 | 12870 | 11656 |
| iVar14 | (register, 0x4000, 2) | ? | — | 2035 | 2038 | 3 |
| iVar13 | (register, 0x4000, 1) | ? | — | 569 | 573 | 4 |
| iVar13 | (register, 0x4000, 1) | ? | — | 2349 | 2353 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 176 | 13359 | 13183 |
| eVar15 | (register, 0x4000, 4) | ? | — | 1240 | 1246 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5a93c8 | INDIRECT@0x5a93e0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5a94b0 | INDIRECT@0x5a94dc |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5a95e8 | INDIRECT@0x5a9620, MULTIEQUAL@0x5a96b0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5a96b0 | INDIRECT@0x5a97bc |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5a99fc | INDIRECT@0x5a9a44 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5a9b34 | INDIRECT@0x5a9b4c |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5a9da0 | INDIRECT@0x5a9da4 |
| pRVar2 | (unique, 0x3b500, 8) | 0x5a958c | LOAD@0x5a9598 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5a93dc | PTRSUB@0x5a93ec |
| pCVar4 | (unique, 0x3b500, 8) | 0x5a9398 | PTRSUB@0x5a939c, PTRSUB@0x5a93a4, PTRSUB@0x5a93a4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5a9ba8 | PTRSUB@0x5a9bac, PTRSUB@0x5a9bac |
| pCVar3 | (unique, 0x3b500, 8) | 0x5a95c8 | INT_EQUAL@0x5a9600, INT_EQUAL@0x5a9750, INT_EQUAL@0x5a9b8c, PTRSUB@0x5a9b90, PTRSUB@0x5... |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x5a98d4 | FLOAT_ADD@0x5a99d0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5a9b34 | INDIRECT@0x5a9b4c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5a9c40 | INDIRECT@0x5a9c50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5a9c74 | INDIRECT@0x5a9d0c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5a9da0 | INDIRECT@0x5a9da4 |
| fVar24 | (register, 0x5040, 4) | 0x5a9714 | STORE@0x5a9734, COPY@0x5a9734 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5a93c8 | INDIRECT@0x5a93e0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5a94b0 | INDIRECT@0x5a94dc |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5a95e8 | FLOAT_SUB@0x5a9614 |
| fVar23 | (unique, 0x100012a3, 4) | 0x5a9a38 | COPY@0x5a9a38 |
| fVar23 | (register, 0x5000, 4) | 0x5a94cc | STORE@0x5a94cc |
| fVar23 | (register, 0x5000, 4) | 0x5a96ec | FLOAT_MULT@0x5a9770, FLOAT_MULT@0x5a9770, FLOAT_MULT@0x5a9794, FLOAT_SUB@0x5a97a4 |
| fVar23 | (register, 0x5000, 4) | 0x5a96b0 | FLOAT_LESSEQUAL@0x5a96c0, FLOAT_LESS@0x5a96d4, FLOAT_ADD@0x5a96e0, MULTIEQUAL@0x5a96ec |
| fVar23 | (register, 0x5020, 4) | 0x5a9c40 | FLOAT_SUB@0x5a9c48 |
| fVar23 | (register, 0x5040, 4) | 0x5a99b4 | FLOAT_MULT@0x5a99b8 |
| fVar23 | (register, 0x5060, 4) | 0x5a9664 | FLOAT_ADD@0x5a9664 |
| fVar23 | (register, 0x5140, 4) | 0x5a9930 | FLOAT_LESS@0x5a9944, FLOAT_LESS@0x5a9948, FLOAT_DIV@0x5a9954 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5a95e8 | INDIRECT@0x5a9620, MULTIEQUAL@0x5a96b0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5a96b0 | INDIRECT@0x5a97bc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5a99fc | INDIRECT@0x5a9a44 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5a9b34 | INDIRECT@0x5a9b4c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5a9c40 | INDIRECT@0x5a9c50 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5a9c74 | INDIRECT@0x5a9d0c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5a9da0 | INDIRECT@0x5a9da4 |
| fVar26 | (register, 0x5000, 4) | 0x5a97b0 | STORE@0x5a97b0 |
| fVar26 | (register, 0x5000, 4) | 0x5a9a40 | CALL@0x5a9a44 |
| fVar26 | (register, 0x5000, 4) | 0x5a99fc | FLOAT_LESS@0x5a9a14, FLOAT_LESS@0x5a9a34, MULTIEQUAL@0x5a9a40 |
| fVar26 | (register, 0x5000, 4) | 0x5a9c40 | FLOAT_SUB@0x5a9c44 |
| fVar26 | (register, 0x5000, 4) | 0x5a9c74 | FLOAT_SUB@0x5a9c7c |
| fVar26 | (register, 0x5000, 4) | 0x5a9ce8 | FLOAT_DIV@0x5a9ce8 |
| fVar26 | (register, 0x5020, 4) | 0x5a96e0 | STORE@0x5a96e8, COPY@0x5a96e8 |
| fVar26 | (register, 0x5020, 4) | 0x5a9738 | FLOAT_ADD@0x5a9768, FLOAT_SUB@0x5a97ac |
| fVar26 | (register, 0x5020, 4) | 0x5a9cb4 | FLOAT_ADD@0x5a9cb4 |
| fVar26 | (register, 0x5040, 4) | 0x5a94b0 | FLOAT_LESS@0x5a94bc, FLOAT_LESS@0x5a94c0 |
| fVar26 | (register, 0x51c0, 4) | 0x5a98d4 | FLOAT_ADD@0x5a98d8, FLOAT_MULT@0x5a98e4 |
| fVar25 | (register, 0x5060, 4) | 0x5a9714 | FLOAT_ADD@0x5a971c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5a93c8 | INDIRECT@0x5a93e0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5a94b0 | INDIRECT@0x5a94dc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5a95e8 | INDIRECT@0x5a9620 |
| fVar22 | (register, 0x5000, 4) | 0x5a9cb8 | FLOAT_ADD@0x5a9cd4 |
| fVar22 | (register, 0x5000, 4) | 0x5a9d80 | FLOAT_LESS@0x5a9d80 |
| fVar22 | (register, 0x5060, 4) | 0x5a9c40 | FLOAT_SUB@0x5a9c48 |
| fVar22 | (register, 0x51e0, 4) | 0x5a93c8 | FLOAT_ADD@0x5a9a18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a93c8 | INDIRECT@0x5a93e0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a94b0 | INDIRECT@0x5a94dc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a95e8 | INDIRECT@0x5a9620, MULTIEQUAL@0x5a96b0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a96b0 | INDIRECT@0x5a97bc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a98d4 | SUBPIECE@0x5a98ec, SUBPIECE@0x5a98ec, INDIRECT@0x5a9930 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a99fc | INDIRECT@0x5a9a44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a9b34 | INDIRECT@0x5a9b4c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a9c40 | INDIRECT@0x5a9c50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a9c74 | INDIRECT@0x5a9d0c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5a9da0 | INDIRECT@0x5a9da4 |
| fVar32 | (register, 0x5000, 4) | 0x5a9954 | FLOAT_DIV@0x5a9954 |
| fVar33 | (register, 0x5040, 4) | 0x5a9c40 | FLOAT_SUB@0x5a9c44 |
| fVar27 | (register, 0x5020, 4) | 0x5a96a0 | FLOAT_ADD@0x5a96a0 |
| fVar27 | (register, 0x5040, 4) | 0x5a96e0 | FLOAT_ADD@0x5a96e0 |
| fVar27 | (register, 0x5120, 4) | 0x5a96ec | CALL@0x5a9ab8, CALL@0x5a9ac4 |
| bVar10 | (register, 0x101, 1) | 0x5a95c8 | BOOL_OR@0x5a95c8 |
| bVar12 | (register, 0x100, 1) | 0x5a95c8 | INT_NOTEQUAL@0x5a95c8 |
| bVar11 | (register, 0x103, 1) | 0x5a95c8 | INT_NOTEQUAL@0x5a95c8 |

### SSA Def-Use Graph

Nodes: 382 | Edges: 1064

## Decompiler AST

Nodes: 4693 | Edges: 4692

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a9330 | — |
| block_1 | BlockNode | B1 | 0x5a9db0 | — |
| block_2 | BlockNode | B2 | 0x5a9378 | — |
| block_3 | BlockNode | B3 | 0x5a9398 | — |
| block_4 | BlockNode | B4 | 0x5a9398 | — |
| block_5 | BlockNode | B5 | 0x5a93c4 | — |
| block_6 | BlockNode | B6 | 0x5a93b0 | — |
| block_7 | BlockNode | B7 | 0x5a93c8 | — |
| block_8 | BlockNode | B8 | 0x5a93dc | — |
| block_9 | BlockNode | B9 | 0x5a93dc | — |
| block_10 | BlockNode | B10 | 0x5a9410 | — |
| block_11 | BlockNode | B11 | 0x5a9414 | — |
| block_12 | BlockNode | B12 | 0x5a944c | — |
| block_13 | BlockNode | B13 | 0x5a9468 | — |
| block_14 | BlockNode | B14 | 0x5a947c | — |
| block_15 | BlockNode | B15 | 0x5a94b0 | — |
| block_16 | BlockNode | B16 | 0x5a94c0 | — |
| block_17 | BlockNode | B17 | 0x5a94cc | — |
| block_18 | BlockNode | B18 | 0x5a94d0 | — |
| block_19 | BlockNode | B19 | 0x5a958c | — |
| block_20 | BlockNode | B20 | 0x5a958c | — |
| block_21 | BlockNode | B21 | 0x5a95c4 | — |
| block_22 | BlockNode | B22 | 0x5a95c4 | — |
| block_23 | BlockNode | B23 | 0x5a95c8 | — |
| block_24 | BlockNode | B24 | 0x5a95c8 | — |
| block_25 | BlockNode | B25 | 0x5a95c8 | — |
| block_26 | BlockNode | B26 | 0x5a95d0 | — |
| block_27 | BlockNode | B27 | 0x5a95dc | — |
| block_28 | BlockNode | B28 | 0x5a95e8 | — |
| block_29 | BlockNode | B29 | 0x5a95f8 | — |
| block_30 | BlockNode | B30 | 0x5a9600 | — |
| block_31 | BlockNode | B31 | 0x5a96ac | — |
| block_32 | BlockNode | B32 | 0x5a9604 | — |
| block_33 | BlockNode | B33 | 0x5a9648 | — |
| block_34 | BlockNode | B34 | 0x5a9660 | — |
| block_35 | BlockNode | B35 | 0x5a9664 | — |
| block_36 | BlockNode | B36 | 0x5a9684 | — |
| block_37 | BlockNode | B37 | 0x5a969c | — |
| block_38 | BlockNode | B38 | 0x5a96a0 | — |
| block_39 | BlockNode | B39 | 0x5a96b0 | — |
| block_40 | BlockNode | B40 | 0x5a96cc | — |
| block_41 | BlockNode | B41 | 0x5a96dc | — |
| block_42 | BlockNode | B42 | 0x5a96c4 | — |
| block_43 | BlockNode | B43 | 0x5a96e0 | — |
| block_44 | BlockNode | B44 | 0x5a96ec | — |
| block_45 | BlockNode | B45 | 0x5a9704 | — |
| block_46 | BlockNode | B46 | 0x5a9710 | — |
| block_47 | BlockNode | B47 | 0x5a96fc | — |
| block_48 | BlockNode | B48 | 0x5a9714 | — |
| block_49 | BlockNode | B49 | 0x5a9738 | — |
| block_50 | BlockNode | B50 | 0x5a9748 | — |
| block_51 | BlockNode | B51 | 0x5a9750 | — |
| block_52 | BlockNode | B52 | 0x5a9754 | — |
| block_53 | BlockNode | B53 | 0x5a9794 | — |
| block_54 | BlockNode | B54 | 0x5a9784 | — |
| block_55 | BlockNode | B55 | 0x5a97b0 | — |
| block_56 | BlockNode | B56 | 0x5a97b4 | — |
| block_57 | BlockNode | B57 | 0x5a97f8 | — |
| block_58 | BlockNode | B58 | 0x5a9808 | — |
| block_59 | BlockNode | B59 | 0x5a9864 | — |
| block_60 | BlockNode | B60 | 0x5a9838 | — |
| block_61 | BlockNode | B61 | 0x5a9870 | — |
| block_62 | BlockNode | B62 | 0x5a98d4 | — |
| block_63 | BlockNode | B63 | 0x5a992c | — |
| block_64 | BlockNode | B64 | 0x5a9930 | — |
| block_65 | BlockNode | B65 | 0x5a9948 | — |
| block_66 | BlockNode | B66 | 0x5a9954 | — |
| block_67 | BlockNode | B67 | 0x5a9968 | — |
| block_68 | BlockNode | B68 | 0x5a99f4 | — |
| block_69 | BlockNode | B69 | 0x5a998c | — |
| block_70 | BlockNode | B70 | 0x5a99b0 | — |
| block_71 | BlockNode | B71 | 0x5a99b4 | — |
| block_72 | BlockNode | B72 | 0x5a99fc | — |
| block_73 | BlockNode | B73 | 0x5a9a24 | — |
| block_74 | BlockNode | B74 | 0x5a9a38 | — |
| block_75 | BlockNode | B75 | 0x5a9a40 | — |
| block_76 | BlockNode | B76 | 0x5a9b20 | — |
| block_77 | BlockNode | B77 | 0x5a9b34 | — |
| block_78 | BlockNode | B78 | 0x5a9b58 | — |
| block_79 | BlockNode | B79 | 0x5a9b68 | — |
| block_80 | BlockNode | B80 | 0x5a9b7c | — |
| block_81 | BlockNode | B81 | 0x5a9b8c | — |
| block_82 | BlockNode | B82 | 0x5a9bb4 | — |
| block_83 | BlockNode | B83 | 0x5a9b90 | — |
| block_84 | BlockNode | B84 | 0x5a9ba8 | — |
| block_85 | BlockNode | B85 | 0x5a9ba8 | — |
| block_86 | BlockNode | B86 | 0x5a9c40 | — |
| block_87 | BlockNode | B87 | 0x5a9c70 | — |
| block_88 | BlockNode | B88 | 0x5a9c60 | — |
| block_89 | BlockNode | B89 | 0x5a9c74 | — |
| block_90 | BlockNode | B90 | 0x5a9c98 | — |
| block_91 | BlockNode | B91 | 0x5a9cac | — |
| block_92 | BlockNode | B92 | 0x5a9c88 | — |
| block_93 | BlockNode | B93 | 0x5a9cb4 | — |
| block_94 | BlockNode | B94 | 0x5a9cb8 | — |
| block_95 | BlockNode | B95 | 0x5a9ce4 | — |
| block_96 | BlockNode | B96 | 0x5a9ce8 | — |
| block_97 | BlockNode | B97 | 0x5a9d7c | — |
| block_98 | BlockNode | B98 | 0x5a9d80 | — |
| block_99 | BlockNode | B99 | 0x5a9d88 | — |
| block_100 | BlockNode | B100 | 0x5a9d98 | — |
| block_101 | BlockNode | B101 | 0x5a9da0 | — |
| stmt_0 | StmtNode | assignment | 0x5a9330 | 0 |
| expr_1 | ExprNode | (unique, 0x100011ff, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5a9364 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5a9364 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5a9368 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5a9368 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a936c | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x100012cf, 1), (const, 0x7, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a936c | 6 |
| expr_13 | ExprNode | (unique, 0x100012cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a9370 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5a9374 | 8 |
| expr_17 | ExprNode | None (ram, 0x5a9db0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a937c | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5a9384 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a9384 | 11 |
| expr_23 | ExprNode | (unique, 0x1000030f, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a9384 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030f, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5a9388 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a9388 | 14 |
| expr_29 | ExprNode | (unique, 0x1000031f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a9388 | 15 |
| expr_31 | ExprNode | (unique, 0x10000977, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a9388 | 16 |
| expr_33 | ExprNode | (unique, 0x10000c7f, 8) (unique, 0x10000977, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a9388 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c7f, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a938c | 18 |
| expr_37 | ExprNode | (unique, 0x1000032f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a938c | 19 |
| expr_39 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a938c | 20 |
| expr_41 | ExprNode | (unique, 0x10000c8f, 8) (unique, 0x10000987, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a938c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c8f, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a9390 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a9394 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5a9398 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5a9398 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001253, 8), (unique, 0x1000125b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a9398 | 26 |
| expr_53 | ExprNode | (unique, 0x10001253, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a9398 | 27 |
| expr_55 | ExprNode | (unique, 0x1000125b, 8) (unique, 0x100012d0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5a9398 | 28 |
| expr_57 | ExprNode | (unique, 0x100012d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5a939c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5a939c | 30 |
| expr_61 | ExprNode | (unique, 0x10000347, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a939c | 31 |
| expr_63 | ExprNode | (unique, 0x10000997, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a939c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000997, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a93a4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000112b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5a93a4 | 34 |
| expr_69 | ExprNode | (unique, 0x10001133, 8) (unique, 0x1000112b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a93a4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000113b, 8) (unique, 0x10001133, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a93a4 | 36 |
| expr_73 | ExprNode | (unique, 0x10001143, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a93a4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000114b, 8) (unique, 0x10001143, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5a93a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10001153, 8) (unique, 0x1000114b, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a93a4 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5a93a4 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000113b, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5a93a4 | 41 |
| expr_83 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10001153, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a93ac | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5a93ac | 43 |
| expr_87 | ExprNode | None (ram, 0x5a93c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5a93b0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5a93b0 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a93b0 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a93b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a93b4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5a93b8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x5a93b8 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffeec, 1) (stack, 0xfffffffffffffeec, 1), (const, 0x92, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a93b8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x92, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5a93b8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x92, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5a93b8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x92, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a93b8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4048, 8), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a93b8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a93b8 | 56 |
| expr_113 | ExprNode | (ram, 0x9855d0, 4) (ram, 0x9855d0, 4), (const, 0x92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5a93b8 | 57 |
| expr_115 | ExprNode | (ram, 0x9855d4, 4) (ram, 0x9855d4, 4), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5a93b8 | 58 |
| expr_117 | ExprNode | (ram, 0x9855d8, 4) (ram, 0x9855d8, 4), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a93b8 | 59 |
| expr_119 | ExprNode | (ram, 0x985698, 4) (ram, 0x985698, 4), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a93b8 | 60 |
| expr_121 | ExprNode | (ram, 0x9856a0, 4) (ram, 0x9856a0, 4), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a93b8 | 61 |
| expr_123 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a93b8 | 62 |
| expr_125 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a93b8 | 63 |
| expr_127 | ExprNode | (ram, 0xcba930, 4) (ram, 0xcba930, 4), (const, 0x92, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a93b8 | 64 |
| expr_129 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5a93b8 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5a93b8 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a93b8 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x92, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a93b8 | 68 |
| expr_137 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5a93c0 | 69 |
| expr_139 | ExprNode | None (ram, 0x5a93c8, 1) | — | — |
| stmt_140 | StmtNode | load | 0x5a93c4 | 70 |
| expr_141 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a93c4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000036f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a93c4 | 72 |
| expr_145 | ExprNode | (unique, 0x100009af, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a93c4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000ca7, 8) (unique, 0x100009af, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a93c4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000f2f, 8) (unique, 0x10000ca7, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a93c4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f2f, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5a93c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100012d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a93c8 | 77 |
| expr_155 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a93c8 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffeec, 1) (stack, 0xfffffffffffffeec, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5a93c8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5a93c8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5a93c8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5a93c8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (register, 0x4... | — | — |
| stmt_166 | StmtNode | assignment | 0x5a93c8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (unique, 0x48f... | — | — |
| stmt_168 | StmtNode | assignment | 0x5a93c8 | 84 |
| expr_169 | ExprNode | (ram, 0x9855d0, 4) (ram, 0x9855d0, 4), (ram, 0x9855d0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a93c8 | 85 |
| expr_171 | ExprNode | (ram, 0x9855d4, 4) (ram, 0x9855d4, 4), (ram, 0x9855d4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5a93c8 | 86 |
| expr_173 | ExprNode | (ram, 0x9855d8, 4) (ram, 0x9855d8, 4), (ram, 0x9855d8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5a93c8 | 87 |
| expr_175 | ExprNode | (ram, 0x985698, 4) (ram, 0x985698, 4), (ram, 0x985698, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a93c8 | 88 |
| expr_177 | ExprNode | (ram, 0x9856a0, 4) (ram, 0x9856a0, 4), (ram, 0x9856a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5a93c8 | 89 |
| expr_179 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5a93c8 | 90 |
| expr_181 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a93c8 | 91 |
| expr_183 | ExprNode | (ram, 0xcba930, 4) (ram, 0xcba930, 4), (ram, 0xcba930, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a93c8 | 92 |
| expr_185 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a93c8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a93c8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5a93c8 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a93c8 | 96 |
| expr_193 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a93c8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x5a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a93c8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x100012d8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a93cc | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100011ff, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a93d4 | 100 |
| expr_201 | ExprNode | (unique, 0x100002f7, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a93d4 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x1d8, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x5a93dc | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (unique, 0x10000269, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a93dc | 103 |
| expr_207 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001243, 8), (unique, 0x1000124b, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a93dc | 104 |
| expr_209 | ExprNode | (unique, 0x10000269, 1) (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5a93dc | 105 |
| expr_211 | ExprNode | (unique, 0x10001243, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a93dc | 106 |
| expr_213 | ExprNode | (unique, 0x1000124b, 8) (register, 0x4098, 8) | — | — |
| stmt_214 | StmtNode | call | 0x5a93e0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a93e0 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a93e0 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffeec, 1) (stack, 0xfffffffffffffeec, 1), (const, 0xb0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a93e0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xb0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a93e0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a93e0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a93e0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a93e0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a93e0 | 115 |
| expr_231 | ExprNode | (ram, 0x9855d0, 4) (ram, 0x9855d0, 4), (const, 0xb0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a93e0 | 116 |
| expr_233 | ExprNode | (ram, 0x9855d4, 4) (ram, 0x9855d4, 4), (const, 0xb0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a93e0 | 117 |
| expr_235 | ExprNode | (ram, 0x9855d8, 4) (ram, 0x9855d8, 4), (const, 0xb0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a93e0 | 118 |
| expr_237 | ExprNode | (ram, 0x985698, 4) (ram, 0x985698, 4), (const, 0xb0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a93e0 | 119 |
| expr_239 | ExprNode | (ram, 0x9856a0, 4) (ram, 0x9856a0, 4), (const, 0xb0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a93e0 | 120 |
| expr_241 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xb0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a93e0 | 121 |
| expr_243 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0xb0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5a93e0 | 122 |
| expr_245 | ExprNode | (ram, 0xcba930, 4) (ram, 0xcba930, 4), (const, 0xb0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a93e0 | 123 |
| expr_247 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xb0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a93e0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a93e0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a93e0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xb0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a93e0 | 127 |
| expr_255 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xb0, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5a93ec | 128 |
| expr_257 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100009bf, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5a93ec | 129 |
| expr_259 | ExprNode | (unique, 0x100009bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a93fc | 130 |
| expr_261 | ExprNode | (register, 0x40b8, 4) (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x5a9404 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a9404 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x738, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a9408 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5a940c | 134 |
| expr_269 | ExprNode | None (ram, 0x5a9414, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a940c | 135 |
| expr_271 | ExprNode | (unique, 0x100012c7, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a9410 | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5a9410 | 137 |
| expr_275 | ExprNode | None (ram, 0x5a9468, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | load | 0x5a9414 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a9414 | 139 |
| expr_279 | ExprNode | (unique, 0x10000397, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a9414 | 140 |
| expr_281 | ExprNode | (unique, 0x100009c7, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a9414 | 141 |
| expr_283 | ExprNode | (unique, 0x10000cb7, 8) (unique, 0x100009c7, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a9414 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cb7, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5a9418 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100009d7, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a9418 | 144 |
| expr_289 | ExprNode | (unique, 0x100003a7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a9418 | 145 |
| expr_291 | ExprNode | (unique, 0x100003b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a9418 | 146 |
| expr_293 | ExprNode | (unique, 0x100009d7, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a9418 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a7, 8), (const, 0x68, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a941c | 148 |
| expr_297 | ExprNode | (unique, 0x1000115b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a941c | 149 |
| expr_299 | ExprNode | (unique, 0x10001163, 8) (unique, 0x1000115b, 8), (const, 0x68, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a941c | 150 |
| expr_301 | ExprNode | (unique, 0x1000116b, 8) (unique, 0x10001163, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a941c | 151 |
| expr_303 | ExprNode | (unique, 0x10001173, 8) (unique, 0x1000116b, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a941c | 152 |
| expr_305 | ExprNode | (unique, 0x1000117b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a941c | 153 |
| expr_307 | ExprNode | (unique, 0x10001183, 8) (unique, 0x1000117b, 8), (const, 0x68, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a941c | 154 |
| expr_309 | ExprNode | (unique, 0x1000118b, 8) (unique, 0x10001183, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5a941c | 155 |
| expr_311 | ExprNode | (unique, 0x10001193, 8) (unique, 0x1000118b, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x5a941c | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10001173, 8) | — | — |
| stmt_314 | StmtNode | load | 0x5a941c | 157 |
| expr_315 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10001193, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a9420 | 158 |
| expr_317 | ExprNode | (unique, 0x1000119b, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a9420 | 159 |
| expr_319 | ExprNode | (unique, 0x100011a3, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5a9420 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000119b, 8) | — | — |
| stmt_322 | StmtNode | load | 0x5a9420 | 161 |
| expr_323 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100011a3, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5a9424 | 162 |
| expr_325 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a9424 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a9430 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (unique, 0x100012e0, 4), (unique, 0x100012e4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a9430 | 165 |
| expr_331 | ExprNode | (register, 0x5044, 4) (unique, 0x100012e8, 4), (unique, 0x100012ec, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a9430 | 166 |
| expr_333 | ExprNode | (unique, 0x100012e0, 4) (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a9430 | 167 |
| expr_335 | ExprNode | (unique, 0x100012e4, 4) (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a9430 | 168 |
| expr_337 | ExprNode | (unique, 0x100012e8, 4) (register, 0x5044, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a9430 | 169 |
| expr_339 | ExprNode | (unique, 0x100012ec, 4) (register, 0x5064, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a9434 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a9434 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a9440 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a9448 | 173 |
| expr_347 | ExprNode | (unique, 0x2b00, 1) (ram, 0x9855d4, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5a9448 | 174 |
| expr_349 | ExprNode | None (ram, 0x5a9468, 1), (unique, 0x2b00, 1) | — | — |
| stmt_350 | StmtNode | load | 0x5a9454 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a9454 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a9458 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (ram, 0x9855d4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a9460 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a9460 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | store | 0x5a9464 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a9464 | 181 |
| expr_363 | ExprNode | (ram, 0x9855d0, 4) (ram, 0x9855d0, 4), (const, 0x126, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a9464 | 182 |
| expr_365 | ExprNode | (ram, 0x9855d4, 4) (ram, 0x9855d4, 4), (const, 0x126, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a9464 | 183 |
| expr_367 | ExprNode | (ram, 0x9855d8, 4) (ram, 0x9855d8, 4), (const, 0x126, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a9464 | 184 |
| expr_369 | ExprNode | (ram, 0x985698, 4) (ram, 0x985698, 4), (const, 0x126, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a9464 | 185 |
| expr_371 | ExprNode | (ram, 0x9856a0, 4) (ram, 0x9856a0, 4), (const, 0x126, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a9464 | 186 |
| expr_373 | ExprNode | (ram, 0x9be728, 4) (register, 0x40b8, 4), (const, 0x126, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a9464 | 187 |
| expr_375 | ExprNode | (ram, 0xcba8c8, 8) (unique, 0x100012c7, 8), (const, 0x126, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a9464 | 188 |
| expr_377 | ExprNode | (ram, 0xcba930, 4) (ram, 0xcba930, 4), (const, 0x126, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a9464 | 189 |
| expr_379 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x126, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a9464 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a9464 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x126, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a9464 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x126, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a9464 | 193 |
| expr_387 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x126, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a9464 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a9468 | 195 |
| expr_391 | ExprNode | (ram, 0x9855d0, 4) (ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a9468 | 196 |
| expr_393 | ExprNode | (ram, 0x9855d4, 4) (ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a9468 | 197 |
| expr_395 | ExprNode | (ram, 0x9855d8, 4) (ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a9468 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a9330 | (unique, 0x100011ff, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x100011ff, 8) | (ram, 0xcdc738, 8) | inferred |
| 1 | 0x5a9364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5a9364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5a9368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x5a9368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x5a936c | (unique, 0x24300, 1) = int_and((unique, 0x100012cf, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100012cf, 1), (const, 0x7, 1) | inferred |
| 6 | 0x5a936c | (unique, 0x100012cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100012cf, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x5a9370 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 8 | 0x5a9374 | if ((register, 0x108, 1)) goto (ram, 0x5a9db0, 1) |  | (ram, 0x5a9db0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5a937c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x5a9384 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5a9384 | (unique, 0x1000030f, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5a9384 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8), (const, 0x708, 8) | inferred |
| 13 | 0x5a9388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5a9388 | (unique, 0x1000031f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5a9388 | (unique, 0x10000977, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5a9388 | (unique, 0x10000c7f, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x0, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x10000977, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5a9388 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c7f, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5a938c | (unique, 0x1000032f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5a938c | (unique, 0x10000987, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000987, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5a938c | (unique, 0x10000c8f, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x0, 8)) | (unique, 0x10000c8f, 8) | (unique, 0x10000987, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5a938c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c8f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c8f, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5a9390 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x5a9394 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5a9398 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5a9398 | (unique, 0x3b500, 8) = phi((unique, 0x10001253, 8), (unique, 0x1000125b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001253, 8), (unique, 0x1000125b, 8) | inferred |
| 26 | 0x5a9398 | (unique, 0x10001253, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001253, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x5a9398 | (unique, 0x1000125b, 8) = copy((unique, 0x100012d0, 8)) | (unique, 0x1000125b, 8) | (unique, 0x100012d0, 8) | inferred |
| 28 | 0x5a9398 | (unique, 0x100012d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012d0, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x5a939c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5a939c | (unique, 0x10000347, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5a939c | (unique, 0x10000997, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5a939c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000997, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5a93a4 | (unique, 0x1000112b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000112b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5a93a4 | (unique, 0x10001133, 8) = ptrsub((unique, 0x1000112b, 8), (const, 0x0, 8)) | (unique, 0x10001133, 8) | (unique, 0x1000112b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5a93a4 | (unique, 0x1000113b, 8) = ptrsub((unique, 0x10001133, 8), (const, 0x0, 8)) | (unique, 0x1000113b, 8) | (unique, 0x10001133, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5a93a4 | (unique, 0x10001143, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001143, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5a93a4 | (unique, 0x1000114b, 8) = ptrsub((unique, 0x10001143, 8), (const, 0x0, 8)) | (unique, 0x1000114b, 8) | (unique, 0x10001143, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5a93a4 | (unique, 0x10001153, 8) = ptrsub((unique, 0x1000114b, 8), (const, 0x4, 8)) | (unique, 0x10001153, 8) | (unique, 0x1000114b, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5a93a4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x5a93a4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000113b, 8) | exact |
| 41 | 0x5a93a4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10001153, 8) | exact |
| 42 | 0x5a93ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5a93ac | if ((unique, 0x31600, 1)) goto (ram, 0x5a93c4, 1) |  | (ram, 0x5a93c4, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x5a93b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x5a93b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x5a93b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 47 | 0x5a93b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 48 | 0x5a93b4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x5a93b8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x5a93b8 | (stack, 0xfffffffffffffeec, 1) = indirect((stack, 0xfffffffffffffeec, 1), (const, 0x92, 4)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (const, 0x92, 4) | inferred |
| 51 | 0x5a93b8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x92, 4) | inferred |
| 52 | 0x5a93b8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x92, 4) | inferred |
| 53 | 0x5a93b8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x92, 4) | inferred |
| 54 | 0x5a93b8 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4048, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4048, 8), (const, 0x92, 4) | inferred |
| 55 | 0x5a93b8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x92, 4) | inferred |
| 56 | 0x5a93b8 | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x92, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x92, 4) | inferred |
| 57 | 0x5a93b8 | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x92, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x92, 4) | inferred |
| 58 | 0x5a93b8 | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x92, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x92, 4) | inferred |
| 59 | 0x5a93b8 | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x92, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x92, 4) | inferred |
| 60 | 0x5a93b8 | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x92, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x92, 4) | inferred |
| 61 | 0x5a93b8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x92, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x92, 4) | inferred |
| 62 | 0x5a93b8 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x92, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x92, 4) | inferred |
| 63 | 0x5a93b8 | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x92, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x92, 4) | inferred |
| 64 | 0x5a93b8 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x92, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x92, 4) | inferred |
| 65 | 0x5a93b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 66 | 0x5a93b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 67 | 0x5a93b8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x92, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x92, 4) | inferred |
| 68 | 0x5a93b8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x92, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x92, 4) | inferred |
| 69 | 0x5a93c0 | branch((ram, 0x5a93c8, 1)) |  | (ram, 0x5a93c8, 1) | inferred |
| 70 | 0x5a93c4 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x5a93c4 | (unique, 0x1000036f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5a93c4 | (unique, 0x100009af, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x100009af, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5a93c4 | (unique, 0x10000ca7, 8) = ptrsub((unique, 0x100009af, 8), (const, 0x0, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x100009af, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5a93c4 | (unique, 0x10000f2f, 8) = ptrsub((unique, 0x10000ca7, 8), (const, 0x8, 8)) | (unique, 0x10000f2f, 8) | (unique, 0x10000ca7, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5a93c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f2f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f2f, 8), (const, 0xc, 8) | inferred |
| 76 | 0x5a93c8 | (unique, 0x100012d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100012d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x5a93c8 | (register, 0x51e0, 4) = phi((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 78 | 0x5a93c8 | (stack, 0xfffffffffffffeec, 1) = phi((stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1) | inferred |
| 79 | 0x5a93c8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 80 | 0x5a93c8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 81 | 0x5a93c8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 82 | 0x5a93c8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (register, 0x4048, 8) | inferred |
| 83 | 0x5a93c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4) | inferred |
| 84 | 0x5a93c8 | (ram, 0x9855d0, 4) = phi((ram, 0x9855d0, 4), (ram, 0x9855d0, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (ram, 0x9855d0, 4) | inferred |
| 85 | 0x5a93c8 | (ram, 0x9855d4, 4) = phi((ram, 0x9855d4, 4), (ram, 0x9855d4, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (ram, 0x9855d4, 4) | inferred |
| 86 | 0x5a93c8 | (ram, 0x9855d8, 4) = phi((ram, 0x9855d8, 4), (ram, 0x9855d8, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (ram, 0x9855d8, 4) | inferred |
| 87 | 0x5a93c8 | (ram, 0x985698, 4) = phi((ram, 0x985698, 4), (ram, 0x985698, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (ram, 0x985698, 4) | inferred |
| 88 | 0x5a93c8 | (ram, 0x9856a0, 4) = phi((ram, 0x9856a0, 4), (ram, 0x9856a0, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (ram, 0x9856a0, 4) | inferred |
| 89 | 0x5a93c8 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 90 | 0x5a93c8 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 91 | 0x5a93c8 | (ram, 0xcba930, 4) = phi((ram, 0xcba930, 4), (ram, 0xcba930, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (ram, 0xcba930, 4) | inferred |
| 92 | 0x5a93c8 | (ram, 0xcbaa00, 4) = phi((ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4) | inferred |
| 93 | 0x5a93c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x5a93c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 95 | 0x5a93c8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 96 | 0x5a93c8 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 97 | 0x5a93c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x5a0, 8) | inferred |
| 98 | 0x5a93c8 | (register, 0x4040, 8) = cast((unique, 0x100012d8, 8)) | (register, 0x4040, 8) | (unique, 0x100012d8, 8) | inferred |
| 99 | 0x5a93cc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100011ff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100011ff, 8) | inferred |
| 100 | 0x5a93d4 | (unique, 0x100002f7, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100002f7, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 101 | 0x5a93d4 | (unique, 0x23700, 8) = ptradd((unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 102 | 0x5a93dc | if ((unique, 0x10000269, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000269, 1) | inferred |
| 103 | 0x5a93dc | (unique, 0x3b500, 8) = phi((unique, 0x10001243, 8), (unique, 0x1000124b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001243, 8), (unique, 0x1000124b, 8) | inferred |
| 104 | 0x5a93dc | (unique, 0x10000269, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000269, 1) | (register, 0x108, 1) | inferred |
| 105 | 0x5a93dc | (unique, 0x10001243, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001243, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x5a93dc | (unique, 0x1000124b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000124b, 8) | (register, 0x4098, 8) | inferred |
| 107 | 0x5a93e0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 108 | 0x5a93e0 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 109 | 0x5a93e0 | (stack, 0xfffffffffffffeec, 1) = indirect((stack, 0xfffffffffffffeec, 1), (const, 0xb0, 4)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (const, 0xb0, 4) | inferred |
| 110 | 0x5a93e0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xb0, 4) | inferred |
| 111 | 0x5a93e0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb0, 4) | inferred |
| 112 | 0x5a93e0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb0, 4) | inferred |
| 113 | 0x5a93e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb0, 4) | inferred |
| 114 | 0x5a93e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb0, 4) | inferred |
| 115 | 0x5a93e0 | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0xb0, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0xb0, 4) | inferred |
| 116 | 0x5a93e0 | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0xb0, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0xb0, 4) | inferred |
| 117 | 0x5a93e0 | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0xb0, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0xb0, 4) | inferred |
| 118 | 0x5a93e0 | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0xb0, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0xb0, 4) | inferred |
| 119 | 0x5a93e0 | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0xb0, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0xb0, 4) | inferred |
| 120 | 0x5a93e0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xb0, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xb0, 4) | inferred |
| 121 | 0x5a93e0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xb0, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xb0, 4) | inferred |
| 122 | 0x5a93e0 | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0xb0, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0xb0, 4) | inferred |
| 123 | 0x5a93e0 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xb0, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xb0, 4) | inferred |
| 124 | 0x5a93e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 125 | 0x5a93e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0, 4) | inferred |
| 126 | 0x5a93e0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb0, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb0, 4) | inferred |
| 127 | 0x5a93e0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xb0, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xb0, 4) | inferred |
| 128 | 0x5a93ec | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100009bf, 8) | exact |
| 129 | 0x5a93ec | (unique, 0x100009bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5a93fc | (register, 0x40b8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40b8, 4) | (register, 0x108, 1) | inferred |
| 131 | 0x5a9404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x5a9404 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x738, 8) | inferred |
| 133 | 0x5a9408 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 134 | 0x5a940c | if ((register, 0x108, 1)) goto (ram, 0x5a9414, 1) |  | (ram, 0x5a9414, 1), (register, 0x108, 1) | inferred |
| 135 | 0x5a940c | (unique, 0x100012c7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100012c7, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x5a9410 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x5a9410 | if ((unique, 0x31300, 1)) goto (ram, 0x5a9468, 1) |  | (ram, 0x5a9468, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x5a9414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x5a9414 | (unique, 0x10000397, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5a9414 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x100009c7, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5a9414 | (unique, 0x10000cb7, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x0, 8)) | (unique, 0x10000cb7, 8) | (unique, 0x100009c7, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5a9414 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cb7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cb7, 8), (const, 0x18, 8) | inferred |
| 143 | 0x5a9418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009d7, 8) | exact |
| 144 | 0x5a9418 | (unique, 0x100003a7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5a9418 | (unique, 0x100003b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5a9418 | (unique, 0x100009d7, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100009d7, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5a9418 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a7, 8), (const, 0x68, 8) | inferred |
| 148 | 0x5a941c | (unique, 0x1000115b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000115b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5a941c | (unique, 0x10001163, 8) = ptrsub((unique, 0x1000115b, 8), (const, 0x68, 8)) | (unique, 0x10001163, 8) | (unique, 0x1000115b, 8), (const, 0x68, 8) | inferred |
| 150 | 0x5a941c | (unique, 0x1000116b, 8) = ptrsub((unique, 0x10001163, 8), (const, 0x0, 8)) | (unique, 0x1000116b, 8) | (unique, 0x10001163, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5a941c | (unique, 0x10001173, 8) = ptrsub((unique, 0x1000116b, 8), (const, 0x4, 8)) | (unique, 0x10001173, 8) | (unique, 0x1000116b, 8), (const, 0x4, 8) | inferred |
| 152 | 0x5a941c | (unique, 0x1000117b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000117b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5a941c | (unique, 0x10001183, 8) = ptrsub((unique, 0x1000117b, 8), (const, 0x68, 8)) | (unique, 0x10001183, 8) | (unique, 0x1000117b, 8), (const, 0x68, 8) | inferred |
| 154 | 0x5a941c | (unique, 0x1000118b, 8) = ptrsub((unique, 0x10001183, 8), (const, 0x0, 8)) | (unique, 0x1000118b, 8) | (unique, 0x10001183, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5a941c | (unique, 0x10001193, 8) = ptrsub((unique, 0x1000118b, 8), (const, 0x8, 8)) | (unique, 0x10001193, 8) | (unique, 0x1000118b, 8), (const, 0x8, 8) | inferred |
| 156 | 0x5a941c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001173, 8) | exact |
| 157 | 0x5a941c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10001193, 8) | exact |
| 158 | 0x5a9420 | (unique, 0x1000119b, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000119b, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 159 | 0x5a9420 | (unique, 0x100011a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100011a3, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 160 | 0x5a9420 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000119b, 8) | exact |
| 161 | 0x5a9420 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100011a3, 8) | exact |
| 162 | 0x5a9424 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x5a9424 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 164 | 0x5a9430 | (register, 0x5040, 4) = float_mult((unique, 0x100012e0, 4), (unique, 0x100012e4, 4)) | (register, 0x5040, 4) | (unique, 0x100012e0, 4), (unique, 0x100012e4, 4) | inferred |
| 165 | 0x5a9430 | (register, 0x5044, 4) = float_mult((unique, 0x100012e8, 4), (unique, 0x100012ec, 4)) | (register, 0x5044, 4) | (unique, 0x100012e8, 4), (unique, 0x100012ec, 4) | inferred |
| 166 | 0x5a9430 | (unique, 0x100012e0, 4) = cast((register, 0x5040, 4)) | (unique, 0x100012e0, 4) | (register, 0x5040, 4) | inferred |
| 167 | 0x5a9430 | (unique, 0x100012e4, 4) = cast((register, 0x5060, 4)) | (unique, 0x100012e4, 4) | (register, 0x5060, 4) | inferred |
| 168 | 0x5a9430 | (unique, 0x100012e8, 4) = cast((register, 0x5044, 4)) | (unique, 0x100012e8, 4) | (register, 0x5044, 4) | inferred |
| 169 | 0x5a9430 | (unique, 0x100012ec, 4) = cast((register, 0x5064, 4)) | (unique, 0x100012ec, 4) | (register, 0x5064, 4) | inferred |
| 170 | 0x5a9434 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x5a9434 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x5a9440 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 173 | 0x5a9448 | (unique, 0x2b00, 1) = float_less((ram, 0x9855d4, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (ram, 0x9855d4, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x5a9448 | if ((unique, 0x2b00, 1)) goto (ram, 0x5a9468, 1) |  | (ram, 0x5a9468, 1), (unique, 0x2b00, 1) | inferred |
| 175 | 0x5a9454 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x5a9454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 177 | 0x5a9458 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (ram, 0x9855d4, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0x9855d4, 4) | inferred |
| 178 | 0x5a9460 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x5a9460 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x5a9464 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 181 | 0x5a9464 | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x126, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x126, 4) | inferred |
| 182 | 0x5a9464 | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x126, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x126, 4) | inferred |
| 183 | 0x5a9464 | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x126, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x126, 4) | inferred |
| 184 | 0x5a9464 | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x126, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x126, 4) | inferred |
| 185 | 0x5a9464 | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x126, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x126, 4) | inferred |
| 186 | 0x5a9464 | (ram, 0x9be728, 4) = indirect((register, 0x40b8, 4), (const, 0x126, 4)) | (ram, 0x9be728, 4) | (register, 0x40b8, 4), (const, 0x126, 4) | inferred |
| 187 | 0x5a9464 | (ram, 0xcba8c8, 8) = indirect((unique, 0x100012c7, 8), (const, 0x126, 4)) | (ram, 0xcba8c8, 8) | (unique, 0x100012c7, 8), (const, 0x126, 4) | inferred |
| 188 | 0x5a9464 | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x126, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x126, 4) | inferred |
| 189 | 0x5a9464 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x126, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x126, 4) | inferred |
| 190 | 0x5a9464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 191 | 0x5a9464 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 192 | 0x5a9464 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x126, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x126, 4) | inferred |
| 193 | 0x5a9464 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x126, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x126, 4) | inferred |
| 194 | 0x5a9464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 195 | 0x5a9468 | (ram, 0x9855d0, 4) = phi((ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (ram, 0x9855d0, 4), (ram, 0x9855d0, 4) | inferred |
| 196 | 0x5a9468 | (ram, 0x9855d4, 4) = phi((ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (ram, 0x9855d4, 4), (ram, 0x9855d4, 4) | inferred |
| 197 | 0x5a9468 | (ram, 0x9855d8, 4) = phi((ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (ram, 0x9855d8, 4), (ram, 0x9855d8, 4) | inferred |
| 198 | 0x5a9468 | (ram, 0x985698, 4) = phi((ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (ram, 0x985698, 4), (ram, 0x985698, 4) | inferred |
| 199 | 0x5a9468 | (ram, 0x9856a0, 4) = phi((ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9856a0, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (ram, 0x9856a0, 4), (ram, 0x9856a0, 4) | inferred |
| 200 | 0x5a9468 | (ram, 0x9be728, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (ram, 0x9be728, 4) | inferred |
| 201 | 0x5a9468 | (ram, 0xcba8c8, 8) = phi((unique, 0x100012c7, 8), (unique, 0x100012c7, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (unique, 0x100012c7, 8), (unique, 0x100012c7, 8), (ram, 0xcba8c8, 8) | inferred |
| 202 | 0x5a9468 | (ram, 0xcba930, 4) = phi((ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xcba930, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (ram, 0xcba930, 4), (ram, 0xcba930, 4) | inferred |
| 203 | 0x5a9468 | (ram, 0xcbaa00, 4) = phi((ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4) | inferred |
| 204 | 0x5a9468 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 205 | 0x5a9468 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 206 | 0x5a9468 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 207 | 0x5a9468 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 208 | 0x5a946c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x5a946c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 210 | 0x5a9470 | (register, 0x5120, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5120, 4) | (const, 0x428c0000, 4) | inferred |
| 211 | 0x5a9478 | (unique, 0x2b00, 1) = float_less((const, 0x428c0000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x428c0000, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x5a9478 | if ((unique, 0x2b00, 1)) goto (ram, 0x5a94b0, 1) |  | (ram, 0x5a94b0, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x5a9498 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (const, 0xc28c0000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0xc28c0000, 4) | inferred |
| 214 | 0x5a94a0 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((ram, 0x9855d8, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (ram, 0x9855d8, 4), (ram, 0xcdc580, 4) | inferred |
| 215 | 0x5a94a0 | (stack, 0xfffffffffffffeec, 1) = indirect((stack, 0xfffffffffffffeec, 1), (const, 0x162, 4)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (const, 0x162, 4) | inferred |
| 216 | 0x5a94a0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x162, 4) | inferred |
| 217 | 0x5a94a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x162, 4) | inferred |
| 218 | 0x5a94a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x162, 4) | inferred |
| 219 | 0x5a94a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x162, 4) | inferred |
| 220 | 0x5a94a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x162, 4) | inferred |
| 221 | 0x5a94a0 | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x162, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x162, 4) | inferred |
| 222 | 0x5a94a0 | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x162, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x162, 4) | inferred |
| 223 | 0x5a94a0 | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x162, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x162, 4) | inferred |
| 224 | 0x5a94a0 | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x162, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x162, 4) | inferred |
| 225 | 0x5a94a0 | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x162, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x162, 4) | inferred |
| 226 | 0x5a94a0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x162, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x162, 4) | inferred |
| 227 | 0x5a94a0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x162, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x162, 4) | inferred |
| 228 | 0x5a94a0 | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x162, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x162, 4) | inferred |
| 229 | 0x5a94a0 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x162, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x162, 4) | inferred |
| 230 | 0x5a94a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 231 | 0x5a94a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x162, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x162, 4) | inferred |
| 232 | 0x5a94a0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x162, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x162, 4) | inferred |
| 233 | 0x5a94a0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x162, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x162, 4) | inferred |
| 234 | 0x5a94a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 235 | 0x5a94a8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x428c0000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x428c0000, 4) | inferred |
| 236 | 0x5a94ac | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 237 | 0x5a94ac | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x16c, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x16c, 4) | inferred |
| 238 | 0x5a94ac | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x16c, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x16c, 4) | inferred |
| 239 | 0x5a94ac | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x16c, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x16c, 4) | inferred |
| 240 | 0x5a94ac | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x16c, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x16c, 4) | inferred |
| 241 | 0x5a94ac | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x16c, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x16c, 4) | inferred |
| 242 | 0x5a94ac | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x16c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x16c, 4) | inferred |
| 243 | 0x5a94ac | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x16c, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x16c, 4) | inferred |
| 244 | 0x5a94ac | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x16c, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x16c, 4) | inferred |
| 245 | 0x5a94ac | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x16c, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x16c, 4) | inferred |
| 246 | 0x5a94ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 247 | 0x5a94ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16c, 4) | inferred |
| 248 | 0x5a94ac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16c, 4) | inferred |
| 249 | 0x5a94ac | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x16c, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x16c, 4) | inferred |
| 250 | 0x5a94ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 251 | 0x5a94b0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 252 | 0x5a94b0 | (stack, 0xfffffffffffffeec, 1) = phi((stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffeec, 1) | inferred |
| 253 | 0x5a94b0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 254 | 0x5a94b0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 255 | 0x5a94b0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 256 | 0x5a94b0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 257 | 0x5a94b0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 258 | 0x5a94b0 | (ram, 0x9855d0, 4) = phi((ram, 0x9855d0, 4), (ram, 0x9855d0, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (ram, 0x9855d0, 4) | inferred |
| 259 | 0x5a94b0 | (ram, 0x9855d4, 4) = phi((ram, 0x9855d4, 4), (ram, 0x9855d4, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (ram, 0x9855d4, 4) | inferred |
| 260 | 0x5a94b0 | (ram, 0x9855d8, 4) = phi((ram, 0x9855d8, 4), (ram, 0x9855d8, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (ram, 0x9855d8, 4) | inferred |
| 261 | 0x5a94b0 | (ram, 0x985698, 4) = phi((ram, 0x985698, 4), (ram, 0x985698, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (ram, 0x985698, 4) | inferred |
| 262 | 0x5a94b0 | (ram, 0x9856a0, 4) = phi((ram, 0x9856a0, 4), (ram, 0x9856a0, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (ram, 0x9856a0, 4) | inferred |
| 263 | 0x5a94b0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 264 | 0x5a94b0 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 265 | 0x5a94b0 | (ram, 0xcba930, 4) = phi((ram, 0xcba930, 4), (ram, 0xcba930, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (ram, 0xcba930, 4) | inferred |
| 266 | 0x5a94b0 | (ram, 0xcbaa00, 4) = phi((ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4) | inferred |
| 267 | 0x5a94b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 268 | 0x5a94b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 269 | 0x5a94b0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 270 | 0x5a94b0 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 271 | 0x5a94b4 | (register, 0x5000, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5000, 4) | (const, 0x42c80000, 4) | inferred |
| 272 | 0x5a94bc | (unique, 0x2800, 1) = float_less((const, 0x42c80000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x42c80000, 4), (register, 0x5040, 4) | inferred |
| 273 | 0x5a94bc | if ((unique, 0x2800, 1)) goto (ram, 0x5a94cc, 1) |  | (ram, 0x5a94cc, 1), (unique, 0x2800, 1) | inferred |
| 274 | 0x5a94bc | (unique, 0x10001263, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001263, 4) | (register, 0x5000, 4) | inferred |
| 275 | 0x5a94c0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x428c0000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x428c0000, 4) | inferred |
| 276 | 0x5a94c8 | if ((register, 0x100, 1)) goto (ram, 0x5a94d0, 1) |  | (ram, 0x5a94d0, 1), (register, 0x100, 1) | inferred |
| 277 | 0x5a94c8 | (unique, 0x10001267, 4) = copy((register, 0x5120, 4)) | (unique, 0x10001267, 4) | (register, 0x5120, 4) | inferred |
| 278 | 0x5a94cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 279 | 0x5a94cc | (register, 0x5000, 4) = phi((unique, 0x10001263, 4), (unique, 0x10001267, 4)) | (register, 0x5000, 4) | (unique, 0x10001263, 4), (unique, 0x10001267, 4) | inferred |
| 280 | 0x5a94cc | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x196, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x196, 4) | inferred |
| 281 | 0x5a94cc | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x196, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x196, 4) | inferred |
| 282 | 0x5a94cc | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x196, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x196, 4) | inferred |
| 283 | 0x5a94cc | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x196, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x196, 4) | inferred |
| 284 | 0x5a94cc | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x196, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x196, 4) | inferred |
| 285 | 0x5a94cc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x196, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x196, 4) | inferred |
| 286 | 0x5a94cc | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x196, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x196, 4) | inferred |
| 287 | 0x5a94cc | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x196, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x196, 4) | inferred |
| 288 | 0x5a94cc | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x196, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x196, 4) | inferred |
| 289 | 0x5a94cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 290 | 0x5a94cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x196, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x196, 4) | inferred |
| 291 | 0x5a94cc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x196, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x196, 4) | inferred |
| 292 | 0x5a94cc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x196, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x196, 4) | inferred |
| 293 | 0x5a94cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 294 | 0x5a94d0 | (ram, 0x9855d0, 4) = phi((ram, 0x9855d0, 4), (ram, 0x9855d0, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (ram, 0x9855d0, 4) | inferred |
| 295 | 0x5a94d0 | (ram, 0x9855d4, 4) = phi((ram, 0x9855d4, 4), (ram, 0x9855d4, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (ram, 0x9855d4, 4) | inferred |
| 296 | 0x5a94d0 | (ram, 0x9855d8, 4) = phi((ram, 0x9855d8, 4), (ram, 0x9855d8, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (ram, 0x9855d8, 4) | inferred |
| 297 | 0x5a94d0 | (ram, 0x985698, 4) = phi((ram, 0x985698, 4), (ram, 0x985698, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (ram, 0x985698, 4) | inferred |
| 298 | 0x5a94d0 | (ram, 0x9856a0, 4) = phi((ram, 0x9856a0, 4), (ram, 0x9856a0, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (ram, 0x9856a0, 4) | inferred |
| 299 | 0x5a94d0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 300 | 0x5a94d0 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 301 | 0x5a94d0 | (ram, 0xcba930, 4) = phi((ram, 0xcba930, 4), (ram, 0xcba930, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (ram, 0xcba930, 4) | inferred |
| 302 | 0x5a94d0 | (ram, 0xcbaa00, 4) = phi((ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4) | inferred |
| 303 | 0x5a94d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 304 | 0x5a94d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 305 | 0x5a94d0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 306 | 0x5a94d0 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 307 | 0x5a94d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 308 | 0x5a94d8 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 309 | 0x5a94d8 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 310 | 0x5a94d8 | (stack, 0xffffffffffffff4c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0x0, 4) | inferred |
| 311 | 0x5a94dc | (ram, 0x32bc60, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32bc60, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 312 | 0x5a94dc | (stack, 0xfffffffffffffeec, 1) = indirect((stack, 0xfffffffffffffeec, 1), (const, 0x1a3, 4)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (const, 0x1a3, 4) | inferred |
| 313 | 0x5a94dc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1a3, 4) | inferred |
| 314 | 0x5a94dc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a3, 4) | inferred |
| 315 | 0x5a94dc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1a3, 4) | inferred |
| 316 | 0x5a94dc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a3, 4) | inferred |
| 317 | 0x5a94dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a3, 4) | inferred |
| 318 | 0x5a94dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a3, 4) | inferred |
| 319 | 0x5a94dc | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x1a3, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x1a3, 4) | inferred |
| 320 | 0x5a94dc | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x1a3, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x1a3, 4) | inferred |
| 321 | 0x5a94dc | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x1a3, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x1a3, 4) | inferred |
| 322 | 0x5a94dc | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x1a3, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x1a3, 4) | inferred |
| 323 | 0x5a94dc | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x1a3, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x1a3, 4) | inferred |
| 324 | 0x5a94dc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1a3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1a3, 4) | inferred |
| 325 | 0x5a94dc | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1a3, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1a3, 4) | inferred |
| 326 | 0x5a94dc | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x1a3, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x1a3, 4) | inferred |
| 327 | 0x5a94dc | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x1a3, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x1a3, 4) | inferred |
| 328 | 0x5a94dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 329 | 0x5a94dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a3, 4) | inferred |
| 330 | 0x5a94dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1a3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1a3, 4) | inferred |
| 331 | 0x5a94dc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1a3, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1a3, 4) | inferred |
| 332 | 0x5a94e0 | (stack, 0xffffffffffffff48, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5a94e0 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | inferred |
| 334 | 0x5a94ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x5a94ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 336 | 0x5a9510 | (register, 0x5160, 4) = float_abs((stack, 0xffffffffffffff48, 4)) | (register, 0x5160, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 337 | 0x5a9514 | (register, 0x5140, 4) = float_abs((stack, 0xffffffffffffff4c, 4)) | (register, 0x5140, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 338 | 0x5a9518 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42a00000, 4) | inferred |
| 339 | 0x5a951c | (register, 0x5080, 4) = float_mult((register, 0x5160, 4), (const, 0x3816feb5, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (const, 0x3816feb5, 4) | inferred |
| 340 | 0x5a9520 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (const, 0x3816feb5, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (const, 0x3816feb5, 4) | inferred |
| 341 | 0x5a9528 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff48, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5080, 4) | inferred |
| 342 | 0x5a952c | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (const, 0x3d924925, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x3d924925, 4) | inferred |
| 343 | 0x5a9530 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4) | inferred |
| 344 | 0x5a9534 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 345 | 0x5a9534 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 346 | 0x5a9534 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 347 | 0x5a9534 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 348 | 0x5a9538 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3d2f8af9, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3d2f8af9, 4) | inferred |
| 349 | 0x5a953c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 350 | 0x5a9540 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x5a9544 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 352 | 0x5a9544 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x5a9548 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 354 | 0x5a9548 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x5a954c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 356 | 0x5a954c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 357 | 0x5a954c | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x223, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x223, 4) | inferred |
| 358 | 0x5a954c | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x225, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x225, 4) | inferred |
| 359 | 0x5a954c | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x223, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x223, 4) | inferred |
| 360 | 0x5a954c | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x225, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x225, 4) | inferred |
| 361 | 0x5a954c | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x223, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x223, 4) | inferred |
| 362 | 0x5a954c | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x225, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x225, 4) | inferred |
| 363 | 0x5a954c | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x223, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x223, 4) | inferred |
| 364 | 0x5a954c | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x225, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x225, 4) | inferred |
| 365 | 0x5a954c | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x223, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x223, 4) | inferred |
| 366 | 0x5a954c | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x225, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x225, 4) | inferred |
| 367 | 0x5a954c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x223, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x223, 4) | inferred |
| 368 | 0x5a954c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x225, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x225, 4) | inferred |
| 369 | 0x5a954c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x223, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x223, 4) | inferred |
| 370 | 0x5a954c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x225, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x225, 4) | inferred |
| 371 | 0x5a954c | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x223, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x223, 4) | inferred |
| 372 | 0x5a954c | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x225, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x225, 4) | inferred |
| 373 | 0x5a954c | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x223, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x223, 4) | inferred |
| 374 | 0x5a954c | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x225, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x225, 4) | inferred |
| 375 | 0x5a954c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 376 | 0x5a954c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x225, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x225, 4) | inferred |
| 377 | 0x5a954c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x223, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x223, 4) | inferred |
| 378 | 0x5a954c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x225, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x225, 4) | inferred |
| 379 | 0x5a954c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x223, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x223, 4) | inferred |
| 380 | 0x5a954c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x225, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x225, 4) | inferred |
| 381 | 0x5a954c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x223, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x223, 4) | inferred |
| 382 | 0x5a954c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x225, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x225, 4) | inferred |
| 383 | 0x5a954c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 384 | 0x5a954c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 385 | 0x5a9550 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 386 | 0x5a9550 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 387 | 0x5a9550 | (unique, 0x10000cd7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000cd7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5a9550 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000cd7, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cd7, 8), (const, 0x8dc, 8) | inferred |
| 389 | 0x5a9560 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000110f, 8) | exact |
| 390 | 0x5a9560 | (unique, 0x10000cf7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000cf7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5a9560 | (unique, 0x10000f5f, 8) = ptrsub((unique, 0x10000cf7, 8), (const, 0x730, 8)) | (unique, 0x10000f5f, 8) | (unique, 0x10000cf7, 8), (const, 0x730, 8) | inferred |
| 392 | 0x5a9560 | (unique, 0xe300, 8) = ptradd((unique, 0x10000f5f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f5f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 393 | 0x5a9560 | (unique, 0x1000110f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000110f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5a9564 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x100012f0, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x100012f0, 8) | inferred |
| 395 | 0x5a9564 | (stack, 0xfffffffffffffeec, 1) = indirect((stack, 0xfffffffffffffeec, 1), (const, 0x239, 4)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (const, 0x239, 4) | inferred |
| 396 | 0x5a9564 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x239, 4) | inferred |
| 397 | 0x5a9564 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x239, 4) | inferred |
| 398 | 0x5a9564 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x239, 4) | inferred |
| 399 | 0x5a9564 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x239, 4) | inferred |
| 400 | 0x5a9564 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x239, 4) | inferred |
| 401 | 0x5a9564 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x239, 4) | inferred |
| 402 | 0x5a9564 | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x239, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x239, 4) | inferred |
| 403 | 0x5a9564 | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x239, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x239, 4) | inferred |
| 404 | 0x5a9564 | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x239, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x239, 4) | inferred |
| 405 | 0x5a9564 | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x239, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x239, 4) | inferred |
| 406 | 0x5a9564 | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x239, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x239, 4) | inferred |
| 407 | 0x5a9564 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x239, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x239, 4) | inferred |
| 408 | 0x5a9564 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x239, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x239, 4) | inferred |
| 409 | 0x5a9564 | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x239, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x239, 4) | inferred |
| 410 | 0x5a9564 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x239, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x239, 4) | inferred |
| 411 | 0x5a9564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 412 | 0x5a9564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x239, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x239, 4) | inferred |
| 413 | 0x5a9564 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x239, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x239, 4) | inferred |
| 414 | 0x5a9564 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x239, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x239, 4) | inferred |
| 415 | 0x5a9564 | (unique, 0x100012f0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100012f0, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 416 | 0x5a9570 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1) | inferred |
| 417 | 0x5a9570 | (stack, 0xfffffffffffffeec, 1) = indirect((stack, 0xfffffffffffffeec, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (const, 0x23d, 4) | inferred |
| 418 | 0x5a9570 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x23d, 4) | inferred |
| 419 | 0x5a9570 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x23d, 4) | inferred |
| 420 | 0x5a9570 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x23d, 4) | inferred |
| 421 | 0x5a9570 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x23d, 4) | inferred |
| 422 | 0x5a9570 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23d, 4) | inferred |
| 423 | 0x5a9570 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23d, 4) | inferred |
| 424 | 0x5a9570 | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x23d, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x23d, 4) | inferred |
| 425 | 0x5a9570 | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x23d, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x23d, 4) | inferred |
| 426 | 0x5a9570 | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x23d, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x23d, 4) | inferred |
| 427 | 0x5a9570 | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x23d, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x23d, 4) | inferred |
| 428 | 0x5a9570 | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x23d, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x23d, 4) | inferred |
| 429 | 0x5a9570 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x23d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x23d, 4) | inferred |
| 430 | 0x5a9570 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x23d, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x23d, 4) | inferred |
| 431 | 0x5a9570 | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x23d, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x23d, 4) | inferred |
| 432 | 0x5a9570 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x23d, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x23d, 4) | inferred |
| 433 | 0x5a9570 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 434 | 0x5a9570 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 435 | 0x5a9570 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x23d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x23d, 4) | inferred |
| 436 | 0x5a9570 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x23d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x23d, 4) | inferred |
| 437 | 0x5a9574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x5a9574 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5a9574 | (unique, 0x100009ff, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x100009ff, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5a9574 | (unique, 0x10000d07, 8) = ptrsub((unique, 0x100009ff, 8), (const, 0x0, 8)) | (unique, 0x10000d07, 8) | (unique, 0x100009ff, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5a9574 | (unique, 0x10000f6f, 8) = ptrsub((unique, 0x10000d07, 8), (const, 0x0, 8)) | (unique, 0x10000f6f, 8) | (unique, 0x10000d07, 8), (const, 0x0, 8) | inferred |
| 442 | 0x5a9574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f6f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f6f, 8), (const, 0x18, 8) | inferred |
| 443 | 0x5a957c | (unique, 0x1000047f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 444 | 0x5a957c | (unique, 0x10000a0f, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5a957c | (unique, 0x10000d17, 8) = ptrsub((unique, 0x10000a0f, 8), (const, 0x0, 8)) | (unique, 0x10000d17, 8) | (unique, 0x10000a0f, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5a957c | (unique, 0x10000f7f, 8) = ptrsub((unique, 0x10000d17, 8), (const, 0x0, 8)) | (unique, 0x10000f7f, 8) | (unique, 0x10000d17, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5a957c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000f7f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f7f, 8), (const, 0x8, 8) | inferred |
| 448 | 0x5a9580 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x5a9580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 450 | 0x5a9584 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 451 | 0x5a9588 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5a958c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 453 | 0x5a958c | (unique, 0x3b500, 8) = phi((unique, 0x10001233, 8), (unique, 0x1000123b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001233, 8), (unique, 0x1000123b, 8) | inferred |
| 454 | 0x5a958c | (unique, 0x10001233, 8) = copy((unique, 0x100012f8, 8)) | (unique, 0x10001233, 8) | (unique, 0x100012f8, 8) | inferred |
| 455 | 0x5a958c | (unique, 0x1000123b, 8) = copy((unique, 0x10001300, 8)) | (unique, 0x1000123b, 8) | (unique, 0x10001300, 8) | inferred |
| 456 | 0x5a958c | (unique, 0x100012f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012f8, 8) | (unique, 0x23700, 8) | inferred |
| 457 | 0x5a958c | (unique, 0x10001300, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001300, 8) | (unique, 0x23700, 8) | inferred |
| 458 | 0x5a9590 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 459 | 0x5a9590 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 460 | 0x5a9590 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 461 | 0x5a9590 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 462 | 0x5a9598 | (unique, 0x1000025c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000025c, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 463 | 0x5a959c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 464 | 0x5a95a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 465 | 0x5a95a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 466 | 0x5a95a8 | (register, 0x4000, 8) = (ram, 0x326720, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x10001308, 12), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x326720, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 467 | 0x5a95a8 | (stack, 0xfffffffffffffeec, 1) = indirect((stack, 0xfffffffffffffeec, 1), (const, 0x295, 4)) | (stack, 0xfffffffffffffeec, 1) | (stack, 0xfffffffffffffeec, 1), (const, 0x295, 4) | inferred |
| 468 | 0x5a95a8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x295, 4) | inferred |
| 469 | 0x5a95a8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x295, 4) | inferred |
| 470 | 0x5a95a8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x295, 4) | inferred |
| 471 | 0x5a95a8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x295, 4) | inferred |
| 472 | 0x5a95a8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x295, 4) | inferred |
| 473 | 0x5a95a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x295, 4) | inferred |
| 474 | 0x5a95a8 | (ram, 0x9855d0, 4) = indirect((ram, 0x9855d0, 4), (const, 0x295, 4)) | (ram, 0x9855d0, 4) | (ram, 0x9855d0, 4), (const, 0x295, 4) | inferred |
| 475 | 0x5a95a8 | (ram, 0x9855d4, 4) = indirect((ram, 0x9855d4, 4), (const, 0x295, 4)) | (ram, 0x9855d4, 4) | (ram, 0x9855d4, 4), (const, 0x295, 4) | inferred |
| 476 | 0x5a95a8 | (ram, 0x9855d8, 4) = indirect((ram, 0x9855d8, 4), (const, 0x295, 4)) | (ram, 0x9855d8, 4) | (ram, 0x9855d8, 4), (const, 0x295, 4) | inferred |
| 477 | 0x5a95a8 | (ram, 0x985698, 4) = indirect((ram, 0x985698, 4), (const, 0x295, 4)) | (ram, 0x985698, 4) | (ram, 0x985698, 4), (const, 0x295, 4) | inferred |
| 478 | 0x5a95a8 | (ram, 0x9856a0, 4) = indirect((ram, 0x9856a0, 4), (const, 0x295, 4)) | (ram, 0x9856a0, 4) | (ram, 0x9856a0, 4), (const, 0x295, 4) | inferred |
| 479 | 0x5a95a8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x295, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x295, 4) | inferred |
| 480 | 0x5a95a8 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x295, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x295, 4) | inferred |
| 481 | 0x5a95a8 | (ram, 0xcba930, 4) = indirect((ram, 0xcba930, 4), (const, 0x295, 4)) | (ram, 0xcba930, 4) | (ram, 0xcba930, 4), (const, 0x295, 4) | inferred |
| 482 | 0x5a95a8 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x295, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x295, 4) | inferred |
| 483 | 0x5a95a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 484 | 0x5a95a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x295, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x295, 4) | inferred |
| 485 | 0x5a95a8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x295, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x295, 4) | inferred |
| 486 | 0x5a95a8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x295, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x295, 4) | inferred |
| 487 | 0x5a95a8 | (unique, 0x10001308, 12) = cast((unique, 0x1000025c, 12)) | (unique, 0x10001308, 12) | (unique, 0x1000025c, 12) | inferred |
| 488 | 0x5a95ac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 489 | 0x5a95ac | (unique, 0x10000d27, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000d27, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5a95ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d27, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d27, 8), (const, 0x8dc, 8) | inferred |
| 491 | 0x5a95ac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 492 | 0x5a95ac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 493 | 0x5a95bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a1f, 8) | exact |
| 494 | 0x5a95bc | (unique, 0x10000d47, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000d47, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 495 | 0x5a95bc | (unique, 0x10000f9f, 8) = ptrsub((unique, 0x10000d47, 8), (const, 0x730, 8)) | (unique, 0x10000f9f, 8) | (unique, 0x10000d47, 8), (const, 0x730, 8) | inferred |
| 496 | 0x5a95bc | (unique, 0x100010b7, 8) = ptradd((unique, 0x10000f9f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100010b7, 8) | (unique, 0x10000f9f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 497 | 0x5a95bc | (unique, 0x10000a1f, 8) = ptrsub((unique, 0x100010b7, 8), (const, 0xc, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x100010b7, 8), (const, 0xc, 8) | inferred |
| 498 | 0x5a95c4 | (unique, 0x138c00, 1) = float_lessequal((register, 0x5140, 4), (const, 0x3dcccccd, 4)) | (unique, 0x138c00, 1) | (register, 0x5140, 4), (const, 0x3dcccccd, 4) | inferred |
| 499 | 0x5a95c4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 102 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x5a9330\n0x5a9374"]
    BB1["Block 1\n0x5a9db0\n0x5a9ddc"]
    BB2["Block 2\n0x5a9378\n0x5a9398"]
    BB3["Block 3\n0x5a9398\n0x5a9398"]
    BB4["Block 4\n0x5a9398\n0x5a93ac"]
    BB5["Block 5\n0x5a93c4\n0x5a93c4"]
    BB6["Block 6\n0x5a93b0\n0x5a93c0"]
    BB7["Block 7\n0x5a93c8\n0x5a93dc"]
    BB8["Block 8\n0x5a93dc\n0x5a93dc"]
    BB9["Block 9\n0x5a93dc\n0x5a940c"]
    BB10["Block 10\n0x5a9410\n0x5a9410"]
    BB11["Block 11\n0x5a9414\n0x5a9448"]
    BB12["Block 12\n0x5a944c\n0x5a9464"]
    BB13["Block 13\n0x5a9468\n0x5a9478"]
    BB14["Block 14\n0x5a947c\n0x5a94ac"]
    BB15["Block 15\n0x5a94b0\n0x5a94bc"]
    BB16["Block 16\n0x5a94c0\n0x5a94c8"]
    BB17["Block 17\n0x5a94cc\n0x5a94cc"]
    BB18["Block 18\n0x5a94d0\n0x5a958c"]
    BB19["Block 19\n0x5a958c\n0x5a958c"]
    BB20["Block 20\n0x5a958c\n0x5a95c4"]
    BB21["Block 21\n0x5a95c4\n0x5a95c4"]
    BB22["Block 22\n0x5a95c4\n0x5a95c4"]
    BB23["Block 23\n0x5a95c8\n0x5a95c8"]
    BB24["Block 24\n0x5a95c8\n0x5a95c8"]
    BB25["Block 25\n0x5a95c8\n0x5a95cc"]
    BB26["Block 26\n0x5a95d0\n0x5a95d8"]
    BB27["Block 27\n0x5a95dc\n0x5a95e4"]
    BB28["Block 28\n0x5a95e8\n0x5a95f4"]
    BB29["Block 29\n0x5a95f8\n0x5a95fc"]
    BB30["Block 30\n0x5a9600\n0x5a9600"]
    BB31["Block 31\n0x5a96ac\n0x5a96ac"]
    BB32["Block 32\n0x5a9604\n0x5a9644"]
    BB33["Block 33\n0x5a9648\n0x5a965c"]
    BB34["Block 34\n0x5a9660\n0x5a9660"]
    BB35["Block 35\n0x5a9664\n0x5a9680"]
    BB36["Block 36\n0x5a9684\n0x5a9698"]
    BB37["Block 37\n0x5a969c\n0x5a969c"]
    BB38["Block 38\n0x5a96a0\n0x5a96a8"]
    BB39["Block 39\n0x5a96b0\n0x5a96c0"]
    BB40["Block 40\n0x5a96cc\n0x5a96d8"]
    BB41["Block 41\n0x5a96dc\n0x5a96dc"]
    BB42["Block 42\n0x5a96c4\n0x5a96c8"]
    BB43["Block 43\n0x5a96e0\n0x5a96e8"]
    BB44["Block 44\n0x5a96ec\n0x5a96f8"]
    BB45["Block 45\n0x5a9704\n0x5a970c"]
    BB46["Block 46\n0x5a9710\n0x5a9710"]
    BB47["Block 47\n0x5a96fc\n0x5a9700"]
    BB48["Block 48\n0x5a9714\n0x5a9734"]
    BB49["Block 49\n0x5a9738\n0x5a9744"]
    BB50["Block 50\n0x5a9748\n0x5a974c"]
    BB51["Block 51\n0x5a9750\n0x5a9750"]
    BB52["Block 52\n0x5a9754\n0x5a9780"]
    BB53["Block 53\n0x5a9794\n0x5a97ac"]
    BB54["Block 54\n0x5a9784\n0x5a9790"]
    BB55["Block 55\n0x5a97b0\n0x5a97b0"]
    BB56["Block 56\n0x5a97b4\n0x5a97f4"]
    BB57["Block 57\n0x5a97f8\n0x5a9804"]
    BB58["Block 58\n0x5a9808\n0x5a9834"]
    BB59["Block 59\n0x5a9864\n0x5a9864"]
    BB60["Block 60\n0x5a9838\n0x5a9860"]
    BB61["Block 61\n0x5a9870\n0x5a98d0"]
    BB62["Block 62\n0x5a98d4\n0x5a992c"]
    BB63["Block 63\n0x5a992c\n0x5a992c"]
    BB64["Block 64\n0x5a9930\n0x5a9944"]
    BB65["Block 65\n0x5a9948\n0x5a9950"]
    BB66["Block 66\n0x5a9954\n0x5a9964"]
    BB67["Block 67\n0x5a9968\n0x5a9988"]
    BB68["Block 68\n0x5a99f4\n0x5a99f8"]
    BB69["Block 69\n0x5a998c\n0x5a99b0"]
    BB70["Block 70\n0x5a99b0\n0x5a99b0"]
    BB71["Block 71\n0x5a99b4\n0x5a99f0"]
    BB72["Block 72\n0x5a99fc\n0x5a9a20"]
    BB73["Block 73\n0x5a9a24\n0x5a9a34"]
    BB74["Block 74\n0x5a9a38\n0x5a9a3c"]
    BB75["Block 75\n0x5a9a40\n0x5a9b1c"]
    BB76["Block 76\n0x5a9b20\n0x5a9b30"]
    BB77["Block 77\n0x5a9b34\n0x5a9b54"]
    BB78["Block 78\n0x5a9b58\n0x5a9b64"]
    BB79["Block 79\n0x5a9b68\n0x5a9b78"]
    BB80["Block 80\n0x5a9b7c\n0x5a9b88"]
    BB81["Block 81\n0x5a9b8c\n0x5a9b8c"]
    BB82["Block 82\n0x5a9bb4\n0x5a9c3c"]
    BB83["Block 83\n0x5a9b90\n0x5a9ba8"]
    BB84["Block 84\n0x5a9ba8\n0x5a9ba8"]
    BB85["Block 85\n0x5a9ba8\n0x5a9bb0"]
    BB86["Block 86\n0x5a9c40\n0x5a9c5c"]
    BB87["Block 87\n0x5a9c70\n0x5a9c70"]
    BB88["Block 88\n0x5a9c60\n0x5a9c6c"]
    BB89["Block 89\n0x5a9c74\n0x5a9c84"]
    BB90["Block 90\n0x5a9c98\n0x5a9ca8"]
    BB91["Block 91\n0x5a9cac\n0x5a9cb0"]
    BB92["Block 92\n0x5a9c88\n0x5a9c94"]
    BB93["Block 93\n0x5a9cb4\n0x5a9cb4"]
    BB94["Block 94\n0x5a9cb8\n0x5a9ce4"]
    BB95["Block 95\n0x5a9ce4\n0x5a9ce4"]
    BB96["Block 96\n0x5a9ce8\n0x5a9d7c"]
    BB97["Block 97\n0x5a9d7c\n0x5a9d7c"]
    BB98["Block 98\n0x5a9d80\n0x5a9d84"]
    BB99["Block 99\n0x5a9d88\n0x5a9d94"]
    BB100["Block 100\n0x5a9d98\n0x5a9d9c"]
    BB101["Block 101\n0x5a9da0\n0x5a9ddc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB61
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB72
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB101
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB101
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB101
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB101
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB86
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB94
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a9330 | 0x5a9374 | 0 | 2 |
| 1 | 0x5a9db0 | 0x5a9ddc | 1 | 0 |
| 2 | 0x5a9378 | 0x5a9398 | 1 | 2 |
| 3 | 0x5a9398 | 0x5a9398 | 1 | 1 |
| 4 | 0x5a9398 | 0x5a93ac | 2 | 2 |
| 5 | 0x5a93c4 | 0x5a93c4 | 1 | 1 |
| 6 | 0x5a93b0 | 0x5a93c0 | 1 | 1 |
| 7 | 0x5a93c8 | 0x5a93dc | 2 | 2 |
| 8 | 0x5a93dc | 0x5a93dc | 1 | 1 |
| 9 | 0x5a93dc | 0x5a940c | 2 | 2 |
| 10 | 0x5a9410 | 0x5a9410 | 1 | 2 |
| 11 | 0x5a9414 | 0x5a9448 | 2 | 2 |
| 12 | 0x5a944c | 0x5a9464 | 1 | 1 |
| 13 | 0x5a9468 | 0x5a9478 | 3 | 2 |
| 14 | 0x5a947c | 0x5a94ac | 1 | 1 |
| 15 | 0x5a94b0 | 0x5a94bc | 2 | 2 |
| 16 | 0x5a94c0 | 0x5a94c8 | 1 | 2 |
| 17 | 0x5a94cc | 0x5a94cc | 2 | 1 |
| 18 | 0x5a94d0 | 0x5a958c | 2 | 2 |
| 19 | 0x5a958c | 0x5a958c | 1 | 1 |
| 20 | 0x5a958c | 0x5a95c4 | 2 | 2 |
| 21 | 0x5a95c4 | 0x5a95c4 | 1 | 2 |
| 22 | 0x5a95c4 | 0x5a95c4 | 1 | 1 |
| 23 | 0x5a95c8 | 0x5a95c8 | 3 | 2 |
| 24 | 0x5a95c8 | 0x5a95c8 | 1 | 1 |
| 25 | 0x5a95c8 | 0x5a95cc | 2 | 2 |
| 26 | 0x5a95d0 | 0x5a95d8 | 1 | 2 |
| 27 | 0x5a95dc | 0x5a95e4 | 1 | 1 |
| 28 | 0x5a95e8 | 0x5a95f4 | 3 | 2 |
| 29 | 0x5a95f8 | 0x5a95fc | 1 | 2 |
| 30 | 0x5a9600 | 0x5a9600 | 1 | 2 |
| 31 | 0x5a96ac | 0x5a96ac | 3 | 1 |
| 32 | 0x5a9604 | 0x5a9644 | 1 | 2 |
| 33 | 0x5a9648 | 0x5a965c | 1 | 2 |
| 34 | 0x5a9660 | 0x5a9660 | 1 | 1 |
| 35 | 0x5a9664 | 0x5a9680 | 3 | 2 |
| 36 | 0x5a9684 | 0x5a9698 | 1 | 2 |
| 37 | 0x5a969c | 0x5a969c | 1 | 1 |
| 38 | 0x5a96a0 | 0x5a96a8 | 3 | 1 |
| 39 | 0x5a96b0 | 0x5a96c0 | 2 | 2 |
| 40 | 0x5a96cc | 0x5a96d8 | 1 | 2 |
| 41 | 0x5a96dc | 0x5a96dc | 1 | 1 |
| 42 | 0x5a96c4 | 0x5a96c8 | 1 | 1 |
| 43 | 0x5a96e0 | 0x5a96e8 | 2 | 1 |
| 44 | 0x5a96ec | 0x5a96f8 | 2 | 2 |
| 45 | 0x5a9704 | 0x5a970c | 1 | 2 |
| 46 | 0x5a9710 | 0x5a9710 | 1 | 1 |
| 47 | 0x5a96fc | 0x5a9700 | 1 | 1 |
| 48 | 0x5a9714 | 0x5a9734 | 2 | 1 |
| 49 | 0x5a9738 | 0x5a9744 | 2 | 2 |
| 50 | 0x5a9748 | 0x5a974c | 1 | 2 |
| 51 | 0x5a9750 | 0x5a9750 | 1 | 2 |
| 52 | 0x5a9754 | 0x5a9780 | 1 | 2 |
| 53 | 0x5a9794 | 0x5a97ac | 1 | 1 |
| 54 | 0x5a9784 | 0x5a9790 | 1 | 1 |
| 55 | 0x5a97b0 | 0x5a97b0 | 2 | 1 |
| 56 | 0x5a97b4 | 0x5a97f4 | 4 | 2 |
| 57 | 0x5a97f8 | 0x5a9804 | 1 | 2 |
| 58 | 0x5a9808 | 0x5a9834 | 2 | 2 |
| 59 | 0x5a9864 | 0x5a9864 | 1 | 1 |
| 60 | 0x5a9838 | 0x5a9860 | 1 | 1 |
| 61 | 0x5a9870 | 0x5a98d0 | 1 | 1 |
| 62 | 0x5a98d4 | 0x5a992c | 3 | 2 |
| 63 | 0x5a992c | 0x5a992c | 1 | 1 |
| 64 | 0x5a9930 | 0x5a9944 | 2 | 2 |
| 65 | 0x5a9948 | 0x5a9950 | 1 | 2 |
| 66 | 0x5a9954 | 0x5a9964 | 2 | 1 |
| 67 | 0x5a9968 | 0x5a9988 | 2 | 2 |
| 68 | 0x5a99f4 | 0x5a99f8 | 1 | 1 |
| 69 | 0x5a998c | 0x5a99b0 | 1 | 2 |
| 70 | 0x5a99b0 | 0x5a99b0 | 1 | 1 |
| 71 | 0x5a99b4 | 0x5a99f0 | 2 | 1 |
| 72 | 0x5a99fc | 0x5a9a20 | 2 | 2 |
| 73 | 0x5a9a24 | 0x5a9a34 | 1 | 2 |
| 74 | 0x5a9a38 | 0x5a9a3c | 2 | 1 |
| 75 | 0x5a9a40 | 0x5a9b1c | 2 | 2 |
| 76 | 0x5a9b20 | 0x5a9b30 | 1 | 1 |
| 77 | 0x5a9b34 | 0x5a9b54 | 2 | 2 |
| 78 | 0x5a9b58 | 0x5a9b64 | 1 | 2 |
| 79 | 0x5a9b68 | 0x5a9b78 | 1 | 2 |
| 80 | 0x5a9b7c | 0x5a9b88 | 1 | 2 |
| 81 | 0x5a9b8c | 0x5a9b8c | 1 | 2 |
| 82 | 0x5a9bb4 | 0x5a9c3c | 1 | 1 |
| 83 | 0x5a9b90 | 0x5a9ba8 | 1 | 2 |
| 84 | 0x5a9ba8 | 0x5a9ba8 | 1 | 1 |
| 85 | 0x5a9ba8 | 0x5a9bb0 | 2 | 1 |
| 86 | 0x5a9c40 | 0x5a9c5c | 2 | 2 |
| 87 | 0x5a9c70 | 0x5a9c70 | 1 | 1 |
| 88 | 0x5a9c60 | 0x5a9c6c | 1 | 1 |
| 89 | 0x5a9c74 | 0x5a9c84 | 2 | 2 |
| 90 | 0x5a9c98 | 0x5a9ca8 | 1 | 2 |
| 91 | 0x5a9cac | 0x5a9cb0 | 1 | 1 |
| 92 | 0x5a9c88 | 0x5a9c94 | 1 | 1 |
| 93 | 0x5a9cb4 | 0x5a9cb4 | 2 | 1 |
| 94 | 0x5a9cb8 | 0x5a9ce4 | 2 | 2 |
| 95 | 0x5a9ce4 | 0x5a9ce4 | 1 | 1 |
| 96 | 0x5a9ce8 | 0x5a9d7c | 2 | 2 |
| 97 | 0x5a9d7c | 0x5a9d7c | 1 | 1 |
| 98 | 0x5a9d80 | 0x5a9d84 | 2 | 2 |
| 99 | 0x5a9d88 | 0x5a9d94 | 1 | 1 |
| 100 | 0x5a9d98 | 0x5a9d9c | 2 | 1 |
| 101 | 0x5a9da0 | 0x5a9ddc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x5a9330\n0x5a9377"]
    BB1["Block 1\n0x5a9378\n0x5a93af"]
    BB2["Block 2\n0x5a93b0\n0x5a93c3"]
    BB3["Block 3\n0x5a93c4\n0x5a93c7"]
    BB4["Block 4\n0x5a93c8\n0x5a940f"]
    BB5["Block 5\n0x5a9410\n0x5a9413"]
    BB6["Block 6\n0x5a9414\n0x5a944b"]
    BB7["Block 7\n0x5a944c\n0x5a9467"]
    BB8["Block 8\n0x5a9468\n0x5a947b"]
    BB9["Block 9\n0x5a947c\n0x5a94af"]
    BB10["Block 10\n0x5a94b0\n0x5a94bf"]
    BB11["Block 11\n0x5a94c0\n0x5a94cb"]
    BB12["Block 12\n0x5a94cc\n0x5a94cf"]
    BB13["Block 13\n0x5a94d0\n0x5a95cf"]
    BB14["Block 14\n0x5a95d0\n0x5a95db"]
    BB15["Block 15\n0x5a95dc\n0x5a95e7"]
    BB16["Block 16\n0x5a95e8\n0x5a95f7"]
    BB17["Block 17\n0x5a95f8\n0x5a95ff"]
    BB18["Block 18\n0x5a9600\n0x5a9603"]
    BB19["Block 19\n0x5a9604\n0x5a9647"]
    BB20["Block 20\n0x5a9648\n0x5a965f"]
    BB21["Block 21\n0x5a9660\n0x5a9663"]
    BB22["Block 22\n0x5a9664\n0x5a9683"]
    BB23["Block 23\n0x5a9684\n0x5a969b"]
    BB24["Block 24\n0x5a969c\n0x5a969f"]
    BB25["Block 25\n0x5a96a0\n0x5a96ab"]
    BB26["Block 26\n0x5a96ac\n0x5a96af"]
    BB27["Block 27\n0x5a96b0\n0x5a96c3"]
    BB28["Block 28\n0x5a96c4\n0x5a96cb"]
    BB29["Block 29\n0x5a96cc\n0x5a96db"]
    BB30["Block 30\n0x5a96dc\n0x5a96df"]
    BB31["Block 31\n0x5a96e0\n0x5a96eb"]
    BB32["Block 32\n0x5a96ec\n0x5a96fb"]
    BB33["Block 33\n0x5a96fc\n0x5a9703"]
    BB34["Block 34\n0x5a9704\n0x5a970f"]
    BB35["Block 35\n0x5a9710\n0x5a9713"]
    BB36["Block 36\n0x5a9714\n0x5a9737"]
    BB37["Block 37\n0x5a9738\n0x5a9747"]
    BB38["Block 38\n0x5a9748\n0x5a974f"]
    BB39["Block 39\n0x5a9750\n0x5a9753"]
    BB40["Block 40\n0x5a9754\n0x5a9783"]
    BB41["Block 41\n0x5a9784\n0x5a9793"]
    BB42["Block 42\n0x5a9794\n0x5a97af"]
    BB43["Block 43\n0x5a97b0\n0x5a97b3"]
    BB44["Block 44\n0x5a97b4\n0x5a97f7"]
    BB45["Block 45\n0x5a97f8\n0x5a9807"]
    BB46["Block 46\n0x5a9808\n0x5a9837"]
    BB47["Block 47\n0x5a9838\n0x5a9863"]
    BB48["Block 48\n0x5a9864\n0x5a9867"]
    BB49["Block 49\n0x5a9868\n0x5a986f"]
    BB50["Block 50\n0x5a9870\n0x5a98d3"]
    BB51["Block 51\n0x5a98d4\n0x5a9947"]
    BB52["Block 52\n0x5a9948\n0x5a9953"]
    BB53["Block 53\n0x5a9954\n0x5a9967"]
    BB54["Block 54\n0x5a9968\n0x5a998b"]
    BB55["Block 55\n0x5a998c\n0x5a99f3"]
    BB56["Block 56\n0x5a99f4\n0x5a99fb"]
    BB57["Block 57\n0x5a99fc\n0x5a9a23"]
    BB58["Block 58\n0x5a9a24\n0x5a9a37"]
    BB59["Block 59\n0x5a9a38\n0x5a9a3f"]
    BB60["Block 60\n0x5a9a40\n0x5a9b1f"]
    BB61["Block 61\n0x5a9b20\n0x5a9b33"]
    BB62["Block 62\n0x5a9b34\n0x5a9b57"]
    BB63["Block 63\n0x5a9b58\n0x5a9b67"]
    BB64["Block 64\n0x5a9b68\n0x5a9b7b"]
    BB65["Block 65\n0x5a9b7c\n0x5a9b8b"]
    BB66["Block 66\n0x5a9b8c\n0x5a9b8f"]
    BB67["Block 67\n0x5a9b90\n0x5a9bb3"]
    BB68["Block 68\n0x5a9bb4\n0x5a9c3f"]
    BB69["Block 69\n0x5a9c40\n0x5a9c5f"]
    BB70["Block 70\n0x5a9c60\n0x5a9c6f"]
    BB71["Block 71\n0x5a9c70\n0x5a9c73"]
    BB72["Block 72\n0x5a9c74\n0x5a9c87"]
    BB73["Block 73\n0x5a9c88\n0x5a9c97"]
    BB74["Block 74\n0x5a9c98\n0x5a9cab"]
    BB75["Block 75\n0x5a9cac\n0x5a9cb3"]
    BB76["Block 76\n0x5a9cb4\n0x5a9cb7"]
    BB77["Block 77\n0x5a9cb8\n0x5a9d87"]
    BB78["Block 78\n0x5a9d88\n0x5a9d97"]
    BB79["Block 79\n0x5a9d98\n0x5a9d9f"]
    BB80["Block 80\n0x5a9da0\n0x5a9daf"]
    BB81["Block 81\n0x5a9db0\n0x5a9ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB81
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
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
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB80
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB80
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB80
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB80
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB76
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a9330 | 0x5a9377 | 18 |
| 1 | 0x5a9378 | 0x5a93af | 14 |
| 2 | 0x5a93b0 | 0x5a93c3 | 5 |
| 3 | 0x5a93c4 | 0x5a93c7 | 1 |
| 4 | 0x5a93c8 | 0x5a940f | 18 |
| 5 | 0x5a9410 | 0x5a9413 | 1 |
| 6 | 0x5a9414 | 0x5a944b | 14 |
| 7 | 0x5a944c | 0x5a9467 | 7 |
| 8 | 0x5a9468 | 0x5a947b | 5 |
| 9 | 0x5a947c | 0x5a94af | 13 |
| 10 | 0x5a94b0 | 0x5a94bf | 4 |
| 11 | 0x5a94c0 | 0x5a94cb | 3 |
| 12 | 0x5a94cc | 0x5a94cf | 1 |
| 13 | 0x5a94d0 | 0x5a95cf | 64 |
| 14 | 0x5a95d0 | 0x5a95db | 3 |
| 15 | 0x5a95dc | 0x5a95e7 | 3 |
| 16 | 0x5a95e8 | 0x5a95f7 | 4 |
| 17 | 0x5a95f8 | 0x5a95ff | 2 |
| 18 | 0x5a9600 | 0x5a9603 | 1 |
| 19 | 0x5a9604 | 0x5a9647 | 17 |
| 20 | 0x5a9648 | 0x5a965f | 6 |
| 21 | 0x5a9660 | 0x5a9663 | 1 |
| 22 | 0x5a9664 | 0x5a9683 | 8 |
| 23 | 0x5a9684 | 0x5a969b | 6 |
| 24 | 0x5a969c | 0x5a969f | 1 |
| 25 | 0x5a96a0 | 0x5a96ab | 3 |
| 26 | 0x5a96ac | 0x5a96af | 1 |
| 27 | 0x5a96b0 | 0x5a96c3 | 5 |
| 28 | 0x5a96c4 | 0x5a96cb | 2 |
| 29 | 0x5a96cc | 0x5a96db | 4 |
| 30 | 0x5a96dc | 0x5a96df | 1 |
| 31 | 0x5a96e0 | 0x5a96eb | 3 |
| 32 | 0x5a96ec | 0x5a96fb | 4 |
| 33 | 0x5a96fc | 0x5a9703 | 2 |
| 34 | 0x5a9704 | 0x5a970f | 3 |
| 35 | 0x5a9710 | 0x5a9713 | 1 |
| 36 | 0x5a9714 | 0x5a9737 | 9 |
| 37 | 0x5a9738 | 0x5a9747 | 4 |
| 38 | 0x5a9748 | 0x5a974f | 2 |
| 39 | 0x5a9750 | 0x5a9753 | 1 |
| 40 | 0x5a9754 | 0x5a9783 | 12 |
| 41 | 0x5a9784 | 0x5a9793 | 4 |
| 42 | 0x5a9794 | 0x5a97af | 7 |
| 43 | 0x5a97b0 | 0x5a97b3 | 1 |
| 44 | 0x5a97b4 | 0x5a97f7 | 17 |
| 45 | 0x5a97f8 | 0x5a9807 | 4 |
| 46 | 0x5a9808 | 0x5a9837 | 12 |
| 47 | 0x5a9838 | 0x5a9863 | 11 |
| 48 | 0x5a9864 | 0x5a9867 | 1 |
| 49 | 0x5a9868 | 0x5a986f | 2 |
| 50 | 0x5a9870 | 0x5a98d3 | 25 |
| 51 | 0x5a98d4 | 0x5a9947 | 29 |
| 52 | 0x5a9948 | 0x5a9953 | 3 |
| 53 | 0x5a9954 | 0x5a9967 | 5 |
| 54 | 0x5a9968 | 0x5a998b | 9 |
| 55 | 0x5a998c | 0x5a99f3 | 26 |
| 56 | 0x5a99f4 | 0x5a99fb | 2 |
| 57 | 0x5a99fc | 0x5a9a23 | 10 |
| 58 | 0x5a9a24 | 0x5a9a37 | 5 |
| 59 | 0x5a9a38 | 0x5a9a3f | 2 |
| 60 | 0x5a9a40 | 0x5a9b1f | 56 |
| 61 | 0x5a9b20 | 0x5a9b33 | 5 |
| 62 | 0x5a9b34 | 0x5a9b57 | 9 |
| 63 | 0x5a9b58 | 0x5a9b67 | 4 |
| 64 | 0x5a9b68 | 0x5a9b7b | 5 |
| 65 | 0x5a9b7c | 0x5a9b8b | 4 |
| 66 | 0x5a9b8c | 0x5a9b8f | 1 |
| 67 | 0x5a9b90 | 0x5a9bb3 | 9 |
| 68 | 0x5a9bb4 | 0x5a9c3f | 35 |
| 69 | 0x5a9c40 | 0x5a9c5f | 8 |
| 70 | 0x5a9c60 | 0x5a9c6f | 4 |
| 71 | 0x5a9c70 | 0x5a9c73 | 1 |
| 72 | 0x5a9c74 | 0x5a9c87 | 5 |
| 73 | 0x5a9c88 | 0x5a9c97 | 4 |
| 74 | 0x5a9c98 | 0x5a9cab | 5 |
| 75 | 0x5a9cac | 0x5a9cb3 | 2 |
| 76 | 0x5a9cb4 | 0x5a9cb7 | 1 |
| 77 | 0x5a9cb8 | 0x5a9d87 | 52 |
| 78 | 0x5a9d88 | 0x5a9d97 | 4 |
| 79 | 0x5a9d98 | 0x5a9d9f | 2 |
| 80 | 0x5a9da0 | 0x5a9daf | 4 |
| 81 | 0x5a9db0 | 0x5a9ddf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 28 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 39 | 43 |
| 39 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 44 | 48 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |
| 49 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 56 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 64 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 67 | 72 |
| 72 | 73 |
| 72 | 74 |
| 72 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 89 | 93 |
| 89 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bc60, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x326720, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_Cam_TwoPlayer_InCarAndShooting["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_caller["Process"]
    Process_caller --> Process_Cam_TwoPlayer_InCarAndShooting
    atan2f_callee["atan2f"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| atan2f_callee
    GetPad_callee["GetPad"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetPad_callee
    powf_callee["powf"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| powf_callee
    GetLeftAnalogue_callee["GetLeftAnalogue"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetLeftAnalogue_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetWeaponInfo_callee
    FindNearestTargetEntityWithScreenCoors_callee["FindNearestTargetEntityWithScreenCoors"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| FindNearestTargetEntityWithScreenCoors_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| SetCurrentWeapon_callee
    powf_callee["powf"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| powf_callee
    GetColModel_callee["GetColModel"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetColModel_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetVehicleAppearance_callee
    atan2f_callee["atan2f"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| atan2f_callee
    None_callee[""]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| None_callee
    powf_callee["powf"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| powf_callee
    sinf_callee["sinf"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| sinf_callee
    RotCamIfInFrontCar_callee["RotCamIfInFrontCar"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| RotCamIfInFrontCar_callee
    AvoidTheGeometry_callee["AvoidTheGeometry"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| AvoidTheGeometry_callee
    cosf_callee["cosf"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| sinf_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetVectorsReadyForRW_callee
    CanPedLeanOut_callee["CanPedLeanOut"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| CanPedLeanOut_callee
    Update_callee["Update"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| Update_callee
    GetCarGunFired_callee["GetCarGunFired"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetCarGunFired_callee
    CanPedLeanOut_callee["CanPedLeanOut"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| CanPedLeanOut_callee
    IsTypeMelee_callee["IsTypeMelee"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| IsTypeMelee_callee
    CrossProduct_callee["CrossProduct"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| CrossProduct_callee
    tanf_callee["tanf"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| tanf_callee
    atan2f_callee["atan2f"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| atan2f_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| CTaskSimpleGangDriveBy_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetWeaponInfo_callee
    FireGun_callee["FireGun"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| FireGun_callee
    None_callee[""]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| None_callee
    _CTaskSimpleGangDriveBy_callee["~CTaskSimpleGangDriveBy"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| _CTaskSimpleGangDriveBy_callee
    GetPad_callee["GetPad"]
    Process_Cam_TwoPlayer_InCarAndShooting -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5a93b8` | No | Yes | atan2f |
| `GetPad` | `CPad` | `0x32fa20` | `0x5a93e0` | No | Yes | GetPad |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5a94a0` | No | Yes | powf |
| `GetLeftAnalogue` | `CPad` | `0x32bc60` | `0x5a94dc` | No | Yes | GetLeftAnalogue |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x5a9564` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5a9570` | No | Yes | GetWeaponInfo |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x326720` | `0x5a95a8` | No | Yes | FindNearestTargetEntityWithScreenCoors |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x5a95e4` | No | Yes | SetCurrentWeapon |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5a9620` | No | Yes | powf |
| `GetColModel` | `CEntity` | `0x324040` | `0x5a97bc` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x5a97c8` | No | Yes | GetColModel |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5a97e4` | No | Yes | GetVehicleAppearance |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5a9930` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5a9990` | No | Yes | atan2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5a99c0` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5a99d8` | No | Yes | powf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5a9a44` | No | Yes | sinf |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` | `0x5a9a5c` | No | No |  |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` | `0x5a9a9c` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5a9ab8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5a9ac4` | No | Yes | sinf |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5a9b0c` | No | No |  |
| `CanPedLeanOut` | `CVehicle` | `0x3296e0` | `0x5a9b18` | No | Yes | CanPedLeanOut |
| `Update` | `CWeapon` | `0x31f310` | `0x5a9b30` | No | Yes | Update |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x5a9b4c` | No | Yes | GetCarGunFired |
| `CanPedLeanOut` | `CVehicle` | `0x3296e0` | `0x5a9b60` | No | Yes | CanPedLeanOut |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x5a9b74` | No | Yes | IsTypeMelee |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a9bbc` | No | Yes | CrossProduct |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5a9be4` | No | Yes | tanf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5a9c50` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5a9c68` | No | Yes | atan2f |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x5a9d0c` | No | Yes | CTaskSimpleGangDriveBy |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x5a9d20` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5a9d2c` | No | Yes | GetWeaponInfo |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x328a90` | `0x5a9d40` | No | Yes | FireGun |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5a9d74` | No | No |  |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x31f650` | `0x5a9d9c` | No | Yes | ~CTaskSimpleGangDriveBy |
| `GetPad` | `CPad` | `0x32fa20` | `0x5a9da4` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877970` | — | — | INDIRECTION | No | Yes |
| `0x8cc488` | — | — | DATA | No | Yes |
| `0x59f8d0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

