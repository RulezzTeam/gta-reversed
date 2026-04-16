# Function: `ProcessControlInput`

> **Qualified Name:** `CTaskSimpleJetPack::ProcessControlInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74af7c` |
| **Signature** | `void ProcessControlInput(CTaskSimpleJetPack * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 476 |
| **Body Range** | `0x74af7c` .. `0x74b6eb` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3754
DWARF DIE: 10027ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInput(CTaskSimpleJetPack * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74af7c
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void ProcessControlInput(CTaskSimpleJetPack * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessPlayerWeapon @ 0x3245d0 | CTaskSimplePlayerOnFoot
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetLookDirection @ 0x321e40 | CCamera
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: GetJetpackHover @ 0x331350 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: GetLookLeft @ 0x3289b0 | CPad
 * CALLEE: GetLookRight @ 0x324fc0 | CPad
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 * TYPE: int | int
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined4 | undefined4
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3754
   DWARF DIE: 10027ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInput(CTaskSimpleJetPack * this, CPlayerPed *
   pPlayerPed) */

void __thiscall
CTaskSimpleJetPack::ProcessControlInput(CTaskSimpleJetPack *this,CPlayerPed *pPlayerPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  eWeaponType WeaponType;
  int8 iVar3;
  bool bVar4;
  int16 iVar5;
  int16 iVar6;
  int iVar7;
  HIDInputType HVar8;
  CPad *this_00;
  CWeaponInfo *pCVar9;
  CTask *pCVar10;
  CEntity *pCVar11;
  CMatrix *pCVar12;
  CPlayerPedData *pCVar13;
  CMatrix *pCVar14;
  int iVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CVector vecForce;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float moveBlendRatio@[???]
                       Unresolved local var: int nLookUpDown@[???]
                       Unresolved local var: int nLookLeftRight@[???]
                       Unresolved local var: CVector2D vec2DStickVector@[???] */
  this_00 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = (pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].
               m_eWeaponType;
  iVar3 = CPed::GetWeaponSkill(&pPlayerPed->super_CPed);
  pCVar9 = CWeaponInfo::GetWeaponInfo(WeaponType,iVar3);
  if ((((pCVar9->m_eFireType == FIRETYPE_INSTANT_HIT) && (((byte)pCVar9->m_nFlags >> 1 & 1) != 0))
      && (pCVar10 = (((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager).m_tasks[4],
         pCVar10 != (CTask *)0x0)) && (iVar7 = (*pCVar10->_vptr_CTask[5])(), iVar7 == 0)) {
    CTaskSimplePlayerOnFoot::ProcessPlayerWeapon
              ((CTaskSimplePlayerOnFoot *)
               (((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager).m_tasks[4],pPlayerPed)
    ;
  }
  iVar5 = CPad::GetPedWalkLeftRight(this_00);
  fVar20 = (float)(int)iVar5;
  iVar5 = CPad::GetPedWalkUpDown(this_00);
  fVar19 = (float)(int)iVar5;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar21 = SQRT(fVar19 * fVar19 + fVar20 * fVar20) / 60.0;
  HVar8 = CHID::GetInputType();
  if ((HVar8 == HID_INPUT_TYPE_KEYBOARD) &&
     ((undefined1  [16])
      ((undefined1  [16])(pPlayerPed->super_CPed).m_nPedFlags & (undefined1  [16])0x1) ==
      (undefined1  [16])0x0)) {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float fAngleRate@[???]
                       Unresolved local var: CVector vecCamFront@[???] */
                    /* Begin: inline CVector2D operator/(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
    fVar22 = TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.x;
    fVar23 = TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.y;
    fVar19 = fVar19 * 0.0078125;
    iVar7 = CCamera::GetLookDirection(&TheCamera);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    if (iVar7 != 3) {
      fVar23 = -fVar23;
      fVar22 = -fVar22;
    }
    fVar22 = atan2f(-fVar22,fVar23);
    (pPlayerPed->super_CPed).m_fDesiredHeading = fVar22;
    fVar22 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar23 = powf(JETPACK_ANGLE_RATE,CTimer::ms_fTimeStep);
    this->m_fThrustAngle =
         (fVar19 - fVar19 * fVar23) * THRUST_MAX_ANGLE + this->m_fThrustAngle * fVar23;
    if (0.0 <= fVar20 * 0.0078125) {
      fVar23 = this->m_fThrustStrafe;
      if (fVar20 * 0.0078125 <= 0.0) {
        if (0.0 < fVar23) {
          fVar23 = fVar23 + fVar22 * -0.05;
          fVar20 = 0.0;
          goto LAB_0074b10c;
        }
        if (0.0 <= fVar23) goto LAB_0074b2a8;
        fVar20 = 0.05;
                    /* Begin: inline float Min(float v1, float v2) */
        uVar16 = 0;
      }
      else {
        fVar20 = 0.1;
                    /* Begin: inline float Min(float v1, float v2) */
        uVar16 = 0x3f800000;
      }
      fVar23 = (float)NEON_fminnm(fVar23 + fVar20 * fVar22,uVar16);
    }
    else {
      fVar23 = this->m_fThrustStrafe + fVar22 * -0.1;
      fVar20 = -1.0;
LAB_0074b10c:
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar23 <= fVar20) {
        fVar23 = fVar20;
      }
    }
    this->m_fThrustStrafe = fVar23;
    pCVar11 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
  }
  else {
    if (((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
       (((undefined1  [16])
         ((undefined1  [16])(pPlayerPed->super_CPed).m_nPedFlags & (undefined1  [16])0x1) !=
         (undefined1  [16])0x0 ||
        (bVar4 = CPad::GetTarget(this_00,false), fVar22 = CTimer::ms_fTimeStep, bVar4)))) {
      if (fVar21 <= 0.0) {
        ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 0.0;
LAB_0074b2a8:
        pCVar11 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
        goto joined_r0x0074b190;
      }
                    /* Begin: lexical_block_12
                       Unresolved local var: float fStickAngle@[???] */
      fVar20 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar20,fVar19);
      fVar20 = CGeneral::LimitRadianAngle(fVar20 - TheCamera.Orientation);
      (pPlayerPed->super_CPed).m_fDesiredHeading = fVar20;
      fVar20 = fVar21 * THRUST_MAX_ANGLE * -0.75 * 0.46875;
    }
    else {
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: float fAngleRate@[???]
                       Begin: inline CVector2D operator/(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
      fVar19 = fVar19 * 0.0078125;
      if (fVar20 * 0.0078125 != 0.0) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar20 = (pPlayerPed->super_CPed).m_fDesiredHeading +
                 CTimer::ms_fTimeStep * fVar20 * 0.0078125 * JETPACK_TURN_RATE;
        (pPlayerPed->super_CPed).m_fDesiredHeading = fVar20;
        if (fVar20 <= 3.1415927) {
          if (-3.1415927 <= fVar20) goto LAB_0074b6bc;
          fVar23 = 6.2831855;
        }
        else {
          fVar23 = -6.2831855;
        }
        (pPlayerPed->super_CPed).m_fDesiredHeading = fVar20 + fVar23;
      }
LAB_0074b6bc:
      fVar20 = powf(JETPACK_ANGLE_RATE,fVar22);
      fVar20 = (fVar19 - fVar19 * fVar20) * THRUST_MAX_ANGLE + this->m_fThrustAngle * fVar20;
    }
    this->m_fThrustAngle = fVar20;
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
    pCVar11 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
  }
joined_r0x0074b190:
  if ((pCVar11 != (CEntity *)0x0) &&
     ((undefined1  [16])
      ((undefined1  [16])(pPlayerPed->super_CPed).m_nPedFlags & (undefined1  [16])0x1) ==
      (undefined1  [16])0x0)) {
                    /* Begin: lexical_block_17
                       Unresolved local var: float fRangeLimit@[???]
                       Unresolved local var: float fRange2D@[???]
                       Unresolved local var: CVector vecDelta@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pCVar11->super_CPlaceable).m_pMat;
    pCVar1 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar12->tx;
    }
    pCVar2 = &(pCVar11->super_CPlaceable).m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar20 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar22 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar18 = ABS((pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z) * 0.2 +
             3.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar23 = SQRT(fVar22 * fVar22 + fVar20 * fVar20);
    if (fVar23 < fVar18) {
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar17 = fVar23;
      if (fVar23 <= 0.1) {
        fVar17 = 0.1;
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar23 = 3.0 - (fVar23 / fVar18) * 3.0;
      fVar17 = 1.0 / fVar17;
                    /* Begin: inline float GetTimeStep(void) */
      fVar18 = (pPlayerPed->super_CPed).super_CPhysical.m_fMass;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce.super_RwV3d.x =
           fVar20 * fVar17 * fVar23 * 0.008 * THRUST_FULL * fVar18 * CTimer::ms_fTimeStep;
      vecForce.super_RwV3d.y =
           fVar22 * fVar17 * fVar23 * 0.008 * THRUST_FULL * fVar18 * CTimer::ms_fTimeStep;
      vecForce.super_RwV3d.z =
           fVar17 * 0.0 * fVar23 * 0.008 * THRUST_FULL * fVar18 * CTimer::ms_fTimeStep;
      CPhysical::ApplyMoveForce((CPhysical *)pPlayerPed,vecForce);
    }
  }
  HVar8 = CHID::GetInputType();
  if ((HVar8 == HID_INPUT_TYPE_KEYBOARD) &&
     ((undefined1  [16])
      ((undefined1  [16])(pPlayerPed->super_CPed).m_nPedFlags & (undefined1  [16])0x1) ==
      (undefined1  [16])0x0)) {
    this->m_nThrustStop = '\0';
    iVar5 = CPad::GetBrake(this_00);
    if (iVar5 == 0) {
      iVar5 = CPad::GetAccelerate(this_00);
      iVar3 = fVar19 != 0.0 || iVar5 != 0;
    }
    else {
      iVar3 = -1;
    }
    this->m_nThrustFwd = iVar3;
    bVar4 = CPad::GetJetpackHover(this_00);
    if (bVar4) {
LAB_0074b34c:
      this->m_nThrustStop = '\x01';
      this->m_nThrustFwd = '\0';
      this->m_fThrustStrafe = 0.0;
    }
    else {
      fVar19 = this->m_fThrustStrafe;
      if (fVar19 <= 0.0) {
        if (fVar19 < 0.0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Min(float v1, float v2) */
          fVar19 = (float)NEON_fminnm(fVar19 + CTimer::ms_fTimeStep * 0.05,0);
          this->m_fThrustStrafe = fVar19;
        }
      }
      else {
                    /* Begin: inline float GetTimeStep(void) */
        fVar19 = fVar19 + CTimer::ms_fTimeStep * -0.05;
                    /* Begin: inline float Max(float v1, float v2) */
        if (fVar19 <= 0.0) {
          fVar19 = 0.0;
        }
        this->m_fThrustStrafe = fVar19;
      }
    }
  }
  else {
    bVar4 = CPad::GetJetpackHover(this_00);
    if (bVar4) goto LAB_0074b34c;
    this->m_nThrustStop = '\0';
    this->m_nThrustFwd = '\0';
  }
  iVar5 = CPad::GetAccelerate(this_00);
  if (iVar5 != 0) {
    this->m_nThrustFwd = '\x01';
  }
  iVar5 = CPad::GetBrake(this_00);
  if (iVar5 != 0) {
    this->m_nThrustFwd = -1;
  }
  iVar5 = CPad::GetPedWalkUpDown(this_00);
  iVar6 = CPad::GetPedWalkLeftRight(this_00);
  HVar8 = CHID::GetInputType();
  if (HVar8 == HID_INPUT_TYPE_KEYBOARD) {
    bVar4 = CHID::IsPressed(HID_MAPPING_FLIGHT_ASCEND,(float *)0x0);
    if (bVar4) {
      this->m_nThrustFwd = '\x01';
    }
    bVar4 = CHID::IsPressed(HID_MAPPING_FLIGHT_DESCEND,(float *)0x0);
    if (bVar4) {
      this->m_nThrustFwd = -1;
    }
    bVar4 = CHID::IsPressed(HID_MAPPING_FLIGHT_ASCEND,(float *)0x0);
    if ((bVar4) && (bVar4 = CHID::IsPressed(HID_MAPPING_FLIGHT_DESCEND,(float *)0x0), bVar4)) {
      this->m_nThrustFwd = '\0';
    }
  }
  if ((this->m_nThrustFwd == '\0') &&
     ((undefined1  [16])
      ((undefined1  [16])(pPlayerPed->super_CPed).m_nPedFlags & (undefined1  [16])0x1) !=
      (undefined1  [16])0x0)) {
LAB_0074b424:
    iVar15 = 0;
  }
  else {
    iVar15 = (int)iVar5;
    iVar7 = -iVar15;
    if (-1 < iVar15) {
      iVar7 = iVar15;
    }
    if (0x40 < iVar7) goto LAB_0074b424;
    iVar15 = (int)iVar6;
    iVar7 = -iVar15;
    if (-1 < iVar15) {
      iVar7 = iVar15;
    }
    if (0x40 < iVar7) {
      this->m_nThrustFwd = '\0';
    }
  }
  bVar4 = CPad::GetLookLeft(this_00,true);
  if (((!bVar4) && (-1 < iVar15)) || (bVar4 = CPad::GetTarget(this_00,false), bVar4)) {
    bVar4 = CPad::GetLookRight(this_00,true);
    if (((iVar15 < 1) && (!bVar4)) || (bVar4 = CPad::GetTarget(this_00,false), bVar4)) {
      fVar19 = this->m_fThrustStrafe;
      if (0.0 < fVar19) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar19 = fVar19 + CTimer::ms_fTimeStep * -0.05;
                    /* Begin: inline float Max(float v1, float v2) */
        if (fVar19 <= 0.0) {
          fVar19 = 0.0;
        }
        goto LAB_0074b530;
      }
      if (0.0 <= fVar19) goto LAB_0074b534;
                    /* Begin: inline float GetTimeStep(void) */
      fVar19 = fVar19 + CTimer::ms_fTimeStep * 0.05;
                    /* Begin: inline float Min(float v1, float v2) */
      uVar16 = 0;
    }
    else {
                    /* Begin: inline float GetTimeStep(void) */
      fVar19 = this->m_fThrustStrafe + CTimer::ms_fTimeStep * 0.1;
      uVar16 = 0x3f800000;
    }
    fVar19 = (float)NEON_fminnm(fVar19,uVar16);
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    fVar19 = this->m_fThrustStrafe + CTimer::ms_fTimeStep * -0.1;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar19 <= -1.0) {
      fVar19 = -1.0;
    }
  }
LAB_0074b530:
  this->m_fThrustStrafe = fVar19;
LAB_0074b534:
  if (fVar21 <= 0.0) {
    ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 0.0;
  }
  else {
                    /* Begin: lexical_block_32
                       Unresolved local var: float maxAccel@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar13 = (pPlayerPed->super_CPed).m_pPlayerData;
    fVar20 = pCVar13->m_moveBlendRatio;
    fVar19 = CTimer::ms_fTimeStep * 0.07 + fVar20;
    if (fVar21 - fVar20 <= CTimer::ms_fTimeStep * 0.07) {
      fVar19 = fVar21;
    }
    pCVar13->m_moveBlendRatio = fVar19;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74afa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x74afa8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x74afa8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x74afa8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x74afa8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x74afa8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x74afa8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x74afa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x74afac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x74afac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x74afac` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74afac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b5, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74afbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8)` | Load value from memory address |
| 13 | `0x74afbc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74afbc` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x100002cd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74afbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000065c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x74afbc` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74afc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x1000098d, 8)` | Direct function call |
| 18 | `0x74afc0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x74afc0` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x74afc0` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x74afc0` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x74afc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x74afc0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x74afc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x74afc0` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x74afcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 27 | `0x74afcc` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x74afcc` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x74afcc` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x74afcc` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x74afcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x74afcc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x74afcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x74afd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 35 | `0x74afd0` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74afd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x74afd8` | **CBRANCH** | `` | `(ram, 0x74b010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x74afdc` | **LOAD** | `(unique, 0x100008b5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x74afdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74afdc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100008b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x74afe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000233, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x74afe0` | **CBRANCH** | `` | `(ram, 0x74b010, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x74afe0` | **INT_RIGHT** | `(unique, 0x10000232, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x74afe0` | **INT_AND** | `(unique, 0x10000233, 1)` | `(unique, 0x10000232, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x74afe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x74afe4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74afe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74afe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74afe8` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74afe8` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74afe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000674, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x74afec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x74afec` | **CBRANCH** | `` | `(ram, 0x74b010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x74aff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 55 | `0x74aff0` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74aff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x74aff4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x74aff8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x74aff8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x74aff8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x74aff8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x74aff8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x74aff8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x74aff8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x74aff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x74affc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x74affc` | **CBRANCH** | `` | `(ram, 0x74b010, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x74b000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x74b000` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74b000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x74b008` | **LOAD** | `(unique, 0x10000995, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x74b008` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74b008` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74b008` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000694, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x74b008` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000995, 8)` | Type cast without changing bit representation |
| 76 | `0x74b00c` | **CALL** | `` | `(ram, 0x3245d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x74b00c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x74b00c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x74b00c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x74b00c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x74b00c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x74b00c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x74b00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x74b010` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x74b010` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x74b010` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x74b010` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x74b010` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x74b010` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x74b010` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x74b014` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x74b014` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x74b014` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x74b014` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x74b014` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x74b014` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74b014` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x74b014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x74b018` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x74b020` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 101 | `0x74b024` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x74b024` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x74b024` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x74b024` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x74b024` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x74b024` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x74b024` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x74b024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x74b028` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x74b030` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 111 | `0x74b038` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 112 | `0x74b03c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 113 | `0x74b03c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x74b040` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 115 | `0x74b044` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point division |
| 116 | `0x74b048` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 117 | `0x74b048` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x74b048` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x74b048` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x74b048` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x74b048` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x74b048` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x74b048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x74b04c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 125 | `0x74b050` | **CBRANCH** | `` | `(ram, 0x74b114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x74b054` | **LOAD** | `(unique, 0x100008b9, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x74b054` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x74b054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000335, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x74b058` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009ad, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 130 | `0x74b058` | **CBRANCH** | `` | `(ram, 0x74b114, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x74b058` | **INT_AND** | `(unique, 0x10000234, 1)` | `(unique, 0x1000099d, 16), (const, 0x1, 16)` | Bitwise AND |
| 132 | `0x74b058` | **CAST** | `(unique, 0x1000099d, 16)` | `(unique, 0x100008b9, 16)` | Type cast without changing bit representation |
| 133 | `0x74b058` | **CAST** | `(unique, 0x100009ad, 1)` | `(unique, 0x10000234, 1)` | Type cast without changing bit representation |
| 134 | `0x74b070` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x74b074` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 136 | `0x74b07c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000874, 8)` | Load value from memory address |
| 137 | `0x74b07c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74b07c` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x10000295, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x74b07c` | **PTRADD** | `(unique, 0x100006ac, 8)` | `(unique, 0x100005fd, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x74b07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ac, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x74b07c` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x74b07c` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x74b080` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x74b080` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74b080` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100002a5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x74b080` | **PTRADD** | `(unique, 0x100006bc, 8)` | `(unique, 0x10000615, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x74b080` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x74b080` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x74b080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000804, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x74b084` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 151 | `0x74b088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x1000028d, 8)` | Direct function call |
| 152 | `0x74b088` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x74b088` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x74b088` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x74b088` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x74b088` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x74b088` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x74b088` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x74b088` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x74b08c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 161 | `0x74b090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 162 | `0x74b094` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 163 | `0x74b098` | **CBRANCH** | `` | `(ram, 0x74b09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x74b098` | **COPY** | `(unique, 0x1000097d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 165 | `0x74b098` | **COPY** | `(unique, 0x10000985, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 166 | `0x74b09c` | **COPY** | `(unique, 0x10000981, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 167 | `0x74b09c` | **COPY** | `(unique, 0x10000989, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 168 | `0x74b0a0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000243, 4)` | Floating-point negation (unary minus) |
| 169 | `0x74b0a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000097d, 4), (unique, 0x10000981, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x74b0a0` | **MULTIEQUAL** | `(unique, 0x10000243, 4)` | `(unique, 0x10000985, 4), (unique, 0x10000989, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x74b0a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 172 | `0x74b0a4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x74b0a4` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x74b0a4` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x74b0a4` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x74b0a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x74b0a4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x74b0a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x74b0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x74b0a8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x74b0a8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x74b0a8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x74b0a8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x74b0a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x74b0a8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x74b0a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x74b0a8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x74b0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x74b0a8` | **COPY** | `(unique, 0x10000929, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 190 | `0x74b0c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98ce40, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 191 | `0x74b0c8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x74b0c8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x74b0c8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x74b0c8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x74b0c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x74b0c8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x74b0c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x74b0d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x74b0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x74b0d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 201 | `0x74b0d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 202 | `0x74b0dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 203 | `0x74b0e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0x98ce34, 4)` | Floating-point multiplication |
| 204 | `0x74b0ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 205 | `0x74b0ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x74b0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x74b0f0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x74b0f0` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x74b0f0` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x74b0f0` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x74b0f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x74b0f0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x74b0f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x74b0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x74b0f4` | **CBRANCH** | `` | `(ram, 0x74b2f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x74b0fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 217 | `0x74b0fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x74b104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000929, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 219 | `0x74b104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x74b108` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 221 | `0x74b10c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 222 | `0x74b10c` | **CBRANCH** | `` | `(ram, 0x74b110, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x74b10c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x74b10c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x74b10c` | **COPY** | `(unique, 0x1000096d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 226 | `0x74b10c` | **COPY** | `(unique, 0x10000971, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 227 | `0x74b114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x74b114` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x74b114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x74b118` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x74b118` | **CBRANCH** | `` | `(ram, 0x74b134, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x74b11c` | **LOAD** | `(unique, 0x100008c9, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x74b11c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x74b11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x74b120` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009be, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 236 | `0x74b120` | **CBRANCH** | `` | `(ram, 0x74b134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x74b120` | **INT_AND** | `(unique, 0x10000235, 1)` | `(unique, 0x100009ae, 16), (const, 0x1, 16)` | Bitwise AND |
| 238 | `0x74b120` | **CAST** | `(unique, 0x100009ae, 16)` | `(unique, 0x100008c9, 16)` | Type cast without changing bit representation |
| 239 | `0x74b120` | **CAST** | `(unique, 0x100009be, 1)` | `(unique, 0x10000235, 1)` | Type cast without changing bit representation |
| 240 | `0x74b12c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 241 | `0x74b12c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x74b12c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x74b12c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x74b12c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x74b12c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x74b12c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x74b12c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x74b12c` | **COPY** | `(unique, 0x1000092d, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 249 | `0x74b130` | **CBRANCH** | `` | `(ram, 0x74b5d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 250 | `0x74b134` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x74b134` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x74b134` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x74b134` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x74b134` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x74b134` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x74b134` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x74b138` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 258 | `0x74b138` | **CBRANCH** | `` | `(ram, 0x74b2a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x74b13c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 260 | `0x74b14c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 261 | `0x74b14c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x74b14c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x74b14c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x74b14c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x74b14c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x74b14c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x74b14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x74b15c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 269 | `0x74b160` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 270 | `0x74b160` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x74b160` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x74b160` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x74b160` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x74b160` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x74b160` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x74b160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x74b164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 278 | `0x74b164` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x74b164` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x74b164` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x74b164` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x74b164` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x74b164` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x74b164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x74b164` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x74b164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039d, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x74b178` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98ce34, 4), (const, 0xbf400000, 4)` | Floating-point multiplication |
| 288 | `0x74b17c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x74b184` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ef00000, 4)` | Floating-point multiplication |
| 290 | `0x74b188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 291 | `0x74b188` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x74b188` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x74b188` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x74b188` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x74b188` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x74b188` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x74b188` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x74b188` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x74b188` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x74b188` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x74b188` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x74b188` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x74b188` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x74b188` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x74b188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x74b188` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x74b188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x74b18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x74b18c` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x74b18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b5, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x74b190` | **INT_NOTEQUAL** | `(unique, 0x1000062d, 1)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 312 | `0x74b190` | **CBRANCH** | `` | `(ram, 0x74b2b0, 1), (unique, 0x1000062d, 1)` | Conditional branch based on boolean condition |
| 313 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x10000625, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x1000062e, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x10000632, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x10000636, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x1000063e, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x10000642, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x10000643, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x74b190` | **MULTIEQUAL** | `(unique, 0x10000647, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x74b194` | **LOAD** | `(unique, 0x100008d9, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x74b194` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x74b194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c5, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x74b198` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009d3, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 326 | `0x74b198` | **CBRANCH** | `` | `(ram, 0x74b2b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x74b198` | **INT_AND** | `(unique, 0x10000236, 1)` | `(unique, 0x100009c3, 16), (const, 0x1, 16)` | Bitwise AND |
| 328 | `0x74b198` | **CAST** | `(unique, 0x100009c3, 16)` | `(unique, 0x100008d9, 16)` | Type cast without changing bit representation |
| 329 | `0x74b198` | **CAST** | `(unique, 0x100009d3, 1)` | `(unique, 0x10000236, 1)` | Type cast without changing bit representation |
| 330 | `0x74b19c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x74b19c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x74b19c` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x74b19c` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x74b19c` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x10000814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x74b19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000884, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x74b1a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x74b1a0` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x74b1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x74b1a4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x74b1a4` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x74b1a4` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x74b1a4` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x10000824, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x74b1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000894, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x74b1a8` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x74b1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x74b1ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x74b1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x74b1b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 349 | `0x74b1b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000951, 8), (unique, 0x10000959, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x74b1b4` | **COPY** | `(unique, 0x10000951, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 351 | `0x74b1b4` | **COPY** | `(unique, 0x10000959, 8)` | `(unique, 0x100009d4, 8)` | Direct copy/assignment of a value |
| 352 | `0x74b1b4` | **CAST** | `(unique, 0x100009d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 353 | `0x74b1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x74b1bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x74b1c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x74b1c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000941, 8), (unique, 0x10000949, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x74b1c0` | **COPY** | `(unique, 0x10000941, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 358 | `0x74b1c0` | **COPY** | `(unique, 0x10000949, 8)` | `(unique, 0x100009dc, 8)` | Direct copy/assignment of a value |
| 359 | `0x74b1c0` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 360 | `0x74b1c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000834, 8)` | Load value from memory address |
| 361 | `0x74b1c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 362 | `0x74b1c4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x74b1c4` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x74b1c4` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x74b1c4` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x74b1c4` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x10000734, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x74b1c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000073c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x74b1c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000844, 8)` | Load value from memory address |
| 369 | `0x74b1c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 370 | `0x74b1c8` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x74b1c8` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x74b1c8` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x74b1c8` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x74b1c8` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x74b1c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000754, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x74b1cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x74b1cc` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x74b1cc` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x74b1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000764, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x74b1d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x74b1d0` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x74b1d0` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x74b1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000774, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x74b1d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 385 | `0x74b1dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 386 | `0x74b1e4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 387 | `0x74b1ec` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 388 | `0x74b1f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 389 | `0x74b1f0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 390 | `0x74b1f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 391 | `0x74b1f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 392 | `0x74b1f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 393 | `0x74b1fc` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 394 | `0x74b200` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 395 | `0x74b204` | **CBRANCH** | `` | `(ram, 0x74b2b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 396 | `0x74b20c` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 397 | `0x74b214` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 398 | `0x74b21c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 399 | `0x74b21c` | **CBRANCH** | `` | `(ram, 0x74b220, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x74b21c` | **COPY** | `(unique, 0x10000975, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 401 | `0x74b21c` | **COPY** | `(unique, 0x10000979, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 402 | `0x74b220` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000975, 4), (unique, 0x10000979, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x74b22c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 404 | `0x74b22c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x40400000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 405 | `0x74b234` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 406 | `0x74b238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 407 | `0x74b23c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 408 | `0x74b240` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 409 | `0x74b24c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x74b24c` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x74b24c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x74b24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000784, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x74b254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 414 | `0x74b258` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 415 | `0x74b25c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 416 | `0x74b264` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 417 | `0x74b268` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 418 | `0x74b26c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 419 | `0x74b270` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000632, 4)` | Floating-point multiplication |
| 420 | `0x74b274` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000632, 4)` | Floating-point multiplication |
| 421 | `0x74b278` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000632, 4)` | Floating-point multiplication |
| 422 | `0x74b27c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 423 | `0x74b280` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 424 | `0x74b284` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 425 | `0x74b288` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000647, 4)` | Floating-point multiplication |
| 426 | `0x74b28c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000647, 4)` | Floating-point multiplication |
| 427 | `0x74b290` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000647, 4)` | Floating-point multiplication |
| 428 | `0x74b298` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x100009e4, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 429 | `0x74b298` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 430 | `0x74b298` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 431 | `0x74b298` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(unique, 0x10000632, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x74b298` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(unique, 0x10000636, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x74b298` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(unique, 0x1000063a, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x74b298` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(unique, 0x1000063e, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x74b298` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000642, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x74b298` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(unique, 0x10000643, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x74b298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000647, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x74b298` | **CAST** | `(unique, 0x100009e4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 439 | `0x74b29c` | **BRANCH** | `` | `(ram, 0x74b2b0, 1)` | Unconditional jump to target address |
| 440 | `0x74b2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x74b2a0` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x74b2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x74b2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 444 | `0x74b2a4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x74b2a4` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x74b2a4` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x74b2a4` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x74b2a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x74b2a4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x74b2a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x74b2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x74b2a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x74b2a8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x74b2a8` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x74b2a8` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x74b2a8` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x74b2a8` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x74b2a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x74b2a8` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x74b2a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x74b2a8` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x74b2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049d, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x74b2b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 464 | `0x74b2b0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x74b2b0` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(unique, 0x10000632, 4), (unique, 0x10000632, 4), (ram, 0x98ce28, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x74b2b0` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x74b2b0` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(unique, 0x10000636, 4), (unique, 0x10000636, 4), (ram, 0x98ce34, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x74b2b0` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x74b2b0` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(unique, 0x1000063a, 4), (unique, 0x1000063a, 4), (ram, 0x98ce3c, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x74b2b0` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x74b2b0` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(unique, 0x1000063e, 4), (unique, 0x1000063e, 4), (ram, 0x98ce40, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x74b2b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x74b2b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000642, 1), (unique, 0x10000642, 1), (ram, 0xcba92f, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x74b2b0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x74b2b0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(unique, 0x10000643, 4), (unique, 0x10000643, 4), (ram, 0xcbaa24, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x74b2b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x74b2b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000647, 4), (unique, 0x10000647, 4), (ram, 0xcdc580, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x74b2b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 479 | `0x74b2b8` | **CBRANCH** | `` | `(ram, 0x74b2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x74b2bc` | **LOAD** | `(unique, 0x100008e9, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 481 | `0x74b2bc` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x74b2bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ad, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x74b2c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009fc, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 484 | `0x74b2c0` | **CBRANCH** | `` | `(ram, 0x74b2e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 485 | `0x74b2c0` | **INT_AND** | `(unique, 0x10000237, 1)` | `(unique, 0x100009ec, 16), (const, 0x1, 16)` | Bitwise AND |
| 486 | `0x74b2c0` | **CAST** | `(unique, 0x100009ec, 16)` | `(unique, 0x100008e9, 16)` | Type cast without changing bit representation |
| 487 | `0x74b2c0` | **CAST** | `(unique, 0x100009fc, 1)` | `(unique, 0x10000237, 1)` | Type cast without changing bit representation |
| 488 | `0x74b2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 489 | `0x74b2c8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x74b2c8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x74b2c8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x74b2c8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x74b2c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x74b2c8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x74b2c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x74b2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x74b2cc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 498 | `0x74b2cc` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x74b2cc` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x74b2cc` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x74b2cc` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x74b2cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x74b2cc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x74b2cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x74b2d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 506 | `0x74b2d4` | **CBRANCH** | `` | `(ram, 0x74b320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x74b2d8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 508 | `0x74b2dc` | **BRANCH** | `` | `(ram, 0x74b33c, 1)` | Unconditional jump to target address |
| 509 | `0x74b2e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331350, 8), (register, 0x4000, 8)` | Direct function call |
| 510 | `0x74b2e4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x74b2e4` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x74b2e4` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x74b2e4` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x74b2e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x74b2e4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x74b2e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x74b2e8` | **CBRANCH** | `` | `(ram, 0x74b34c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 518 | `0x74b2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 519 | `0x74b2ec` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x74b2ec` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x74b2ec` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x74b2ec` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x74b2ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x74b2ec` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x74b2ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x74b2ec` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x74b2ec` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x74b2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000901, 8), (const, 0x0, 1)` | Store value to memory address |
| 529 | `0x74b2f0` | **BRANCH** | `` | `(ram, 0x74b358, 1)` | Unconditional jump to target address |
| 530 | `0x74b2f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 531 | `0x74b2f4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x74b2f8` | **CBRANCH** | `` | `(ram, 0x74b62c, 1), (unique, 0x10000242, 1)` | Conditional branch based on boolean condition |
| 533 | `0x74b2f8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000242, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 534 | `0x74b300` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 535 | `0x74b304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x10000929, 4)` | Floating-point multiplication |
| 536 | `0x74b304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 537 | `0x74b308` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 538 | `0x74b30c` | **CALLOTHER** | `(unique, 0x100009bf, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 539 | `0x74b30c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x74b30c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x74b30c` | **COPY** | `(unique, 0x10000969, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 542 | `0x74b30c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| 543 | `0x74b310` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 544 | `0x74b310` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000969, 4), (unique, 0x1000096d, 4), (unique, 0x10000971...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x74b310` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x74b310` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x74b310` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x74b310` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x74b310` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x74b310` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x74b310` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x74b310` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x74b314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x74b314` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x74b314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004dd, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x74b324` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 557 | `0x74b324` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x74b324` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x74b324` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x74b324` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x74b324` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x74b324` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x74b324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x74b328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 565 | `0x74b330` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000062e, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 566 | `0x74b338` | **BOOL_OR** | `(unique, 0x10000238, 1)` | `(register, 0x101, 1), (register, 0x108, 1)` | Boolean OR |
| 567 | `0x74b33c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x10000238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x74b33c` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x74b33c` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x74b33c` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x74b33c` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x74b33c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x74b33c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x74b33c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x74b340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 576 | `0x74b340` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x74b340` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x74b340` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x74b340` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x74b340` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x74b340` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x74b340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x74b340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x74b344` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331350, 8), (register, 0x4000, 8)` | Direct function call |
| 585 | `0x74b344` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x74b344` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x74b344` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x74b344` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x74b344` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x74b344` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x74b344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x74b348` | **CBRANCH** | `` | `(ram, 0x74b59c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 593 | `0x74b34c` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x74b34c` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x74b34c` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x74b34c` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x74b34c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x74b34c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x74b34c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x74b350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000909, 8), (const, 0x1, 1)` | Store value to memory address |
| 601 | `0x74b350` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x74b350` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x74b350` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x74b350` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x74b350` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x74b350` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x74b350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x74b350` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x74b350` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x74b350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000911, 8), (const, 0x0, 1)` | Store value to memory address |
| 611 | `0x74b354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 612 | `0x74b354` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x74b354` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x74b354` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x74b354` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x74b354` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x74b354` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x74b354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x74b354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x74b358` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x74b358` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x74b358` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x74b358` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x74b358` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x74b358` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x74b358` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x74b35c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 628 | `0x74b35c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x74b35c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x74b35c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x74b35c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x74b35c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x74b35c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x74b35c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x74b364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 636 | `0x74b364` | **CBRANCH** | `` | `(ram, 0x74b370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 637 | `0x74b36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 638 | `0x74b36c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x74b36c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x74b36c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x74b36c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x74b36c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x74b36c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x74b36c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x74b36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x74b370` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x74b370` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x74b370` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x74b370` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x74b370` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x74b370` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x74b370` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x74b374` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 654 | `0x74b374` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x74b374` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x74b374` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x74b374` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x74b374` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x74b374` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x74b374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x74b37c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 662 | `0x74b37c` | **CBRANCH** | `` | `(ram, 0x74b388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 663 | `0x74b384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 664 | `0x74b384` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x74b384` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x74b384` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x74b384` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x74b384` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x74b384` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x74b384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x74b384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x74b388` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x74b388` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x74b388` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x74b388` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x74b388` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x74b388` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x74b388` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x74b38c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 680 | `0x74b38c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x74b38c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x74b38c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x74b38c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x74b38c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x74b38c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x74b38c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x74b398` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 688 | `0x74b398` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x74b398` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x74b398` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x74b398` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x74b398` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x74b398` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x74b398` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x74b3a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 696 | `0x74b3a0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x74b3a0` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x74b3a0` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x74b3a0` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x74b3a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x74b3a0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x74b3a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x74b3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 704 | `0x74b3a8` | **CBRANCH** | `` | `(ram, 0x74b400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 705 | `0x74b3b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8)` | Direct function call |
| 706 | `0x74b3b4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x74b3b4` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x74b3b4` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x74b3b4` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x74b3b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x74b3b4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x74b3b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x74b3b8` | **CBRANCH** | `` | `(ram, 0x74b3c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 714 | `0x74b3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 715 | `0x74b3c0` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x74b3c0` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x74b3c0` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x74b3c0` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x74b3c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x74b3c0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x74b3c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x74b3c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x74b3c4` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x74b3c4` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x74b3c4` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x74b3c4` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x74b3c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x74b3c4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x74b3c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x74b3cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8)` | Direct function call |
| 731 | `0x74b3cc` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x74b3cc` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x74b3cc` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x74b3cc` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x74b3cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x74b3cc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x74b3cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x74b3d0` | **CBRANCH** | `` | `(ram, 0x74b3dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 739 | `0x74b3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 740 | `0x74b3d8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x74b3d8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x74b3d8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x74b3d8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x74b3d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x74b3d8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x74b3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x74b3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x74b3dc` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x74b3dc` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x74b3dc` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x74b3dc` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x74b3dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x74b3dc` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x74b3dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x74b3e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8)` | Direct function call |
| 756 | `0x74b3e4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x74b3e4` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x74b3e4` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x74b3e4` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x74b3e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x74b3e4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x74b3e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x74b3e8` | **CBRANCH** | `` | `(ram, 0x74b400, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 764 | `0x74b3f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8)` | Direct function call |
| 765 | `0x74b3f4` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x74b3f4` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x74b3f4` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x74b3f4` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x74b3f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x74b3f4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x74b3f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x74b3f8` | **CBRANCH** | `` | `(ram, 0x74b400, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 773 | `0x74b3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 774 | `0x74b3fc` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x74b3fc` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x74b3fc` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x74b3fc` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x74b3fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x74b3fc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x74b3fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x74b3fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x74b400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 783 | `0x74b400` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x74b400` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x74b400` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x74b400` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x74b400` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x74b400` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x74b400` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x74b400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x74b404` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 792 | `0x74b404` | **CBRANCH** | `` | `(ram, 0x74b410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 793 | `0x74b408` | **LOAD** | `(unique, 0x10000919, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 794 | `0x74b408` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x74b408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000535, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x74b40c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a11, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 797 | `0x74b40c` | **CBRANCH** | `` | `(ram, 0x74b424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 798 | `0x74b40c` | **INT_AND** | `(unique, 0x10000239, 1)` | `(unique, 0x10000a01, 16), (const, 0x1, 16)` | Bitwise AND |
| 799 | `0x74b40c` | **CAST** | `(unique, 0x10000a01, 16)` | `(unique, 0x10000919, 16)` | Type cast without changing bit representation |
| 800 | `0x74b40c` | **CAST** | `(unique, 0x10000a11, 1)` | `(unique, 0x10000239, 1)` | Type cast without changing bit representation |
| 801 | `0x74b410` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 802 | `0x74b414` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 803 | `0x74b418` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7cb00, 4)` | Two's complement negation (unary minus) |
| 804 | `0x74b418` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 805 | `0x74b418` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000939, 4), (unique, 0x1000093d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x74b418` | **COPY** | `(unique, 0x10000939, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 807 | `0x74b418` | **COPY** | `(unique, 0x1000093d, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 808 | `0x74b420` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x40, 4), (unique, 0x39c00, 4)` | Signed integer less-than (<) |
| 809 | `0x74b420` | **CBRANCH** | `` | `(ram, 0x74b42c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 810 | `0x74b424` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 811 | `0x74b428` | **BRANCH** | `` | `(ram, 0x74b444, 1)` | Unconditional jump to target address |
| 812 | `0x74b42c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 813 | `0x74b430` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 814 | `0x74b434` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7cb00, 4)` | Two's complement negation (unary minus) |
| 815 | `0x74b434` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 816 | `0x74b434` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000931, 4), (unique, 0x10000935, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x74b434` | **COPY** | `(unique, 0x10000931, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 818 | `0x74b434` | **COPY** | `(unique, 0x10000935, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 819 | `0x74b43c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x40, 4), (unique, 0x39c00, 4)` | Signed integer less-than (<) |
| 820 | `0x74b43c` | **CBRANCH** | `` | `(ram, 0x74b444, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 821 | `0x74b440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 822 | `0x74b440` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x74b440` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x74b440` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x74b440` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x74b440` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x74b440` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x74b440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x74b440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x74b444` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x74b444` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x74b444` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x74b444` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x74b444` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x74b444` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x74b444` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x74b444` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x74b44c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 839 | `0x74b44c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x74b44c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x74b44c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x74b44c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x74b44c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x74b44c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x74b44c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x74b450` | **CBRANCH** | `` | `(ram, 0x74b458, 1), (unique, 0x10000266, 1)` | Conditional branch based on boolean condition |
| 847 | `0x74b450` | **BOOL_NEGATE** | `(unique, 0x10000266, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 848 | `0x74b454` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 849 | `0x74b454` | **CBRANCH** | `` | `(ram, 0x74b468, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 850 | `0x74b460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 851 | `0x74b460` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x74b460` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x74b460` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x74b460` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x74b460` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x74b460` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x74b460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x74b464` | **CBRANCH** | `` | `(ram, 0x74b4e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 859 | `0x74b468` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x74b468` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x74b468` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x74b468` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x74b468` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x74b468` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x74b468` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x74b470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 867 | `0x74b470` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x74b470` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x74b470` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x74b470` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x74b470` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x74b470` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x74b470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x74b478` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 875 | `0x74b478` | **CBRANCH** | `` | `(ram, 0x74b480, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 876 | `0x74b47c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 877 | `0x74b47c` | **CBRANCH** | `` | `(ram, 0x74b490, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 878 | `0x74b488` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 879 | `0x74b488` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x74b488` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x74b488` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x74b488` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x74b488` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x74b488` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x74b488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x74b48c` | **CBRANCH** | `` | `(ram, 0x74b50c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 887 | `0x74b490` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 888 | `0x74b490` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x74b490` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x74b490` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x74b490` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x74b490` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x74b490` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x74b490` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x74b490` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x74b494` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 897 | `0x74b498` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 898 | `0x74b498` | **CBRANCH** | `` | `(ram, 0x74b4c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 899 | `0x74b4b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 900 | `0x74b4b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 901 | `0x74b4b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 902 | `0x74b4b8` | **CBRANCH** | `` | `(ram, 0x74b4bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 903 | `0x74b4b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 904 | `0x74b4c0` | **CBRANCH** | `` | `(ram, 0x74b534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 905 | `0x74b4d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 906 | `0x74b4d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 907 | `0x74b4dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 908 | `0x74b4e0` | **BRANCH** | `` | `(ram, 0x74b52c, 1)` | Unconditional jump to target address |
| 909 | `0x74b4e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 910 | `0x74b4e8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x74b4fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 912 | `0x74b4fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 913 | `0x74b504` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 914 | `0x74b504` | **CBRANCH** | `` | `(ram, 0x74b508, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 915 | `0x74b504` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 916 | `0x74b510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 917 | `0x74b510` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x74b524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 919 | `0x74b524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 920 | `0x74b528` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 921 | `0x74b52c` | **CALLOTHER** | `(unique, 0x10000a12, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 922 | `0x74b52c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x74b52c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x74b52c` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x74b52c` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x74b52c` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x74b52c` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x74b52c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x74b52c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x74b52c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x74b52c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| 932 | `0x74b530` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 933 | `0x74b530` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x74b530` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x74b530` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x74b530` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x74b530` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x74b530` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x74b530` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x74b530` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x74b530` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x74b530` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x74b530` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x74b530` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x74b530` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x74b530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x74b530` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x74b530` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x74b534` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x74b534` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x74b534` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x74b534` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x74b534` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x74b534` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x74b534` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x74b538` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 957 | `0x74b538` | **CBRANCH** | `` | `(ram, 0x74b574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 958 | `0x74b544` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 959 | `0x74b544` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x74b544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x74b554` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 962 | `0x74b554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x74b558` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 964 | `0x74b55c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 965 | `0x74b560` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 966 | `0x74b568` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 967 | `0x74b568` | **CBRANCH** | `` | `(ram, 0x74b56c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 968 | `0x74b568` | **COPY** | `(unique, 0x10000961, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 969 | `0x74b568` | **COPY** | `(unique, 0x10000965, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 970 | `0x74b56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 971 | `0x74b56c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000961, 4), (unique, 0x10000965, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x74b56c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x74b56c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x74b56c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x74b56c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x74b56c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x74b56c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x74b56c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x74b56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x74b570` | **BRANCH** | `` | `(ram, 0x74b57c, 1)` | Unconditional jump to target address |
| 981 | `0x74b574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 982 | `0x74b574` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x74b574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x74b578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 985 | `0x74b578` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x74b578` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x74b578` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x74b578` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x74b578` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x74b578` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x74b578` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x74b578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x74b57c` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x74b57c` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x74b57c` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x74b57c` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x74b57c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x74b57c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x74b57c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x74b598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1001 | `0x74b598` | **COPY** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4)` | Direct copy/assignment of a value |
| 1002 | `0x74b598` | **COPY** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4)` | Direct copy/assignment of a value |
| 1003 | `0x74b598` | **COPY** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4)` | Direct copy/assignment of a value |
| 1004 | `0x74b598` | **COPY** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4)` | Direct copy/assignment of a value |
| 1005 | `0x74b598` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1006 | `0x74b598` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 1007 | `0x74b598` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1008 | `0x74b59c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1009 | `0x74b59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x74b5a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1011 | `0x74b5a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1012 | `0x74b5a4` | **CBRANCH** | `` | `(ram, 0x74b648, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x74b5bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 1014 | `0x74b5bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1015 | `0x74b5c4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1016 | `0x74b5c4` | **CBRANCH** | `` | `(ram, 0x74b5c8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x74b5c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1018 | `0x74b5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1019 | `0x74b5c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x74b5c8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x74b5c8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x74b5c8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x74b5c8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x74b5c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x74b5c8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x74b5c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x74b5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x74b5cc` | **BRANCH** | `` | `(ram, 0x74b358, 1)` | Unconditional jump to target address |
| 1029 | `0x74b5d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1030 | `0x74b5dc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1031 | `0x74b5e0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1032 | `0x74b5e4` | **CBRANCH** | `` | `(ram, 0x74b68c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x74b5f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1034 | `0x74b5f8` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x74b5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b5, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x74b60c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ce3c, 4)` | Floating-point multiplication |
| 1037 | `0x74b610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1038 | `0x74b610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1039 | `0x74b618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1040 | `0x74b618` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x74b618` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x74b618` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x74b618` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x74b618` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x74b618` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x74b618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x74b618` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x74b618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c5, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x74b61c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 1050 | `0x74b61c` | **CBRANCH** | `` | `(ram, 0x74b69c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1051 | `0x74b624` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 1052 | `0x74b628` | **BRANCH** | `` | `(ram, 0x74b6b4, 1)` | Unconditional jump to target address |
| 1053 | `0x74b62c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1054 | `0x74b630` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1055 | `0x74b630` | **CBRANCH** | `` | `(ram, 0x74b674, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1056 | `0x74b63c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000929, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 1057 | `0x74b63c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1058 | `0x74b640` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x74b644` | **BRANCH** | `` | `(ram, 0x74b10c, 1)` | Unconditional jump to target address |
| 1060 | `0x74b648` | **CBRANCH** | `` | `(ram, 0x74b358, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x74b660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 1062 | `0x74b660` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1063 | `0x74b668` | **CALLOTHER** | `(unique, 0x100009fd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1064 | `0x74b668` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| 1065 | `0x74b66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1066 | `0x74b66c` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x74b66c` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x74b66c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x74b66c` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x74b66c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x74b66c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x74b66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x74b66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x74b670` | **BRANCH** | `` | `(ram, 0x74b358, 1)` | Unconditional jump to target address |
| 1075 | `0x74b674` | **CBRANCH** | `` | `(ram, 0x74b2a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x74b67c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 1077 | `0x74b684` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1078 | `0x74b688` | **BRANCH** | `` | `(ram, 0x74b30c, 1)` | Unconditional jump to target address |
| 1079 | `0x74b6a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1080 | `0x74b6a8` | **CBRANCH** | `` | `(ram, 0x74b6bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x74b6b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 1082 | `0x74b6b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1083 | `0x74b6b4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x74b6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1085 | `0x74b6b8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x74b6b8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x74b6b8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x74b6b8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x74b6b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x74b6b8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x74b6b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x74b6b8` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x74b6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005dd, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x74b6bc` | **MULTIEQUAL** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x74b6bc` | **MULTIEQUAL** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x74b6bc` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x74b6bc` | **MULTIEQUAL** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x74b6bc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x74b6bc` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x74b6bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x74b6c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98ce40, 4), (unique, 0x1000092d, 4)` | Direct function call |
| 1102 | `0x74b6c8` | **INDIRECT** | `(ram, 0x98ce28, 4)` | `(ram, 0x98ce28, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x74b6c8` | **INDIRECT** | `(ram, 0x98ce34, 4)` | `(ram, 0x98ce34, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x74b6c8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x74b6c8` | **INDIRECT** | `(ram, 0x98ce40, 4)` | `(ram, 0x98ce40, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x74b6c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x74b6c8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x74b6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x74b6d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1110 | `0x74b6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x74b6d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1112 | `0x74b6d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1113 | `0x74b6e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0x98ce34, 4)` | Floating-point multiplication |
| 1114 | `0x74b6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1115 | `0x74b6e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1116 | `0x74b6e8` | **BRANCH** | `` | `(ram, 0x74b188, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 58 | 65 | 7 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2210 | 7950 | 5740 |
| pCVar2 | (unique, 0x10000941, 8) | ? | — | 2210 | 8108 | 5898 |
| pCVar2 | (unique, 0x10000949, 8) | ? | — | 2210 | 8109 | 5899 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2212 | 7948 | 5736 |
| pCVar1 | (unique, 0x10000951, 8) | ? | — | 2212 | 8110 | 5898 |
| pCVar1 | (unique, 0x10000959, 8) | ? | — | 2212 | 8111 | 5899 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 65 | 7902 | 7837 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 1525 | 1482 |
| HVar8 | (register, 0x4000, 4) | ? | — | 158 | 164 | 6 |
| HVar8 | (register, 0x4000, 4) | ? | — | 378 | 384 | 6 |
| HVar8 | (register, 0x4000, 4) | ? | — | 465 | 471 | 6 |
| iVar7 | (unique, 0x39c00, 4) | ? | — | 569 | 2208 | 1639 |
| iVar7 | (unique, 0x39c00, 4) | ? | — | 961 | 2206 | 1245 |
| iVar7 | (unique, 0x10000931, 4) | ? | — | 2206 | 8104 | 5898 |
| iVar7 | (unique, 0x10000935, 4) | ? | — | 2206 | 8105 | 5899 |
| iVar7 | (unique, 0x10000939, 4) | ? | — | 2208 | 8106 | 5898 |
| iVar7 | (unique, 0x1000093d, 4) | ? | — | 2208 | 8107 | 5899 |
| iVar7 | (register, 0x4000, 4) | ? | — | 101 | 102 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 218 | 229 | 11 |
| iVar6 | (register, 0x4000, 2) | ? | — | 462 | 935 | 473 |
| iVar5 | (register, 0x4000, 2) | ? | — | 113 | 115 | 2 |
| iVar5 | (register, 0x4000, 2) | ? | — | 124 | 126 | 2 |
| iVar5 | (register, 0x4000, 2) | ? | — | 405 | 408 | 3 |
| iVar5 | (register, 0x4000, 2) | ? | — | 1060 | 1063 | 3 |
| iVar5 | (register, 0x4000, 2) | ? | — | 434 | 437 | 3 |
| iVar5 | (register, 0x4000, 2) | ? | — | 445 | 448 | 3 |
| iVar5 | (register, 0x4000, 2) | ? | — | 458 | 542 | 84 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1525 | 1530 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1089 | 1094 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 419 | 424 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 481 | 486 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 494 | 499 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 509 | 514 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 518 | 523 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 577 | 7288 | 6711 |
| bVar4 | (register, 0x4000, 1) | ? | — | 592 | 597 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 601 | 618 | 17 |
| bVar4 | (register, 0x4000, 1) | ? | — | 625 | 630 | 5 |
| iVar3 | (unique, 0x10000238, 1) | ? | — | 6607 | 7274 | 667 |
| iVar3 | (register, 0x4000, 1) | ? | — | 61 | 65 | 4 |
| iVar3 | (register, 0x4040, 1) | ? | — | 417 | 7274 | 6857 |
| iVar3 | (register, 0x4040, 1) | ? | — | 7274 | 7275 | 1 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 43 | 8134 | 8091 |
| uVar16 | (register, 0x5020, 4) | ? | — | 1454 | 6444 | 4990 |
| uVar16 | (register, 0x5020, 4) | ? | — | 3826 | 6444 | 2618 |
| uVar16 | (register, 0x5020, 4) | ? | — | 3775 | 6444 | 2669 |
| uVar16 | (register, 0x5020, 4) | ? | — | 862 | 6509 | 5647 |
| uVar16 | (register, 0x5020, 4) | ? | — | 3743 | 6509 | 2766 |
| uVar16 | (register, 0x5020, 4) | ? | — | 6509 | 6510 | 1 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1429 | 1900 | 471 |
| iVar15 | (unique, 0x7cb00, 4) | ? | — | 542 | 8107 | 7565 |
| iVar15 | (unique, 0x7cb00, 4) | ? | — | 935 | 8105 | 7170 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 585 | 6483 | 5898 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 6482 | 6483 | 1 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 1111 | 7941 | 6830 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 712 | 7986 | 7274 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1109 | 7940 | 6831 |
| pCVar11 | (unique, 0x10000625, 8) | ? | — | 1625 | 8006 | 6381 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 373 | 8006 | 7633 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1624 | 8006 | 6382 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1506 | 8006 | 6500 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 92 | 7907 | 7815 |
| this | (register, 0x4000, 8) | ? | — | 7918 | 8100 | 182 |
| fVar23 | (unique, 0x10000969, 4) | ? | — | 3385 | 8114 | 4729 |
| fVar23 | (unique, 0x1000096d, 4) | ? | — | 3385 | 8115 | 4730 |
| fVar23 | (unique, 0x10000971, 4) | ? | — | 3385 | 8116 | 4731 |
| fVar23 | (unique, 0x1000097d, 4) | ? | — | 6365 | 8119 | 1754 |
| fVar23 | (unique, 0x10000981, 4) | ? | — | 6365 | 8120 | 1755 |
| fVar23 | (register, 0x5000, 4) | ? | — | 294 | 331 | 37 |
| fVar23 | (register, 0x5000, 4) | ? | — | 371 | 3385 | 3014 |
| fVar23 | (register, 0x5000, 4) | ? | — | 8114 | 8129 | 15 |
| fVar23 | (register, 0x5000, 4) | ? | — | 362 | 8115 | 7753 |
| fVar23 | (register, 0x5000, 4) | ? | — | 351 | 3376 | 3025 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1479 | 3376 | 1897 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1432 | 6571 | 5139 |
| fVar23 | (register, 0x5020, 4) | ? | — | 269 | 6365 | 6096 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1726 | 4129 | 2403 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1720 | 4129 | 2409 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1792 | 4129 | 2337 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1245 | 8117 | 6872 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1304 | 1356 | 52 |
| fVar23 | (register, 0x5180, 4) | ? | — | 207 | 8119 | 7912 |
| fVar22 | (unique, 0x10000243, 4) | ? | — | 263 | 6616 | 6353 |
| fVar22 | (unique, 0x10000929, 4) | ? | — | 350 | 8102 | 7752 |
| fVar22 | (unique, 0x1000092d, 4) | ? | — | 1743 | 8103 | 6360 |
| fVar22 | (unique, 0x10000985, 4) | ? | — | 6616 | 8121 | 1505 |
| fVar22 | (unique, 0x10000989, 4) | ? | — | 6616 | 8122 | 1506 |
| fVar22 | (register, 0x5000, 4) | ? | — | 269 | 271 | 2 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1210 | 1321 | 111 |
| fVar22 | (register, 0x5160, 4) | ? | — | 201 | 8121 | 7920 |
| fVar21 | (register, 0x5140, 4) | ? | — | 152 | 8113 | 7961 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1568 | 1578 | 10 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1584 | 1586 | 2 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1622 | 3389 | 1767 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1616 | 3389 | 1773 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1767 | 3389 | 1622 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1700 | 6593 | 4893 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1743 | 1766 | 23 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1205 | 1316 | 111 |
| fVar20 | (register, 0x5020, 4) | ? | — | 362 | 8116 | 7754 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3798 | 6386 | 2588 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3767 | 6386 | 2619 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1447 | 6614 | 5167 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1442 | 6614 | 5172 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1491 | 6614 | 5123 |
| fVar20 | (register, 0x5040, 4) | ? | — | 727 | 742 | 15 |
| fVar20 | (register, 0x5120, 4) | ? | — | 118 | 1639 | 1521 |
| fVar19 | (unique, 0x1000062e, 4) | ? | — | 6448 | 8008 | 1560 |
| fVar19 | (unique, 0x10000961, 4) | ? | — | 3370 | 8112 | 4742 |
| fVar19 | (unique, 0x10000965, 4) | ? | — | 3370 | 8113 | 4743 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1026 | 3382 | 2356 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1006 | 3382 | 2376 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1020 | 3382 | 2362 |
| fVar19 | (register, 0x5000, 4) | ? | — | 968 | 6537 | 5569 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1056 | 8137 | 7081 |
| fVar19 | (register, 0x5000, 4) | ? | — | 862 | 3372 | 2510 |
| fVar19 | (register, 0x5000, 4) | ? | — | 854 | 3372 | 2518 |
| fVar19 | (register, 0x5000, 4) | ? | — | 886 | 3372 | 2486 |
| fVar19 | (register, 0x5000, 4) | ? | — | 691 | 3374 | 2683 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3374 | 8140 | 4766 |
| fVar19 | (register, 0x5000, 4) | ? | — | 670 | 3374 | 2704 |
| fVar19 | (register, 0x5000, 4) | ? | — | 684 | 3374 | 2690 |
| fVar19 | (register, 0x5000, 4) | ? | — | 915 | 3374 | 2459 |
| fVar19 | (register, 0x5000, 4) | ? | — | 928 | 3374 | 2446 |
| fVar19 | (register, 0x5000, 4) | ? | — | 632 | 6492 | 5860 |
| fVar19 | (register, 0x5000, 4) | ? | — | 775 | 3370 | 2595 |
| fVar19 | (register, 0x5100, 4) | ? | — | 6334 | 8008 | 1674 |
| fVar19 | (register, 0x5100, 4) | ? | — | 6332 | 8008 | 1676 |
| fVar19 | (register, 0x5100, 4) | ? | — | 212 | 8008 | 7796 |
| fVar19 | (register, 0x5100, 4) | ? | — | 129 | 6334 | 6205 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1657 | 6334 | 4677 |
| fVar18 | (register, 0x5080, 4) | ? | — | 1237 | 6416 | 5179 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1339 | 1407 | 68 |
| fVar17 | (unique, 0x10000975, 4) | ? | — | 4139 | 8117 | 3978 |
| fVar17 | (unique, 0x10000979, 4) | ? | — | 4139 | 8118 | 3979 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1311 | 1326 | 15 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1311 | 4139 | 2828 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| this | CTaskSimpleJetPack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x74b1c0 | PTRSUB@0x74b1c4, PTRSUB@0x74b1c4, PTRSUB@0x74b1d0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x74b1b4 | PTRSUB@0x74b1c8, PTRSUB@0x74b1c8, PTRSUB@0x74b1cc |
| iVar7 | (unique, 0x39c00, 4) | 0x74b418 | INT_SLESS@0x74b420 |
| iVar7 | (unique, 0x39c00, 4) | 0x74b434 | INT_SLESS@0x74b43c |
| iVar3 | (register, 0x4040, 1) | 0x74b33c | STORE@0x74b340 |
| uVar16 | (register, 0x5020, 4) | 0x74b30c | CALLOTHER@0x74b30c |
| uVar16 | (register, 0x5020, 4) | 0x74b52c | CALLOTHER@0x74b52c |
| iVar15 | (register, 0x40b0, 4) | 0x74b444 | INT_SLESS@0x74b454, INT_SLESS@0x74b478 |
| pCVar11 | (unique, 0x10000625, 8) | 0x74b190 | INT_NOTEQUAL@0x74b190, PTRSUB@0x74b1a0, PTRSUB@0x74b1a8 |
| fVar23 | (register, 0x5000, 4) | 0x74b310 | STORE@0x74b310 |
| fVar23 | (register, 0x5000, 4) | 0x74b10c | FLOAT_LESSEQUAL@0x74b10c, COPY@0x74b10c |
| fVar23 | (register, 0x5020, 4) | 0x74b0a0 | CALL@0x74b0a4 |
| fVar23 | (register, 0x5040, 4) | 0x74b6b4 | FLOAT_ADD@0x74b6b4 |
| fVar22 | (unique, 0x10000243, 4) | 0x74b0a0 | FLOAT_NEG@0x74b0a0 |
| fVar20 | (register, 0x5000, 4) | 0x74b188 | STORE@0x74b188 |
| fVar20 | (register, 0x5020, 4) | 0x74b10c | FLOAT_LESSEQUAL@0x74b10c, COPY@0x74b10c |
| fVar20 | (register, 0x5020, 4) | 0x74b30c | FLOAT_MULT@0x74b304 |
| fVar19 | (unique, 0x1000062e, 4) | 0x74b190 | FLOAT_NOTEQUAL@0x74b330 |
| fVar19 | (register, 0x5000, 4) | 0x74b5c8 | STORE@0x74b5c8 |
| fVar19 | (register, 0x5000, 4) | 0x74b52c | CALLOTHER@0x74b52c |
| fVar19 | (register, 0x5000, 4) | 0x74b530 | STORE@0x74b530 |
| fVar19 | (register, 0x5000, 4) | 0x74b56c | STORE@0x74b56c |
| fVar19 | (register, 0x5100, 4) | 0x74b188 | MULTIEQUAL@0x74b190 |
| fVar19 | (register, 0x5100, 4) | 0x74b2a8 | MULTIEQUAL@0x74b190 |
| fVar17 | (register, 0x5040, 4) | 0x74b220 | FLOAT_DIV@0x74b234 |

### SSA Def-Use Graph

Nodes: 138 | Edges: 417

## Decompiler AST

Nodes: 2340 | Edges: 2339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74af7c | — |
| block_1 | BlockNode | B1 | 0x74afdc | — |
| block_2 | BlockNode | B2 | 0x74afe4 | — |
| block_3 | BlockNode | B3 | 0x74aff0 | — |
| block_4 | BlockNode | B4 | 0x74b000 | — |
| block_5 | BlockNode | B5 | 0x74b010 | — |
| block_6 | BlockNode | B6 | 0x74b054 | — |
| block_7 | BlockNode | B7 | 0x74b114 | — |
| block_8 | BlockNode | B8 | 0x74b11c | — |
| block_9 | BlockNode | B9 | 0x74b124 | — |
| block_10 | BlockNode | B10 | 0x74b134 | — |
| block_11 | BlockNode | B11 | 0x74b13c | — |
| block_12 | BlockNode | B12 | 0x74b2a0 | — |
| block_13 | BlockNode | B13 | 0x74b5d0 | — |
| block_14 | BlockNode | B14 | 0x74b5e8 | — |
| block_15 | BlockNode | B15 | 0x74b69c | — |
| block_16 | BlockNode | B16 | 0x74b6ac | — |
| block_17 | BlockNode | B17 | 0x74b620 | — |
| block_18 | BlockNode | B18 | 0x74b6b4 | — |
| block_19 | BlockNode | B19 | 0x74b6bc | — |
| block_20 | BlockNode | B20 | 0x74b188 | — |
| block_21 | BlockNode | B21 | 0x74b05c | — |
| block_22 | BlockNode | B22 | 0x74b098 | — |
| block_23 | BlockNode | B23 | 0x74b0a0 | — |
| block_24 | BlockNode | B24 | 0x74b2f4 | — |
| block_25 | BlockNode | B25 | 0x74b62c | — |
| block_26 | BlockNode | B26 | 0x74b634 | — |
| block_27 | BlockNode | B27 | 0x74b674 | — |
| block_28 | BlockNode | B28 | 0x74b2a8 | — |
| block_29 | BlockNode | B29 | 0x74b678 | — |
| block_30 | BlockNode | B30 | 0x74b2fc | — |
| block_31 | BlockNode | B31 | 0x74b30c | — |
| block_32 | BlockNode | B32 | 0x74b0f8 | — |
| block_33 | BlockNode | B33 | 0x74b10c | — |
| block_34 | BlockNode | B34 | 0x74b10c | — |
| block_35 | BlockNode | B35 | 0x74b310 | — |
| block_36 | BlockNode | B36 | 0x74b190 | — |
| block_37 | BlockNode | B37 | 0x74b194 | — |
| block_38 | BlockNode | B38 | 0x74b19c | — |
| block_39 | BlockNode | B39 | 0x74b1b4 | — |
| block_40 | BlockNode | B40 | 0x74b1b4 | — |
| block_41 | BlockNode | B41 | 0x74b1c0 | — |
| block_42 | BlockNode | B42 | 0x74b1c0 | — |
| block_43 | BlockNode | B43 | 0x74b208 | — |
| block_44 | BlockNode | B44 | 0x74b21c | — |
| block_45 | BlockNode | B45 | 0x74b220 | — |
| block_46 | BlockNode | B46 | 0x74b2b0 | — |
| block_47 | BlockNode | B47 | 0x74b2bc | — |
| block_48 | BlockNode | B48 | 0x74b2e0 | — |
| block_49 | BlockNode | B49 | 0x74b2ec | — |
| block_50 | BlockNode | B50 | 0x74b2c4 | — |
| block_51 | BlockNode | B51 | 0x74b320 | — |
| block_52 | BlockNode | B52 | 0x74b2d8 | — |
| block_53 | BlockNode | B53 | 0x74b33c | — |
| block_54 | BlockNode | B54 | 0x74b59c | — |
| block_55 | BlockNode | B55 | 0x74b648 | — |
| block_56 | BlockNode | B56 | 0x74b64c | — |
| block_57 | BlockNode | B57 | 0x74b5a8 | — |
| block_58 | BlockNode | B58 | 0x74b5c4 | — |
| block_59 | BlockNode | B59 | 0x74b5c8 | — |
| block_60 | BlockNode | B60 | 0x74b34c | — |
| block_61 | BlockNode | B61 | 0x74b358 | — |
| block_62 | BlockNode | B62 | 0x74b368 | — |
| block_63 | BlockNode | B63 | 0x74b370 | — |
| block_64 | BlockNode | B64 | 0x74b380 | — |
| block_65 | BlockNode | B65 | 0x74b388 | — |
| block_66 | BlockNode | B66 | 0x74b3ac | — |
| block_67 | BlockNode | B67 | 0x74b3bc | — |
| block_68 | BlockNode | B68 | 0x74b3c4 | — |
| block_69 | BlockNode | B69 | 0x74b3d4 | — |
| block_70 | BlockNode | B70 | 0x74b3dc | — |
| block_71 | BlockNode | B71 | 0x74b3ec | — |
| block_72 | BlockNode | B72 | 0x74b3fc | — |
| block_73 | BlockNode | B73 | 0x74b400 | — |
| block_74 | BlockNode | B74 | 0x74b408 | — |
| block_75 | BlockNode | B75 | 0x74b410 | — |
| block_76 | BlockNode | B76 | 0x74b418 | — |
| block_77 | BlockNode | B77 | 0x74b418 | — |
| block_78 | BlockNode | B78 | 0x74b42c | — |
| block_79 | BlockNode | B79 | 0x74b434 | — |
| block_80 | BlockNode | B80 | 0x74b434 | — |
| block_81 | BlockNode | B81 | 0x74b440 | — |
| block_82 | BlockNode | B82 | 0x74b424 | — |
| block_83 | BlockNode | B83 | 0x74b444 | — |
| block_84 | BlockNode | B84 | 0x74b454 | — |
| block_85 | BlockNode | B85 | 0x74b458 | — |
| block_86 | BlockNode | B86 | 0x74b468 | — |
| block_87 | BlockNode | B87 | 0x74b47c | — |
| block_88 | BlockNode | B88 | 0x74b480 | — |
| block_89 | BlockNode | B89 | 0x74b490 | — |
| block_90 | BlockNode | B90 | 0x74b49c | — |
| block_91 | BlockNode | B91 | 0x74b4b8 | — |
| block_92 | BlockNode | B92 | 0x74b4c0 | — |
| block_93 | BlockNode | B93 | 0x74b4c4 | — |
| block_94 | BlockNode | B94 | 0x74b50c | — |
| block_95 | BlockNode | B95 | 0x74b52c | — |
| block_96 | BlockNode | B96 | 0x74b4e4 | — |
| block_97 | BlockNode | B97 | 0x74b504 | — |
| block_98 | BlockNode | B98 | 0x74b530 | — |
| block_99 | BlockNode | B99 | 0x74b534 | — |
| block_100 | BlockNode | B100 | 0x74b574 | — |
| block_101 | BlockNode | B101 | 0x74b53c | — |
| block_102 | BlockNode | B102 | 0x74b568 | — |
| block_103 | BlockNode | B103 | 0x74b56c | — |
| block_104 | BlockNode | B104 | 0x74b57c | — |
| stmt_0 | StmtNode | call | 0x74afa8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74afa8 | 1 |
| expr_3 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x2b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x74afa8 | 2 |
| expr_5 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x74afa8 | 3 |
| expr_7 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x74afa8 | 4 |
| expr_9 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x74afa8 | 5 |
| expr_11 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x74afa8 | 6 |
| expr_13 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x74afa8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | load | 0x74afac | 8 |
| expr_17 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74afac | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x74afac | 10 |
| expr_21 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74afac | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b5, 8), (const, 0x8dc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x74afbc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000086c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74afbc | 13 |
| expr_27 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74afbc | 14 |
| expr_29 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x100002cd, 8), (const, 0x730, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74afbc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000065c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x74afbc | 16 |
| expr_33 | ExprNode | (unique, 0x1000086c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x74afc0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x1000098d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74afc0 | 18 |
| expr_37 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x74afc0 | 19 |
| expr_39 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x74afc0 | 20 |
| expr_41 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74afc0 | 21 |
| expr_43 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x74afc0 | 22 |
| expr_45 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x74afc0 | 23 |
| expr_47 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x74afc0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x74afc0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000098d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x74afcc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x74afcc | 27 |
| expr_55 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x74afcc | 28 |
| expr_57 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x74afcc | 29 |
| expr_59 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x74afcc | 30 |
| expr_61 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x74afcc | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74afcc | 32 |
| expr_65 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x74afcc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | load | 0x74afd0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74afd0 | 35 |
| expr_71 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74afd4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x74afd8 | 37 |
| expr_75 | ExprNode | None (ram, 0x74b010, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x74afdc | 38 |
| expr_77 | ExprNode | (unique, 0x100008b5, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74afdc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74afdc | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100008b5, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x74afe0 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000233, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x74afe0 | 42 |
| expr_85 | ExprNode | None (ram, 0x74b010, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x74afe0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000232, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74afe0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000233, 1) (unique, 0x10000232, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | load | 0x74afe4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74afe4 | 46 |
| expr_93 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74afe4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8), (const, 0x538, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74afe8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74afe8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74afe8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000674, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74afe8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000674, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74afec | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x74afec | 53 |
| expr_107 | ExprNode | None (ram, 0x74b010, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x74aff0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74aff0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x74aff4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74aff4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x74aff8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74aff8 | 59 |
| expr_119 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74aff8 | 60 |
| expr_121 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x74aff8 | 61 |
| expr_123 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x74aff8 | 62 |
| expr_125 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74aff8 | 63 |
| expr_127 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x74aff8 | 64 |
| expr_129 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74aff8 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x74affc | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x74affc | 67 |
| expr_135 | ExprNode | None (ram, 0x74b010, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | load | 0x74b000 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74b000 | 69 |
| expr_139 | ExprNode | (unique, 0x10000315, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74b000 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | load | 0x74b008 | 71 |
| expr_143 | ExprNode | (unique, 0x10000995, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74b008 | 72 |
| expr_145 | ExprNode | (unique, 0x10000325, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74b008 | 73 |
| expr_147 | ExprNode | (unique, 0x10000694, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74b008 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000694, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74b008 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (unique, 0x10000995, 8) | — | — |
| stmt_152 | StmtNode | call | 0x74b00c | 76 |
| expr_153 | ExprNode | None (ram, 0x3245d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74b00c | 77 |
| expr_155 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x74b00c | 78 |
| expr_157 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x74b00c | 79 |
| expr_159 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x6e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x74b00c | 80 |
| expr_161 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x6e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x74b00c | 81 |
| expr_163 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x74b00c | 82 |
| expr_165 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x6e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74b00c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x74b010 | 84 |
| expr_169 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x74b010 | 85 |
| expr_171 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x74b010 | 86 |
| expr_173 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x74b010 | 87 |
| expr_175 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)... | — | — |
| stmt_176 | StmtNode | assignment | 0x74b010 | 88 |
| expr_177 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_178 | StmtNode | assignment | 0x74b010 | 89 |
| expr_179 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_180 | StmtNode | assignment | 0x74b010 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_182 | StmtNode | call | 0x74b014 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74b014 | 92 |
| expr_185 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x71, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74b014 | 93 |
| expr_187 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x71, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74b014 | 94 |
| expr_189 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x71, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74b014 | 95 |
| expr_191 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x71, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74b014 | 96 |
| expr_193 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x71, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74b014 | 97 |
| expr_195 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x71, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x74b014 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x71, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x74b018 | 99 |
| expr_199 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x74b020 | 100 |
| expr_201 | ExprNode | (register, 0x5120, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_202 | StmtNode | call | 0x74b024 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74b024 | 102 |
| expr_205 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x7c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x74b024 | 103 |
| expr_207 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x7c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x74b024 | 104 |
| expr_209 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x7c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x74b024 | 105 |
| expr_211 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x7c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x74b024 | 106 |
| expr_213 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x74b024 | 107 |
| expr_215 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x7c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x74b024 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x74b028 | 109 |
| expr_219 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x74b030 | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x74b038 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74b03c | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x74b03c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74b040 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74b044 | 115 |
| expr_231 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_232 | StmtNode | call | 0x74b048 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74b048 | 117 |
| expr_235 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x9e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x74b048 | 118 |
| expr_237 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x9e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x74b048 | 119 |
| expr_239 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x9e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x74b048 | 120 |
| expr_241 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x9e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x74b048 | 121 |
| expr_243 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x9e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x74b048 | 122 |
| expr_245 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x9e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x74b048 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x74b04c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x74b050 | 125 |
| expr_251 | ExprNode | None (ram, 0x74b114, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x74b054 | 126 |
| expr_253 | ExprNode | (unique, 0x100008b9, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74b054 | 127 |
| expr_255 | ExprNode | (unique, 0x10000335, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74b054 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000335, 8), (const, 0x584, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74b058 | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100009ad, 1), (const, 0x0, 16) | — | — |
| stmt_260 | StmtNode | branch | 0x74b058 | 130 |
| expr_261 | ExprNode | None (ram, 0x74b114, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x74b058 | 131 |
| expr_263 | ExprNode | (unique, 0x10000234, 1) (unique, 0x1000099d, 16), (const, 0x1, 16) | — | — |
| stmt_264 | StmtNode | assignment | 0x74b058 | 132 |
| expr_265 | ExprNode | (unique, 0x1000099d, 16) (unique, 0x100008b9, 16) | — | — |
| stmt_266 | StmtNode | assignment | 0x74b058 | 133 |
| expr_267 | ExprNode | (unique, 0x100009ad, 1) (unique, 0x10000234, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x74b070 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x74b074 | 135 |
| expr_271 | ExprNode | (register, 0x51a0, 4) (register, 0x5120, 4), (const, 0x3c000000, 4) | — | — |
| stmt_272 | StmtNode | load | 0x74b07c | 136 |
| expr_273 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000874, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74b07c | 137 |
| expr_275 | ExprNode | (unique, 0x10000295, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74b07c | 138 |
| expr_277 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x10000295, 8), (const, 0x178, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x74b07c | 139 |
| expr_279 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100005fd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x74b07c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ac, 8), (const, 0x168, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x74b07c | 141 |
| expr_283 | ExprNode | (unique, 0x100007fc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x74b07c | 142 |
| expr_285 | ExprNode | (unique, 0x10000874, 8) (unique, 0x100007fc, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x74b080 | 143 |
| expr_287 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74b080 | 144 |
| expr_289 | ExprNode | (unique, 0x100002a5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74b080 | 145 |
| expr_291 | ExprNode | (unique, 0x10000615, 8) (unique, 0x100002a5, 8), (const, 0x178, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74b080 | 146 |
| expr_293 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x10000615, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x74b080 | 147 |
| expr_295 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x100006bc, 8), (const, 0x168, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x74b080 | 148 |
| expr_297 | ExprNode | (unique, 0x10000804, 8) (unique, 0x100006c4, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74b080 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000804, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x74b084 | 150 |
| expr_301 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3c000000, 4) | — | — |
| stmt_302 | StmtNode | call | 0x74b088 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x321e40, 8), (unique, 0x1000028d, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x74b088 | 152 |
| expr_305 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0xda, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x74b088 | 153 |
| expr_307 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0xda, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x74b088 | 154 |
| expr_309 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0xda, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x74b088 | 155 |
| expr_311 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0xda, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x74b088 | 156 |
| expr_313 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xda, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x74b088 | 157 |
| expr_315 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xda, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x74b088 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xda, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x74b088 | 159 |
| expr_319 | ExprNode | (unique, 0x1000028d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x74b08c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x74b090 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x74b094 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x74b098 | 163 |
| expr_327 | ExprNode | None (ram, 0x74b09c, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x74b098 | 164 |
| expr_329 | ExprNode | (unique, 0x1000097d, 4) (register, 0x5180, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x74b098 | 165 |
| expr_331 | ExprNode | (unique, 0x10000985, 4) (register, 0x5160, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x74b09c | 166 |
| expr_333 | ExprNode | (unique, 0x10000981, 4) (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x74b09c | 167 |
| expr_335 | ExprNode | (unique, 0x10000989, 4) (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x74b0a0 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (unique, 0x10000243, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x74b0a0 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (unique, 0x1000097d, 4), (unique, 0x10000981, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x74b0a0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000243, 4) (unique, 0x10000985, 4), (unique, 0x10000989, 4) | — | — |
| stmt_342 | StmtNode | call | 0x74b0a4 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x74b0a4 | 172 |
| expr_345 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x10d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x74b0a4 | 173 |
| expr_347 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x10d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x74b0a4 | 174 |
| expr_349 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x10d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x74b0a4 | 175 |
| expr_351 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x10d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x74b0a4 | 176 |
| expr_353 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x10d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x74b0a4 | 177 |
| expr_355 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x10d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x74b0a4 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10d, 4) | — | — |
| stmt_358 | StmtNode | store | 0x74b0a8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x74b0a8 | 180 |
| expr_361 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x10f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x74b0a8 | 181 |
| expr_363 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x10f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x74b0a8 | 182 |
| expr_365 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x10f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x74b0a8 | 183 |
| expr_367 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x10f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x74b0a8 | 184 |
| expr_369 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x10f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x74b0a8 | 185 |
| expr_371 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x10f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x74b0a8 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x74b0a8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000355, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x74b0a8 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000355, 8), (const, 0x6c8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74b0a8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000929, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_380 | StmtNode | call | 0x74b0c8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (ram, 0x98ce40, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x74b0c8 | 191 |
| expr_383 | ExprNode | (ram, 0x98ce28, 4) (ram, 0x98ce28, 4), (const, 0x126, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x74b0c8 | 192 |
| expr_385 | ExprNode | (ram, 0x98ce34, 4) (ram, 0x98ce34, 4), (const, 0x126, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x74b0c8 | 193 |
| expr_387 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x126, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x74b0c8 | 194 |
| expr_389 | ExprNode | (ram, 0x98ce40, 4) (ram, 0x98ce40, 4), (const, 0x126, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x74b0c8 | 195 |
| expr_391 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x126, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x74b0c8 | 196 |
| expr_393 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x126, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74afa8 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x74afa8 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x2b, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x2b, 4) | inferred |
| 2 | 0x74afa8 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x2b, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x74afa8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x2b, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x74afa8 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x2b, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x74afa8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x74afa8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x74afa8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x74afac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x74afac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 10 | 0x74afac | (unique, 0x100002b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74afac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b5, 8), (const, 0x8dc, 8) | inferred |
| 12 | 0x74afbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000086c, 8) | exact |
| 13 | 0x74afbc | (unique, 0x100002cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74afbc | (unique, 0x1000065c, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x730, 8)) | (unique, 0x1000065c, 8) | (unique, 0x100002cd, 8), (const, 0x730, 8) | inferred |
| 15 | 0x74afbc | (unique, 0xc000, 8) = ptradd((unique, 0x1000065c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 16 | 0x74afbc | (unique, 0x1000086c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74afc0 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x1000098d, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x1000098d, 8) | inferred |
| 18 | 0x74afc0 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x3d, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x74afc0 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x3d, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x74afc0 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x3d, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x74afc0 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x3d, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x74afc0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3d, 4) | inferred |
| 23 | 0x74afc0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x3d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x74afc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x74afc0 | (unique, 0x1000098d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000098d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 26 | 0x74afcc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 27 | 0x74afcc | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x41, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x41, 4) | inferred |
| 28 | 0x74afcc | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x41, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x41, 4) | inferred |
| 29 | 0x74afcc | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x41, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x41, 4) | inferred |
| 30 | 0x74afcc | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x41, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x41, 4) | inferred |
| 31 | 0x74afcc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x41, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x41, 4) | inferred |
| 32 | 0x74afcc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x41, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x41, 4) | inferred |
| 33 | 0x74afcc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 34 | 0x74afd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 35 | 0x74afd0 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74afd4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 37 | 0x74afd8 | if ((register, 0x108, 1)) goto (ram, 0x74b010, 1) |  | (ram, 0x74b010, 1), (register, 0x108, 1) | inferred |
| 38 | 0x74afdc | (unique, 0x100008b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008b5, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x74afdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x74afdc | (unique, 0x4a100, 1) = subpiece((unique, 0x100008b5, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100008b5, 4), (const, 0x0, 4) | inferred |
| 41 | 0x74afe0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000233, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000233, 1), (const, 0x0, 1) | inferred |
| 42 | 0x74afe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x74b010, 1) |  | (ram, 0x74b010, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x74afe0 | (unique, 0x10000232, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000232, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 44 | 0x74afe0 | (unique, 0x10000233, 1) = int_and((unique, 0x10000232, 1), (const, 0x1, 1)) | (unique, 0x10000233, 1) | (unique, 0x10000232, 1), (const, 0x1, 1) | inferred |
| 45 | 0x74afe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x74afe4 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x74afe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x538, 8) | inferred |
| 48 | 0x74afe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74afe8 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002fd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 50 | 0x74afe8 | (unique, 0x10000674, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x74afe8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000674, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000674, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x74afec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74afec | if ((unique, 0x31600, 1)) goto (ram, 0x74b010, 1) |  | (ram, 0x74b010, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x74aff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 55 | 0x74aff0 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x74aff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x74aff4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x74aff8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 59 | 0x74aff8 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x65, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x65, 4) | inferred |
| 60 | 0x74aff8 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x65, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x65, 4) | inferred |
| 61 | 0x74aff8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x65, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x65, 4) | inferred |
| 62 | 0x74aff8 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x65, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x65, 4) | inferred |
| 63 | 0x74aff8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x65, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x65, 4) | inferred |
| 64 | 0x74aff8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x65, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x65, 4) | inferred |
| 65 | 0x74aff8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65, 4) | inferred |
| 66 | 0x74affc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x74affc | if ((unique, 0x31300, 1)) goto (ram, 0x74b010, 1) |  | (ram, 0x74b010, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x74b000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x74b000 | (unique, 0x10000315, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x74b000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x538, 8) | inferred |
| 71 | 0x74b008 | (unique, 0x10000995, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000995, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x74b008 | (unique, 0x10000325, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000325, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 73 | 0x74b008 | (unique, 0x10000694, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 74 | 0x74b008 | (unique, 0xc200, 8) = ptradd((unique, 0x10000694, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000694, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 75 | 0x74b008 | (register, 0x4000, 8) = cast((unique, 0x10000995, 8)) | (register, 0x4000, 8) | (unique, 0x10000995, 8) | inferred |
| 76 | 0x74b00c | (ram, 0x3245d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3245d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x74b00c | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x6e, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x6e, 4) | inferred |
| 78 | 0x74b00c | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x6e, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x6e, 4) | inferred |
| 79 | 0x74b00c | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x6e, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x6e, 4) | inferred |
| 80 | 0x74b00c | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x6e, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x6e, 4) | inferred |
| 81 | 0x74b00c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6e, 4) | inferred |
| 82 | 0x74b00c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x6e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x6e, 4) | inferred |
| 83 | 0x74b00c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 84 | 0x74b010 | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0... | inferred |
| 85 | 0x74b010 | (ram, 0x98ce34, 4) = phi((ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0... | inferred |
| 86 | 0x74b010 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0... | inferred |
| 87 | 0x74b010 | (ram, 0x98ce40, 4) = phi((ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0... | inferred |
| 88 | 0x74b010 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 89 | 0x74b010 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 90 | 0x74b010 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 91 | 0x74b014 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x74b014 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x71, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x71, 4) | inferred |
| 93 | 0x74b014 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x71, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x71, 4) | inferred |
| 94 | 0x74b014 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x71, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x71, 4) | inferred |
| 95 | 0x74b014 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x71, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x71, 4) | inferred |
| 96 | 0x74b014 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x71, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x71, 4) | inferred |
| 97 | 0x74b014 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x71, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x71, 4) | inferred |
| 98 | 0x74b014 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x71, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x71, 4) | inferred |
| 99 | 0x74b018 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 100 | 0x74b020 | (register, 0x5120, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5120, 4) | (unique, 0x7cb00, 4) | inferred |
| 101 | 0x74b024 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x74b024 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x7c, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x7c, 4) | inferred |
| 103 | 0x74b024 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x7c, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x7c, 4) | inferred |
| 104 | 0x74b024 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x7c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x7c, 4) | inferred |
| 105 | 0x74b024 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x7c, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x7c, 4) | inferred |
| 106 | 0x74b024 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7c, 4) | inferred |
| 107 | 0x74b024 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x7c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x7c, 4) | inferred |
| 108 | 0x74b024 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7c, 4) | inferred |
| 109 | 0x74b028 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 110 | 0x74b030 | (register, 0x5100, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5100, 4) | (unique, 0x7cb00, 4) | inferred |
| 111 | 0x74b038 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 112 | 0x74b03c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 113 | 0x74b03c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x74b040 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x74b044 | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 116 | 0x74b048 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 117 | 0x74b048 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x9e, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x9e, 4) | inferred |
| 118 | 0x74b048 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x9e, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x9e, 4) | inferred |
| 119 | 0x74b048 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x9e, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x9e, 4) | inferred |
| 120 | 0x74b048 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x9e, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x9e, 4) | inferred |
| 121 | 0x74b048 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x9e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x9e, 4) | inferred |
| 122 | 0x74b048 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x9e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x9e, 4) | inferred |
| 123 | 0x74b048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 124 | 0x74b04c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 125 | 0x74b050 | if ((register, 0x108, 1)) goto (ram, 0x74b114, 1) |  | (ram, 0x74b114, 1), (register, 0x108, 1) | inferred |
| 126 | 0x74b054 | (unique, 0x100008b9, 16) = *((const, 0x1b1, 4)) | (unique, 0x100008b9, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x74b054 | (unique, 0x10000335, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x74b054 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000335, 8), (const, 0x584, 8) | inferred |
| 129 | 0x74b058 | (unique, 0x30c00, 1) = int_equal((unique, 0x100009ad, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x100009ad, 1), (const, 0x0, 16) | inferred |
| 130 | 0x74b058 | if ((unique, 0x30c00, 1)) goto (ram, 0x74b114, 1) |  | (ram, 0x74b114, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x74b058 | (unique, 0x10000234, 1) = int_and((unique, 0x1000099d, 16), (const, 0x1, 16)) | (unique, 0x10000234, 1) | (unique, 0x1000099d, 16), (const, 0x1, 16) | inferred |
| 132 | 0x74b058 | (unique, 0x1000099d, 16) = cast((unique, 0x100008b9, 16)) | (unique, 0x1000099d, 16) | (unique, 0x100008b9, 16) | inferred |
| 133 | 0x74b058 | (unique, 0x100009ad, 1) = cast((unique, 0x10000234, 1)) | (unique, 0x100009ad, 1) | (unique, 0x10000234, 1) | inferred |
| 134 | 0x74b070 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 135 | 0x74b074 | (register, 0x51a0, 4) = float_mult((register, 0x5120, 4), (const, 0x3c000000, 4)) | (register, 0x51a0, 4) | (register, 0x5120, 4), (const, 0x3c000000, 4) | inferred |
| 136 | 0x74b07c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000874, 8) | exact |
| 137 | 0x74b07c | (unique, 0x10000295, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000295, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 138 | 0x74b07c | (unique, 0x100005fd, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x178, 8)) | (unique, 0x100005fd, 8) | (unique, 0x10000295, 8), (const, 0x178, 8) | inferred |
| 139 | 0x74b07c | (unique, 0x100006ac, 8) = ptradd((unique, 0x100005fd, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100005fd, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 140 | 0x74b07c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ac, 8), (const, 0x168, 8) | inferred |
| 141 | 0x74b07c | (unique, 0x100007fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x74b07c | (unique, 0x10000874, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x10000874, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 143 | 0x74b080 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x74b080 | (unique, 0x100002a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002a5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 145 | 0x74b080 | (unique, 0x10000615, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x178, 8)) | (unique, 0x10000615, 8) | (unique, 0x100002a5, 8), (const, 0x178, 8) | inferred |
| 146 | 0x74b080 | (unique, 0x100006bc, 8) = ptradd((unique, 0x10000615, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100006bc, 8) | (unique, 0x10000615, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 147 | 0x74b080 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x168, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100006bc, 8), (const, 0x168, 8) | inferred |
| 148 | 0x74b080 | (unique, 0x10000804, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x100006c4, 8), (const, 0x0, 8) | inferred |
| 149 | 0x74b080 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000804, 8), (const, 0x4, 8) | inferred |
| 150 | 0x74b084 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3c000000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3c000000, 4) | inferred |
| 151 | 0x74b088 | (register, 0x4000, 4) = (ram, 0x321e40, 8)((unique, 0x1000028d, 8)) | (register, 0x4000, 4) | (ram, 0x321e40, 8), (unique, 0x1000028d, 8) | inferred |
| 152 | 0x74b088 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0xda, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0xda, 4) | inferred |
| 153 | 0x74b088 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0xda, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0xda, 4) | inferred |
| 154 | 0x74b088 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0xda, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0xda, 4) | inferred |
| 155 | 0x74b088 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0xda, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0xda, 4) | inferred |
| 156 | 0x74b088 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xda, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xda, 4) | inferred |
| 157 | 0x74b088 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xda, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xda, 4) | inferred |
| 158 | 0x74b088 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xda, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xda, 4) | inferred |
| 159 | 0x74b088 | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 160 | 0x74b08c | (register, 0x5000, 4) = float_neg((register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4) | inferred |
| 161 | 0x74b090 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 162 | 0x74b094 | (register, 0x5020, 4) = float_neg((register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4) | inferred |
| 163 | 0x74b098 | if ((register, 0x108, 1)) goto (ram, 0x74b09c, 1) |  | (ram, 0x74b09c, 1), (register, 0x108, 1) | inferred |
| 164 | 0x74b098 | (unique, 0x1000097d, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000097d, 4) | (register, 0x5180, 4) | inferred |
| 165 | 0x74b098 | (unique, 0x10000985, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000985, 4) | (register, 0x5160, 4) | inferred |
| 166 | 0x74b09c | (unique, 0x10000981, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000981, 4) | (register, 0x5020, 4) | inferred |
| 167 | 0x74b09c | (unique, 0x10000989, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000989, 4) | (register, 0x5000, 4) | inferred |
| 168 | 0x74b0a0 | (register, 0x5000, 4) = float_neg((unique, 0x10000243, 4)) | (register, 0x5000, 4) | (unique, 0x10000243, 4) | inferred |
| 169 | 0x74b0a0 | (register, 0x5020, 4) = phi((unique, 0x1000097d, 4), (unique, 0x10000981, 4)) | (register, 0x5020, 4) | (unique, 0x1000097d, 4), (unique, 0x10000981, 4) | inferred |
| 170 | 0x74b0a0 | (unique, 0x10000243, 4) = phi((unique, 0x10000985, 4), (unique, 0x10000989, 4)) | (unique, 0x10000243, 4) | (unique, 0x10000985, 4), (unique, 0x10000989, 4) | inferred |
| 171 | 0x74b0a4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x74b0a4 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x10d, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x10d, 4) | inferred |
| 173 | 0x74b0a4 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x10d, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x10d, 4) | inferred |
| 174 | 0x74b0a4 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x10d, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x10d, 4) | inferred |
| 175 | 0x74b0a4 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x10d, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x10d, 4) | inferred |
| 176 | 0x74b0a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10d, 4) | inferred |
| 177 | 0x74b0a4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x10d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x10d, 4) | inferred |
| 178 | 0x74b0a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10d, 4) | inferred |
| 179 | 0x74b0a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 180 | 0x74b0a8 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x10f, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x10f, 4) | inferred |
| 181 | 0x74b0a8 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x10f, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x10f, 4) | inferred |
| 182 | 0x74b0a8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x10f, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x10f, 4) | inferred |
| 183 | 0x74b0a8 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x10f, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x10f, 4) | inferred |
| 184 | 0x74b0a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10f, 4) | inferred |
| 185 | 0x74b0a8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x10f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x10f, 4) | inferred |
| 186 | 0x74b0a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10f, 4) | inferred |
| 187 | 0x74b0a8 | (unique, 0x10000355, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x74b0a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x6c8, 8) | inferred |
| 189 | 0x74b0a8 | (unique, 0x10000929, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000929, 4) | (ram, 0xcdc580, 4) | inferred |
| 190 | 0x74b0c8 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((ram, 0x98ce40, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (ram, 0x98ce40, 4), (ram, 0xcdc580, 4) | inferred |
| 191 | 0x74b0c8 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x126, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x126, 4) | inferred |
| 192 | 0x74b0c8 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x126, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x126, 4) | inferred |
| 193 | 0x74b0c8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x126, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x126, 4) | inferred |
| 194 | 0x74b0c8 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x126, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x126, 4) | inferred |
| 195 | 0x74b0c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x126, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x126, 4) | inferred |
| 196 | 0x74b0c8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x126, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x126, 4) | inferred |
| 197 | 0x74b0c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 198 | 0x74b0d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x74b0d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 200 | 0x74b0d8 | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x74b0d8 | (register, 0x5060, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 202 | 0x74b0dc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x51a0, 4) | inferred |
| 203 | 0x74b0e8 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (ram, 0x98ce34, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (ram, 0x98ce34, 4) | inferred |
| 204 | 0x74b0ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x74b0ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x74b0f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 207 | 0x74b0f0 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x14e, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x14e, 4) | inferred |
| 208 | 0x74b0f0 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x14e, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x14e, 4) | inferred |
| 209 | 0x74b0f0 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x14e, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x14e, 4) | inferred |
| 210 | 0x74b0f0 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x14e, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x14e, 4) | inferred |
| 211 | 0x74b0f0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14e, 4) | inferred |
| 212 | 0x74b0f0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x14e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x14e, 4) | inferred |
| 213 | 0x74b0f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 214 | 0x74b0f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 215 | 0x74b0f4 | if ((register, 0x100, 1)) goto (ram, 0x74b2f4, 1) |  | (ram, 0x74b2f4, 1), (register, 0x100, 1) | inferred |
| 216 | 0x74b0fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 217 | 0x74b0fc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 218 | 0x74b104 | (unique, 0x176400, 4) = float_mult((unique, 0x10000929, 4), (const, 0xbdcccccd, 4)) | (unique, 0x176400, 4) | (unique, 0x10000929, 4), (const, 0xbdcccccd, 4) | inferred |
| 219 | 0x74b104 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x74b108 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 221 | 0x74b10c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x74b10c | if ((unique, 0x177b00, 1)) goto (ram, 0x74b110, 1) |  | (ram, 0x74b110, 1), (unique, 0x177b00, 1) | inferred |
| 223 | 0x74b10c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x74b10c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x74b10c | (unique, 0x1000096d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000096d, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x74b10c | (unique, 0x10000971, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000971, 4) | (register, 0x5020, 4) | inferred |
| 227 | 0x74b114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x74b114 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 229 | 0x74b114 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (const, 0x8e0, 8) | inferred |
| 230 | 0x74b118 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x74b118 | if ((unique, 0x31400, 1)) goto (ram, 0x74b134, 1) |  | (ram, 0x74b134, 1), (unique, 0x31400, 1) | inferred |
| 232 | 0x74b11c | (unique, 0x100008c9, 16) = *((const, 0x1b1, 4)) | (unique, 0x100008c9, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x74b11c | (unique, 0x1000038d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x74b11c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x584, 8) | inferred |
| 235 | 0x74b120 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100009be, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x100009be, 1), (const, 0x0, 16) | inferred |
| 236 | 0x74b120 | if ((unique, 0x30c00, 1)) goto (ram, 0x74b134, 1) |  | (ram, 0x74b134, 1), (unique, 0x30c00, 1) | inferred |
| 237 | 0x74b120 | (unique, 0x10000235, 1) = int_and((unique, 0x100009ae, 16), (const, 0x1, 16)) | (unique, 0x10000235, 1) | (unique, 0x100009ae, 16), (const, 0x1, 16) | inferred |
| 238 | 0x74b120 | (unique, 0x100009ae, 16) = cast((unique, 0x100008c9, 16)) | (unique, 0x100009ae, 16) | (unique, 0x100008c9, 16) | inferred |
| 239 | 0x74b120 | (unique, 0x100009be, 1) = cast((unique, 0x10000235, 1)) | (unique, 0x100009be, 1) | (unique, 0x10000235, 1) | inferred |
| 240 | 0x74b12c | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 241 | 0x74b12c | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x5f5, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x5f5, 4) | inferred |
| 242 | 0x74b12c | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x5f5, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x5f5, 4) | inferred |
| 243 | 0x74b12c | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x5f5, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x5f5, 4) | inferred |
| 244 | 0x74b12c | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x5f5, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x5f5, 4) | inferred |
| 245 | 0x74b12c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5f5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5f5, 4) | inferred |
| 246 | 0x74b12c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x5f5, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x5f5, 4) | inferred |
| 247 | 0x74b12c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f5, 4) | inferred |
| 248 | 0x74b12c | (unique, 0x1000092d, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000092d, 4) | (ram, 0xcdc580, 4) | inferred |
| 249 | 0x74b130 | if ((register, 0x4000, 1)) goto (ram, 0x74b5d0, 1) |  | (ram, 0x74b5d0, 1), (register, 0x4000, 1) | inferred |
| 250 | 0x74b134 | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 251 | 0x74b134 | (ram, 0x98ce34, 4) = phi((ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4) | inferred |
| 252 | 0x74b134 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 253 | 0x74b134 | (ram, 0x98ce40, 4) = phi((ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4) | inferred |
| 254 | 0x74b134 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 255 | 0x74b134 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 256 | 0x74b134 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 257 | 0x74b138 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5140, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 258 | 0x74b138 | if ((unique, 0x2b00, 1)) goto (ram, 0x74b2a0, 1) |  | (ram, 0x74b2a0, 1), (unique, 0x2b00, 1) | inferred |
| 259 | 0x74b13c | (register, 0x5040, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 260 | 0x74b14c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 261 | 0x74b14c | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x620, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x620, 4) | inferred |
| 262 | 0x74b14c | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x620, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x620, 4) | inferred |
| 263 | 0x74b14c | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x620, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x620, 4) | inferred |
| 264 | 0x74b14c | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x620, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x620, 4) | inferred |
| 265 | 0x74b14c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x620, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x620, 4) | inferred |
| 266 | 0x74b14c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x620, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x620, 4) | inferred |
| 267 | 0x74b14c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x620, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x620, 4) | inferred |
| 268 | 0x74b15c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 269 | 0x74b160 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 270 | 0x74b160 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x630, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x630, 4) | inferred |
| 271 | 0x74b160 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x630, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x630, 4) | inferred |
| 272 | 0x74b160 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x630, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x630, 4) | inferred |
| 273 | 0x74b160 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x630, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x630, 4) | inferred |
| 274 | 0x74b160 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x630, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x630, 4) | inferred |
| 275 | 0x74b160 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x630, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x630, 4) | inferred |
| 276 | 0x74b160 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x630, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x630, 4) | inferred |
| 277 | 0x74b164 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 278 | 0x74b164 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x632, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x632, 4) | inferred |
| 279 | 0x74b164 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x632, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x632, 4) | inferred |
| 280 | 0x74b164 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x632, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x632, 4) | inferred |
| 281 | 0x74b164 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x632, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x632, 4) | inferred |
| 282 | 0x74b164 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x632, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x632, 4) | inferred |
| 283 | 0x74b164 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x632, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x632, 4) | inferred |
| 284 | 0x74b164 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x632, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x632, 4) | inferred |
| 285 | 0x74b164 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 286 | 0x74b164 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039d, 8), (const, 0x6c8, 8) | inferred |
| 287 | 0x74b178 | (register, 0x5000, 4) = float_mult((ram, 0x98ce34, 4), (const, 0xbf400000, 4)) | (register, 0x5000, 4) | (ram, 0x98ce34, 4), (const, 0xbf400000, 4) | inferred |
| 288 | 0x74b17c | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x74b184 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ef00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ef00000, 4) | inferred |
| 290 | 0x74b188 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 291 | 0x74b188 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x74b188 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 293 | 0x74b188 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x656, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x656, 4) | inferred |
| 294 | 0x74b188 | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 295 | 0x74b188 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x656, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x656, 4) | inferred |
| 296 | 0x74b188 | (ram, 0x98ce34, 4) = phi((ram, 0x98ce34, 4), (ram, 0x98ce34, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (ram, 0x98ce34, 4) | inferred |
| 297 | 0x74b188 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x656, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x656, 4) | inferred |
| 298 | 0x74b188 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 299 | 0x74b188 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x656, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x656, 4) | inferred |
| 300 | 0x74b188 | (ram, 0x98ce40, 4) = phi((ram, 0x98ce40, 4), (ram, 0x98ce40, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (ram, 0x98ce40, 4) | inferred |
| 301 | 0x74b188 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x656, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x656, 4) | inferred |
| 302 | 0x74b188 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 303 | 0x74b188 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x656, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x656, 4) | inferred |
| 304 | 0x74b188 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 305 | 0x74b188 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x656, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x656, 4) | inferred |
| 306 | 0x74b188 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 307 | 0x74b188 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 308 | 0x74b18c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x74b18c | (unique, 0x100003b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 310 | 0x74b18c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b5, 8), (const, 0x8e0, 8) | inferred |
| 311 | 0x74b190 | (unique, 0x1000062d, 1) = int_notequal((unique, 0x10000625, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 1) | (unique, 0x10000625, 8), (const, 0x0, 8) | inferred |
| 312 | 0x74b190 | if ((unique, 0x1000062d, 1)) goto (ram, 0x74b2b0, 1) |  | (ram, 0x74b2b0, 1), (unique, 0x1000062d, 1) | inferred |
| 313 | 0x74b190 | (unique, 0x10000625, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000625, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 314 | 0x74b190 | (unique, 0x1000062e, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x1000062e, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 315 | 0x74b190 | (unique, 0x10000632, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (unique, 0x10000632, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 316 | 0x74b190 | (unique, 0x10000636, 4) = phi((ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4)) | (unique, 0x10000636, 4) | (ram, 0x98ce34, 4), (ram, 0x98ce34, 4), (ram, 0x98ce34, 4) | inferred |
| 317 | 0x74b190 | (unique, 0x1000063a, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (unique, 0x1000063a, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 318 | 0x74b190 | (unique, 0x1000063e, 4) = phi((ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4)) | (unique, 0x1000063e, 4) | (ram, 0x98ce40, 4), (ram, 0x98ce40, 4), (ram, 0x98ce40, 4) | inferred |
| 319 | 0x74b190 | (unique, 0x10000642, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10000642, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 320 | 0x74b190 | (unique, 0x10000643, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (unique, 0x10000643, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 321 | 0x74b190 | (unique, 0x10000647, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000647, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 322 | 0x74b194 | (unique, 0x100008d9, 16) = *((const, 0x1b1, 4)) | (unique, 0x100008d9, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x74b194 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 324 | 0x74b194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c5, 8), (const, 0x584, 8) | inferred |
| 325 | 0x74b198 | (unique, 0x30c00, 1) = int_equal((unique, 0x100009d3, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x100009d3, 1), (const, 0x0, 16) | inferred |
| 326 | 0x74b198 | if ((unique, 0x30c00, 1)) goto (ram, 0x74b2b0, 1) |  | (ram, 0x74b2b0, 1), (unique, 0x30c00, 1) | inferred |
| 327 | 0x74b198 | (unique, 0x10000236, 1) = int_and((unique, 0x100009c3, 16), (const, 0x1, 16)) | (unique, 0x10000236, 1) | (unique, 0x100009c3, 16), (const, 0x1, 16) | inferred |
| 328 | 0x74b198 | (unique, 0x100009c3, 16) = cast((unique, 0x100008d9, 16)) | (unique, 0x100009c3, 16) | (unique, 0x100008d9, 16) | inferred |
| 329 | 0x74b198 | (unique, 0x100009d3, 1) = cast((unique, 0x10000236, 1)) | (unique, 0x100009d3, 1) | (unique, 0x10000236, 1) | inferred |
| 330 | 0x74b19c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x74b19c | (unique, 0x100003d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 332 | 0x74b19c | (unique, 0x10000704, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 333 | 0x74b19c | (unique, 0x10000814, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 334 | 0x74b19c | (unique, 0x10000884, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x0, 8)) | (unique, 0x10000884, 8) | (unique, 0x10000814, 8), (const, 0x0, 8) | inferred |
| 335 | 0x74b19c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000884, 8), (const, 0x18, 8) | inferred |
| 336 | 0x74b1a0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x74b1a0 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000625, 8), (const, 0x0, 8) | inferred |
| 338 | 0x74b1a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e5, 8), (const, 0x18, 8) | inferred |
| 339 | 0x74b1a4 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 340 | 0x74b1a4 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 341 | 0x74b1a4 | (unique, 0x10000824, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x0, 8)) | (unique, 0x10000824, 8) | (unique, 0x1000071c, 8), (const, 0x0, 8) | inferred |
| 342 | 0x74b1a4 | (unique, 0x10000894, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x0, 8)) | (unique, 0x10000894, 8) | (unique, 0x10000824, 8), (const, 0x0, 8) | inferred |
| 343 | 0x74b1a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000894, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000894, 8), (const, 0x8, 8) | inferred |
| 344 | 0x74b1a8 | (unique, 0x10000405, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x10000625, 8), (const, 0x0, 8) | inferred |
| 345 | 0x74b1a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000405, 8), (const, 0x8, 8) | inferred |
| 346 | 0x74b1ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 347 | 0x74b1b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 348 | 0x74b1b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 349 | 0x74b1b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000951, 8), (unique, 0x10000959, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000951, 8), (unique, 0x10000959, 8) | inferred |
| 350 | 0x74b1b4 | (unique, 0x10000951, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000951, 8) | (unique, 0x23700, 8) | inferred |
| 351 | 0x74b1b4 | (unique, 0x10000959, 8) = copy((unique, 0x100009d4, 8)) | (unique, 0x10000959, 8) | (unique, 0x100009d4, 8) | inferred |
| 352 | 0x74b1b4 | (unique, 0x100009d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d4, 8) | (unique, 0x23700, 8) | inferred |
| 353 | 0x74b1b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 354 | 0x74b1bc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 355 | 0x74b1c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 356 | 0x74b1c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000941, 8), (unique, 0x10000949, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000941, 8), (unique, 0x10000949, 8) | inferred |
| 357 | 0x74b1c0 | (unique, 0x10000941, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000941, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x74b1c0 | (unique, 0x10000949, 8) = copy((unique, 0x100009dc, 8)) | (unique, 0x10000949, 8) | (unique, 0x100009dc, 8) | inferred |
| 359 | 0x74b1c0 | (unique, 0x100009dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009dc, 8) | (unique, 0x23700, 8) | inferred |
| 360 | 0x74b1c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000834, 8) | exact |
| 361 | 0x74b1c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 362 | 0x74b1c4 | (unique, 0x10000425, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 363 | 0x74b1c4 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 364 | 0x74b1c4 | (unique, 0x10000734, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 365 | 0x74b1c4 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 366 | 0x74b1c4 | (unique, 0x10000834, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (unique, 0x10000734, 8), (const, 0x0, 8) | inferred |
| 367 | 0x74b1c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000073c, 8), (const, 0x4, 8) | inferred |
| 368 | 0x74b1c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000844, 8) | exact |
| 369 | 0x74b1c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 370 | 0x74b1c8 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 371 | 0x74b1c8 | (unique, 0x10000445, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 372 | 0x74b1c8 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 373 | 0x74b1c8 | (unique, 0x10000754, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 374 | 0x74b1c8 | (unique, 0x10000844, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x10000844, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 375 | 0x74b1c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000754, 8), (const, 0x4, 8) | inferred |
| 376 | 0x74b1cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x74b1cc | (unique, 0x10000455, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 378 | 0x74b1cc | (unique, 0x10000764, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 379 | 0x74b1cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000764, 8), (const, 0x8, 8) | inferred |
| 380 | 0x74b1d0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x74b1d0 | (unique, 0x10000465, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 382 | 0x74b1d0 | (unique, 0x10000774, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 383 | 0x74b1d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000774, 8), (const, 0x8, 8) | inferred |
| 384 | 0x74b1d8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x74b1dc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 386 | 0x74b1e4 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 387 | 0x74b1ec | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 388 | 0x74b1f0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3e4ccccd, 4) | inferred |
| 389 | 0x74b1f0 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 390 | 0x74b1f4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x74b1f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 392 | 0x74b1f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 393 | 0x74b1fc | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 394 | 0x74b200 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 395 | 0x74b204 | if ((register, 0x100, 1)) goto (ram, 0x74b2b0, 1) |  | (ram, 0x74b2b0, 1), (register, 0x100, 1) | inferred |
| 396 | 0x74b20c | (register, 0x50c0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x50c0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 397 | 0x74b214 | (register, 0x5080, 4) = float_div((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 398 | 0x74b21c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 399 | 0x74b21c | if ((unique, 0x177b00, 1)) goto (ram, 0x74b220, 1) |  | (ram, 0x74b220, 1), (unique, 0x177b00, 1) | inferred |
| 400 | 0x74b21c | (unique, 0x10000975, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000975, 4) | (register, 0x5040, 4) | inferred |
| 401 | 0x74b21c | (unique, 0x10000979, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000979, 4) | (register, 0x50c0, 4) | inferred |
| 402 | 0x74b220 | (register, 0x5040, 4) = phi((unique, 0x10000975, 4), (unique, 0x10000979, 4)) | (register, 0x5040, 4) | (unique, 0x10000975, 4), (unique, 0x10000979, 4) | inferred |
| 403 | 0x74b22c | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x40400000, 4) | inferred |
| 404 | 0x74b22c | (register, 0x5060, 4) = float_sub((const, 0x40400000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (const, 0x40400000, 4), (unique, 0x190f00, 4) | inferred |
| 405 | 0x74b234 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 406 | 0x74b238 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 407 | 0x74b23c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 408 | 0x74b240 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 409 | 0x74b24c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x74b24c | (unique, 0x10000475, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 411 | 0x74b24c | (unique, 0x10000784, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 412 | 0x74b24c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000784, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000784, 8), (const, 0xb0, 8) | inferred |
| 413 | 0x74b254 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 414 | 0x74b258 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 415 | 0x74b25c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 416 | 0x74b264 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 417 | 0x74b268 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c03126f, 4) | inferred |
| 418 | 0x74b26c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3c03126f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3c03126f, 4) | inferred |
| 419 | 0x74b270 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000632, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000632, 4) | inferred |
| 420 | 0x74b274 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000632, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000632, 4) | inferred |
| 421 | 0x74b278 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000632, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000632, 4) | inferred |
| 422 | 0x74b27c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 423 | 0x74b280 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 424 | 0x74b284 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 425 | 0x74b288 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000647, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000647, 4) | inferred |
| 426 | 0x74b28c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000647, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000647, 4) | inferred |
| 427 | 0x74b290 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000647, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000647, 4) | inferred |
| 428 | 0x74b298 | (ram, 0x3229c0, 8)((unique, 0x100009e4, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x100009e4, 8), (VARIABLE, 0x0, 12) | inferred |
| 429 | 0x74b298 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 430 | 0x74b298 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x74b298 | (ram, 0x98ce28, 4) = indirect((unique, 0x10000632, 4), (const, 0x595, 4)) | (ram, 0x98ce28, 4) | (unique, 0x10000632, 4), (const, 0x595, 4) | inferred |
| 432 | 0x74b298 | (ram, 0x98ce34, 4) = indirect((unique, 0x10000636, 4), (const, 0x595, 4)) | (ram, 0x98ce34, 4) | (unique, 0x10000636, 4), (const, 0x595, 4) | inferred |
| 433 | 0x74b298 | (ram, 0x98ce3c, 4) = indirect((unique, 0x1000063a, 4), (const, 0x595, 4)) | (ram, 0x98ce3c, 4) | (unique, 0x1000063a, 4), (const, 0x595, 4) | inferred |
| 434 | 0x74b298 | (ram, 0x98ce40, 4) = indirect((unique, 0x1000063e, 4), (const, 0x595, 4)) | (ram, 0x98ce40, 4) | (unique, 0x1000063e, 4), (const, 0x595, 4) | inferred |
| 435 | 0x74b298 | (ram, 0xcba92f, 1) = indirect((unique, 0x10000642, 1), (const, 0x595, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10000642, 1), (const, 0x595, 4) | inferred |
| 436 | 0x74b298 | (ram, 0xcbaa24, 4) = indirect((unique, 0x10000643, 4), (const, 0x595, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x10000643, 4), (const, 0x595, 4) | inferred |
| 437 | 0x74b298 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000647, 4), (const, 0x595, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000647, 4), (const, 0x595, 4) | inferred |
| 438 | 0x74b298 | (unique, 0x100009e4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009e4, 8) | (register, 0x4008, 8) | inferred |
| 439 | 0x74b29c | branch((ram, 0x74b2b0, 1)) |  | (ram, 0x74b2b0, 1) | inferred |
| 440 | 0x74b2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x74b2a0 | (unique, 0x10000485, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 442 | 0x74b2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000485, 8), (const, 0x540, 8) | inferred |
| 443 | 0x74b2a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 444 | 0x74b2a4 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x65f, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x65f, 4) | inferred |
| 445 | 0x74b2a4 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x65f, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x65f, 4) | inferred |
| 446 | 0x74b2a4 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x65f, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x65f, 4) | inferred |
| 447 | 0x74b2a4 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x65f, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x65f, 4) | inferred |
| 448 | 0x74b2a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x65f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x65f, 4) | inferred |
| 449 | 0x74b2a4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x65f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x65f, 4) | inferred |
| 450 | 0x74b2a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65f, 4) | inferred |
| 451 | 0x74b2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 452 | 0x74b2a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x74b2a8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 454 | 0x74b2a8 | (ram, 0x98ce28, 4) = phi((ram, 0x98ce28, 4), (ram, 0x98ce28, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (ram, 0x98ce28, 4) | inferred |
| 455 | 0x74b2a8 | (ram, 0x98ce34, 4) = phi((ram, 0x98ce34, 4), (ram, 0x98ce34, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (ram, 0x98ce34, 4) | inferred |
| 456 | 0x74b2a8 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 457 | 0x74b2a8 | (ram, 0x98ce40, 4) = phi((ram, 0x98ce40, 4), (ram, 0x98ce40, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (ram, 0x98ce40, 4) | inferred |
| 458 | 0x74b2a8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 459 | 0x74b2a8 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 460 | 0x74b2a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 461 | 0x74b2a8 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 462 | 0x74b2a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049d, 8), (const, 0x8e0, 8) | inferred |
| 463 | 0x74b2b0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 464 | 0x74b2b0 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x17a, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x17a, 4) | inferred |
| 465 | 0x74b2b0 | (ram, 0x98ce28, 4) = phi((unique, 0x10000632, 4), (unique, 0x10000632, 4), (ram, 0x98ce28, 4), (unique, 0x10000632, 4)) | (ram, 0x98ce28, 4) | (unique, 0x10000632, 4), (unique, 0x10000632, 4), (ram, 0x98ce28, 4... | inferred |
| 466 | 0x74b2b0 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x17a, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x17a, 4) | inferred |
| 467 | 0x74b2b0 | (ram, 0x98ce34, 4) = phi((unique, 0x10000636, 4), (unique, 0x10000636, 4), (ram, 0x98ce34, 4), (unique, 0x10000636, 4)) | (ram, 0x98ce34, 4) | (unique, 0x10000636, 4), (unique, 0x10000636, 4), (ram, 0x98ce34, 4... | inferred |
| 468 | 0x74b2b0 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x17a, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x17a, 4) | inferred |
| 469 | 0x74b2b0 | (ram, 0x98ce3c, 4) = phi((unique, 0x1000063a, 4), (unique, 0x1000063a, 4), (ram, 0x98ce3c, 4), (unique, 0x1000063a, 4)) | (ram, 0x98ce3c, 4) | (unique, 0x1000063a, 4), (unique, 0x1000063a, 4), (ram, 0x98ce3c, 4... | inferred |
| 470 | 0x74b2b0 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x17a, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x17a, 4) | inferred |
| 471 | 0x74b2b0 | (ram, 0x98ce40, 4) = phi((unique, 0x1000063e, 4), (unique, 0x1000063e, 4), (ram, 0x98ce40, 4), (unique, 0x1000063e, 4)) | (ram, 0x98ce40, 4) | (unique, 0x1000063e, 4), (unique, 0x1000063e, 4), (ram, 0x98ce40, 4... | inferred |
| 472 | 0x74b2b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17a, 4) | inferred |
| 473 | 0x74b2b0 | (ram, 0xcba92f, 1) = phi((unique, 0x10000642, 1), (unique, 0x10000642, 1), (ram, 0xcba92f, 1), (unique, 0x10000642, 1)) | (ram, 0xcba92f, 1) | (unique, 0x10000642, 1), (unique, 0x10000642, 1), (ram, 0xcba92f, 1... | inferred |
| 474 | 0x74b2b0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x17a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x17a, 4) | inferred |
| 475 | 0x74b2b0 | (ram, 0xcbaa24, 4) = phi((unique, 0x10000643, 4), (unique, 0x10000643, 4), (ram, 0xcbaa24, 4), (unique, 0x10000643, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x10000643, 4), (unique, 0x10000643, 4), (ram, 0xcbaa24, 4... | inferred |
| 476 | 0x74b2b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17a, 4) | inferred |
| 477 | 0x74b2b0 | (ram, 0xcdc580, 4) = phi((unique, 0x10000647, 4), (unique, 0x10000647, 4), (ram, 0xcdc580, 4), (unique, 0x10000647, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000647, 4), (unique, 0x10000647, 4), (ram, 0xcdc580, 4... | inferred |
| 478 | 0x74b2b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 479 | 0x74b2b8 | if ((register, 0x108, 1)) goto (ram, 0x74b2e0, 1) |  | (ram, 0x74b2e0, 1), (register, 0x108, 1) | inferred |
| 480 | 0x74b2bc | (unique, 0x100008e9, 16) = *((const, 0x1b1, 4)) | (unique, 0x100008e9, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 481 | 0x74b2bc | (unique, 0x100004ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 482 | 0x74b2bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ad, 8), (const, 0x584, 8) | inferred |
| 483 | 0x74b2c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100009fc, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x100009fc, 1), (const, 0x0, 16) | inferred |
| 484 | 0x74b2c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x74b2e0, 1) |  | (ram, 0x74b2e0, 1), (unique, 0x30c00, 1) | inferred |
| 485 | 0x74b2c0 | (unique, 0x10000237, 1) = int_and((unique, 0x100009ec, 16), (const, 0x1, 16)) | (unique, 0x10000237, 1) | (unique, 0x100009ec, 16), (const, 0x1, 16) | inferred |
| 486 | 0x74b2c0 | (unique, 0x100009ec, 16) = cast((unique, 0x100008e9, 16)) | (unique, 0x100009ec, 16) | (unique, 0x100008e9, 16) | inferred |
| 487 | 0x74b2c0 | (unique, 0x100009fc, 1) = cast((unique, 0x10000237, 1)) | (unique, 0x100009fc, 1) | (unique, 0x10000237, 1) | inferred |
| 488 | 0x74b2c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 489 | 0x74b2c8 | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x193, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x193, 4) | inferred |
| 490 | 0x74b2c8 | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x193, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x193, 4) | inferred |
| 491 | 0x74b2c8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x193, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x193, 4) | inferred |
| 492 | 0x74b2c8 | (ram, 0x98ce40, 4) = indirect((ram, 0x98ce40, 4), (const, 0x193, 4)) | (ram, 0x98ce40, 4) | (ram, 0x98ce40, 4), (const, 0x193, 4) | inferred |
| 493 | 0x74b2c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x193, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x193, 4) | inferred |
| 494 | 0x74b2c8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x193, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x193, 4) | inferred |
| 495 | 0x74b2c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x193, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x193, 4) | inferred |
| 496 | 0x74b2c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 497 | 0x74b2cc | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 498 | 0x74b2cc | (ram, 0x98ce28, 4) = indirect((ram, 0x98ce28, 4), (const, 0x195, 4)) | (ram, 0x98ce28, 4) | (ram, 0x98ce28, 4), (const, 0x195, 4) | inferred |
| 499 | 0x74b2cc | (ram, 0x98ce34, 4) = indirect((ram, 0x98ce34, 4), (const, 0x195, 4)) | (ram, 0x98ce34, 4) | (ram, 0x98ce34, 4), (const, 0x195, 4) | inferred |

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

**Basic Blocks:** 105 | **Edges:** 162

```mermaid
flowchart TD
    BB0["Block 0\n0x74af7c\n0x74afd8"]
    BB1["Block 1\n0x74afdc\n0x74afe0"]
    BB2["Block 2\n0x74afe4\n0x74afec"]
    BB3["Block 3\n0x74aff0\n0x74affc"]
    BB4["Block 4\n0x74b000\n0x74b00c"]
    BB5["Block 5\n0x74b010\n0x74b050"]
    BB6["Block 6\n0x74b054\n0x74b058"]
    BB7["Block 7\n0x74b114\n0x74b118"]
    BB8["Block 8\n0x74b11c\n0x74b120"]
    BB9["Block 9\n0x74b124\n0x74b130"]
    BB10["Block 10\n0x74b134\n0x74b138"]
    BB11["Block 11\n0x74b13c\n0x74b184"]
    BB12["Block 12\n0x74b2a0\n0x74b2a4"]
    BB13["Block 13\n0x74b5d0\n0x74b5e4"]
    BB14["Block 14\n0x74b5e8\n0x74b61c"]
    BB15["Block 15\n0x74b69c\n0x74b6a8"]
    BB16["Block 16\n0x74b6ac\n0x74b6b0"]
    BB17["Block 17\n0x74b620\n0x74b628"]
    BB18["Block 18\n0x74b6b4\n0x74b6b8"]
    BB19["Block 19\n0x74b6bc\n0x74b6e8"]
    BB20["Block 20\n0x74b188\n0x74b190"]
    BB21["Block 21\n0x74b05c\n0x74b098"]
    BB22["Block 22\n0x74b098\n0x74b09c"]
    BB23["Block 23\n0x74b0a0\n0x74b0f4"]
    BB24["Block 24\n0x74b2f4\n0x74b2f8"]
    BB25["Block 25\n0x74b62c\n0x74b630"]
    BB26["Block 26\n0x74b634\n0x74b644"]
    BB27["Block 27\n0x74b674\n0x74b674"]
    BB28["Block 28\n0x74b2a8\n0x74b2ac"]
    BB29["Block 29\n0x74b678\n0x74b688"]
    BB30["Block 30\n0x74b2fc\n0x74b308"]
    BB31["Block 31\n0x74b30c\n0x74b30c"]
    BB32["Block 32\n0x74b0f8\n0x74b108"]
    BB33["Block 33\n0x74b10c\n0x74b10c"]
    BB34["Block 34\n0x74b10c\n0x74b10c"]
    BB35["Block 35\n0x74b310\n0x74b318"]
    BB36["Block 36\n0x74b190\n0x74b190"]
    BB37["Block 37\n0x74b194\n0x74b198"]
    BB38["Block 38\n0x74b19c\n0x74b1b4"]
    BB39["Block 39\n0x74b1b4\n0x74b1b4"]
    BB40["Block 40\n0x74b1b4\n0x74b1c0"]
    BB41["Block 41\n0x74b1c0\n0x74b1c0"]
    BB42["Block 42\n0x74b1c0\n0x74b204"]
    BB43["Block 43\n0x74b208\n0x74b21c"]
    BB44["Block 44\n0x74b21c\n0x74b21c"]
    BB45["Block 45\n0x74b220\n0x74b29c"]
    BB46["Block 46\n0x74b2b0\n0x74b2b8"]
    BB47["Block 47\n0x74b2bc\n0x74b2c0"]
    BB48["Block 48\n0x74b2e0\n0x74b2e8"]
    BB49["Block 49\n0x74b2ec\n0x74b2f0"]
    BB50["Block 50\n0x74b2c4\n0x74b2d4"]
    BB51["Block 51\n0x74b320\n0x74b338"]
    BB52["Block 52\n0x74b2d8\n0x74b2dc"]
    BB53["Block 53\n0x74b33c\n0x74b348"]
    BB54["Block 54\n0x74b59c\n0x74b5a4"]
    BB55["Block 55\n0x74b648\n0x74b648"]
    BB56["Block 56\n0x74b64c\n0x74b670"]
    BB57["Block 57\n0x74b5a8\n0x74b5c4"]
    BB58["Block 58\n0x74b5c4\n0x74b5c4"]
    BB59["Block 59\n0x74b5c8\n0x74b5cc"]
    BB60["Block 60\n0x74b34c\n0x74b354"]
    BB61["Block 61\n0x74b358\n0x74b364"]
    BB62["Block 62\n0x74b368\n0x74b36c"]
    BB63["Block 63\n0x74b370\n0x74b37c"]
    BB64["Block 64\n0x74b380\n0x74b384"]
    BB65["Block 65\n0x74b388\n0x74b3a8"]
    BB66["Block 66\n0x74b3ac\n0x74b3b8"]
    BB67["Block 67\n0x74b3bc\n0x74b3c0"]
    BB68["Block 68\n0x74b3c4\n0x74b3d0"]
    BB69["Block 69\n0x74b3d4\n0x74b3d8"]
    BB70["Block 70\n0x74b3dc\n0x74b3e8"]
    BB71["Block 71\n0x74b3ec\n0x74b3f8"]
    BB72["Block 72\n0x74b3fc\n0x74b3fc"]
    BB73["Block 73\n0x74b400\n0x74b404"]
    BB74["Block 74\n0x74b408\n0x74b40c"]
    BB75["Block 75\n0x74b410\n0x74b418"]
    BB76["Block 76\n0x74b418\n0x74b418"]
    BB77["Block 77\n0x74b418\n0x74b420"]
    BB78["Block 78\n0x74b42c\n0x74b434"]
    BB79["Block 79\n0x74b434\n0x74b434"]
    BB80["Block 80\n0x74b434\n0x74b43c"]
    BB81["Block 81\n0x74b440\n0x74b440"]
    BB82["Block 82\n0x74b424\n0x74b428"]
    BB83["Block 83\n0x74b444\n0x74b450"]
    BB84["Block 84\n0x74b454\n0x74b454"]
    BB85["Block 85\n0x74b458\n0x74b464"]
    BB86["Block 86\n0x74b468\n0x74b478"]
    BB87["Block 87\n0x74b47c\n0x74b47c"]
    BB88["Block 88\n0x74b480\n0x74b48c"]
    BB89["Block 89\n0x74b490\n0x74b498"]
    BB90["Block 90\n0x74b49c\n0x74b4b8"]
    BB91["Block 91\n0x74b4b8\n0x74b4b8"]
    BB92["Block 92\n0x74b4c0\n0x74b4c0"]
    BB93["Block 93\n0x74b4c4\n0x74b4e0"]
    BB94["Block 94\n0x74b50c\n0x74b528"]
    BB95["Block 95\n0x74b52c\n0x74b52c"]
    BB96["Block 96\n0x74b4e4\n0x74b504"]
    BB97["Block 97\n0x74b504\n0x74b504"]
    BB98["Block 98\n0x74b530\n0x74b530"]
    BB99["Block 99\n0x74b534\n0x74b538"]
    BB100["Block 100\n0x74b574\n0x74b578"]
    BB101["Block 101\n0x74b53c\n0x74b568"]
    BB102["Block 102\n0x74b568\n0x74b568"]
    BB103["Block 103\n0x74b56c\n0x74b570"]
    BB104["Block 104\n0x74b57c\n0x74b598"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB36
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB60
    BB49 -->|"fallthrough"| BB61
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB60
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB61
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB73
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB82
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB82
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
    BB85 -->|"branch false"| BB96
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB94
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB98
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB98
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB99
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB98
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB104
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB104
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74af7c | 0x74afd8 | 0 | 2 |
| 1 | 0x74afdc | 0x74afe0 | 1 | 2 |
| 2 | 0x74afe4 | 0x74afec | 1 | 2 |
| 3 | 0x74aff0 | 0x74affc | 1 | 2 |
| 4 | 0x74b000 | 0x74b00c | 1 | 1 |
| 5 | 0x74b010 | 0x74b050 | 5 | 2 |
| 6 | 0x74b054 | 0x74b058 | 1 | 2 |
| 7 | 0x74b114 | 0x74b118 | 2 | 2 |
| 8 | 0x74b11c | 0x74b120 | 1 | 2 |
| 9 | 0x74b124 | 0x74b130 | 1 | 2 |
| 10 | 0x74b134 | 0x74b138 | 3 | 2 |
| 11 | 0x74b13c | 0x74b184 | 1 | 1 |
| 12 | 0x74b2a0 | 0x74b2a4 | 1 | 1 |
| 13 | 0x74b5d0 | 0x74b5e4 | 1 | 2 |
| 14 | 0x74b5e8 | 0x74b61c | 1 | 2 |
| 15 | 0x74b69c | 0x74b6a8 | 1 | 2 |
| 16 | 0x74b6ac | 0x74b6b0 | 1 | 1 |
| 17 | 0x74b620 | 0x74b628 | 1 | 1 |
| 18 | 0x74b6b4 | 0x74b6b8 | 2 | 1 |
| 19 | 0x74b6bc | 0x74b6e8 | 3 | 1 |
| 20 | 0x74b188 | 0x74b190 | 2 | 1 |
| 21 | 0x74b05c | 0x74b098 | 1 | 2 |
| 22 | 0x74b098 | 0x74b09c | 1 | 1 |
| 23 | 0x74b0a0 | 0x74b0f4 | 2 | 2 |
| 24 | 0x74b2f4 | 0x74b2f8 | 1 | 2 |
| 25 | 0x74b62c | 0x74b630 | 1 | 2 |
| 26 | 0x74b634 | 0x74b644 | 1 | 1 |
| 27 | 0x74b674 | 0x74b674 | 1 | 2 |
| 28 | 0x74b2a8 | 0x74b2ac | 2 | 1 |
| 29 | 0x74b678 | 0x74b688 | 1 | 1 |
| 30 | 0x74b2fc | 0x74b308 | 1 | 1 |
| 31 | 0x74b30c | 0x74b30c | 2 | 1 |
| 32 | 0x74b0f8 | 0x74b108 | 1 | 1 |
| 33 | 0x74b10c | 0x74b10c | 2 | 2 |
| 34 | 0x74b10c | 0x74b10c | 1 | 1 |
| 35 | 0x74b310 | 0x74b318 | 3 | 1 |
| 36 | 0x74b190 | 0x74b190 | 3 | 2 |
| 37 | 0x74b194 | 0x74b198 | 1 | 2 |
| 38 | 0x74b19c | 0x74b1b4 | 1 | 2 |
| 39 | 0x74b1b4 | 0x74b1b4 | 1 | 1 |
| 40 | 0x74b1b4 | 0x74b1c0 | 2 | 2 |
| 41 | 0x74b1c0 | 0x74b1c0 | 1 | 1 |
| 42 | 0x74b1c0 | 0x74b204 | 2 | 2 |
| 43 | 0x74b208 | 0x74b21c | 1 | 2 |
| 44 | 0x74b21c | 0x74b21c | 1 | 1 |
| 45 | 0x74b220 | 0x74b29c | 2 | 1 |
| 46 | 0x74b2b0 | 0x74b2b8 | 4 | 2 |
| 47 | 0x74b2bc | 0x74b2c0 | 1 | 2 |
| 48 | 0x74b2e0 | 0x74b2e8 | 2 | 2 |
| 49 | 0x74b2ec | 0x74b2f0 | 1 | 1 |
| 50 | 0x74b2c4 | 0x74b2d4 | 1 | 2 |
| 51 | 0x74b320 | 0x74b338 | 1 | 1 |
| 52 | 0x74b2d8 | 0x74b2dc | 1 | 1 |
| 53 | 0x74b33c | 0x74b348 | 2 | 2 |
| 54 | 0x74b59c | 0x74b5a4 | 1 | 2 |
| 55 | 0x74b648 | 0x74b648 | 1 | 2 |
| 56 | 0x74b64c | 0x74b670 | 1 | 1 |
| 57 | 0x74b5a8 | 0x74b5c4 | 1 | 2 |
| 58 | 0x74b5c4 | 0x74b5c4 | 1 | 1 |
| 59 | 0x74b5c8 | 0x74b5cc | 2 | 1 |
| 60 | 0x74b34c | 0x74b354 | 2 | 1 |
| 61 | 0x74b358 | 0x74b364 | 5 | 2 |
| 62 | 0x74b368 | 0x74b36c | 1 | 1 |
| 63 | 0x74b370 | 0x74b37c | 2 | 2 |
| 64 | 0x74b380 | 0x74b384 | 1 | 1 |
| 65 | 0x74b388 | 0x74b3a8 | 2 | 2 |
| 66 | 0x74b3ac | 0x74b3b8 | 1 | 2 |
| 67 | 0x74b3bc | 0x74b3c0 | 1 | 1 |
| 68 | 0x74b3c4 | 0x74b3d0 | 2 | 2 |
| 69 | 0x74b3d4 | 0x74b3d8 | 1 | 1 |
| 70 | 0x74b3dc | 0x74b3e8 | 2 | 2 |
| 71 | 0x74b3ec | 0x74b3f8 | 1 | 2 |
| 72 | 0x74b3fc | 0x74b3fc | 1 | 1 |
| 73 | 0x74b400 | 0x74b404 | 4 | 2 |
| 74 | 0x74b408 | 0x74b40c | 1 | 2 |
| 75 | 0x74b410 | 0x74b418 | 2 | 2 |
| 76 | 0x74b418 | 0x74b418 | 1 | 1 |
| 77 | 0x74b418 | 0x74b420 | 2 | 2 |
| 78 | 0x74b42c | 0x74b434 | 1 | 2 |
| 79 | 0x74b434 | 0x74b434 | 1 | 1 |
| 80 | 0x74b434 | 0x74b43c | 2 | 2 |
| 81 | 0x74b440 | 0x74b440 | 1 | 1 |
| 82 | 0x74b424 | 0x74b428 | 2 | 1 |
| 83 | 0x74b444 | 0x74b450 | 3 | 2 |
| 84 | 0x74b454 | 0x74b454 | 1 | 2 |
| 85 | 0x74b458 | 0x74b464 | 2 | 2 |
| 86 | 0x74b468 | 0x74b478 | 2 | 2 |
| 87 | 0x74b47c | 0x74b47c | 1 | 2 |
| 88 | 0x74b480 | 0x74b48c | 2 | 2 |
| 89 | 0x74b490 | 0x74b498 | 2 | 2 |
| 90 | 0x74b49c | 0x74b4b8 | 1 | 2 |
| 91 | 0x74b4b8 | 0x74b4b8 | 1 | 1 |
| 92 | 0x74b4c0 | 0x74b4c0 | 1 | 2 |
| 93 | 0x74b4c4 | 0x74b4e0 | 1 | 1 |
| 94 | 0x74b50c | 0x74b528 | 1 | 1 |
| 95 | 0x74b52c | 0x74b52c | 2 | 1 |
| 96 | 0x74b4e4 | 0x74b504 | 1 | 2 |
| 97 | 0x74b504 | 0x74b504 | 1 | 1 |
| 98 | 0x74b530 | 0x74b530 | 5 | 1 |
| 99 | 0x74b534 | 0x74b538 | 2 | 2 |
| 100 | 0x74b574 | 0x74b578 | 1 | 1 |
| 101 | 0x74b53c | 0x74b568 | 1 | 2 |
| 102 | 0x74b568 | 0x74b568 | 1 | 1 |
| 103 | 0x74b56c | 0x74b570 | 2 | 1 |
| 104 | 0x74b57c | 0x74b598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 87 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x74af7c\n0x74afdb"]
    BB1["Block 1\n0x74afdc\n0x74afe3"]
    BB2["Block 2\n0x74afe4\n0x74afef"]
    BB3["Block 3\n0x74aff0\n0x74afff"]
    BB4["Block 4\n0x74b000\n0x74b00f"]
    BB5["Block 5\n0x74b010\n0x74b053"]
    BB6["Block 6\n0x74b054\n0x74b05b"]
    BB7["Block 7\n0x74b05c\n0x74b0f7"]
    BB8["Block 8\n0x74b0f8\n0x74b10b"]
    BB9["Block 9\n0x74b10c\n0x74b113"]
    BB10["Block 10\n0x74b114\n0x74b11b"]
    BB11["Block 11\n0x74b11c\n0x74b123"]
    BB12["Block 12\n0x74b124\n0x74b133"]
    BB13["Block 13\n0x74b134\n0x74b13b"]
    BB14["Block 14\n0x74b13c\n0x74b187"]
    BB15["Block 15\n0x74b188\n0x74b193"]
    BB16["Block 16\n0x74b194\n0x74b19b"]
    BB17["Block 17\n0x74b19c\n0x74b207"]
    BB18["Block 18\n0x74b208\n0x74b29f"]
    BB19["Block 19\n0x74b2a0\n0x74b2a7"]
    BB20["Block 20\n0x74b2a8\n0x74b2af"]
    BB21["Block 21\n0x74b2b0\n0x74b2bb"]
    BB22["Block 22\n0x74b2bc\n0x74b2c3"]
    BB23["Block 23\n0x74b2c4\n0x74b2d7"]
    BB24["Block 24\n0x74b2d8\n0x74b2df"]
    BB25["Block 25\n0x74b2e0\n0x74b2eb"]
    BB26["Block 26\n0x74b2ec\n0x74b2f3"]
    BB27["Block 27\n0x74b2f4\n0x74b2fb"]
    BB28["Block 28\n0x74b2fc\n0x74b30b"]
    BB29["Block 29\n0x74b30c\n0x74b30f"]
    BB30["Block 30\n0x74b310\n0x74b31b"]
    BB31["Block 31\n0x74b31c\n0x74b31f"]
    BB32["Block 32\n0x74b320\n0x74b33b"]
    BB33["Block 33\n0x74b33c\n0x74b34b"]
    BB34["Block 34\n0x74b34c\n0x74b357"]
    BB35["Block 35\n0x74b358\n0x74b367"]
    BB36["Block 36\n0x74b368\n0x74b36f"]
    BB37["Block 37\n0x74b370\n0x74b37f"]
    BB38["Block 38\n0x74b380\n0x74b387"]
    BB39["Block 39\n0x74b388\n0x74b3ab"]
    BB40["Block 40\n0x74b3ac\n0x74b3bb"]
    BB41["Block 41\n0x74b3bc\n0x74b3c3"]
    BB42["Block 42\n0x74b3c4\n0x74b3d3"]
    BB43["Block 43\n0x74b3d4\n0x74b3db"]
    BB44["Block 44\n0x74b3dc\n0x74b3eb"]
    BB45["Block 45\n0x74b3ec\n0x74b3fb"]
    BB46["Block 46\n0x74b3fc\n0x74b3ff"]
    BB47["Block 47\n0x74b400\n0x74b407"]
    BB48["Block 48\n0x74b408\n0x74b40f"]
    BB49["Block 49\n0x74b410\n0x74b423"]
    BB50["Block 50\n0x74b424\n0x74b42b"]
    BB51["Block 51\n0x74b42c\n0x74b43f"]
    BB52["Block 52\n0x74b440\n0x74b443"]
    BB53["Block 53\n0x74b444\n0x74b453"]
    BB54["Block 54\n0x74b454\n0x74b457"]
    BB55["Block 55\n0x74b458\n0x74b467"]
    BB56["Block 56\n0x74b468\n0x74b47b"]
    BB57["Block 57\n0x74b47c\n0x74b47f"]
    BB58["Block 58\n0x74b480\n0x74b48f"]
    BB59["Block 59\n0x74b490\n0x74b49b"]
    BB60["Block 60\n0x74b49c\n0x74b4bf"]
    BB61["Block 61\n0x74b4c0\n0x74b4c3"]
    BB62["Block 62\n0x74b4c4\n0x74b4e3"]
    BB63["Block 63\n0x74b4e4\n0x74b50b"]
    BB64["Block 64\n0x74b50c\n0x74b52b"]
    BB65["Block 65\n0x74b52c\n0x74b52f"]
    BB66["Block 66\n0x74b530\n0x74b533"]
    BB67["Block 67\n0x74b534\n0x74b53b"]
    BB68["Block 68\n0x74b53c\n0x74b573"]
    BB69["Block 69\n0x74b574\n0x74b57b"]
    BB70["Block 70\n0x74b57c\n0x74b59b"]
    BB71["Block 71\n0x74b59c\n0x74b5a7"]
    BB72["Block 72\n0x74b5a8\n0x74b5cf"]
    BB73["Block 73\n0x74b5d0\n0x74b5e7"]
    BB74["Block 74\n0x74b5e8\n0x74b61f"]
    BB75["Block 75\n0x74b620\n0x74b62b"]
    BB76["Block 76\n0x74b62c\n0x74b633"]
    BB77["Block 77\n0x74b634\n0x74b647"]
    BB78["Block 78\n0x74b648\n0x74b64b"]
    BB79["Block 79\n0x74b64c\n0x74b673"]
    BB80["Block 80\n0x74b674\n0x74b677"]
    BB81["Block 81\n0x74b678\n0x74b68b"]
    BB82["Block 82\n0x74b68c\n0x74b69b"]
    BB83["Block 83\n0x74b69c\n0x74b6ab"]
    BB84["Block 84\n0x74b6ac\n0x74b6b3"]
    BB85["Block 85\n0x74b6b4\n0x74b6bb"]
    BB86["Block 86\n0x74b6bc\n0x74b6eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB30
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB73
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB33
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB76
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB16
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB21
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB71
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB53
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB64
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB66
    BB61 -->|"CONDITIONAL JUMP"| BB67
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB65
    BB63 -->|"UNCONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB71 -->|"CONDITIONAL JUMP"| BB78
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB35
    BB73 -->|"CONDITIONAL JUMP"| BB82
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB83
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB85
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB9
    BB78 -->|"CONDITIONAL JUMP"| BB35
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB35
    BB80 -->|"CONDITIONAL JUMP"| BB20
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB29
    BB82 -->|"UNCONDITIONAL JUMP"| BB86
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74af7c | 0x74afdb | 24 |
| 1 | 0x74afdc | 0x74afe3 | 2 |
| 2 | 0x74afe4 | 0x74afef | 3 |
| 3 | 0x74aff0 | 0x74afff | 4 |
| 4 | 0x74b000 | 0x74b00f | 4 |
| 5 | 0x74b010 | 0x74b053 | 17 |
| 6 | 0x74b054 | 0x74b05b | 2 |
| 7 | 0x74b05c | 0x74b0f7 | 39 |
| 8 | 0x74b0f8 | 0x74b10b | 5 |
| 9 | 0x74b10c | 0x74b113 | 2 |
| 10 | 0x74b114 | 0x74b11b | 2 |
| 11 | 0x74b11c | 0x74b123 | 2 |
| 12 | 0x74b124 | 0x74b133 | 4 |
| 13 | 0x74b134 | 0x74b13b | 2 |
| 14 | 0x74b13c | 0x74b187 | 19 |
| 15 | 0x74b188 | 0x74b193 | 3 |
| 16 | 0x74b194 | 0x74b19b | 2 |
| 17 | 0x74b19c | 0x74b207 | 27 |
| 18 | 0x74b208 | 0x74b29f | 38 |
| 19 | 0x74b2a0 | 0x74b2a7 | 2 |
| 20 | 0x74b2a8 | 0x74b2af | 2 |
| 21 | 0x74b2b0 | 0x74b2bb | 3 |
| 22 | 0x74b2bc | 0x74b2c3 | 2 |
| 23 | 0x74b2c4 | 0x74b2d7 | 5 |
| 24 | 0x74b2d8 | 0x74b2df | 2 |
| 25 | 0x74b2e0 | 0x74b2eb | 3 |
| 26 | 0x74b2ec | 0x74b2f3 | 2 |
| 27 | 0x74b2f4 | 0x74b2fb | 2 |
| 28 | 0x74b2fc | 0x74b30b | 4 |
| 29 | 0x74b30c | 0x74b30f | 1 |
| 30 | 0x74b310 | 0x74b31b | 3 |
| 31 | 0x74b31c | 0x74b31f | 1 |
| 32 | 0x74b320 | 0x74b33b | 7 |
| 33 | 0x74b33c | 0x74b34b | 4 |
| 34 | 0x74b34c | 0x74b357 | 3 |
| 35 | 0x74b358 | 0x74b367 | 4 |
| 36 | 0x74b368 | 0x74b36f | 2 |
| 37 | 0x74b370 | 0x74b37f | 4 |
| 38 | 0x74b380 | 0x74b387 | 2 |
| 39 | 0x74b388 | 0x74b3ab | 9 |
| 40 | 0x74b3ac | 0x74b3bb | 4 |
| 41 | 0x74b3bc | 0x74b3c3 | 2 |
| 42 | 0x74b3c4 | 0x74b3d3 | 4 |
| 43 | 0x74b3d4 | 0x74b3db | 2 |
| 44 | 0x74b3dc | 0x74b3eb | 4 |
| 45 | 0x74b3ec | 0x74b3fb | 4 |
| 46 | 0x74b3fc | 0x74b3ff | 1 |
| 47 | 0x74b400 | 0x74b407 | 2 |
| 48 | 0x74b408 | 0x74b40f | 2 |
| 49 | 0x74b410 | 0x74b423 | 5 |
| 50 | 0x74b424 | 0x74b42b | 2 |
| 51 | 0x74b42c | 0x74b43f | 5 |
| 52 | 0x74b440 | 0x74b443 | 1 |
| 53 | 0x74b444 | 0x74b453 | 4 |
| 54 | 0x74b454 | 0x74b457 | 1 |
| 55 | 0x74b458 | 0x74b467 | 4 |
| 56 | 0x74b468 | 0x74b47b | 5 |
| 57 | 0x74b47c | 0x74b47f | 1 |
| 58 | 0x74b480 | 0x74b48f | 4 |
| 59 | 0x74b490 | 0x74b49b | 3 |
| 60 | 0x74b49c | 0x74b4bf | 9 |
| 61 | 0x74b4c0 | 0x74b4c3 | 1 |
| 62 | 0x74b4c4 | 0x74b4e3 | 8 |
| 63 | 0x74b4e4 | 0x74b50b | 10 |
| 64 | 0x74b50c | 0x74b52b | 8 |
| 65 | 0x74b52c | 0x74b52f | 1 |
| 66 | 0x74b530 | 0x74b533 | 1 |
| 67 | 0x74b534 | 0x74b53b | 2 |
| 68 | 0x74b53c | 0x74b573 | 14 |
| 69 | 0x74b574 | 0x74b57b | 2 |
| 70 | 0x74b57c | 0x74b59b | 8 |
| 71 | 0x74b59c | 0x74b5a7 | 3 |
| 72 | 0x74b5a8 | 0x74b5cf | 10 |
| 73 | 0x74b5d0 | 0x74b5e7 | 6 |
| 74 | 0x74b5e8 | 0x74b61f | 14 |
| 75 | 0x74b620 | 0x74b62b | 3 |
| 76 | 0x74b62c | 0x74b633 | 2 |
| 77 | 0x74b634 | 0x74b647 | 5 |
| 78 | 0x74b648 | 0x74b64b | 1 |
| 79 | 0x74b64c | 0x74b673 | 10 |
| 80 | 0x74b674 | 0x74b677 | 1 |
| 81 | 0x74b678 | 0x74b68b | 5 |
| 82 | 0x74b68c | 0x74b69b | 4 |
| 83 | 0x74b69c | 0x74b6ab | 4 |
| 84 | 0x74b6ac | 0x74b6b3 | 2 |
| 85 | 0x74b6b4 | 0x74b6bb | 2 |
| 86 | 0x74b6bc | 0x74b6eb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 13 | 19 |
| 7 | 20 |
| 6 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 5 | 28 |
| 27 | 29 |
| 24 | 30 |
| 24 | 31 |
| 23 | 32 |
| 36 | 37 |
| 37 | 38 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 57 | 58 |
| 57 | 59 |
| 46 | 60 |
| 46 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 71 | 72 |
| 65 | 73 |
| 73 | 74 |
| 73 | 75 |
| 77 | 78 |
| 80 | 81 |
| 83 | 84 |
| 83 | 85 |
| 83 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 92 | 93 |
| 88 | 94 |
| 86 | 95 |
| 85 | 96 |
| 96 | 97 |
| 83 | 98 |
| 83 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 101 | 103 |
| 99 | 104 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3245d0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x321e40, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3199e0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x331350, 8) |
| global_write | addr: (unique, 0x100008f9, 8) |
| global_write | addr: (unique, 0x10000901, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInput["ProcessControlInput"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessControlInput
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessControlInput -->|"call"| GetPadFromPlayer_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ProcessControlInput -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessControlInput -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    ProcessControlInput --->|"indirect"| None_callee
    ProcessPlayerWeapon_callee["ProcessPlayerWeapon"]
    ProcessControlInput -->|"call"| ProcessPlayerWeapon_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    ProcessControlInput -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    ProcessControlInput -->|"call"| GetPedWalkUpDown_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInput -->|"call"| GetInputType_callee
    GetLookDirection_callee["GetLookDirection"]
    ProcessControlInput -->|"call"| GetLookDirection_callee
    atan2f_callee["atan2f"]
    ProcessControlInput -->|"call"| atan2f_callee
    powf_callee["powf"]
    ProcessControlInput -->|"call"| powf_callee
    GetTarget_callee["GetTarget"]
    ProcessControlInput -->|"call"| GetTarget_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessControlInput -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessControlInput -->|"call"| LimitRadianAngle_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessControlInput -->|"call"| ApplyMoveForce_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInput -->|"call"| GetInputType_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInput -->|"call"| GetBrake_callee
    GetJetpackHover_callee["GetJetpackHover"]
    ProcessControlInput -->|"call"| GetJetpackHover_callee
    None_callee[""]
    ProcessControlInput -->|"call"| None_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInput -->|"call"| GetAccelerate_callee
    GetJetpackHover_callee["GetJetpackHover"]
    ProcessControlInput -->|"call"| GetJetpackHover_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInput -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInput -->|"call"| GetBrake_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    ProcessControlInput -->|"call"| GetPedWalkUpDown_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    ProcessControlInput -->|"call"| GetPedWalkLeftRight_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInput -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInput -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInput -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInput -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInput -->|"call"| IsPressed_callee
    GetLookLeft_callee["GetLookLeft"]
    ProcessControlInput -->|"call"| GetLookLeft_callee
    GetTarget_callee["GetTarget"]
    ProcessControlInput -->|"call"| GetTarget_callee
    GetLookRight_callee["GetLookRight"]
    ProcessControlInput -->|"call"| GetLookRight_callee
    GetTarget_callee["GetTarget"]
    ProcessControlInput -->|"call"| GetTarget_callee
    None_callee[""]
    ProcessControlInput -->|"call"| None_callee
    None_callee[""]
    ProcessControlInput -->|"call"| None_callee
    powf_callee["powf"]
    ProcessControlInput -->|"call"| powf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x74afa8` | No | Yes | GetPadFromPlayer |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x74afc0` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x74afcc` | No | Yes | GetWeaponInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74aff8` | Yes | No |  |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x3245d0` | `0x74b00c` | No | Yes | ProcessPlayerWeapon |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x74b014` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x74b024` | No | Yes | GetPedWalkUpDown |
| `GetInputType` | `CHID` | `0x319b50` | `0x74b048` | No | Yes | GetInputType |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x74b088` | No | Yes | GetLookDirection |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x74b0a4` | No | Yes | atan2f |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x74b0c8` | No | Yes | powf |
| `GetTarget` | `CPad` | `0x3199e0` | `0x74b12c` | No | Yes | GetTarget |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x74b14c` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x74b160` | No | Yes | LimitRadianAngle |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x74b298` | No | Yes | ApplyMoveForce |
| `GetInputType` | `CHID` | `0x319b50` | `0x74b2b0` | No | Yes | GetInputType |
| `GetBrake` | `CPad` | `0x31a550` | `0x74b2cc` | No | Yes | GetBrake |
| `GetJetpackHover` | `CPad` | `0x331350` | `0x74b2e4` | No | Yes | GetJetpackHover |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74b30c` | No | No |  |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x74b324` | No | Yes | GetAccelerate |
| `GetJetpackHover` | `CPad` | `0x331350` | `0x74b344` | No | Yes | GetJetpackHover |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x74b35c` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x74b374` | No | Yes | GetBrake |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x74b38c` | No | Yes | GetPedWalkUpDown |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x74b398` | No | Yes | GetPedWalkLeftRight |
| `GetInputType` | `CHID` | `0x319b50` | `0x74b3a0` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x74b3b4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x74b3cc` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x74b3e4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x74b3f4` | No | Yes | IsPressed |
| `GetLookLeft` | `CPad` | `0x3289b0` | `0x74b44c` | No | Yes | GetLookLeft |
| `GetTarget` | `CPad` | `0x3199e0` | `0x74b460` | No | Yes | GetTarget |
| `GetLookRight` | `CPad` | `0x324fc0` | `0x74b470` | No | Yes | GetLookRight |
| `GetTarget` | `CPad` | `0x3199e0` | `0x74b488` | No | Yes | GetTarget |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74b52c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74b668` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x74b6c8` | No | Yes | powf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836f8` | — | — | INDIRECTION | No | Yes |
| `0x8fdb78` | — | — | DATA | No | Yes |
| `0x74ae38` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
