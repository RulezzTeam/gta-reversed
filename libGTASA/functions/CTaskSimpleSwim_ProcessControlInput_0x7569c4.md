# Function: `ProcessControlInput`

> **Qualified Name:** `CTaskSimpleSwim::ProcessControlInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7569c4` |
| **Signature** | `void ProcessControlInput(CTaskSimpleSwim * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 656 |
| **Body Range** | `0x7569c4` .. `0x757403` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1932
DWARF DIE: 103b572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInput(CTaskSimpleSwim * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7569c4
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void ProcessControlInput(CTaskSimpleSwim * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: SwimJumpJustDown @ 0x32b770 | CPad
 * CALLEE: DiveJustDown @ 0x328140 | CPad
 * CALLEE: IsPlayerUse2PlayerControls @ 0x31f380 | CGameLogic
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetLookDirection @ 0x321e40 | CCamera
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: IsPlayerAllowedToGoInThisDirection @ 0x3201c0 | CGameLogic
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: ControlButtonSprint @ 0x3247f0 | CPlayerPed
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: HandleSprintEnergy @ 0x32e8a0 | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: typedef int16 sword | typedef int16 sword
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: ushort | ushort
 * TYPE: float[2] | float[2
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1932
   DWARF DIE: 103b572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInput(CTaskSimpleSwim * this, CPlayerPed *
   pPlayerPed) */

void __thiscall CTaskSimpleSwim::ProcessControlInput(CTaskSimpleSwim *this,CPlayerPed *pPlayerPed)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int16 iVar6;
  int16 iVar7;
  HIDInputType HVar8;
  int iVar9;
  CPad *this_00;
  ulong uVar10;
  CMatrix *pCVar11;
  CPlayerPedData *pCVar12;
  ushort uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector Dir;
  float local_68 [2];
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float moveBlendRatio@[???]
                       Unresolved local var: float fReturnRate@[???]
                       Unresolved local var: CVector2D vec2DStickVector@[???] */
  if ((this->m_bAddedIdleAnim == false) || (this->m_bAnimsReferenced == false)) {
    ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 0.0;
    return;
  }
  this_00 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
  iVar6 = CPad::GetPedWalkLeftRight(this_00);
  iVar7 = CPad::GetPedWalkUpDown(this_00);
                    /* Begin: inline CVector2D operator/(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
  fVar18 = (float)(int)iVar6 * 0.0078125;
  fVar17 = (float)(int)iVar7 * 0.0078125;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  if (this->m_nSwimState < 3) {
    bVar5 = CPad::SwimJumpJustDown(this_00);
    if (bVar5) {
      this->m_nSwimState = 5;
    }
    else {
      bVar5 = CPad::DiveJustDown(this_00);
      if (bVar5) {
        this->m_nSwimState = 3;
        ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 0.0;
      }
    }
  }
  uVar13 = this->m_nSwimState;
  fVar19 = SQRT(fVar17 * fVar17 + fVar18 * fVar18);
  if (uVar13 < 3) {
                    /* Begin: lexical_block_4
                       Unresolved local var: bool b2PlayerControls@[???] */
    bVar5 = CGameLogic::IsPlayerUse2PlayerControls(pPlayerPed);
    if (bVar5) {
      if (0.0 < fVar19) {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: float fStickAngle@[???]
                       Unresolved local var: CVector vecDesiredDirection@[???] */
        fVar17 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar18,fVar17);
        fVar17 = CGeneral::LimitRadianAngle(fVar17 - TheCamera.Orientation);
                    /* Begin: inline float Sin(float f) */
        fVar14 = sinf(fVar17);
                    /* Begin: inline float Cos(float f) */
        fVar15 = cosf(fVar17);
        fVar18 = (pPlayerPed->super_CPed).m_fCurrentHeading;
        if (fVar17 <= fVar18 + 3.1415927) {
          if (fVar17 < fVar18 + -3.1415927) {
            fVar16 = 6.2831855;
            goto LAB_00756c30;
          }
        }
        else {
          fVar16 = -6.2831855;
LAB_00756c30:
          fVar17 = fVar17 + fVar16;
        }
        fVar17 = fVar17 - fVar18;
        fVar16 = 1.0;
        if ((fVar17 <= 1.0) && (fVar16 = fVar17, fVar17 < -1.0)) {
          fVar16 = -1.0;
        }
                    /* Begin: inline float GetTimeStep(void) */
        fVar14 = -fVar14;
        fVar18 = fVar18 + CTimer::ms_fTimeStep * fVar16 * 0.08;
        (pPlayerPed->super_CPed).m_fDesiredHeading = fVar18;
        if (fVar18 <= 3.1415927) {
          if (fVar18 < -3.1415927) {
            fVar17 = 6.2831855;
            goto LAB_00756ca8;
          }
        }
        else {
          fVar17 = -6.2831855;
LAB_00756ca8:
          (pPlayerPed->super_CPed).m_fDesiredHeading = fVar18 + fVar17;
        }
        fVar18 = 0.0;
        Dir.super_RwV3d.y = fVar15;
        Dir.super_RwV3d.x = fVar14;
        Dir.super_RwV3d.z = 0.0;
        bVar5 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pPlayerPed,Dir,0.0);
        if (!bVar5) {
          bVar5 = true;
          fVar17 = 0.0;
          fVar19 = 0.0;
          goto LAB_00756d1c;
        }
        pCVar11 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar18 = fVar19 * (fVar15 * pCVar11->yx + fVar14 * pCVar11->xx + pCVar11->zx * 0.0);
        fVar17 = -(fVar19 * (fVar15 * pCVar11->yy + fVar14 * pCVar11->xy + pCVar11->zy * 0.0));
      }
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
LAB_00756d1c:
    HVar8 = CHID::GetInputType();
    fVar14 = CTimer::ms_fTimeStep;
    if (HVar8 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: lexical_block_4_3 - Disjoint
                       Unresolved local var: float maxAccel@[???] */
      fVar18 = atan2f(-TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.x,
                      TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.y);
      (pPlayerPed->super_CPed).m_fDesiredHeading = fVar18;
      iVar9 = CCamera::GetLookDirection(&TheCamera);
      if (iVar9 != 3) {
        fVar18 = (pPlayerPed->super_CPed).m_fDesiredHeading + 3.1415927;
        (pPlayerPed->super_CPed).m_fDesiredHeading = fVar18;
        if (3.1415927 < fVar18) {
          (pPlayerPed->super_CPed).m_fDesiredHeading = fVar18 + -6.2831855;
        }
      }
                    /* Begin: inline float GetTimeStep(void) */
      fVar14 = CTimer::ms_fTimeStep;
      pCVar12 = (pPlayerPed->super_CPed).m_pPlayerData;
      fVar19 = pCVar12->m_moveBlendRatio;
      fVar18 = CTimer::ms_fTimeStep * 0.07 + fVar19;
      if (-fVar17 - fVar19 <= CTimer::ms_fTimeStep * 0.07) {
        fVar18 = -fVar17;
      }
      pCVar12->m_moveBlendRatio = fVar18;
      fVar17 = (pPlayerPed->super_CPed).m_fDesiredHeading -
               (pPlayerPed->super_CPed).m_fCurrentHeading;
      if (-3.1415927 <= fVar17) {
        if (fVar17 <= 3.1415927) {
          fVar18 = -0.0;
        }
        else {
          fVar18 = 6.2831855;
        }
      }
      else {
        fVar18 = -6.2831855;
      }
                    /* Begin: inline float Max(float v1, float v2) */
      fVar17 = (fVar18 - fVar17) * 10.0;
      if (fVar17 <= -1.0) {
        fVar17 = -1.0;
      }
                    /* Begin: inline float Min(float v1, float v2) */
      fVar18 = (float)NEON_fminnm(fVar17,0x3f800000);
    }
    else {
      if (fVar19 <= 0.0) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
        pCVar12 = (pPlayerPed->super_CPed).m_pPlayerData;
        if (pCVar12->m_moveBlendRatio <= 0.0) goto LAB_00756f64;
        fVar17 = pCVar12->m_moveBlendRatio + CTimer::ms_fTimeStep * -0.05;
        if (fVar17 <= 0.0) {
          fVar17 = 0.0;
        }
      }
      else {
                    /* Begin: lexical_block_4_4 - Disjoint
                       Unresolved local var: float maxAccel@[???] */
        if (!bVar5) {
                    /* Begin: inline float GetTimeStep(void) */
          fVar15 = (pPlayerPed->super_CPed).m_fDesiredHeading +
                   CTimer::ms_fTimeStep * fVar18 * -0.03;
          (pPlayerPed->super_CPed).m_fDesiredHeading = fVar15;
          if (fVar15 <= 3.1415927) {
            if (fVar15 < -3.1415927) {
              fVar16 = 6.2831855;
              goto LAB_00756f08;
            }
          }
          else {
            fVar16 = -6.2831855;
LAB_00756f08:
            (pPlayerPed->super_CPed).m_fDesiredHeading = fVar15 + fVar16;
          }
          if (this->m_nSwimState == 0) {
            fVar19 = -0.0;
          }
          else if (fVar17 <= 0.0) goto LAB_00756f3c;
          fVar19 = fVar19 - fVar17;
          if (fVar19 < 0.0) {
            fVar19 = 0.0;
          }
        }
LAB_00756f3c:
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
        pCVar12 = (pPlayerPed->super_CPed).m_pPlayerData;
        fVar17 = fVar14 * 0.07 + pCVar12->m_moveBlendRatio;
        if (fVar19 - pCVar12->m_moveBlendRatio <= fVar14 * 0.07) {
          fVar17 = fVar19;
        }
      }
      pCVar12->m_moveBlendRatio = fVar17;
    }
LAB_00756f64:
    this->m_fRollTorso = this->m_fRollTorso + fVar14 * fVar18 * 0.08;
    if (this->m_nSwimState == 2) {
                    /* Begin: lexical_block_4_7 - Disjoint
                       Unresolved local var: float fWaterZ1@[???]
                       Unresolved local var: float fWaterZ2@[???]
                       Unresolved local var: CVector vec1@[???]
                       Unresolved local var: CVector vec2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      this->m_fRollAngle = this->m_fRollAngle + fVar14 * fVar18 * 0.04;
      local_68[0] = 0.0;
      local_68[1] = 0.0;
      pCVar11 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar17 = pCVar11->xy;
      fVar18 = pCVar11->yy;
      fVar19 = pCVar11->zy;
      pCVar1 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar11->tx;
      }
      fVar14 = (pCVar1->m_translate).super_RwV3d.x;
      fVar16 = (pCVar1->m_translate).super_RwV3d.y;
      fVar15 = (pCVar1->m_translate).super_RwV3d.z;
      bVar5 = CWaterLevel::GetWaterLevel
                        (fVar14 + fVar17,fVar16 + fVar18,fVar15 + fVar19,local_68 + 1,true,
                         (CVector *)0x0);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      if ((bVar5) &&
         (bVar5 = CWaterLevel::GetWaterLevel
                            (fVar14 - fVar17,fVar16 - fVar18,fVar15 - fVar19,local_68,true,
                             (CVector *)0x0), bVar5)) {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar17 = atan2f(local_68[1] - local_68[0],2.0);
        this->m_fDiveAngle = fVar17;
      }
    }
    else if (this->m_nSwimState == 1) {
      this->m_fPitchTorso = this->m_fPitchTorso + fVar14 * ABS(fVar18) * 0.04;
    }
    uVar13 = 2;
    fVar17 = CPlayerPed::ControlButtonSprint(pPlayerPed,SPRINT_ON_WATER);
    if (fVar17 < 1.0) {
      uVar13 = (ushort)(0.5 < ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio);
    }
    this->m_nSwimState = uVar13;
    goto LAB_007572a0;
  }
  if (uVar13 != 4) {
    if ((uVar13 == 3) && (0.0 < this->m_fDiveSurfaceSpeed)) {
      this->m_fDiveSurfaceSpeed = 0.0;
    }
    goto LAB_007572a0;
  }
  HVar8 = CHID::GetInputType();
  fVar14 = CTimer::ms_fTimeStep;
  if (HVar8 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: float fCameraDiveAngle@[???]
                       Unresolved local var: float fTorsoPitchAdd@[???]
                       Unresolved local var: CVector vecCamFront@[???] */
    uVar10 = (ulong)TheCamera.ActiveCam;
    fVar18 = TheCamera.Cams[uVar10].Front.super_RwV3d.x;
    fVar19 = TheCamera.Cams[uVar10].Front.super_RwV3d.y;
    fVar17 = TheCamera.Cams[uVar10].Front.super_RwV3d.z;
    iVar9 = CCamera::GetLookDirection(&TheCamera);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    if (iVar9 != 3) {
      fVar19 = -fVar19;
      fVar18 = -fVar18;
    }
    if (iVar9 != 3) {
      fVar17 = 0.0;
    }
    fVar18 = atan2f(-fVar18,fVar19);
    (pPlayerPed->super_CPed).m_fDesiredHeading = fVar18;
    fVar14 = CTimer::ms_fTimeStep;
    fVar18 = fVar18 - (pPlayerPed->super_CPed).m_fCurrentHeading;
    if (-3.1415927 <= fVar18) {
      if (fVar18 <= 3.1415927) {
        fVar19 = -0.0;
      }
      else {
        fVar19 = 6.2831855;
      }
    }
    else {
      fVar19 = -6.2831855;
    }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar18 = (fVar19 - fVar18) * 10.0;
                    /* Begin: inline float Min(float v1, float v2) */
    if (fVar18 <= -1.0) {
      fVar18 = -1.0;
    }
    fVar18 = (float)NEON_fminnm(fVar18,0x3f800000);
    fVar15 = this->m_fRollAngle + fVar18 * 0.04 * CTimer::ms_fTimeStep;
    this->m_fRollTorso = this->m_fRollTorso + fVar18 * 0.08 * CTimer::ms_fTimeStep;
                    /* Begin: inline float ASin(float f) */
    this->m_fRollAngle = fVar15;
    fVar17 = asinf(fVar17);
    fVar17 = (fVar17 - this->m_fDiveAngle) * 10.0;
    if (fVar17 <= -1.0) {
      fVar17 = -1.0;
    }
    fVar17 = (float)NEON_fminnm(fVar17,0x3f800000);
    if ((this->m_fDiveSurfaceSpeed == 0.0) || (fVar17 < 0.0)) {
      this->m_fDiveAngle = this->m_fDiveAngle + fVar14 * fVar17 * 0.02;
    }
    fVar15 = fVar15 + fVar15;
    fVar19 = 1.0;
    if (fVar15 <= 1.0) {
      fVar19 = fVar15;
    }
    bVar5 = 1.0 < fVar15;
    bVar3 = NAN(fVar19);
    bVar4 = fVar19 < -1.0;
LAB_007571f4:
    fVar19 = -1.0;
    if (bVar4 == bVar3) {
      fVar19 = 1.0;
    }
    if (!(bool)(bVar5 | bVar4 != bVar3)) {
      fVar19 = fVar15;
    }
    fVar17 = (float)NEON_fminnm(fVar17 + fVar18 * -0.08 * fVar19,0x3f800000);
    if (fVar17 <= -1.0) {
      fVar17 = -1.0;
    }
    this->m_fPitchTorso = this->m_fPitchTorso + fVar17 * -0.08 * fVar14;
  }
  else if (0.0 < fVar19) {
                    /* Begin: lexical_block_4_2 - Disjoint
                       Unresolved local var: float fTorsoPitchAdd@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar18 = fVar18 * (1.0 / fVar19);
    fVar15 = (pPlayerPed->super_CPed).m_fDesiredHeading + CTimer::ms_fTimeStep * fVar18 * -0.03;
    (pPlayerPed->super_CPed).m_fDesiredHeading = fVar15;
    if (fVar15 <= 3.1415927) {
      if (fVar15 < -3.1415927) {
        fVar16 = 6.2831855;
        goto LAB_00757094;
      }
    }
    else {
      fVar16 = -6.2831855;
LAB_00757094:
      (pPlayerPed->super_CPed).m_fDesiredHeading = fVar15 + fVar16;
    }
    fVar15 = this->m_fRollAngle + fVar14 * fVar18 * 0.04;
    this->m_fRollAngle = fVar15;
                    /* Begin: inline int32 Get(MobileSetting setting) */
    this->m_fRollTorso = this->m_fRollTorso + fVar14 * fVar18 * 0.08;
    fVar17 = fVar17 * (1.0 / fVar19);
    if (MobileSettings::settings[0xf].value == 0) {
      if ((fVar17 < 0.0) || (this->m_fDiveSurfaceSpeed == 0.0)) {
        fVar19 = -0.02;
        goto LAB_007571cc;
      }
    }
    else if ((0.0 < fVar17) || (this->m_fDiveSurfaceSpeed == 0.0)) {
      fVar19 = 0.02;
LAB_007571cc:
      this->m_fDiveAngle = this->m_fDiveAngle + fVar14 * fVar17 * fVar19;
    }
    fVar15 = fVar15 + fVar15;
    fVar19 = 1.0;
    if (fVar15 <= 1.0) {
      fVar19 = fVar15;
    }
    bVar5 = 1.0 < fVar15;
    bVar4 = false;
    bVar3 = true;
    if (!NAN(fVar19)) {
      bVar4 = fVar19 < -1.0;
      bVar3 = false;
    }
    goto LAB_007571f4;
  }
  fVar18 = this->m_fDiveAngle + fVar14 * 0.001;
  fVar17 = 1.3962635;
  if (fVar18 <= 1.3962635) {
    fVar17 = fVar18;
  }
  fVar19 = -1.3962635;
  if (-1.3962635 <= fVar17) {
    fVar19 = 1.3962635;
  }
  bVar5 = false;
  bVar3 = false;
  bVar4 = false;
  if (-1.3962635 <= fVar17) {
    bVar5 = false;
    bVar3 = false;
    bVar4 = true;
    if (!NAN(fVar18)) {
      bVar5 = fVar18 < 1.3962635;
      bVar3 = fVar18 == 1.3962635;
      bVar4 = false;
    }
  }
  if (bVar3 || bVar5 != bVar4) {
    fVar19 = fVar18;
  }
  this->m_fDiveAngle = fVar19;
  pCVar12 = (pPlayerPed->super_CPed).m_pPlayerData;
  if (pCVar12->m_fSprintEnergy <= 0.0) {
    pCVar12->m_fSprintEnergy = 0.1;
  }
  CPlayerPed::ControlButtonSprint(pPlayerPed,SPRINT_UNDER_WATER);
LAB_007572a0:
  fVar17 = this->m_fRollAngle;
  if ((0.01 < fVar17) || (fVar18 = 0.0, fVar17 < -0.01)) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar18 = powf(0.95,CTimer::ms_fTimeStep);
    fVar18 = fVar17 * fVar18;
  }
  sVar2 = this->m_nSwimState;
  fVar17 = 0.92;
  this->m_fRollAngle = fVar18;
  if ((sVar2 != 2) && (sVar2 != 4)) {
    fVar18 = this->m_fDiveAngle;
    if ((0.01 < fVar18) || (fVar19 = 0.0, fVar18 < -0.01)) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
      fVar19 = powf(0.95,CTimer::ms_fTimeStep);
      fVar19 = fVar18 * fVar19;
    }
    this->m_fDiveAngle = fVar19;
    if ((sVar2 == 5) || (sVar2 == 3)) {
      fVar17 = 0.95;
    }
  }
  fVar18 = this->m_fPitchTorso;
  fVar19 = this->m_fRollTorso;
  if ((((0.01 < fVar19) || (fVar19 < -0.01)) || (0.01 < fVar18)) || (fVar18 < -0.01)) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar17 = powf(fVar17,CTimer::ms_fTimeStep);
    this->m_fRollTorso = fVar17 * fVar19;
    fVar17 = fVar17 * fVar18;
  }
  else {
    fVar17 = 0.0;
    this->m_fRollTorso = 0.0;
  }
  this->m_fPitchTorso = fVar17;
  if (sVar2 != 2) {
    if (sVar2 == 1) {
      fVar17 = 0.5;
    }
    else {
      fVar17 = 1.0;
    }
    CPlayerPed::HandleSprintEnergy(pPlayerPed,false,fVar17);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7569ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7569ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7569f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7569f4` | **CBRANCH** | `` | `(ram, 0x756a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7569f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7569f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7569fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7569fc` | **CBRANCH** | `` | `(ram, 0x756a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x756a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x756a04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x756a04` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x756a04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x756a04` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x756a04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x756a0c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x756a0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x756a0c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x756a0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x756a0c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x756a0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x756a10` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x756a18` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 22 | `0x756a1c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x756a1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x756a1c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x756a1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x756a1c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x756a1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x756a28` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x756a2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x756a2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x756a30` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 32 | `0x756a34` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 33 | `0x756a38` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 34 | `0x756a3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 35 | `0x756a44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 36 | `0x756a44` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x756a48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 38 | `0x756a48` | **CBRANCH** | `` | `(ram, 0x756a8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x756a50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b770, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x756a50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x756a50` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x756a50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x756a50` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x756a50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x756a54` | **CBRANCH** | `` | `(ram, 0x756a70, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x756a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2)` | Store value to memory address |
| 47 | `0x756a5c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x756a5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x756a5c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x756a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x756a5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x756a60` | **BRANCH** | `` | `(ram, 0x756a8c, 1)` | Unconditional jump to target address |
| 53 | `0x756a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x756a64` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x756a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000441, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x756a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x756a68` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x756a68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x756a68` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x756a68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x756a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x756a74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328140, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x756a74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x756a74` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x756a74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x756a74` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x756a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x756a78` | **CBRANCH** | `` | `(ram, 0x756a8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x756a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3, 2)` | Store value to memory address |
| 70 | `0x756a80` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x756a80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x756a80` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x756a80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x756a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x756a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x756a84` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x756a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x756a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x756a88` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x756a88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x756a88` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x756a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x756a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x756a8c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x756a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x756a8c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x756a8c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x756a8c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x756a8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x756a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x756a90` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 92 | `0x756a94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4bb00, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 93 | `0x756a98` | **CBRANCH** | `` | `(ram, 0x756b14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x756aa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f380, 8), (register, 0x4008, 8)` | Direct function call |
| 95 | `0x756aa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x756aa0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x756aa0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x756aa0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x756aa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x756aa4` | **CBRANCH** | `` | `(ram, 0x756b38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x756aac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 102 | `0x756aac` | **CBRANCH** | `` | `(ram, 0x756d08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x756ab0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 104 | `0x756ac0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 105 | `0x756ac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x756ac0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x756ac0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x756ac0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x756ac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x756ad0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 111 | `0x756ad4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 112 | `0x756ad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x756ad4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x756ad4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x756ad4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x756ad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x756adc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 118 | `0x756adc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x756adc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x756adc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x756adc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x756adc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x756ae8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 124 | `0x756ae8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x756ae8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x756ae8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x756ae8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x756ae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x756af0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x756af0` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x756af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000481, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x756afc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 133 | `0x756b04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 134 | `0x756b04` | **CBRANCH** | `` | `(ram, 0x756c14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x756b0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 136 | `0x756b10` | **BRANCH** | `` | `(ram, 0x756c30, 1)` | Unconditional jump to target address |
| 137 | `0x756b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 138 | `0x756b18` | **CBRANCH** | `` | `(ram, 0x756b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x756b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 140 | `0x756b20` | **CBRANCH** | `` | `(ram, 0x7572a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x756b24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x756b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x756b2c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 144 | `0x756b2c` | **CBRANCH** | `` | `(ram, 0x7572a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x756b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x756b30` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x756b30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x756b30` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x756b30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x756b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x756b34` | **BRANCH** | `` | `(ram, 0x7572a0, 1)` | Unconditional jump to target address |
| 152 | `0x756b38` | **COPY** | `(unique, 0x10000359, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x756b3c` | **BRANCH** | `` | `(ram, 0x756d1c, 1)` | Unconditional jump to target address |
| 154 | `0x756b40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 155 | `0x756b40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x756b40` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x756b40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x756b40` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x756b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x756b40` | **COPY** | `(unique, 0x10000b45, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 161 | `0x756b44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 162 | `0x756b48` | **CBRANCH** | `` | `(ram, 0x756bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x756b58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x756b64` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad3, 8)` | Load value from memory address |
| 165 | `0x756b64` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x756b64` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x100003d1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x756b64` | **PTRADD** | `(unique, 0x100008d9, 8)` | `(unique, 0x10000851, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x756b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d9, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x756b64` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x756b64` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(unique, 0x10000a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x756b68` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x756b68` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x756b68` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x100003f1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x756b68` | **PTRADD** | `(unique, 0x100008e9, 8)` | `(unique, 0x10000869, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x756b68` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e9, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x756b68` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(unique, 0x100008f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x756b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a53, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x756b6c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x756b6c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x756b6c` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000411, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x756b6c` | **PTRADD** | `(unique, 0x10000901, 8)` | `(unique, 0x10000881, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x756b6c` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000901, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x756b6c` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x756b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x756b70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x100003c1, 8)` | Direct function call |
| 186 | `0x756b70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x756b70` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x756b70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x756b70` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x756b70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x756b70` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x756b74` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 193 | `0x756b78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 194 | `0x756b7c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 195 | `0x756b80` | **CBRANCH** | `` | `(ram, 0x756b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x756b80` | **COPY** | `(unique, 0x10000b6d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 197 | `0x756b80` | **COPY** | `(unique, 0x10000bbd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 198 | `0x756b88` | **COPY** | `(unique, 0x10000b71, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 199 | `0x756b88` | **COPY** | `(unique, 0x10000bc1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 200 | `0x756b8c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000323, 4)` | Floating-point negation (unary minus) |
| 201 | `0x756b8c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b6d, 4), (unique, 0x10000b71, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x756b8c` | **MULTIEQUAL** | `(unique, 0x10000323, 4)` | `(unique, 0x10000bbd, 4), (unique, 0x10000bc1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x756b90` | **CBRANCH** | `` | `(ram, 0x756b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x756b90` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x756b94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 206 | `0x756b94` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x756b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x756b94` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x756b94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x756b94` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x756b94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x756b98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x756b98` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x756b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b9, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x756ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 216 | `0x756ba4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x756ba4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x756ba4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x756ba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x756ba4` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x756ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x756ba4` | **COPY** | `(unique, 0x10000b49, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 223 | `0x756ba8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 224 | `0x756bac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 225 | `0x756bb0` | **CBRANCH** | `` | `(ram, 0x756ec4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x756bb8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 227 | `0x756bbc` | **BRANCH** | `` | `(ram, 0x757104, 1)` | Unconditional jump to target address |
| 228 | `0x756bc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 229 | `0x756bc4` | **CBRANCH** | `` | `(ram, 0x756ee0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x756bd8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 231 | `0x756be0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x756be0` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x756be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d9, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x756be8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point division |
| 235 | `0x756bf0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 236 | `0x756bf4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (const, 0xbcf5c28f, 4)` | Floating-point multiplication |
| 237 | `0x756bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 238 | `0x756bf8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x756c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 240 | `0x756c00` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x756c00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x756c00` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x756c00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x756c00` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x756c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e9, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x756c04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 247 | `0x756c04` | **CBRANCH** | `` | `(ram, 0x75707c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x756c0c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 249 | `0x756c10` | **BRANCH** | `` | `(ram, 0x757094, 1)` | Unconditional jump to target address |
| 250 | `0x756c1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 251 | `0x756c20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 252 | `0x756c24` | **CBRANCH** | `` | `(ram, 0x756c34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x756c2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 254 | `0x756c30` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 255 | `0x756c30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x756c34` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 257 | `0x756c34` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x756c38` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 259 | `0x756c40` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 260 | `0x756c40` | **CBRANCH** | `` | `(ram, 0x756c58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 261 | `0x756c40` | **COPY** | `(unique, 0x10000b7d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 262 | `0x756c48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 263 | `0x756c50` | **CBRANCH** | `` | `(ram, 0x756c58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 264 | `0x756c50` | **COPY** | `(unique, 0x10000b81, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 265 | `0x756c54` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 266 | `0x756c58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b7d, 4), (unique, 0x10000b81, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x756c68` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 268 | `0x756c6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 269 | `0x756c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 270 | `0x756c74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x756c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 272 | `0x756c7c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x756c7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x756c7c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x756c7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x756c7c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x756c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f9, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x756c80` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 279 | `0x756c80` | **CBRANCH** | `` | `(ram, 0x756c90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x756c88` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 281 | `0x756c8c` | **BRANCH** | `` | `(ram, 0x756ca8, 1)` | Unconditional jump to target address |
| 282 | `0x756c98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 283 | `0x756c9c` | **CBRANCH** | `` | `(ram, 0x756cb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 284 | `0x756ca4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 285 | `0x756ca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 286 | `0x756ca8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x756cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 288 | `0x756cac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x756cac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x756cac` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x756cac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x756cac` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x756cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000509, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x756cb0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x756cb0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x756cb0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x756cb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x756cc4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x756cc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 300 | `0x756cc8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 301 | `0x756cc8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 302 | `0x756cc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x756cc8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x756cc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x756cc8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x756cc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x756cc8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 308 | `0x756cc8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 309 | `0x756cc8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 310 | `0x756ccc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 311 | `0x756ccc` | **CBRANCH** | `` | `(ram, 0x756d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x756cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x756cd0` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x756cd0` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x756cd0` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x756cd0` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000a73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x756cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aeb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x756cd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 319 | `0x756cd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 320 | `0x756cd4` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x756cd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x756cd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 323 | `0x756cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 324 | `0x756cd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x756cd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x756cdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x756cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x756ce0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 329 | `0x756ce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 330 | `0x756ce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x756ce8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x756ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x756cec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 334 | `0x756cf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 335 | `0x756cf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x756cf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 337 | `0x756cf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 338 | `0x756cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 339 | `0x756cfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x756d00` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 341 | `0x756d04` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 342 | `0x756d04` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 343 | `0x756d08` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x756d08` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x756d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x756d08` | **COPY** | `(unique, 0x1000035b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 347 | `0x756d08` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x756d08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x756d08` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x756d08` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x756d0c` | **BRANCH** | `` | `(ram, 0x756d1c, 1)` | Unconditional jump to target address |
| 352 | `0x756d10` | **COPY** | `(unique, 0x1000035a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 353 | `0x756d14` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x756d18` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 355 | `0x756d1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 356 | `0x756d1c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x756d1c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x756d1c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x756d1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x756d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x756d1c` | **MULTIEQUAL** | `(unique, 0x10000357, 1)` | `(unique, 0x1000035b, 1), (unique, 0x1000035a, 1), (unique, 0x10000359...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x756d1c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x756d1c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x756d1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x756d1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x756d1c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x756d1c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x756d1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x756d1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x756d1c` | **COPY** | `(unique, 0x10000b4d, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 371 | `0x756d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 372 | `0x756d24` | **CBRANCH** | `` | `(ram, 0x756df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x756d34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x756d40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000afb, 8)` | Load value from memory address |
| 375 | `0x756d40` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x756d40` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x100003e1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x756d40` | **PTRADD** | `(unique, 0x10000959, 8)` | `(unique, 0x10000899, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x756d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000959, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x756d40` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x756d40` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000a83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x756d44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x756d44` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x756d44` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000401, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x756d44` | **PTRADD** | `(unique, 0x10000969, 8)` | `(unique, 0x100008b1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x756d44` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000969, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x756d44` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x756d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x756d48` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 389 | `0x756d4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 390 | `0x756d4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x756d4c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x756d4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x756d4c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x756d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x756d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 396 | `0x756d54` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x756d54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x756d54` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x756d54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x756d54` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x756d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000569, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x756d58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x100003c9, 8)` | Direct function call |
| 403 | `0x756d58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x756d58` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x756d58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x756d58` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x756d58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x756d58` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x756d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 410 | `0x756d60` | **CBRANCH** | `` | `(ram, 0x756d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x756d68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x756d68` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x756d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000579, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x756d70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 415 | `0x756d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 416 | `0x756d78` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x756d78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x756d78` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x756d78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x756d78` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x756d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000589, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x756d7c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 423 | `0x756d7c` | **CBRANCH** | `` | `(ram, 0x756d90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x756d88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 425 | `0x756d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 426 | `0x756d8c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x756d8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x756d8c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x756d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x756d8c` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x756d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000599, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x756d90` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x756d90` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x756d90` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x756d90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x756d90` | **COPY** | `(unique, 0x10000b51, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 437 | `0x756d98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x756d98` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x756d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x756d9c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 441 | `0x756dac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x756dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x756db4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 444 | `0x756db8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 445 | `0x756dbc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 446 | `0x756dc4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 447 | `0x756dc4` | **CBRANCH** | `` | `(ram, 0x756dc8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 448 | `0x756dc4` | **COPY** | `(unique, 0x10000b85, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 449 | `0x756dc4` | **COPY** | `(unique, 0x10000b89, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 450 | `0x756dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 451 | `0x756dc8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b85, 4), (unique, 0x10000b89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x756dc8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x756dc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x756dc8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x756dc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x756dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x756dcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x756dcc` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x756dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c9, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x756dd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x756dd0` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x756dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x756dd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 464 | `0x756ddc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 465 | `0x756de0` | **CBRANCH** | `` | `(ram, 0x756e0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 466 | `0x756de8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 467 | `0x756dec` | **BRANCH** | `` | `(ram, 0x756ea4, 1)` | Unconditional jump to target address |
| 468 | `0x756df4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 469 | `0x756df4` | **CBRANCH** | `` | `(ram, 0x756e28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 470 | `0x756df8` | **CBRANCH** | `` | `(ram, 0x756e5c, 1), (unique, 0x10000358, 1)` | Conditional branch based on boolean condition |
| 471 | `0x756df8` | **BOOL_NEGATE** | `(unique, 0x10000358, 1)` | `(unique, 0x10000357, 1)` | Boolean NOT (logical negation) |
| 472 | `0x756e18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 473 | `0x756e18` | **CBRANCH** | `` | `(ram, 0x756e9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x756e20` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 475 | `0x756e24` | **BRANCH** | `` | `(ram, 0x756ea4, 1)` | Unconditional jump to target address |
| 476 | `0x756e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x756e28` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x756e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x756e30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x756e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x756e40` | **CBRANCH** | `` | `(ram, 0x756f64, 1), (unique, 0x10000321, 1)` | Conditional branch based on boolean condition |
| 482 | `0x756e40` | **FLOAT_LESSEQUAL** | `(unique, 0x10000321, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 483 | `0x756e4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 484 | `0x756e4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 485 | `0x756e54` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 486 | `0x756e54` | **CBRANCH** | `` | `(ram, 0x756e58, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 487 | `0x756e54` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 488 | `0x756e6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x756e6c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x756e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000601, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x756e7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0xbcf5c28f, 4)` | Floating-point multiplication |
| 492 | `0x756e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 493 | `0x756e80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 494 | `0x756e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 495 | `0x756e84` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x756e84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x756e84` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x756e84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x756e84` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x756e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000611, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x756e8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 502 | `0x756e8c` | **CBRANCH** | `` | `(ram, 0x756ef0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 503 | `0x756e94` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 504 | `0x756e98` | **BRANCH** | `` | `(ram, 0x756f08, 1)` | Unconditional jump to target address |
| 505 | `0x756ea0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 506 | `0x756ea4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 507 | `0x756ea4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x756eb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 509 | `0x756eb4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 510 | `0x756eb4` | **CBRANCH** | `` | `(ram, 0x756eb8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 511 | `0x756eb4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 512 | `0x756eb8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x756ebc` | **CALLOTHER** | `(unique, 0x10000bd2, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 514 | `0x756ebc` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000bd2, 4)` | Type cast without changing bit representation |
| 515 | `0x756ec0` | **BRANCH** | `` | `(ram, 0x756f64, 1)` | Unconditional jump to target address |
| 516 | `0x756ed0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 517 | `0x756ed0` | **CBRANCH** | `` | `(ram, 0x7570fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 518 | `0x756ed8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 519 | `0x756edc` | **BRANCH** | `` | `(ram, 0x757104, 1)` | Unconditional jump to target address |
| 520 | `0x756ef8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 521 | `0x756efc` | **CBRANCH** | `` | `(ram, 0x756f10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 522 | `0x756f04` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 523 | `0x756f08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 524 | `0x756f08` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x756f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 526 | `0x756f0c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x756f0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x756f0c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x756f0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x756f0c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x756f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000621, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x756f10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 533 | `0x756f10` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x756f10` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x756f10` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x756f10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x756f10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x756f14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 539 | `0x756f14` | **CBRANCH** | `` | `(ram, 0x756f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x756f1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 541 | `0x756f1c` | **CBRANCH** | `` | `(ram, 0x756f2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 542 | `0x756f28` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 543 | `0x756f2c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 544 | `0x756f2c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x756f30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 546 | `0x756f34` | **CBRANCH** | `` | `(ram, 0x756f3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 547 | `0x756f38` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x756f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x756f3c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x756f3c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x756f3c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x756f3c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x756f3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x756f3c` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x756f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000639, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x756f48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 557 | `0x756f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x756f4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000b4d, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 559 | `0x756f50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 560 | `0x756f54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 561 | `0x756f5c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 562 | `0x756f5c` | **CBRANCH** | `` | `(ram, 0x756f60, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 563 | `0x756f5c` | **COPY** | `(unique, 0x10000b8d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 564 | `0x756f5c` | **COPY** | `(unique, 0x10000b91, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 565 | `0x756f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 566 | `0x756f60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x756f60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b8d, 4), (unique, 0x10000b91, 4), (register, 0x5020, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x756f60` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x756f60` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x756f60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x756f60` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x756f60` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x756f60` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x756f60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x756f60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x756f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x756f64` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x756f64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b51, 4), (unique, 0x10000b4d, 4), (unique, 0x10000b4d...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x756f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x756f64` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x756f64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x756f64` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x756f64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x756f6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x756f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x756f70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 587 | `0x756f70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x756f74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 589 | `0x756f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 590 | `0x756f78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 591 | `0x756f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 592 | `0x756f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 593 | `0x756f80` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x756f80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x756f80` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x756f80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x756f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x756f84` | **CBRANCH** | `` | `(ram, 0x756fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 599 | `0x756f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 600 | `0x756f8c` | **CBRANCH** | `` | `(ram, 0x757044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 601 | `0x756f98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x756f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x756f9c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 604 | `0x756fa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 605 | `0x756fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 606 | `0x756fa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 607 | `0x756fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 608 | `0x756fa8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x756fa8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x756fa8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x756fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x756fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x756fac` | **BRANCH** | `` | `(ram, 0x757044, 1)` | Unconditional jump to target address |
| 614 | `0x756fb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 615 | `0x756fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x756fbc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x756fbc` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x756fbc` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x100009e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x756fbc` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x756fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x756fc0` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x756fc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000699, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x756fc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 624 | `0x756fc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 625 | `0x756fc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 626 | `0x756fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 627 | `0x756fcc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x756fcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x756fcc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x756fcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x756fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x756fd0` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 633 | `0x756fd0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 634 | `0x756fd0` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 635 | `0x756fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 636 | `0x756fd4` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x756fd4` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100006b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x756fd4` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x756fd4` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x756fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b1b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x756fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x756fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 643 | `0x756fe8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 644 | `0x756fe8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 645 | `0x756fe8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x756fe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x756fec` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x756fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x756ff0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 650 | `0x756ff0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b55, 8), (unique, 0x10000b5d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x756ff0` | **COPY** | `(unique, 0x10000b55, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 652 | `0x756ff0` | **COPY** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000bd6, 8)` | Direct copy/assignment of a value |
| 653 | `0x756ff0` | **CAST** | `(unique, 0x10000bd6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 654 | `0x756ff4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abb, 8)` | Load value from memory address |
| 655 | `0x756ff4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 656 | `0x756ff4` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x756ff4` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x756ff4` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x756ff4` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x756ff4` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x756ff4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a11, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x756ff8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x756ff8` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x756ff8` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x756ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x756ffc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point addition |
| 667 | `0x757000` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point addition |
| 668 | `0x757004` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point addition |
| 669 | `0x757008` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 670 | `0x757008` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x757008` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x757008` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x757008` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x757008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x75700c` | **CBRANCH** | `` | `(ram, 0x757044, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 676 | `0x757010` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 677 | `0x757014` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 678 | `0x757018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 679 | `0x75701c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x757028` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 681 | `0x757028` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x757028` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x757028` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x757028` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x757028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x75702c` | **CBRANCH** | `` | `(ram, 0x757044, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 687 | `0x757030` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x757030` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x757034` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| 690 | `0x75703c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x40000000, 4)` | Direct function call |
| 691 | `0x75703c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x75703c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x75703c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x75703c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x75703c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x757040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 697 | `0x757040` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x757040` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x757040` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x757040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x757040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x757044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x757044` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x757044` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x757044` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x757044` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x75704c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 708 | `0x757050` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3247f0, 8), (register, 0x4008, 8), (const, 0x2, 4)` | Direct function call |
| 709 | `0x757050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x757050` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x757050` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x757050` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x757050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x757058` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 715 | `0x75705c` | **CBRANCH** | `` | `(ram, 0x757074, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 716 | `0x757060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 717 | `0x757060` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x757060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000719, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x757068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x757068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x757070` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 722 | `0x757070` | **INT_ZEXT** | `(register, 0x40a8, 2)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 723 | `0x757074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 724 | `0x757074` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x757074` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x757074` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x757074` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x757074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x757074` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x757078` | **BRANCH** | `` | `(ram, 0x7572a0, 1)` | Unconditional jump to target address |
| 731 | `0x757084` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 732 | `0x757088` | **CBRANCH** | `` | `(ram, 0x75709c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 733 | `0x757090` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 734 | `0x757094` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 735 | `0x757094` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x757098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 737 | `0x757098` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x757098` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x757098` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x757098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x757098` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x757098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000739, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x75709c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x75709c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x75709c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x75709c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7570a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 748 | `0x7570a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7570b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 750 | `0x7570b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000b45, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 751 | `0x7570b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 752 | `0x7570b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 753 | `0x7570b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 754 | `0x7570b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7570b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7570bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 757 | `0x7570c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 758 | `0x7570c0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7570c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7570c0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7570c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7570c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7570c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000b45, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 764 | `0x7570c8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 765 | `0x7570cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 766 | `0x7570cc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7570cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7570cc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7570cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7570cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7570d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 772 | `0x7570d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 773 | `0x7570e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 774 | `0x7570e0` | **CBRANCH** | `` | `(ram, 0x7571b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 775 | `0x7570e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 776 | `0x7570e4` | **CBRANCH** | `` | `(ram, 0x7570f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 777 | `0x7570e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 778 | `0x7570ec` | **CBRANCH** | `` | `(ram, 0x7571dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 779 | `0x7570f4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 780 | `0x7570f8` | **BRANCH** | `` | `(ram, 0x7571cc, 1)` | Unconditional jump to target address |
| 781 | `0x757100` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 782 | `0x757104` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x757108` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 784 | `0x757120` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 785 | `0x757120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x75712c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 787 | `0x757134` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 788 | `0x757138` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 789 | `0x757138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x75713c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 791 | `0x75713c` | **CBRANCH** | `` | `(ram, 0x757140, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 792 | `0x75713c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 793 | `0x757140` | **CALLOTHER** | `(unique, 0x10000bc5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 794 | `0x757140` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x757140` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000bc5, 4)` | Type cast without changing bit representation |
| 796 | `0x757144` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 797 | `0x757148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 798 | `0x757148` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 799 | `0x75714c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 800 | `0x757150` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 801 | `0x757150` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 802 | `0x757154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 803 | `0x757154` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x757154` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x757154` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x757154` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x757154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x75715c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 809 | `0x75715c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x75715c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x75715c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x75715c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x75715c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x757160` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (unique, 0x1000015d, 4)` | Direct function call |
| 815 | `0x757160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x757160` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x757160` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x757160` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x757160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x757164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 821 | `0x757164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x757168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 823 | `0x757168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x75716c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 825 | `0x757170` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 826 | `0x757174` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 827 | `0x757174` | **CBRANCH** | `` | `(ram, 0x757178, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 828 | `0x757174` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 829 | `0x757178` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x757178` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 831 | `0x75717c` | **CALLOTHER** | `(unique, 0x10000bc9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 832 | `0x75717c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bc9, 4)` | Type cast without changing bit representation |
| 833 | `0x757180` | **CBRANCH** | `` | `(ram, 0x75718c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 834 | `0x757184` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 835 | `0x757188` | **CBRANCH** | `` | `(ram, 0x7571a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 836 | `0x757194` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 837 | `0x757198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000b49, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 838 | `0x757198` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 839 | `0x75719c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 840 | `0x75719c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x75719c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x75719c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x75719c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x75719c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x7571a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 846 | `0x7571a0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7571a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7571a0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7571a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7571a8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 851 | `0x7571a8` | **CBRANCH** | `` | `(ram, 0x7571ac, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 852 | `0x7571a8` | **COPY** | `(unique, 0x10000b95, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 853 | `0x7571a8` | **COPY** | `(unique, 0x10000b99, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 854 | `0x7571ac` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 855 | `0x7571ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b95, 4), (unique, 0x10000b99, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7571b0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 857 | `0x7571b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 858 | `0x7571b4` | **BRANCH** | `` | `(ram, 0x7571f4, 1)` | Unconditional jump to target address |
| 859 | `0x7571b8` | **CBRANCH** | `` | `(ram, 0x7571c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 860 | `0x7571bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 861 | `0x7571c0` | **CBRANCH** | `` | `(ram, 0x7571dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 862 | `0x7571c8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbca3d70a, 4)` | Direct copy/assignment of a value |
| 863 | `0x7571cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x7571cc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7571cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7571d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 867 | `0x7571d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000b45, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 868 | `0x7571d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 869 | `0x7571d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 870 | `0x7571d8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7571d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7571d8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7571d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7571d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7571dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 876 | `0x7571dc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7571dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7571dc` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7571dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7571e4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 881 | `0x7571e4` | **CBRANCH** | `` | `(ram, 0x7571e8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 882 | `0x7571e4` | **COPY** | `(unique, 0x10000b9d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 883 | `0x7571e4` | **COPY** | `(unique, 0x10000ba1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 884 | `0x7571e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b9d, 4), (unique, 0x10000ba1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7571ec` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 886 | `0x7571f0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 887 | `0x7571f0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 888 | `0x7571f0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 889 | `0x7571f0` | **CBRANCH** | `` | `(ram, 0x7571f4, 1), (unique, 0x1000038e, 1)` | Conditional branch based on boolean condition |
| 890 | `0x7571f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 891 | `0x7571f0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 892 | `0x7571f0` | **BOOL_NEGATE** | `(unique, 0x1000038e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 893 | `0x7571f4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7571f4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(unique, 0x1b500, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7571f4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7571f4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000b49, 4), (unique, 0x10000b45, 4), (unique, 0x10000b45...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7571f4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7571f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7571f4` | **MULTIEQUAL** | `(unique, 0x1000030a, 1)` | `(unique, 0x5a00, 1), (unique, 0x5a00, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7571f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7571f4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7571f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7571f4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x7571f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x7571fc` | **INT_NOTEQUAL** | `(unique, 0x5600, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 906 | `0x757200` | **INT_OR** | `(unique, 0x10000309, 1)` | `(unique, 0x1000030a, 1), (unique, 0x5600, 1)` | Bitwise OR |
| 907 | `0x75720c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 908 | `0x757210` | **CBRANCH** | `` | `(ram, 0x757214, 1), (unique, 0x1000038f, 1)` | Conditional branch based on boolean condition |
| 909 | `0x757210` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 910 | `0x757210` | **BOOL_NEGATE** | `(unique, 0x1000038f, 1)` | `(unique, 0x5600, 1)` | Boolean NOT (logical negation) |
| 911 | `0x757214` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x757218` | **CBRANCH** | `` | `(ram, 0x75721c, 1), (unique, 0x10000390, 1)` | Conditional branch based on boolean condition |
| 913 | `0x757218` | **BOOL_NEGATE** | `(unique, 0x10000390, 1)` | `(unique, 0x10000bcd, 1)` | Boolean NOT (logical negation) |
| 914 | `0x757218` | **COPY** | `(unique, 0x10000b65, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 915 | `0x757218` | **COPY** | `(unique, 0x10000b69, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 916 | `0x757218` | **CAST** | `(unique, 0x10000bcd, 1)` | `(unique, 0x10000309, 1)` | Type cast without changing bit representation |
| 917 | `0x75721c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (const, 0xbda3d70a, 4)` | Floating-point multiplication |
| 918 | `0x75721c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b65, 4), (unique, 0x10000b69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x757220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 920 | `0x757220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 921 | `0x757224` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 922 | `0x757224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x757228` | **CALLOTHER** | `(unique, 0x10000bce, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 924 | `0x757228` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bce, 4)` | Type cast without changing bit representation |
| 925 | `0x75722c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 926 | `0x75722c` | **CBRANCH** | `` | `(ram, 0x757230, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 927 | `0x75722c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 928 | `0x757230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbda3d70a, 4)` | Floating-point multiplication |
| 929 | `0x757230` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x757234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 931 | `0x757234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 932 | `0x757238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 933 | `0x757238` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x757238` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x757238` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x757238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x757238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x757238` | **COPY** | `(unique, 0x10000b75, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 939 | `0x75723c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000b75, 4), (unique, 0x10000b45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x75723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x75723c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x75723c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x75723c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x75723c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x757240` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 946 | `0x757240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x75724c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fb2b8c3, 4)` | Direct copy/assignment of a value |
| 948 | `0x757254` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbfb2b8c3, 4)` | Direct copy/assignment of a value |
| 949 | `0x757258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 950 | `0x757258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 951 | `0x757260` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3fb2b8c3, 4)` | Floating-point less-than-or-equal |
| 952 | `0x757260` | **CBRANCH** | `` | `(ram, 0x757264, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 953 | `0x757260` | **COPY** | `(unique, 0x10000ba5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 954 | `0x757260` | **COPY** | `(unique, 0x10000ba9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 955 | `0x757264` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000ba5, 4), (unique, 0x10000ba9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x757264` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbfb2b8c3, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 957 | `0x757268` | **CBRANCH** | `` | `(ram, 0x75726c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 958 | `0x757268` | **COPY** | `(unique, 0x10000bad, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 959 | `0x757268` | **COPY** | `(unique, 0x10000bb1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 960 | `0x75726c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 961 | `0x75726c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 962 | `0x75726c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 963 | `0x75726c` | **CBRANCH** | `` | `(ram, 0x757270, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 964 | `0x75726c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 965 | `0x75726c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 966 | `0x75726c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 967 | `0x75726c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 968 | `0x75726c` | **CBRANCH** | `` | `(ram, 0x757270, 1), (unique, 0x1000039c, 1)` | Conditional branch based on boolean condition |
| 969 | `0x75726c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fb2b8c3, 4)` | Floating-point less-than |
| 970 | `0x75726c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3fb2b8c3, 4)` | Floating-point equality comparison |
| 971 | `0x75726c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 972 | `0x75726c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000bad, 4), (unique, 0x10000bb1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x75726c` | **BOOL_NEGATE** | `(unique, 0x1000039c, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 974 | `0x757270` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 975 | `0x757270` | **CBRANCH** | `` | `(ram, 0x757274, 1), (unique, 0x1000039e, 1)` | Conditional branch based on boolean condition |
| 976 | `0x757270` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x757270` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x757270` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x757270` | **BOOL_OR** | `(unique, 0x1000039e, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 980 | `0x757270` | **COPY** | `(unique, 0x10000bb5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 981 | `0x757270` | **COPY** | `(unique, 0x10000bb9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 982 | `0x757274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 983 | `0x757274` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000bb5, 4), (unique, 0x10000bb9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x757274` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x757274` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x757274` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x757274` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x757274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x757278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 990 | `0x757278` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x757278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x75727c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 993 | `0x75727c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x757284` | **CBRANCH** | `` | `(ram, 0x757294, 1), (unique, 0x10000322, 1)` | Conditional branch based on boolean condition |
| 995 | `0x757284` | **FLOAT_LESSEQUAL** | `(unique, 0x10000322, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 996 | `0x757290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 997 | `0x757290` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x757290` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x757290` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x757290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x757290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x757294` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x757294` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x757294` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x757294` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x75729c` | **CALL** | `` | `(ram, 0x3247f0, 8), (register, 0x4008, 8), (const, 0x3, 4)` | Direct function call |
| 1007 | `0x75729c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x75729c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x75729c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x75729c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x75729c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7572a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7572a0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7572a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7572a0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7572a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7572a4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1018 | `0x7572a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7572b0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1020 | `0x7572b0` | **CBRANCH** | `` | `(ram, 0x7572c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x7572bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 1022 | `0x7572c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1023 | `0x7572c4` | **CBRANCH** | `` | `(ram, 0x7572e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x7572dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f733333, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1025 | `0x7572dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7572dc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7572dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7572dc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7572dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7572e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1031 | `0x7572e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1032 | `0x7572e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7572e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7572e4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7572e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7572e4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7572e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x7572e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x7572ec` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f6b851f, 4)` | Direct copy/assignment of a value |
| 1040 | `0x7572f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1041 | `0x7572f0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7572f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7572f0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7572f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7572f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x7572f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 1047 | `0x7572f8` | **CBRANCH** | `` | `(ram, 0x75735c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x7572fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 1049 | `0x757300` | **CBRANCH** | `` | `(ram, 0x75735c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x757304` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1051 | `0x757304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x75730c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1053 | `0x75730c` | **CBRANCH** | `` | `(ram, 0x757324, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x757318` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 1055 | `0x75731c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1056 | `0x757320` | **CBRANCH** | `` | `(ram, 0x757340, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x757338` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f733333, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1058 | `0x757338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x757338` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x757338` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x757338` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x757338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x75733c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1064 | `0x757340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 1065 | `0x757340` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x757340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x757340` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x757340` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x757340` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x757340` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x757344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1072 | `0x757344` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x757344` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x757344` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x757344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x757344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x757348` | **CBRANCH** | `` | `(ram, 0x757354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x75734c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 1079 | `0x757350` | **CBRANCH** | `` | `(ram, 0x75735c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x757358` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 1081 | `0x75735c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1082 | `0x75735c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1083 | `0x75735c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x75735c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x75735c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x75735c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x75735c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x75735c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x75735c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x75735c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x757364` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 1092 | `0x757364` | **CBRANCH** | `` | `(ram, 0x757394, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x757370` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 1094 | `0x757374` | **CBRANCH** | `` | `(ram, 0x757394, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x75737c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1096 | `0x75737c` | **CBRANCH** | `` | `(ram, 0x757394, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x757380` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 1098 | `0x757384` | **CBRANCH** | `` | `(ram, 0x757394, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x757388` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1100 | `0x75738c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1101 | `0x75738c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x75738c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x75738c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x75738c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x75738c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x757390` | **BRANCH** | `` | `(ram, 0x7573b4, 1)` | Unconditional jump to target address |
| 1107 | `0x7573a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5100, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1108 | `0x7573a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7573a4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7573a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7573a4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7573a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7573a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1114 | `0x7573ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1115 | `0x7573ac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7573ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7573ac` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7573ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7573ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x7573b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1121 | `0x7573b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 1122 | `0x7573b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7573b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7573b4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7573b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7573b4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7573b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7573b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1129 | `0x7573b8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7573b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7573b8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7573b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7573b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x7573bc` | **CBRANCH** | `` | `(ram, 0x7573e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x7573c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 1136 | `0x7573c4` | **CBRANCH** | `` | `(ram, 0x7573d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x7573c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1138 | `0x7573cc` | **BRANCH** | `` | `(ram, 0x7573d4, 1)` | Unconditional jump to target address |
| 1139 | `0x7573d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1140 | `0x7573d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7573dc` | **CALL** | `` | `(ram, 0x32e8a0, 8), (register, 0x4008, 8), (const, 0x0, 1), (register...` | Direct function call |
| 1142 | `0x7573dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7573dc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7573dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7573dc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7573dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7573e0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7573e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7573e0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7573e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x757400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1152 | `0x757400` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 1153 | `0x757400` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1154 | `0x757400` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 1155 | `0x757400` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1156 | `0x757400` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 1157 | `0x757400` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1158 | `0x757400` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 1159 | `0x757400` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1160 | `0x757400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ABS | Floating-point absolute value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| INT_OR | Bitwise OR |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar8 | (register, 0x4000, 4) | ? | — | 1960 | 1966 | 6 |
| HVar8 | (register, 0x4000, 4) | ? | — | 489 | 495 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2001 | 2012 | 11 |
| iVar9 | (register, 0x4000, 4) | ? | — | 534 | 540 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 2969 | 2919 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1979 | 10403 | 8424 |
| bVar4 | (register, 0x100, 1) | ? | — | 2345 | 3700 | 1355 |
| bVar4 | (register, 0x100, 1) | ? | — | 3700 | 8921 | 5221 |
| bVar4 | (register, 0x100, 1) | ? | — | 2893 | 3700 | 807 |
| bVar4 | (register, 0x100, 1) | ? | — | 2901 | 3700 | 799 |
| bVar4 | (register, 0x103, 1) | ? | — | 2545 | 4064 | 1519 |
| bVar4 | (register, 0x103, 1) | ? | — | 2530 | 4064 | 1534 |
| bVar4 | (register, 0x103, 1) | ? | — | 2535 | 4064 | 1529 |
| bVar4 | (register, 0x103, 1) | ? | — | 2543 | 4064 | 1521 |
| this | (register, 0x4000, 8) | ? | — | 10247 | 10379 | 132 |
| bVar5 | (unique, 0x5a00, 1) | ? | — | 2323 | 9185 | 6862 |
| bVar5 | (unique, 0x5a00, 1) | ? | — | 2891 | 9185 | 6294 |
| bVar5 | (unique, 0x1000030a, 1) | ? | — | 9184 | 9185 | 1 |
| bVar5 | (unique, 0x10000357, 1) | ? | — | 9782 | 9783 | 1 |
| bVar5 | (unique, 0x10000359, 1) | ? | — | 9782 | 9784 | 2 |
| bVar5 | (unique, 0x1000035a, 1) | ? | — | 9782 | 9785 | 3 |
| bVar5 | (unique, 0x1000035b, 1) | ? | — | 9782 | 9786 | 4 |
| bVar5 | (register, 0x100, 1) | ? | — | 2545 | 3728 | 1183 |
| bVar5 | (register, 0x100, 1) | ? | — | 2524 | 3728 | 1204 |
| bVar5 | (register, 0x100, 1) | ? | — | 2532 | 3728 | 1196 |
| bVar5 | (register, 0x100, 1) | ? | — | 2540 | 3728 | 1188 |
| bVar5 | (register, 0x4000, 1) | ? | — | 116 | 121 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2969 | 2974 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 148 | 153 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 407 | 410 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1433 | 1438 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1464 | 1469 | 5 |
| iVar6 | (register, 0x4000, 2) | ? | — | 53 | 55 | 2 |
| iVar7 | (register, 0x4000, 2) | ? | — | 64 | 73 | 9 |
| fVar15 | (register, 0x5000, 4) | ? | — | 220 | 10489 | 10269 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1655 | 8707 | 7052 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2701 | 8824 | 6123 |
| fVar15 | (register, 0x5040, 4) | ? | — | 6057 | 10501 | 4444 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2289 | 10513 | 8224 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2852 | 10515 | 7663 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2760 | 2852 | 92 |
| fVar15 | (register, 0x5180, 4) | ? | — | 1412 | 1444 | 32 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 2192 | 2289 | 97 |
| fVar16 | (unique, 0x10000b7d, 4) | ? | — | 8478 | 10506 | 2028 |
| fVar16 | (unique, 0x10000b81, 4) | ? | — | 8478 | 10507 | 2029 |
| fVar16 | (register, 0x5000, 4) | ? | — | 265 | 8361 | 8096 |
| fVar16 | (register, 0x5000, 4) | ? | — | 259 | 8361 | 8102 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1902 | 8361 | 6459 |
| fVar16 | (register, 0x5000, 4) | ? | — | 336 | 8478 | 8142 |
| fVar16 | (register, 0x5000, 4) | ? | — | 8478 | 8479 | 1 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1681 | 6061 | 4380 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1675 | 6061 | 4386 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1767 | 6061 | 4294 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2727 | 8462 | 5735 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2721 | 8462 | 5741 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2952 | 8462 | 5510 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 1406 | 1439 | 33 |
| Dir | (VARIABLE, 0x0, 12) | ? | — | 407 | 3059 | 2652 |
| fVar17 | (unique, 0x1000015d, 4) | ? | — | 2208 | 8415 | 6207 |
| fVar17 | (unique, 0x10000b8d, 4) | ? | — | 8658 | 10510 | 1852 |
| fVar17 | (unique, 0x10000b91, 4) | ? | — | 8658 | 10511 | 1853 |
| fVar17 | (unique, 0x10000ba5, 4) | ? | — | 8982 | 10516 | 1534 |
| fVar17 | (unique, 0x10000ba9, 4) | ? | — | 8982 | 10517 | 1535 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2411 | 8834 | 6423 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2280 | 10525 | 8245 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2787 | 8838 | 6051 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2208 | 2221 | 13 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2256 | 8891 | 6635 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2226 | 8891 | 6665 |
| fVar17 | (register, 0x5000, 4) | ? | — | 8891 | 8892 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2431 | 8963 | 6532 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2424 | 10527 | 8103 |
| fVar17 | (register, 0x5000, 4) | ? | — | 8963 | 8964 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 191 | 201 | 10 |
| fVar17 | (register, 0x5000, 4) | ? | — | 207 | 8470 | 8263 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1493 | 1495 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 833 | 8797 | 7964 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1203 | 9126 | 7923 |
| fVar17 | (register, 0x5000, 4) | ? | — | 5021 | 9126 | 4105 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1312 | 9126 | 7814 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1304 | 1312 | 8 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1227 | 9137 | 7910 |
| fVar17 | (register, 0x5000, 4) | ? | — | 5162 | 9137 | 3975 |
| fVar17 | (register, 0x5000, 4) | ? | — | 9137 | 9138 | 1 |
| fVar17 | (register, 0x5020, 4) | ? | — | 8982 | 8990 | 8 |
| fVar17 | (register, 0x5020, 4) | ? | — | 374 | 8514 | 8140 |
| fVar17 | (register, 0x5020, 4) | ? | — | 368 | 8514 | 8146 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1869 | 8514 | 6645 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1619 | 8658 | 7039 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1813 | 8658 | 6845 |
| fVar17 | (register, 0x5020, 4) | ? | — | 5592 | 8658 | 3066 |
| fVar17 | (register, 0x5020, 4) | ? | — | 687 | 8622 | 7935 |
| fVar17 | (register, 0x5020, 4) | ? | — | 751 | 8690 | 7939 |
| fVar17 | (register, 0x5020, 4) | ? | — | 729 | 8690 | 7961 |
| fVar17 | (register, 0x5020, 4) | ? | — | 8690 | 8691 | 1 |
| fVar17 | (register, 0x5060, 4) | ? | — | 270 | 10507 | 10237 |
| fVar17 | (register, 0x5100, 4) | ? | — | 600 | 8294 | 7694 |
| fVar17 | (register, 0x5100, 4) | ? | — | 8294 | 8295 | 1 |
| fVar17 | (register, 0x5100, 4) | ? | — | 7076 | 8294 | 1218 |
| fVar17 | (register, 0x5100, 4) | ? | — | 88 | 8295 | 8207 |
| fVar17 | (register, 0x5100, 4) | ? | — | 481 | 8295 | 7814 |
| fVar17 | (register, 0x5100, 4) | ? | — | 7072 | 8415 | 1343 |
| fVar17 | (register, 0x5100, 4) | ? | — | 1378 | 1449 | 71 |
| fVar17 | (register, 0x5100, 4) | ? | — | 888 | 9032 | 8144 |
| fVar17 | (register, 0x5100, 4) | ? | — | 1304 | 9048 | 7744 |
| fVar17 | (register, 0x5100, 4) | ? | — | 970 | 9048 | 8078 |
| fVar17 | (register, 0x5100, 4) | ? | — | 1098 | 9048 | 7950 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1995 | 8415 | 6420 |
| fVar17 | (register, 0x5140, 4) | ? | — | 270 | 8338 | 8068 |
| fVar17 | (register, 0x5140, 4) | ? | — | 265 | 8338 | 8073 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 414 | 10285 | 9871 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1357 | 10334 | 8977 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2562 | 10369 | 7807 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 4549 | 10317 | 5768 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1562 | 10316 | 8754 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1773 | 10306 | 8533 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 599 | 10299 | 9700 |
| uVar13 | (unique, 0x4bb00, 2) | ? | — | 128 | 1926 | 1798 |
| uVar13 | (register, 0x40a8, 2) | ? | — | 884 | 8816 | 7932 |
| uVar13 | (register, 0x40a8, 2) | ? | — | 8816 | 8817 | 1 |
| uVar13 | (register, 0x40a8, 2) | ? | — | 881 | 8816 | 7935 |
| fVar14 | (unique, 0x10000b45, 4) | ? | — | 2759 | 10494 | 7735 |
| fVar14 | (unique, 0x10000b49, 4) | ? | — | 2285 | 10495 | 8210 |
| fVar14 | (unique, 0x10000b4d, 4) | ? | — | 1576 | 10496 | 8920 |
| fVar14 | (unique, 0x10000b51, 4) | ? | — | 8591 | 10497 | 1906 |
| fVar14 | (unique, 0x10000b75, 4) | ? | — | 8441 | 10504 | 2063 |
| fVar14 | (register, 0x5000, 4) | ? | — | 212 | 331 | 119 |
| fVar14 | (register, 0x5000, 4) | ? | — | 774 | 8591 | 7817 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2467 | 8441 | 5974 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2436 | 10504 | 8068 |
| fVar14 | (register, 0x5120, 4) | ? | — | 331 | 10490 | 10159 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1400 | 1449 | 49 |
| fVar18 | (unique, 0x10000323, 4) | ? | — | 2052 | 9211 | 7159 |
| fVar18 | (unique, 0x10000b85, 4) | ? | — | 8608 | 10508 | 1900 |
| fVar18 | (unique, 0x10000b89, 4) | ? | — | 8608 | 10509 | 1901 |
| fVar18 | (unique, 0x10000bbd, 4) | ? | — | 9211 | 10522 | 1311 |
| fVar18 | (unique, 0x10000bc1, 4) | ? | — | 9211 | 10523 | 1312 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2070 | 2086 | 16 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2185 | 8873 | 6688 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2151 | 8873 | 6722 |
| fVar18 | (register, 0x5000, 4) | ? | — | 8873 | 8874 | 1 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2468 | 10521 | 8053 |
| fVar18 | (register, 0x5000, 4) | ? | — | 348 | 8520 | 8172 |
| fVar18 | (register, 0x5000, 4) | ? | — | 529 | 532 | 3 |
| fVar18 | (register, 0x5000, 4) | ? | — | 559 | 588 | 29 |
| fVar18 | (register, 0x5000, 4) | ? | — | 976 | 9036 | 8060 |
| fVar18 | (register, 0x5000, 4) | ? | — | 5001 | 9036 | 4035 |
| fVar18 | (register, 0x5000, 4) | ? | — | 960 | 9036 | 8076 |
| fVar18 | (register, 0x5000, 4) | ? | — | 959 | 960 | 1 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2086 | 8421 | 6335 |
| fVar18 | (register, 0x5020, 4) | ? | — | 223 | 1881 | 1658 |
| fVar18 | (register, 0x5020, 4) | ? | — | 668 | 8608 | 7940 |
| fVar18 | (register, 0x5040, 4) | ? | — | 714 | 6062 | 5348 |
| fVar18 | (register, 0x5040, 4) | ? | — | 708 | 6062 | 5354 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1520 | 6062 | 4542 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1528 | 6062 | 4534 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1983 | 10522 | 8539 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1384 | 1439 | 55 |
| fVar18 | (register, 0x5140, 4) | ? | — | 2405 | 8450 | 6045 |
| fVar18 | (register, 0x5140, 4) | ? | — | 2186 | 10524 | 8338 |
| fVar18 | (register, 0x5140, 4) | ? | — | 2690 | 8450 | 5760 |
| fVar18 | (register, 0x5140, 4) | ? | — | 769 | 8289 | 7520 |
| fVar18 | (register, 0x5140, 4) | ? | — | 8289 | 10528 | 2239 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1649 | 8289 | 6640 |
| fVar18 | (register, 0x5140, 4) | ? | — | 8286 | 8287 | 1 |
| fVar18 | (register, 0x5140, 4) | ? | — | 7483 | 8286 | 803 |
| fVar18 | (register, 0x5140, 4) | ? | — | 83 | 8287 | 8204 |
| fVar18 | (register, 0x5140, 4) | ? | — | 475 | 8287 | 7812 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1000 | 9069 | 8069 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1104 | 9120 | 8016 |
| fVar19 | (unique, 0x10000b65, 4) | ? | — | 6075 | 10500 | 4425 |
| fVar19 | (unique, 0x10000b69, 4) | ? | — | 6075 | 10501 | 4426 |
| fVar19 | (unique, 0x10000b6d, 4) | ? | — | 8403 | 10502 | 2099 |
| fVar19 | (unique, 0x10000b71, 4) | ? | — | 8403 | 10503 | 2100 |
| fVar19 | (unique, 0x10000b95, 4) | ? | — | 8909 | 10512 | 1603 |
| fVar19 | (unique, 0x10000b99, 4) | ? | — | 8909 | 10513 | 1604 |
| fVar19 | (unique, 0x10000b9d, 4) | ? | — | 8939 | 10514 | 1575 |
| fVar19 | (unique, 0x10000ba1, 4) | ? | — | 8939 | 10515 | 1576 |
| fVar19 | (unique, 0x10000bad, 4) | ? | — | 8994 | 10518 | 1524 |
| fVar19 | (unique, 0x10000bb1, 4) | ? | — | 8994 | 10519 | 1525 |
| fVar19 | (unique, 0x10000bb5, 4) | ? | — | 9001 | 10520 | 1519 |
| fVar19 | (unique, 0x10000bb9, 4) | ? | — | 9001 | 10521 | 1520 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2114 | 8426 | 6312 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2107 | 8426 | 6319 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2622 | 8426 | 5804 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2630 | 8426 | 5796 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2560 | 9001 | 6441 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1082 | 9073 | 7991 |
| fVar19 | (register, 0x5000, 4) | ? | — | 5011 | 9073 | 4062 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1066 | 9073 | 8007 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1065 | 1066 | 1 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2897 | 8939 | 6042 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2070 | 8403 | 6333 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2329 | 8921 | 6592 |
| fVar19 | (register, 0x5020, 4) | ? | — | 8994 | 10520 | 1526 |
| fVar19 | (register, 0x5040, 4) | ? | — | 2410 | 6075 | 3665 |
| fVar19 | (register, 0x5040, 4) | ? | — | 619 | 635 | 16 |
| fVar19 | (register, 0x5060, 4) | ? | — | 2843 | 8855 | 6012 |
| fVar19 | (register, 0x5060, 4) | ? | — | 2831 | 8855 | 6024 |
| fVar19 | (register, 0x5060, 4) | ? | — | 2924 | 8855 | 5931 |
| fVar19 | (register, 0x5060, 4) | ? | — | 6870 | 8956 | 2086 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 6870 | 10500 | 3630 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 2377 | 6870 | 4493 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1989 | 10502 | 8513 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1581 | 10511 | 8930 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1711 | 8723 | 7012 |
| fVar19 | (register, 0x5160, 4) | ? | — | 8311 | 8312 | 1 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1711 | 8310 | 6599 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1547 | 8311 | 6764 |
| fVar19 | (register, 0x5160, 4) | ? | — | 130 | 8309 | 8179 |
| fVar19 | (register, 0x5160, 4) | ? | — | 8309 | 8315 | 6 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1739 | 8310 | 6571 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1390 | 1444 | 54 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1110 | 9105 | 7995 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9214 | 9214 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9214 | 9215 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9215 | 9216 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9216 | 9253 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9217 | 9253 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9218 | 9253 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9219 | 9253 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9224 | 9243 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9225 | 9226 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9226 | 9227 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9227 | 9228 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9228 | 9229 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9219 | 9250 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9220 | 9221 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9221 | 9222 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9229 | 9243 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9242 | 9243 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9230 | 9252 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9230 | 9242 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9231 | 9232 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9232 | 9252 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9248 | 9252 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9233 | 10491 | 1258 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9233 | 9248 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9212 | 9248 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9235 | 9248 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9236 | 9248 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9236 | 9241 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9222 | 9245 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9245 | 9250 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9223 | 9250 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9223 | 9241 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9237 | 9251 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9237 | 9251 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9238 | 9251 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9238 | 9246 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9246 | 9247 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9239 | 9249 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9239 | 9249 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9240 | 9249 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9240 | 9240 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3545 | 10338 | 6793 |
| pCVar1 | (unique, 0x10000b55, 8) | ? | — | 3545 | 10498 | 6953 |
| pCVar1 | (unique, 0x10000b5d, 8) | ? | — | 3545 | 10499 | 6954 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 966 | 1210 | 244 |
| bVar3 | (unique, 0x1b500, 1) | ? | — | 2329 | 4036 | 1707 |
| bVar3 | (register, 0x101, 1) | ? | — | 3840 | 9854 | 6014 |
| bVar3 | (register, 0x101, 1) | ? | — | 2526 | 3840 | 1314 |
| bVar3 | (register, 0x101, 1) | ? | — | 2533 | 3840 | 1307 |
| bVar3 | (register, 0x101, 1) | ? | — | 2541 | 3840 | 1299 |
| bVar3 | (register, 0x103, 1) | ? | — | 2345 | 4036 | 1691 |
| bVar3 | (register, 0x103, 1) | ? | — | 2896 | 4036 | 1140 |
| bVar3 | (register, 0x103, 1) | ? | — | 2904 | 4036 | 1132 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 50 | 10366 | 10316 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |
| pPlayerPed | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x100, 1) | 0x7571f4 | INT_NOTEQUAL@0x7571fc |
| bVar4 | (register, 0x103, 1) | 0x757270 | INT_NOTEQUAL@0x757270 |
| bVar5 | (unique, 0x1000030a, 1) | 0x7571f4 | INT_OR@0x757200 |
| bVar5 | (unique, 0x10000357, 1) | 0x756d1c | BOOL_NEGATE@0x756df8 |
| bVar5 | (register, 0x100, 1) | 0x757270 | INT_NOTEQUAL@0x757270 |
| fVar15 | (register, 0x5040, 4) | 0x7571f4 | COPY@0x757218 |
| fVar16 | (register, 0x5000, 4) | 0x756c30 | FLOAT_ADD@0x756c30 |
| fVar16 | (register, 0x5000, 4) | 0x756c58 | FLOAT_MULT@0x756c6c |
| fVar16 | (register, 0x5040, 4) | 0x756f08 | FLOAT_ADD@0x756f08 |
| fVar16 | (register, 0x5060, 4) | 0x757094 | FLOAT_ADD@0x757094 |
| fVar17 | (unique, 0x1000015d, 4) | 0x756b94 | CALL@0x757160 |
| fVar17 | (register, 0x5000, 4) | 0x7571f4 | FLOAT_ADD@0x757220 |
| fVar17 | (register, 0x5000, 4) | 0x757178 | CALLOTHER@0x75717c |
| fVar17 | (register, 0x5000, 4) | 0x757230 | FLOAT_MULT@0x757230 |
| fVar17 | (register, 0x5000, 4) | 0x7573b4 | STORE@0x7573b8 |
| fVar17 | (register, 0x5000, 4) | 0x7573d4 | CALL@0x7573dc |
| fVar17 | (register, 0x5020, 4) | 0x757264 | FLOAT_LESSEQUAL@0x757264 |
| fVar17 | (register, 0x5020, 4) | 0x756ca8 | FLOAT_ADD@0x756ca8 |
| fVar17 | (register, 0x5020, 4) | 0x756f60 | STORE@0x756f60 |
| fVar17 | (register, 0x5020, 4) | 0x756eb8 | CALLOTHER@0x756ebc |
| fVar17 | (register, 0x5100, 4) | 0x756d1c | FLOAT_LESSEQUAL@0x756f1c, FLOAT_SUB@0x756f2c, FLOAT_NEG@0x756d9c |
| fVar17 | (register, 0x5100, 4) | 0x756d08 | MULTIEQUAL@0x756d1c |
| fVar17 | (register, 0x5100, 4) | 0x75735c | CALL@0x7573a4 |
| fVar17 | (register, 0x5140, 4) | 0x756c34 | FLOAT_SUB@0x756c34 |
| pCVar12 | (register, 0x4040, 8) | 0x756f60 | PTRSUB@0x756f60 |
| uVar13 | (register, 0x40a8, 2) | 0x757074 | STORE@0x757074 |
| fVar14 | (register, 0x5000, 4) | 0x756f64 | FLOAT_MULT@0x756f78, FLOAT_MULT@0x756fc8, FLOAT_MULT@0x756fa4 |
| fVar14 | (register, 0x5120, 4) | 0x75723c | FLOAT_MULT@0x757258 |
| fVar14 | (register, 0x5120, 4) | 0x7571f4 | FLOAT_MULT@0x757234, COPY@0x757238 |
| fVar18 | (unique, 0x10000323, 4) | 0x756b8c | FLOAT_NEG@0x756b8c |
| fVar18 | (register, 0x5000, 4) | 0x757140 | CALLOTHER@0x757140 |
| fVar18 | (register, 0x5000, 4) | 0x7572e4 | STORE@0x7572f0 |
| fVar18 | (register, 0x5020, 4) | 0x756dc8 | STORE@0x756dc8 |
| fVar18 | (register, 0x5040, 4) | 0x756ea4 | FLOAT_SUB@0x756ea4 |
| fVar18 | (register, 0x5140, 4) | 0x7571f4 | FLOAT_MULT@0x75721c |
| fVar18 | (register, 0x5140, 4) | 0x756f64 | FLOAT_MULT@0x756f74, FLOAT_MULT@0x756fc4, FLOAT_ABS@0x756f9c |
| fVar18 | (register, 0x5140, 4) | 0x756d1c | FLOAT_MULT@0x756e7c, MULTIEQUAL@0x756f64, MULTIEQUAL@0x756f64 |
| fVar18 | (register, 0x5140, 4) | 0x756d08 | MULTIEQUAL@0x756d1c |
| fVar19 | (register, 0x5000, 4) | 0x757104 | FLOAT_SUB@0x757108 |
| fVar19 | (register, 0x5000, 4) | 0x757274 | STORE@0x757274 |
| fVar19 | (register, 0x5000, 4) | 0x757340 | STORE@0x757344 |
| fVar19 | (register, 0x5020, 4) | 0x7571e8 | FLOAT_NAN@0x7571f0, FLOAT_LESS@0x7571f0 |
| fVar19 | (register, 0x5020, 4) | 0x756b8c | CALL@0x756b94 |
| fVar19 | (register, 0x5020, 4) | 0x7571ac | FLOAT_NAN@0x7571b0, FLOAT_LESS@0x7571b0 |
| fVar19 | (register, 0x5020, 4) | 0x75726c | COPY@0x757270 |
| fVar19 | (register, 0x5040, 4) | 0x75721c | FLOAT_MULT@0x757220 |
| fVar19 | (register, 0x5060, 4) | 0x7571cc | FLOAT_MULT@0x7571d0 |
| fVar19 | (register, 0x50a0, 4) | 0x757214 | COPY@0x757218 |
| fVar19 | (register, 0x5160, 4) | 0x756f3c | FLOAT_SUB@0x756f50, COPY@0x756f5c |
| fVar19 | (register, 0x5160, 4) | 0x756f2c | FLOAT_SUB@0x756f2c |
| fVar19 | (register, 0x5160, 4) | 0x756d1c | FLOAT_LESSEQUAL@0x756df4, MULTIEQUAL@0x756f2c, MULTIEQUAL@0x756f3c, MULTIEQUAL@0x756f3c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x756a8c | INDIRECT@0x756b40, INDIRECT@0x756aa0, MULTIEQUAL@0x7572a0, MULTIEQUAL@0x7572a0, MULTIEQ... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x756d08 | MULTIEQUAL@0x756d1c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x756d1c | INDIRECT@0x756d1c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x756f64 | MULTIEQUAL@0x757044, MULTIEQUAL@0x757044 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x757044 | INDIRECT@0x757050 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7571f4 | MULTIEQUAL@0x75723c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x75723c | INDIRECT@0x75729c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7572a0 | INDIRECT@0x7572dc, MULTIEQUAL@0x7572e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7572e4 | INDIRECT@0x757338, MULTIEQUAL@0x757340, MULTIEQUAL@0x75735c, MULTIEQUAL@0x75735c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x757340 | MULTIEQUAL@0x75735c, MULTIEQUAL@0x75735c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x75735c | INDIRECT@0x7573a4, MULTIEQUAL@0x7573b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7573b4 | INDIRECT@0x7573dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x756ff0 | PTRSUB@0x756ff4, PTRSUB@0x756ff4, PTRSUB@0x756ff8 |
| bVar3 | (register, 0x101, 1) | 0x757270 | BOOL_OR@0x757270 |
| bVar3 | (register, 0x103, 1) | 0x7571f4 | INT_NOTEQUAL@0x7571fc |

### SSA Def-Use Graph

Nodes: 268 | Edges: 788

## Decompiler AST

Nodes: 2479 | Edges: 2478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7569c4 | — |
| block_1 | BlockNode | B1 | 0x7569f8 | — |
| block_2 | BlockNode | B2 | 0x756a64 | — |
| block_3 | BlockNode | B3 | 0x756a00 | — |
| block_4 | BlockNode | B4 | 0x756a4c | — |
| block_5 | BlockNode | B5 | 0x756a70 | — |
| block_6 | BlockNode | B6 | 0x756a7c | — |
| block_7 | BlockNode | B7 | 0x756a58 | — |
| block_8 | BlockNode | B8 | 0x756a8c | — |
| block_9 | BlockNode | B9 | 0x756b14 | — |
| block_10 | BlockNode | B10 | 0x756b40 | — |
| block_11 | BlockNode | B11 | 0x756bc0 | — |
| block_12 | BlockNode | B12 | 0x756bc8 | — |
| block_13 | BlockNode | B13 | 0x75707c | — |
| block_14 | BlockNode | B14 | 0x75708c | — |
| block_15 | BlockNode | B15 | 0x756c08 | — |
| block_16 | BlockNode | B16 | 0x757094 | — |
| block_17 | BlockNode | B17 | 0x75709c | — |
| block_18 | BlockNode | B18 | 0x7571b8 | — |
| block_19 | BlockNode | B19 | 0x7571bc | — |
| block_20 | BlockNode | B20 | 0x7571c4 | — |
| block_21 | BlockNode | B21 | 0x7570e4 | — |
| block_22 | BlockNode | B22 | 0x7570e8 | — |
| block_23 | BlockNode | B23 | 0x7570f0 | — |
| block_24 | BlockNode | B24 | 0x7571cc | — |
| block_25 | BlockNode | B25 | 0x7571dc | — |
| block_26 | BlockNode | B26 | 0x7571e4 | — |
| block_27 | BlockNode | B27 | 0x7571e8 | — |
| block_28 | BlockNode | B28 | 0x7571f0 | — |
| block_29 | BlockNode | B29 | 0x756b4c | — |
| block_30 | BlockNode | B30 | 0x756b80 | — |
| block_31 | BlockNode | B31 | 0x756b8c | — |
| block_32 | BlockNode | B32 | 0x756b90 | — |
| block_33 | BlockNode | B33 | 0x756b94 | — |
| block_34 | BlockNode | B34 | 0x756ec4 | — |
| block_35 | BlockNode | B35 | 0x7570fc | — |
| block_36 | BlockNode | B36 | 0x756ed4 | — |
| block_37 | BlockNode | B37 | 0x756bb4 | — |
| block_38 | BlockNode | B38 | 0x757104 | — |
| block_39 | BlockNode | B39 | 0x75713c | — |
| block_40 | BlockNode | B40 | 0x757140 | — |
| block_41 | BlockNode | B41 | 0x757174 | — |
| block_42 | BlockNode | B42 | 0x757178 | — |
| block_43 | BlockNode | B43 | 0x757184 | — |
| block_44 | BlockNode | B44 | 0x75718c | — |
| block_45 | BlockNode | B45 | 0x7571a0 | — |
| block_46 | BlockNode | B46 | 0x7571a8 | — |
| block_47 | BlockNode | B47 | 0x7571ac | — |
| block_48 | BlockNode | B48 | 0x7571f4 | — |
| block_49 | BlockNode | B49 | 0x757210 | — |
| block_50 | BlockNode | B50 | 0x757214 | — |
| block_51 | BlockNode | B51 | 0x757218 | — |
| block_52 | BlockNode | B52 | 0x75721c | — |
| block_53 | BlockNode | B53 | 0x75722c | — |
| block_54 | BlockNode | B54 | 0x757230 | — |
| block_55 | BlockNode | B55 | 0x75723c | — |
| block_56 | BlockNode | B56 | 0x757260 | — |
| block_57 | BlockNode | B57 | 0x757264 | — |
| block_58 | BlockNode | B58 | 0x757268 | — |
| block_59 | BlockNode | B59 | 0x75726c | — |
| block_60 | BlockNode | B60 | 0x75726c | — |
| block_61 | BlockNode | B61 | 0x75726c | — |
| block_62 | BlockNode | B62 | 0x757270 | — |
| block_63 | BlockNode | B63 | 0x757270 | — |
| block_64 | BlockNode | B64 | 0x757274 | — |
| block_65 | BlockNode | B65 | 0x757288 | — |
| block_66 | BlockNode | B66 | 0x757294 | — |
| block_67 | BlockNode | B67 | 0x756b1c | — |
| block_68 | BlockNode | B68 | 0x756b24 | — |
| block_69 | BlockNode | B69 | 0x756b30 | — |
| block_70 | BlockNode | B70 | 0x756a9c | — |
| block_71 | BlockNode | B71 | 0x756b38 | — |
| block_72 | BlockNode | B72 | 0x756aa8 | — |
| block_73 | BlockNode | B73 | 0x756ab0 | — |
| block_74 | BlockNode | B74 | 0x756c14 | — |
| block_75 | BlockNode | B75 | 0x756c28 | — |
| block_76 | BlockNode | B76 | 0x756b08 | — |
| block_77 | BlockNode | B77 | 0x756c30 | — |
| block_78 | BlockNode | B78 | 0x756c34 | — |
| block_79 | BlockNode | B79 | 0x756c44 | — |
| block_80 | BlockNode | B80 | 0x756c54 | — |
| block_81 | BlockNode | B81 | 0x756c58 | — |
| block_82 | BlockNode | B82 | 0x756c90 | — |
| block_83 | BlockNode | B83 | 0x756ca0 | — |
| block_84 | BlockNode | B84 | 0x756c84 | — |
| block_85 | BlockNode | B85 | 0x756ca8 | — |
| block_86 | BlockNode | B86 | 0x756cb0 | — |
| block_87 | BlockNode | B87 | 0x756d10 | — |
| block_88 | BlockNode | B88 | 0x756cd0 | — |
| block_89 | BlockNode | B89 | 0x756d08 | — |
| block_90 | BlockNode | B90 | 0x756d1c | — |
| block_91 | BlockNode | B91 | 0x756df0 | — |
| block_92 | BlockNode | B92 | 0x756e28 | — |
| block_93 | BlockNode | B93 | 0x756e44 | — |
| block_94 | BlockNode | B94 | 0x756e54 | — |
| block_95 | BlockNode | B95 | 0x756df8 | — |
| block_96 | BlockNode | B96 | 0x756e5c | — |
| block_97 | BlockNode | B97 | 0x756ef0 | — |
| block_98 | BlockNode | B98 | 0x756f00 | — |
| block_99 | BlockNode | B99 | 0x756e90 | — |
| block_100 | BlockNode | B100 | 0x756f08 | — |
| block_101 | BlockNode | B101 | 0x756f10 | — |
| block_102 | BlockNode | B102 | 0x756f24 | — |
| block_103 | BlockNode | B103 | 0x756f18 | — |
| block_104 | BlockNode | B104 | 0x756f2c | — |
| block_105 | BlockNode | B105 | 0x756f38 | — |
| block_106 | BlockNode | B106 | 0x756f3c | — |
| block_107 | BlockNode | B107 | 0x756f5c | — |
| block_108 | BlockNode | B108 | 0x756f60 | — |
| block_109 | BlockNode | B109 | 0x756d28 | — |
| block_110 | BlockNode | B110 | 0x756d64 | — |
| block_111 | BlockNode | B111 | 0x756d80 | — |
| block_112 | BlockNode | B112 | 0x756d90 | — |
| block_113 | BlockNode | B113 | 0x756dc4 | — |
| block_114 | BlockNode | B114 | 0x756dc8 | — |
| block_115 | BlockNode | B115 | 0x756e0c | — |
| block_116 | BlockNode | B116 | 0x756e9c | — |
| block_117 | BlockNode | B117 | 0x756e1c | — |
| block_118 | BlockNode | B118 | 0x756de4 | — |
| block_119 | BlockNode | B119 | 0x756ea4 | — |
| block_120 | BlockNode | B120 | 0x756eb4 | — |
| block_121 | BlockNode | B121 | 0x756eb8 | — |
| block_122 | BlockNode | B122 | 0x756f64 | — |
| block_123 | BlockNode | B123 | 0x756fb0 | — |
| block_124 | BlockNode | B124 | 0x756ff0 | — |
| block_125 | BlockNode | B125 | 0x756ff0 | — |
| block_126 | BlockNode | B126 | 0x757010 | — |
| block_127 | BlockNode | B127 | 0x757030 | — |
| block_128 | BlockNode | B128 | 0x756f88 | — |
| block_129 | BlockNode | B129 | 0x756f90 | — |
| block_130 | BlockNode | B130 | 0x757044 | — |
| block_131 | BlockNode | B131 | 0x757060 | — |
| block_132 | BlockNode | B132 | 0x757074 | — |
| block_133 | BlockNode | B133 | 0x7572a0 | — |
| block_134 | BlockNode | B134 | 0x7572b4 | — |
| block_135 | BlockNode | B135 | 0x7572c8 | — |
| block_136 | BlockNode | B136 | 0x7572e4 | — |
| block_137 | BlockNode | B137 | 0x7572fc | — |
| block_138 | BlockNode | B138 | 0x757304 | — |
| block_139 | BlockNode | B139 | 0x757310 | — |
| block_140 | BlockNode | B140 | 0x757324 | — |
| block_141 | BlockNode | B141 | 0x757340 | — |
| block_142 | BlockNode | B142 | 0x75734c | — |
| block_143 | BlockNode | B143 | 0x757354 | — |
| block_144 | BlockNode | B144 | 0x75735c | — |
| block_145 | BlockNode | B145 | 0x757368 | — |
| block_146 | BlockNode | B146 | 0x757378 | — |
| block_147 | BlockNode | B147 | 0x757380 | — |
| block_148 | BlockNode | B148 | 0x757394 | — |
| block_149 | BlockNode | B149 | 0x757388 | — |
| block_150 | BlockNode | B150 | 0x7573b4 | — |
| block_151 | BlockNode | B151 | 0x7573c0 | — |
| block_152 | BlockNode | B152 | 0x7573d0 | — |
| block_153 | BlockNode | B153 | 0x7573c8 | — |
| block_154 | BlockNode | B154 | 0x7573d4 | — |
| block_155 | BlockNode | B155 | 0x7573e0 | — |
| stmt_0 | StmtNode | load | 0x7569ec | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7569ec | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7569f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7569f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x756a64, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7569f8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7569f8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7569fc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7569fc | 7 |
| expr_15 | ExprNode | None (ram, 0x756a64, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x756a04 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x756a04 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x756a04 | 10 |
| expr_21 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x756a04 | 11 |
| expr_23 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x756a04 | 12 |
| expr_25 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x756a04 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | call | 0x756a0c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x756a0c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x756a0c | 16 |
| expr_33 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x756a0c | 17 |
| expr_35 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x756a0c | 18 |
| expr_37 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x756a0c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x756a10 | 20 |
| expr_41 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x756a18 | 21 |
| expr_43 | ExprNode | (register, 0x5100, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_44 | StmtNode | call | 0x756a1c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x756a1c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x756a1c | 24 |
| expr_49 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x756a1c | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x756a1c | 26 |
| expr_53 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x756a1c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x756a28 | 28 |
| expr_57 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | load | 0x756a2c | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x756a2c | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x756a30 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x756a34 | 32 |
| expr_65 | ExprNode | (register, 0x5140, 4) (register, 0x5100, 4), (const, 0x3c000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x756a38 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3c000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x756a3c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x756a44 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x756a44 | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x756a48 | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x3, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x756a48 | 38 |
| expr_77 | ExprNode | None (ram, 0x756a8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | call | 0x756a50 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x32b770, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x756a50 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x756a50 | 41 |
| expr_83 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x756a50 | 42 |
| expr_85 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x756a50 | 43 |
| expr_87 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x756a50 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x756a54 | 45 |
| expr_91 | ExprNode | None (ram, 0x756a70, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | store | 0x756a5c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x756a5c | 47 |
| expr_95 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x756a5c | 48 |
| expr_97 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x756a5c | 49 |
| expr_99 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x756a5c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x756a5c | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x756a60 | 52 |
| expr_105 | ExprNode | None (ram, 0x756a8c, 1) | — | — |
| stmt_106 | StmtNode | load | 0x756a64 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x756a64 | 54 |
| expr_109 | ExprNode | (unique, 0x10000441, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x756a64 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000441, 8), (const, 0x540, 8) | — | — |
| stmt_112 | StmtNode | store | 0x756a68 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x756a68 | 57 |
| expr_115 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xbae, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x756a68 | 58 |
| expr_117 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xbae, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x756a68 | 59 |
| expr_119 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xbae, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x756a68 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbae, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x756a68 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | call | 0x756a74 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x328140, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x756a74 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb99, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x756a74 | 64 |
| expr_129 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xb99, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x756a74 | 65 |
| expr_131 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb99, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x756a74 | 66 |
| expr_133 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xb99, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x756a74 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb99, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x756a78 | 68 |
| expr_137 | ExprNode | None (ram, 0x756a8c, 1), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | store | 0x756a80 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x756a80 | 70 |
| expr_141 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xba4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x756a80 | 71 |
| expr_143 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xba4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x756a80 | 72 |
| expr_145 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xba4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x756a80 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x756a80 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_150 | StmtNode | load | 0x756a84 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x756a84 | 76 |
| expr_153 | ExprNode | (unique, 0x10000461, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x756a84 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000461, 8), (const, 0x540, 8) | — | — |
| stmt_156 | StmtNode | store | 0x756a88 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x756a88 | 79 |
| expr_159 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xba9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x756a88 | 80 |
| expr_161 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xba9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x756a88 | 81 |
| expr_163 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xba9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x756a88 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x756a88 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | load | 0x756a8c | 84 |
| expr_169 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x756a8c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x756a8c | 86 |
| expr_173 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x756a8c | 87 |
| expr_175 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_176 | StmtNode | assignment | 0x756a8c | 88 |
| expr_177 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_178 | StmtNode | assignment | 0x756a8c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_180 | StmtNode | assignment | 0x756a8c | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x756a90 | 91 |
| expr_183 | ExprNode | (register, 0x5160, 4) (register, 0x5120, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x756a94 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (unique, 0x4bb00, 2), (const, 0x3, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x756a98 | 93 |
| expr_187 | ExprNode | None (ram, 0x756b14, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | call | 0x756aa0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x31f380, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x756aa0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x756aa0 | 96 |
| expr_193 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x94, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x756aa0 | 97 |
| expr_195 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x94, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x756aa0 | 98 |
| expr_197 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x94, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x756aa0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x94, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x756aa4 | 100 |
| expr_201 | ExprNode | None (ram, 0x756b38, 1), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x756aac | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x756aac | 102 |
| expr_205 | ExprNode | None (ram, 0x756d08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x756ab0 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_208 | StmtNode | call | 0x756ac0 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_210 | StmtNode | assignment | 0x756ac0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x756ac0 | 106 |
| expr_213 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xbf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x756ac0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xbf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x756ac0 | 108 |
| expr_217 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xbf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x756ac0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x756ad0 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_222 | StmtNode | call | 0x756ad4 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x756ad4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x756ad4 | 113 |
| expr_227 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xcf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x756ad4 | 114 |
| expr_229 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xcf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x756ad4 | 115 |
| expr_231 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xcf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x756ad4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_234 | StmtNode | call | 0x756adc | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x756adc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x756adc | 119 |
| expr_239 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xd4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x756adc | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xd4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x756adc | 121 |
| expr_243 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xd4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x756adc | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd4, 4) | — | — |
| stmt_246 | StmtNode | call | 0x756ae8 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x756ae8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x756ae8 | 125 |
| expr_251 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xdc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x756ae8 | 126 |
| expr_253 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xdc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x756ae8 | 127 |
| expr_255 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xdc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x756ae8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdc, 4) | — | — |
| stmt_258 | StmtNode | load | 0x756af0 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x756af0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000481, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x756af0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000481, 8), (const, 0x6c4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x756afc | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x756b04 | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x756b04 | 134 |
| expr_269 | ExprNode | None (ram, 0x756c14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x756b0c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x756b10 | 136 |
| expr_273 | ExprNode | None (ram, 0x756c30, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x756b14 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x4, 2) | — | — |
| stmt_276 | StmtNode | branch | 0x756b18 | 138 |
| expr_277 | ExprNode | None (ram, 0x756b40, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x756b1c | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x756b20 | 140 |
| expr_281 | ExprNode | None (ram, 0x7572a0, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x756b24 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x756b24 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x756b2c | 143 |
| expr_287 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x756b2c | 144 |
| expr_289 | ExprNode | None (ram, 0x7572a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_290 | StmtNode | store | 0x756b30 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x756b30 | 146 |
| expr_293 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x7a5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x756b30 | 147 |
| expr_295 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7a5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x756b30 | 148 |
| expr_297 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x7a5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x756b30 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7a5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x756b30 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x756b34 | 151 |
| expr_303 | ExprNode | None (ram, 0x7572a0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x756b38 | 152 |
| expr_305 | ExprNode | (unique, 0x10000359, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x756b3c | 153 |
| expr_307 | ExprNode | None (ram, 0x756d1c, 1) | — | — |
| stmt_308 | StmtNode | call | 0x756b40 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x756b40 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7a8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x756b40 | 156 |
| expr_313 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x7a8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x756b40 | 157 |
| expr_315 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7a8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x756b40 | 158 |
| expr_317 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x7a8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x756b40 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7a8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x756b40 | 160 |
| expr_321 | ExprNode | (unique, 0x10000b45, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x756b44 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x756b48 | 162 |
| expr_325 | ExprNode | None (ram, 0x756bc0, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x756b58 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_328 | StmtNode | load | 0x756b64 | 164 |
| expr_329 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000ad3, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x756b64 | 165 |
| expr_331 | ExprNode | (unique, 0x100003d1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x756b64 | 166 |
| expr_333 | ExprNode | (unique, 0x10000851, 8) (unique, 0x100003d1, 8), (const, 0x178, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x756b64 | 167 |
| expr_335 | ExprNode | (unique, 0x100008d9, 8) (unique, 0x10000851, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x756b64 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008d9, 8), (const, 0x168, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x756b64 | 169 |
| expr_339 | ExprNode | (unique, 0x10000a4b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x756b64 | 170 |
| expr_341 | ExprNode | (unique, 0x10000ad3, 8) (unique, 0x10000a4b, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x756b68 | 171 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7569ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7569ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7569f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7569f4 | if ((unique, 0x31500, 1)) goto (ram, 0x756a64, 1) |  | (ram, 0x756a64, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7569f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7569f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 6 | 0x7569fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7569fc | if ((unique, 0x31500, 1)) goto (ram, 0x756a64, 1) |  | (ram, 0x756a64, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x756a04 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x756a04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x32, 4) | inferred |
| 10 | 0x756a04 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x32, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x32, 4) | inferred |
| 11 | 0x756a04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x32, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x32, 4) | inferred |
| 12 | 0x756a04 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x32, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x32, 4) | inferred |
| 13 | 0x756a04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32, 4) | inferred |
| 14 | 0x756a0c | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x756a0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x35, 4) | inferred |
| 16 | 0x756a0c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x35, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x35, 4) | inferred |
| 17 | 0x756a0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x35, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x35, 4) | inferred |
| 18 | 0x756a0c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x35, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x35, 4) | inferred |
| 19 | 0x756a0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 20 | 0x756a10 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 21 | 0x756a18 | (register, 0x5100, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5100, 4) | (unique, 0x7cb00, 4) | inferred |
| 22 | 0x756a1c | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x756a1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | inferred |
| 24 | 0x756a1c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x40, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x40, 4) | inferred |
| 25 | 0x756a1c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x40, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x40, 4) | inferred |
| 26 | 0x756a1c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x40, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x40, 4) | inferred |
| 27 | 0x756a1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 28 | 0x756a28 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 29 | 0x756a2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x756a2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 31 | 0x756a30 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 32 | 0x756a34 | (register, 0x5140, 4) = float_mult((register, 0x5100, 4), (const, 0x3c000000, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (const, 0x3c000000, 4) | inferred |
| 33 | 0x756a38 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 34 | 0x756a3c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 35 | 0x756a44 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 36 | 0x756a44 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x756a48 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x3, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x3, 2) | inferred |
| 38 | 0x756a48 | if ((unique, 0x2800, 1)) goto (ram, 0x756a8c, 1) |  | (ram, 0x756a8c, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x756a50 | (register, 0x4000, 1) = (ram, 0x32b770, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32b770, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x756a50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | inferred |
| 41 | 0x756a50 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x74, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x74, 4) | inferred |
| 42 | 0x756a50 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x74, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x74, 4) | inferred |
| 43 | 0x756a50 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x74, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x74, 4) | inferred |
| 44 | 0x756a50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74, 4) | inferred |
| 45 | 0x756a54 | if ((register, 0x4000, 1)) goto (ram, 0x756a70, 1) |  | (ram, 0x756a70, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x756a5c | *((unique, 0xbe00, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2) | exact |
| 47 | 0x756a5c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x7d, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x7d, 4) | inferred |
| 48 | 0x756a5c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7d, 4) | inferred |
| 49 | 0x756a5c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x7d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x7d, 4) | inferred |
| 50 | 0x756a5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7d, 4) | inferred |
| 51 | 0x756a5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 52 | 0x756a60 | branch((ram, 0x756a8c, 1)) |  | (ram, 0x756a8c, 1) | inferred |
| 53 | 0x756a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x756a64 | (unique, 0x10000441, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x756a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000441, 8), (const, 0x540, 8) | inferred |
| 56 | 0x756a68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 57 | 0x756a68 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xbae, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xbae, 4) | inferred |
| 58 | 0x756a68 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xbae, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xbae, 4) | inferred |
| 59 | 0x756a68 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xbae, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xbae, 4) | inferred |
| 60 | 0x756a68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbae, 4) | inferred |
| 61 | 0x756a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 62 | 0x756a74 | (register, 0x4000, 1) = (ram, 0x328140, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328140, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x756a74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb99, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb99, 4) | inferred |
| 64 | 0x756a74 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xb99, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xb99, 4) | inferred |
| 65 | 0x756a74 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb99, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb99, 4) | inferred |
| 66 | 0x756a74 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xb99, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xb99, 4) | inferred |
| 67 | 0x756a74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb99, 4) | inferred |
| 68 | 0x756a78 | if ((register, 0x4000, 1)) goto (ram, 0x756a8c, 1) |  | (ram, 0x756a8c, 1), (register, 0x4000, 1) | inferred |
| 69 | 0x756a80 | *((unique, 0xbe00, 8)) = (const, 0x3, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3, 2) | exact |
| 70 | 0x756a80 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xba4, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xba4, 4) | inferred |
| 71 | 0x756a80 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xba4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xba4, 4) | inferred |
| 72 | 0x756a80 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xba4, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xba4, 4) | inferred |
| 73 | 0x756a80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba4, 4) | inferred |
| 74 | 0x756a80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 75 | 0x756a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x756a84 | (unique, 0x10000461, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x756a84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x540, 8) | inferred |
| 78 | 0x756a88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 79 | 0x756a88 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xba9, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xba9, 4) | inferred |
| 80 | 0x756a88 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xba9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xba9, 4) | inferred |
| 81 | 0x756a88 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xba9, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xba9, 4) | inferred |
| 82 | 0x756a88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba9, 4) | inferred |
| 83 | 0x756a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 84 | 0x756a8c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x756a8c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 86 | 0x756a8c | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0... | inferred |
| 87 | 0x756a8c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 88 | 0x756a8c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 89 | 0x756a8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 90 | 0x756a8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 91 | 0x756a90 | (register, 0x5160, 4) = float_sqrt((register, 0x5120, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4) | inferred |
| 92 | 0x756a94 | (register, 0x105, 1) = int_less((unique, 0x4bb00, 2), (const, 0x3, 2)) | (register, 0x105, 1) | (unique, 0x4bb00, 2), (const, 0x3, 2) | inferred |
| 93 | 0x756a98 | if ((register, 0x105, 1)) goto (ram, 0x756b14, 1) |  | (ram, 0x756b14, 1), (register, 0x105, 1) | inferred |
| 94 | 0x756aa0 | (register, 0x4000, 1) = (ram, 0x31f380, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31f380, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x756aa0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x94, 4) | inferred |
| 96 | 0x756aa0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x94, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x94, 4) | inferred |
| 97 | 0x756aa0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x94, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x94, 4) | inferred |
| 98 | 0x756aa0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x94, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x94, 4) | inferred |
| 99 | 0x756aa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x94, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x94, 4) | inferred |
| 100 | 0x756aa4 | if ((register, 0x4000, 1)) goto (ram, 0x756b38, 1) |  | (ram, 0x756b38, 1), (register, 0x4000, 1) | inferred |
| 101 | 0x756aac | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 102 | 0x756aac | if ((unique, 0x2b00, 1)) goto (ram, 0x756d08, 1) |  | (ram, 0x756d08, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x756ab0 | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 104 | 0x756ac0 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 105 | 0x756ac0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | inferred |
| 106 | 0x756ac0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xbf, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xbf, 4) | inferred |
| 107 | 0x756ac0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xbf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xbf, 4) | inferred |
| 108 | 0x756ac0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xbf, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xbf, 4) | inferred |
| 109 | 0x756ac0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbf, 4) | inferred |
| 110 | 0x756ad0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 111 | 0x756ad4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 112 | 0x756ad4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | inferred |
| 113 | 0x756ad4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xcf, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xcf, 4) | inferred |
| 114 | 0x756ad4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xcf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xcf, 4) | inferred |
| 115 | 0x756ad4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xcf, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xcf, 4) | inferred |
| 116 | 0x756ad4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 117 | 0x756adc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 118 | 0x756adc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | inferred |
| 119 | 0x756adc | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xd4, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xd4, 4) | inferred |
| 120 | 0x756adc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd4, 4) | inferred |
| 121 | 0x756adc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xd4, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xd4, 4) | inferred |
| 122 | 0x756adc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd4, 4) | inferred |
| 123 | 0x756ae8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 124 | 0x756ae8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | inferred |
| 125 | 0x756ae8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xdc, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xdc, 4) | inferred |
| 126 | 0x756ae8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdc, 4) | inferred |
| 127 | 0x756ae8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xdc, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xdc, 4) | inferred |
| 128 | 0x756ae8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdc, 4) | inferred |
| 129 | 0x756af0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x756af0 | (unique, 0x10000481, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x756af0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000481, 8), (const, 0x6c4, 8) | inferred |
| 132 | 0x756afc | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 133 | 0x756b04 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x756b04 | if ((unique, 0x2b00, 1)) goto (ram, 0x756c14, 1) |  | (ram, 0x756c14, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x756b0c | (register, 0x5000, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 136 | 0x756b10 | branch((ram, 0x756c30, 1)) |  | (ram, 0x756c30, 1) | inferred |
| 137 | 0x756b14 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 138 | 0x756b18 | if ((register, 0x108, 1)) goto (ram, 0x756b40, 1) |  | (ram, 0x756b40, 1), (register, 0x108, 1) | inferred |
| 139 | 0x756b1c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3, 2) | inferred |
| 140 | 0x756b20 | if ((register, 0x108, 1)) goto (ram, 0x7572a0, 1) |  | (ram, 0x7572a0, 1), (register, 0x108, 1) | inferred |
| 141 | 0x756b24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x756b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 143 | 0x756b2c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x756b2c | if ((unique, 0x2b00, 1)) goto (ram, 0x7572a0, 1) |  | (ram, 0x7572a0, 1), (unique, 0x2b00, 1) | inferred |
| 145 | 0x756b30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 146 | 0x756b30 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x7a5, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x7a5, 4) | inferred |
| 147 | 0x756b30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7a5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7a5, 4) | inferred |
| 148 | 0x756b30 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x7a5, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x7a5, 4) | inferred |
| 149 | 0x756b30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a5, 4) | inferred |
| 150 | 0x756b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 151 | 0x756b34 | branch((ram, 0x7572a0, 1)) |  | (ram, 0x7572a0, 1) | inferred |
| 152 | 0x756b38 | (unique, 0x10000359, 1) = copy((const, 0x0, 1)) | (unique, 0x10000359, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x756b3c | branch((ram, 0x756d1c, 1)) |  | (ram, 0x756d1c, 1) | inferred |
| 154 | 0x756b40 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 155 | 0x756b40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7a8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7a8, 4) | inferred |
| 156 | 0x756b40 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x7a8, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x7a8, 4) | inferred |
| 157 | 0x756b40 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7a8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7a8, 4) | inferred |
| 158 | 0x756b40 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x7a8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x7a8, 4) | inferred |
| 159 | 0x756b40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a8, 4) | inferred |
| 160 | 0x756b40 | (unique, 0x10000b45, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000b45, 4) | (ram, 0xcdc580, 4) | inferred |
| 161 | 0x756b44 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 162 | 0x756b48 | if ((register, 0x108, 1)) goto (ram, 0x756bc0, 1) |  | (ram, 0x756bc0, 1), (register, 0x108, 1) | inferred |
| 163 | 0x756b58 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 164 | 0x756b64 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000ad3, 8) | exact |
| 165 | 0x756b64 | (unique, 0x100003d1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003d1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 166 | 0x756b64 | (unique, 0x10000851, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x178, 8)) | (unique, 0x10000851, 8) | (unique, 0x100003d1, 8), (const, 0x178, 8) | inferred |
| 167 | 0x756b64 | (unique, 0x100008d9, 8) = ptradd((unique, 0x10000851, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100008d9, 8) | (unique, 0x10000851, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 168 | 0x756b64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d9, 8), (const, 0x168, 8) | inferred |
| 169 | 0x756b64 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x756b64 | (unique, 0x10000ad3, 8) = ptrsub((unique, 0x10000a4b, 8), (const, 0x0, 8)) | (unique, 0x10000ad3, 8) | (unique, 0x10000a4b, 8), (const, 0x0, 8) | inferred |
| 171 | 0x756b68 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x756b68 | (unique, 0x100003f1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003f1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 173 | 0x756b68 | (unique, 0x10000869, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x178, 8)) | (unique, 0x10000869, 8) | (unique, 0x100003f1, 8), (const, 0x178, 8) | inferred |
| 174 | 0x756b68 | (unique, 0x100008e9, 8) = ptradd((unique, 0x10000869, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100008e9, 8) | (unique, 0x10000869, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 175 | 0x756b68 | (unique, 0x100008f1, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x168, 8)) | (unique, 0x100008f1, 8) | (unique, 0x100008e9, 8), (const, 0x168, 8) | inferred |
| 176 | 0x756b68 | (unique, 0x10000a53, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x0, 8)) | (unique, 0x10000a53, 8) | (unique, 0x100008f1, 8), (const, 0x0, 8) | inferred |
| 177 | 0x756b68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a53, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a53, 8), (const, 0x4, 8) | inferred |
| 178 | 0x756b6c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x756b6c | (unique, 0x10000411, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000411, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 180 | 0x756b6c | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x178, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000411, 8), (const, 0x178, 8) | inferred |
| 181 | 0x756b6c | (unique, 0x10000901, 8) = ptradd((unique, 0x10000881, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000881, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 182 | 0x756b6c | (unique, 0x10000909, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x168, 8)) | (unique, 0x10000909, 8) | (unique, 0x10000901, 8), (const, 0x168, 8) | inferred |
| 183 | 0x756b6c | (unique, 0x10000a63, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x0, 8)) | (unique, 0x10000a63, 8) | (unique, 0x10000909, 8), (const, 0x0, 8) | inferred |
| 184 | 0x756b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a63, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a63, 8), (const, 0x8, 8) | inferred |
| 185 | 0x756b70 | (register, 0x4000, 4) = (ram, 0x321e40, 8)((unique, 0x100003c1, 8)) | (register, 0x4000, 4) | (ram, 0x321e40, 8), (unique, 0x100003c1, 8) | inferred |
| 186 | 0x756b70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7d1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7d1, 4) | inferred |
| 187 | 0x756b70 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x7d1, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x7d1, 4) | inferred |
| 188 | 0x756b70 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7d1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7d1, 4) | inferred |
| 189 | 0x756b70 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x7d1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x7d1, 4) | inferred |
| 190 | 0x756b70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7d1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7d1, 4) | inferred |
| 191 | 0x756b70 | (unique, 0x100003c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003c1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 192 | 0x756b74 | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 193 | 0x756b78 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 194 | 0x756b7c | (register, 0x5020, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 195 | 0x756b80 | if ((register, 0x108, 1)) goto (ram, 0x756b84, 1) |  | (ram, 0x756b84, 1), (register, 0x108, 1) | inferred |
| 196 | 0x756b80 | (unique, 0x10000b6d, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000b6d, 4) | (register, 0x5120, 4) | inferred |
| 197 | 0x756b80 | (unique, 0x10000bbd, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000bbd, 4) | (register, 0x5100, 4) | inferred |
| 198 | 0x756b88 | (unique, 0x10000b71, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b71, 4) | (register, 0x5020, 4) | inferred |
| 199 | 0x756b88 | (unique, 0x10000bc1, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000bc1, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x756b8c | (register, 0x5000, 4) = float_neg((unique, 0x10000323, 4)) | (register, 0x5000, 4) | (unique, 0x10000323, 4) | inferred |
| 201 | 0x756b8c | (register, 0x5020, 4) = phi((unique, 0x10000b6d, 4), (unique, 0x10000b71, 4)) | (register, 0x5020, 4) | (unique, 0x10000b6d, 4), (unique, 0x10000b71, 4) | inferred |
| 202 | 0x756b8c | (unique, 0x10000323, 4) = phi((unique, 0x10000bbd, 4), (unique, 0x10000bc1, 4)) | (unique, 0x10000323, 4) | (unique, 0x10000bbd, 4), (unique, 0x10000bc1, 4) | inferred |
| 203 | 0x756b90 | if ((register, 0x108, 1)) goto (ram, 0x756b94, 1) |  | (ram, 0x756b94, 1), (register, 0x108, 1) | inferred |
| 204 | 0x756b90 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x756b94 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x756b94 | (unique, 0x1000015d, 4) = phi((register, 0x5140, 4), (register, 0x5100, 4)) | (unique, 0x1000015d, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 207 | 0x756b94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x816, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x816, 4) | inferred |
| 208 | 0x756b94 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x816, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x816, 4) | inferred |
| 209 | 0x756b94 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x816, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x816, 4) | inferred |
| 210 | 0x756b94 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x816, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x816, 4) | inferred |
| 211 | 0x756b94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x816, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x816, 4) | inferred |
| 212 | 0x756b98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x756b98 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x756b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b9, 8), (const, 0x6c4, 8) | inferred |
| 215 | 0x756ba4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 216 | 0x756ba4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x825, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x825, 4) | inferred |
| 217 | 0x756ba4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x825, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x825, 4) | inferred |
| 218 | 0x756ba4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x825, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x825, 4) | inferred |
| 219 | 0x756ba4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x825, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x825, 4) | inferred |
| 220 | 0x756ba4 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 221 | 0x756ba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0x6c8, 8) | inferred |
| 222 | 0x756ba4 | (unique, 0x10000b49, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000b49, 4) | (ram, 0xcdc580, 4) | inferred |
| 223 | 0x756ba8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x756bac | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x756bb0 | if ((register, 0x100, 1)) goto (ram, 0x756ec4, 1) |  | (ram, 0x756ec4, 1), (register, 0x100, 1) | inferred |
| 226 | 0x756bb8 | (register, 0x5000, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 227 | 0x756bbc | branch((ram, 0x757104, 1)) |  | (ram, 0x757104, 1) | inferred |
| 228 | 0x756bc4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 229 | 0x756bc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x756ee0, 1) |  | (ram, 0x756ee0, 1), (unique, 0x2b00, 1) | inferred |
| 230 | 0x756bd8 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 231 | 0x756be0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x756be0 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 233 | 0x756be0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d9, 8), (const, 0x6c8, 8) | inferred |
| 234 | 0x756be8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5160, 4) | inferred |
| 235 | 0x756bf0 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x756bf4 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (const, 0xbcf5c28f, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (const, 0xbcf5c28f, 4) | inferred |
| 237 | 0x756bf8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x756bf8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x756c00 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 240 | 0x756c00 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xa9b, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xa9b, 4) | inferred |
| 241 | 0x756c00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa9b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa9b, 4) | inferred |
| 242 | 0x756c00 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xa9b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xa9b, 4) | inferred |
| 243 | 0x756c00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa9b, 4) | inferred |
| 244 | 0x756c00 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 245 | 0x756c00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e9, 8), (const, 0x6c8, 8) | inferred |
| 246 | 0x756c04 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 247 | 0x756c04 | if ((unique, 0x2b00, 1)) goto (ram, 0x75707c, 1) |  | (ram, 0x75707c, 1), (unique, 0x2b00, 1) | inferred |
| 248 | 0x756c0c | (register, 0x5060, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5060, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 249 | 0x756c10 | branch((ram, 0x757094, 1)) |  | (ram, 0x757094, 1) | inferred |
| 250 | 0x756c1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 251 | 0x756c20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x756c24 | if ((register, 0x100, 1)) goto (ram, 0x756c34, 1) |  | (ram, 0x756c34, 1), (register, 0x100, 1) | inferred |
| 253 | 0x756c2c | (register, 0x5000, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4) | inferred |
| 254 | 0x756c30 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x756c30 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x756c34 | (register, 0x5060, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x756c34 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x756c38 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 259 | 0x756c40 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 260 | 0x756c40 | if ((unique, 0x2800, 1)) goto (ram, 0x756c58, 1) |  | (ram, 0x756c58, 1), (unique, 0x2800, 1) | inferred |
| 261 | 0x756c40 | (unique, 0x10000b7d, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b7d, 4) | (register, 0x5000, 4) | inferred |
| 262 | 0x756c48 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0xbf800000, 4) | inferred |
| 263 | 0x756c50 | if ((register, 0x100, 1)) goto (ram, 0x756c58, 1) |  | (ram, 0x756c58, 1), (register, 0x100, 1) | inferred |
| 264 | 0x756c50 | (unique, 0x10000b81, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000b81, 4) | (register, 0x5060, 4) | inferred |
| 265 | 0x756c54 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 266 | 0x756c58 | (register, 0x5000, 4) = phi((unique, 0x10000b7d, 4), (unique, 0x10000b81, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000b7d, 4), (unique, 0x10000b81, 4), (register, 0x5000... | inferred |
| 267 | 0x756c68 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x756c6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3da3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3da3d70a, 4) | inferred |
| 269 | 0x756c74 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x756c74 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x756c7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 272 | 0x756c7c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x16a, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x16a, 4) | inferred |
| 273 | 0x756c7c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16a, 4) | inferred |
| 274 | 0x756c7c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x16a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x16a, 4) | inferred |
| 275 | 0x756c7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16a, 4) | inferred |
| 276 | 0x756c7c | (unique, 0x100004f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 277 | 0x756c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f9, 8), (const, 0x6c8, 8) | inferred |
| 278 | 0x756c80 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 279 | 0x756c80 | if ((unique, 0x2b00, 1)) goto (ram, 0x756c90, 1) |  | (ram, 0x756c90, 1), (unique, 0x2b00, 1) | inferred |
| 280 | 0x756c88 | (register, 0x5020, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 281 | 0x756c8c | branch((ram, 0x756ca8, 1)) |  | (ram, 0x756ca8, 1) | inferred |
| 282 | 0x756c98 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 283 | 0x756c9c | if ((register, 0x100, 1)) goto (ram, 0x756cb0, 1) |  | (ram, 0x756cb0, 1), (register, 0x100, 1) | inferred |
| 284 | 0x756ca4 | (register, 0x5020, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4) | inferred |
| 285 | 0x756ca8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x756ca8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x756cac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 288 | 0x756cac | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x17c, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x17c, 4) | inferred |
| 289 | 0x756cac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17c, 4) | inferred |
| 290 | 0x756cac | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x17c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x17c, 4) | inferred |
| 291 | 0x756cac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17c, 4) | inferred |
| 292 | 0x756cac | (unique, 0x10000509, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 293 | 0x756cac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000509, 8), (const, 0x6c8, 8) | inferred |
| 294 | 0x756cb0 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 295 | 0x756cb0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 296 | 0x756cb0 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 297 | 0x756cb0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 298 | 0x756cc4 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 299 | 0x756cc8 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 300 | 0x756cc8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 301 | 0x756cc8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x756cc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x197, 4) | inferred |
| 303 | 0x756cc8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x197, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x197, 4) | inferred |
| 304 | 0x756cc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x197, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x197, 4) | inferred |
| 305 | 0x756cc8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x197, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x197, 4) | inferred |
| 306 | 0x756cc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x197, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x197, 4) | inferred |
| 307 | 0x756cc8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 308 | 0x756cc8 | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 309 | 0x756cc8 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 310 | 0x756ccc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 311 | 0x756ccc | if ((unique, 0x30c00, 1)) goto (ram, 0x756d10, 1) |  | (ram, 0x756d10, 1), (unique, 0x30c00, 1) | inferred |
| 312 | 0x756cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x756cd0 | (unique, 0x10000519, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 314 | 0x756cd0 | (unique, 0x10000949, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 315 | 0x756cd0 | (unique, 0x10000a73, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x0, 8)) | (unique, 0x10000a73, 8) | (unique, 0x10000949, 8), (const, 0x0, 8) | inferred |
| 316 | 0x756cd0 | (unique, 0x10000aeb, 8) = ptrsub((unique, 0x10000a73, 8), (const, 0x0, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x10000a73, 8), (const, 0x0, 8) | inferred |
| 317 | 0x756cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aeb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aeb, 8), (const, 0x18, 8) | inferred |
| 318 | 0x756cd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000529, 8) | exact |
| 319 | 0x756cd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 320 | 0x756cd4 | (unique, 0x10000529, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 321 | 0x756cd4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 322 | 0x756cd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 323 | 0x756cd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 324 | 0x756cd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 325 | 0x756cd8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 326 | 0x756cdc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x756cdc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 328 | 0x756ce0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x756ce4 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 330 | 0x756ce4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x756ce8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x756ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 333 | 0x756cec | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 334 | 0x756cf0 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 335 | 0x756cf0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x756cf8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 337 | 0x756cf8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 338 | 0x756cfc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 339 | 0x756cfc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x756d00 | (register, 0x5140, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x756d04 | (unique, 0x19a400, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 342 | 0x756d04 | (register, 0x5100, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5100, 4) | (unique, 0x19a400, 4) | inferred |
| 343 | 0x756d08 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 344 | 0x756d08 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 345 | 0x756d08 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 346 | 0x756d08 | (unique, 0x1000035b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000035b, 1) | (const, 0x1, 1) | inferred |
| 347 | 0x756d08 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 348 | 0x756d08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 349 | 0x756d08 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 350 | 0x756d08 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 351 | 0x756d0c | branch((ram, 0x756d1c, 1)) |  | (ram, 0x756d1c, 1) | inferred |
| 352 | 0x756d10 | (unique, 0x1000035a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000035a, 1) | (const, 0x1, 1) | inferred |
| 353 | 0x756d14 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 354 | 0x756d18 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 355 | 0x756d1c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 356 | 0x756d1c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 357 | 0x756d1c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 358 | 0x756d1c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 359 | 0x756d1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e9, 4) | inferred |
| 360 | 0x756d1c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 361 | 0x756d1c | (unique, 0x10000357, 1) = phi((unique, 0x1000035b, 1), (unique, 0x1000035a, 1), (unique, 0x10000359, 1)) | (unique, 0x10000357, 1) | (unique, 0x1000035b, 1), (unique, 0x1000035a, 1), (unique, 0x100003... | inferred |
| 362 | 0x756d1c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x1e9, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x1e9, 4) | inferred |
| 363 | 0x756d1c | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 364 | 0x756d1c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e9, 4) | inferred |
| 365 | 0x756d1c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 366 | 0x756d1c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1e9, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1e9, 4) | inferred |
| 367 | 0x756d1c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 368 | 0x756d1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e9, 4) | inferred |
| 369 | 0x756d1c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 370 | 0x756d1c | (unique, 0x10000b4d, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000b4d, 4) | (ram, 0xcdc580, 4) | inferred |
| 371 | 0x756d20 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 372 | 0x756d24 | if ((register, 0x108, 1)) goto (ram, 0x756df0, 1) |  | (ram, 0x756df0, 1), (register, 0x108, 1) | inferred |
| 373 | 0x756d34 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 374 | 0x756d40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000afb, 8) | exact |
| 375 | 0x756d40 | (unique, 0x100003e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003e1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 376 | 0x756d40 | (unique, 0x10000899, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x178, 8)) | (unique, 0x10000899, 8) | (unique, 0x100003e1, 8), (const, 0x178, 8) | inferred |
| 377 | 0x756d40 | (unique, 0x10000959, 8) = ptradd((unique, 0x10000899, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000959, 8) | (unique, 0x10000899, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 378 | 0x756d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x10000959, 8), (const, 0x168, 8) | inferred |
| 379 | 0x756d40 | (unique, 0x10000a83, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a83, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x756d40 | (unique, 0x10000afb, 8) = ptrsub((unique, 0x10000a83, 8), (const, 0x0, 8)) | (unique, 0x10000afb, 8) | (unique, 0x10000a83, 8), (const, 0x0, 8) | inferred |
| 381 | 0x756d44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x756d44 | (unique, 0x10000401, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000401, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 383 | 0x756d44 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x178, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000401, 8), (const, 0x178, 8) | inferred |
| 384 | 0x756d44 | (unique, 0x10000969, 8) = ptradd((unique, 0x100008b1, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000969, 8) | (unique, 0x100008b1, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 385 | 0x756d44 | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x168, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000969, 8), (const, 0x168, 8) | inferred |
| 386 | 0x756d44 | (unique, 0x10000a8b, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x0, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x10000971, 8), (const, 0x0, 8) | inferred |
| 387 | 0x756d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a8b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a8b, 8), (const, 0x4, 8) | inferred |
| 388 | 0x756d48 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 389 | 0x756d4c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 390 | 0x756d4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x211, 4) | inferred |
| 391 | 0x756d4c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x211, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x211, 4) | inferred |
| 392 | 0x756d4c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x211, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x211, 4) | inferred |
| 393 | 0x756d4c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x211, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x211, 4) | inferred |
| 394 | 0x756d4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x211, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x211, 4) | inferred |
| 395 | 0x756d54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 396 | 0x756d54 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x214, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x214, 4) | inferred |
| 397 | 0x756d54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x214, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x214, 4) | inferred |
| 398 | 0x756d54 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x214, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x214, 4) | inferred |
| 399 | 0x756d54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x214, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x214, 4) | inferred |
| 400 | 0x756d54 | (unique, 0x10000569, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 401 | 0x756d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000569, 8), (const, 0x6c8, 8) | inferred |
| 402 | 0x756d58 | (register, 0x4000, 4) = (ram, 0x321e40, 8)((unique, 0x100003c9, 8)) | (register, 0x4000, 4) | (ram, 0x321e40, 8), (unique, 0x100003c9, 8) | inferred |
| 403 | 0x756d58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x216, 4) | inferred |
| 404 | 0x756d58 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x216, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x216, 4) | inferred |
| 405 | 0x756d58 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x216, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x216, 4) | inferred |
| 406 | 0x756d58 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x216, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x216, 4) | inferred |
| 407 | 0x756d58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x216, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x216, 4) | inferred |
| 408 | 0x756d58 | (unique, 0x100003c9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003c9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 409 | 0x756d5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 410 | 0x756d60 | if ((register, 0x108, 1)) goto (ram, 0x756d90, 1) |  | (ram, 0x756d90, 1), (register, 0x108, 1) | inferred |
| 411 | 0x756d68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x756d68 | (unique, 0x10000579, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 413 | 0x756d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000579, 8), (const, 0x6c8, 8) | inferred |
| 414 | 0x756d70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 415 | 0x756d78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 416 | 0x756d78 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x241, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x241, 4) | inferred |
| 417 | 0x756d78 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x241, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x241, 4) | inferred |
| 418 | 0x756d78 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x241, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x241, 4) | inferred |
| 419 | 0x756d78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x241, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x241, 4) | inferred |
| 420 | 0x756d78 | (unique, 0x10000589, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 421 | 0x756d78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000589, 8), (const, 0x6c8, 8) | inferred |
| 422 | 0x756d7c | (unique, 0x2b00, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x756d7c | if ((unique, 0x2b00, 1)) goto (ram, 0x756d90, 1) |  | (ram, 0x756d90, 1), (unique, 0x2b00, 1) | inferred |
| 424 | 0x756d88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 425 | 0x756d8c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 426 | 0x756d8c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x252, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x252, 4) | inferred |
| 427 | 0x756d8c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x252, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x252, 4) | inferred |
| 428 | 0x756d8c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x252, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x252, 4) | inferred |
| 429 | 0x756d8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x252, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x252, 4) | inferred |
| 430 | 0x756d8c | (unique, 0x10000599, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 431 | 0x756d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000599, 8), (const, 0x6c8, 8) | inferred |
| 432 | 0x756d90 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 433 | 0x756d90 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 434 | 0x756d90 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 435 | 0x756d90 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 436 | 0x756d90 | (unique, 0x10000b51, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000b51, 4) | (ram, 0xcdc580, 4) | inferred |
| 437 | 0x756d98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x756d98 | (unique, 0x100005a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 439 | 0x756d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a9, 8), (const, 0x540, 8) | inferred |
| 440 | 0x756d9c | (register, 0x5060, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4) | inferred |
| 441 | 0x756dac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x756dac | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 443 | 0x756db4 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4) | inferred |
| 444 | 0x756db8 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 445 | 0x756dbc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 446 | 0x756dc4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 447 | 0x756dc4 | if ((unique, 0x4100, 1)) goto (ram, 0x756dc8, 1) |  | (ram, 0x756dc8, 1), (unique, 0x4100, 1) | inferred |
| 448 | 0x756dc4 | (unique, 0x10000b85, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000b85, 4) | (register, 0x5040, 4) | inferred |
| 449 | 0x756dc4 | (unique, 0x10000b89, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000b89, 4) | (register, 0x5060, 4) | inferred |
| 450 | 0x756dc8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 451 | 0x756dc8 | (register, 0x5020, 4) = phi((unique, 0x10000b85, 4), (unique, 0x10000b89, 4)) | (register, 0x5020, 4) | (unique, 0x10000b85, 4), (unique, 0x10000b89, 4) | inferred |
| 452 | 0x756dc8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x29c, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x29c, 4) | inferred |
| 453 | 0x756dc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x29c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x29c, 4) | inferred |
| 454 | 0x756dc8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x29c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x29c, 4) | inferred |
| 455 | 0x756dc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29c, 4) | inferred |
| 456 | 0x756dc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 457 | 0x756dcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x756dcc | (unique, 0x100005c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 459 | 0x756dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c9, 8), (const, 0x6c8, 8) | inferred |
| 460 | 0x756dd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x756dd0 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 462 | 0x756dd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d9, 8), (const, 0x6c4, 8) | inferred |
| 463 | 0x756dd8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 464 | 0x756ddc | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5020, 4) | inferred |
| 465 | 0x756de0 | if ((register, 0x100, 1)) goto (ram, 0x756e0c, 1) |  | (ram, 0x756e0c, 1), (register, 0x100, 1) | inferred |
| 466 | 0x756de8 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 467 | 0x756dec | branch((ram, 0x756ea4, 1)) |  | (ram, 0x756ea4, 1) | inferred |
| 468 | 0x756df4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 469 | 0x756df4 | if ((unique, 0x2b00, 1)) goto (ram, 0x756e28, 1) |  | (ram, 0x756e28, 1), (unique, 0x2b00, 1) | inferred |
| 470 | 0x756df8 | if ((unique, 0x10000358, 1)) goto (ram, 0x756e5c, 1) |  | (ram, 0x756e5c, 1), (unique, 0x10000358, 1) | inferred |
| 471 | 0x756df8 | (unique, 0x10000358, 1) = bool_negate((unique, 0x10000357, 1)) | (unique, 0x10000358, 1) | (unique, 0x10000357, 1) | inferred |
| 472 | 0x756e18 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 473 | 0x756e18 | if ((unique, 0x2b00, 1)) goto (ram, 0x756e9c, 1) |  | (ram, 0x756e9c, 1), (unique, 0x2b00, 1) | inferred |
| 474 | 0x756e20 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 475 | 0x756e24 | branch((ram, 0x756ea4, 1)) |  | (ram, 0x756ea4, 1) | inferred |
| 476 | 0x756e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x756e28 | (unique, 0x100005e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 478 | 0x756e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e9, 8), (const, 0x540, 8) | inferred |
| 479 | 0x756e30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x756e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 481 | 0x756e40 | if ((unique, 0x10000321, 1)) goto (ram, 0x756f64, 1) |  | (ram, 0x756f64, 1), (unique, 0x10000321, 1) | inferred |
| 482 | 0x756e40 | (unique, 0x10000321, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000321, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 483 | 0x756e4c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4) | inferred |
| 484 | 0x756e4c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 485 | 0x756e54 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 486 | 0x756e54 | if ((unique, 0x177b00, 1)) goto (ram, 0x756e58, 1) |  | (ram, 0x756e58, 1), (unique, 0x177b00, 1) | inferred |
| 487 | 0x756e54 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 488 | 0x756e6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x756e6c | (unique, 0x10000601, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 490 | 0x756e6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000601, 8), (const, 0x6c8, 8) | inferred |
| 491 | 0x756e7c | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (const, 0xbcf5c28f, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0xbcf5c28f, 4) | inferred |
| 492 | 0x756e80 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 493 | 0x756e80 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 494 | 0x756e84 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 495 | 0x756e84 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x679, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x679, 4) | inferred |
| 496 | 0x756e84 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x679, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x679, 4) | inferred |
| 497 | 0x756e84 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x679, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x679, 4) | inferred |
| 498 | 0x756e84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x679, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x679, 4) | inferred |
| 499 | 0x756e84 | (unique, 0x10000611, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 156 | **Edges:** 238

```mermaid
flowchart TD
    BB0["Block 0\n0x7569c4\n0x7569f4"]
    BB1["Block 1\n0x7569f8\n0x7569fc"]
    BB2["Block 2\n0x756a64\n0x757400"]
    BB3["Block 3\n0x756a00\n0x756a48"]
    BB4["Block 4\n0x756a4c\n0x756a54"]
    BB5["Block 5\n0x756a70\n0x756a78"]
    BB6["Block 6\n0x756a7c\n0x756a88"]
    BB7["Block 7\n0x756a58\n0x756a60"]
    BB8["Block 8\n0x756a8c\n0x756a98"]
    BB9["Block 9\n0x756b14\n0x756b18"]
    BB10["Block 10\n0x756b40\n0x756b48"]
    BB11["Block 11\n0x756bc0\n0x756bc4"]
    BB12["Block 12\n0x756bc8\n0x756c04"]
    BB13["Block 13\n0x75707c\n0x757088"]
    BB14["Block 14\n0x75708c\n0x757090"]
    BB15["Block 15\n0x756c08\n0x756c10"]
    BB16["Block 16\n0x757094\n0x757098"]
    BB17["Block 17\n0x75709c\n0x7570e0"]
    BB18["Block 18\n0x7571b8\n0x7571b8"]
    BB19["Block 19\n0x7571bc\n0x7571c0"]
    BB20["Block 20\n0x7571c4\n0x7571c8"]
    BB21["Block 21\n0x7570e4\n0x7570e4"]
    BB22["Block 22\n0x7570e8\n0x7570ec"]
    BB23["Block 23\n0x7570f0\n0x7570f8"]
    BB24["Block 24\n0x7571cc\n0x7571d8"]
    BB25["Block 25\n0x7571dc\n0x7571e4"]
    BB26["Block 26\n0x7571e4\n0x7571e4"]
    BB27["Block 27\n0x7571e8\n0x7571f0"]
    BB28["Block 28\n0x7571f0\n0x7571f0"]
    BB29["Block 29\n0x756b4c\n0x756b80"]
    BB30["Block 30\n0x756b80\n0x756b88"]
    BB31["Block 31\n0x756b8c\n0x756b90"]
    BB32["Block 32\n0x756b90\n0x756b90"]
    BB33["Block 33\n0x756b94\n0x756bb0"]
    BB34["Block 34\n0x756ec4\n0x756ed0"]
    BB35["Block 35\n0x7570fc\n0x757100"]
    BB36["Block 36\n0x756ed4\n0x756edc"]
    BB37["Block 37\n0x756bb4\n0x756bbc"]
    BB38["Block 38\n0x757104\n0x75713c"]
    BB39["Block 39\n0x75713c\n0x75713c"]
    BB40["Block 40\n0x757140\n0x757174"]
    BB41["Block 41\n0x757174\n0x757174"]
    BB42["Block 42\n0x757178\n0x757180"]
    BB43["Block 43\n0x757184\n0x757188"]
    BB44["Block 44\n0x75718c\n0x75719c"]
    BB45["Block 45\n0x7571a0\n0x7571a8"]
    BB46["Block 46\n0x7571a8\n0x7571a8"]
    BB47["Block 47\n0x7571ac\n0x7571b4"]
    BB48["Block 48\n0x7571f4\n0x757210"]
    BB49["Block 49\n0x757210\n0x757210"]
    BB50["Block 50\n0x757214\n0x757218"]
    BB51["Block 51\n0x757218\n0x757218"]
    BB52["Block 52\n0x75721c\n0x75722c"]
    BB53["Block 53\n0x75722c\n0x75722c"]
    BB54["Block 54\n0x757230\n0x757238"]
    BB55["Block 55\n0x75723c\n0x757260"]
    BB56["Block 56\n0x757260\n0x757260"]
    BB57["Block 57\n0x757264\n0x757268"]
    BB58["Block 58\n0x757268\n0x757268"]
    BB59["Block 59\n0x75726c\n0x75726c"]
    BB60["Block 60\n0x75726c\n0x75726c"]
    BB61["Block 61\n0x75726c\n0x75726c"]
    BB62["Block 62\n0x757270\n0x757270"]
    BB63["Block 63\n0x757270\n0x757270"]
    BB64["Block 64\n0x757274\n0x757284"]
    BB65["Block 65\n0x757288\n0x757290"]
    BB66["Block 66\n0x757294\n0x75729c"]
    BB67["Block 67\n0x756b1c\n0x756b20"]
    BB68["Block 68\n0x756b24\n0x756b2c"]
    BB69["Block 69\n0x756b30\n0x756b34"]
    BB70["Block 70\n0x756a9c\n0x756aa4"]
    BB71["Block 71\n0x756b38\n0x756b3c"]
    BB72["Block 72\n0x756aa8\n0x756aac"]
    BB73["Block 73\n0x756ab0\n0x756b04"]
    BB74["Block 74\n0x756c14\n0x756c24"]
    BB75["Block 75\n0x756c28\n0x756c2c"]
    BB76["Block 76\n0x756b08\n0x756b10"]
    BB77["Block 77\n0x756c30\n0x756c30"]
    BB78["Block 78\n0x756c34\n0x756c40"]
    BB79["Block 79\n0x756c44\n0x756c50"]
    BB80["Block 80\n0x756c54\n0x756c54"]
    BB81["Block 81\n0x756c58\n0x756c80"]
    BB82["Block 82\n0x756c90\n0x756c9c"]
    BB83["Block 83\n0x756ca0\n0x756ca4"]
    BB84["Block 84\n0x756c84\n0x756c8c"]
    BB85["Block 85\n0x756ca8\n0x756cac"]
    BB86["Block 86\n0x756cb0\n0x756ccc"]
    BB87["Block 87\n0x756d10\n0x756d18"]
    BB88["Block 88\n0x756cd0\n0x756d04"]
    BB89["Block 89\n0x756d08\n0x756d0c"]
    BB90["Block 90\n0x756d1c\n0x756d24"]
    BB91["Block 91\n0x756df0\n0x756df4"]
    BB92["Block 92\n0x756e28\n0x756e40"]
    BB93["Block 93\n0x756e44\n0x756e54"]
    BB94["Block 94\n0x756e54\n0x756e54"]
    BB95["Block 95\n0x756df8\n0x756df8"]
    BB96["Block 96\n0x756e5c\n0x756e8c"]
    BB97["Block 97\n0x756ef0\n0x756efc"]
    BB98["Block 98\n0x756f00\n0x756f04"]
    BB99["Block 99\n0x756e90\n0x756e98"]
    BB100["Block 100\n0x756f08\n0x756f0c"]
    BB101["Block 101\n0x756f10\n0x756f14"]
    BB102["Block 102\n0x756f24\n0x756f28"]
    BB103["Block 103\n0x756f18\n0x756f1c"]
    BB104["Block 104\n0x756f2c\n0x756f34"]
    BB105["Block 105\n0x756f38\n0x756f38"]
    BB106["Block 106\n0x756f3c\n0x756f5c"]
    BB107["Block 107\n0x756f5c\n0x756f5c"]
    BB108["Block 108\n0x756f60\n0x756f60"]
    BB109["Block 109\n0x756d28\n0x756d60"]
    BB110["Block 110\n0x756d64\n0x756d7c"]
    BB111["Block 111\n0x756d80\n0x756d8c"]
    BB112["Block 112\n0x756d90\n0x756dc4"]
    BB113["Block 113\n0x756dc4\n0x756dc4"]
    BB114["Block 114\n0x756dc8\n0x756de0"]
    BB115["Block 115\n0x756e0c\n0x756e18"]
    BB116["Block 116\n0x756e9c\n0x756ea0"]
    BB117["Block 117\n0x756e1c\n0x756e24"]
    BB118["Block 118\n0x756de4\n0x756dec"]
    BB119["Block 119\n0x756ea4\n0x756eb4"]
    BB120["Block 120\n0x756eb4\n0x756eb4"]
    BB121["Block 121\n0x756eb8\n0x756ec0"]
    BB122["Block 122\n0x756f64\n0x756f84"]
    BB123["Block 123\n0x756fb0\n0x756ff0"]
    BB124["Block 124\n0x756ff0\n0x756ff0"]
    BB125["Block 125\n0x756ff0\n0x75700c"]
    BB126["Block 126\n0x757010\n0x75702c"]
    BB127["Block 127\n0x757030\n0x757040"]
    BB128["Block 128\n0x756f88\n0x756f8c"]
    BB129["Block 129\n0x756f90\n0x756fac"]
    BB130["Block 130\n0x757044\n0x75705c"]
    BB131["Block 131\n0x757060\n0x757070"]
    BB132["Block 132\n0x757074\n0x757078"]
    BB133["Block 133\n0x7572a0\n0x7572b0"]
    BB134["Block 134\n0x7572b4\n0x7572c4"]
    BB135["Block 135\n0x7572c8\n0x7572e0"]
    BB136["Block 136\n0x7572e4\n0x7572f8"]
    BB137["Block 137\n0x7572fc\n0x757300"]
    BB138["Block 138\n0x757304\n0x75730c"]
    BB139["Block 139\n0x757310\n0x757320"]
    BB140["Block 140\n0x757324\n0x75733c"]
    BB141["Block 141\n0x757340\n0x757348"]
    BB142["Block 142\n0x75734c\n0x757350"]
    BB143["Block 143\n0x757354\n0x757358"]
    BB144["Block 144\n0x75735c\n0x757364"]
    BB145["Block 145\n0x757368\n0x757374"]
    BB146["Block 146\n0x757378\n0x75737c"]
    BB147["Block 147\n0x757380\n0x757384"]
    BB148["Block 148\n0x757394\n0x7573b0"]
    BB149["Block 149\n0x757388\n0x757390"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB70
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB67
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB29
    BB11 -->|"branch false"| BB55
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB48
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB48
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB133
    BB67 -->|"branch false"| BB133
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB133
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB133
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB90
    BB72 -->|"branch false"| BB89
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB78
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB84
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB90
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB109
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB122
    BB93 -->|"branch false"| BB108
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB108
    BB95 -->|"branch false"| BB106
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB99
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB104
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB106
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB122
    BB109 -->|"branch false"| BB112
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB118
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB119
    BB117 -->|"fallthrough"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB128
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB130
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB130
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB130
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB135
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB144
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB144
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB140
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB142
    BB141 -->|"branch true"| BB143
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB145
    BB144 -->|"branch true"| BB148
    BB145 -->|"branch false"| BB146
    BB145 -->|"branch true"| BB148
    BB146 -->|"branch false"| BB147
    BB146 -->|"branch true"| BB148
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7569c4 | 0x7569f4 | 0 | 2 |
| 1 | 0x7569f8 | 0x7569fc | 1 | 2 |
| 2 | 0x756a64 | 0x757400 | 2 | 0 |
| 3 | 0x756a00 | 0x756a48 | 1 | 2 |
| 4 | 0x756a4c | 0x756a54 | 1 | 2 |
| 5 | 0x756a70 | 0x756a78 | 1 | 2 |
| 6 | 0x756a7c | 0x756a88 | 1 | 1 |
| 7 | 0x756a58 | 0x756a60 | 1 | 1 |
| 8 | 0x756a8c | 0x756a98 | 4 | 2 |
| 9 | 0x756b14 | 0x756b18 | 1 | 2 |
| 10 | 0x756b40 | 0x756b48 | 1 | 2 |
| 11 | 0x756bc0 | 0x756bc4 | 1 | 2 |
| 12 | 0x756bc8 | 0x756c04 | 1 | 2 |
| 13 | 0x75707c | 0x757088 | 1 | 2 |
| 14 | 0x75708c | 0x757090 | 1 | 1 |
| 15 | 0x756c08 | 0x756c10 | 1 | 1 |
| 16 | 0x757094 | 0x757098 | 2 | 1 |
| 17 | 0x75709c | 0x7570e0 | 2 | 2 |
| 18 | 0x7571b8 | 0x7571b8 | 1 | 2 |
| 19 | 0x7571bc | 0x7571c0 | 1 | 2 |
| 20 | 0x7571c4 | 0x7571c8 | 2 | 1 |
| 21 | 0x7570e4 | 0x7570e4 | 1 | 2 |
| 22 | 0x7570e8 | 0x7570ec | 1 | 2 |
| 23 | 0x7570f0 | 0x7570f8 | 2 | 1 |
| 24 | 0x7571cc | 0x7571d8 | 2 | 1 |
| 25 | 0x7571dc | 0x7571e4 | 3 | 2 |
| 26 | 0x7571e4 | 0x7571e4 | 1 | 1 |
| 27 | 0x7571e8 | 0x7571f0 | 2 | 2 |
| 28 | 0x7571f0 | 0x7571f0 | 1 | 1 |
| 29 | 0x756b4c | 0x756b80 | 1 | 2 |
| 30 | 0x756b80 | 0x756b88 | 1 | 1 |
| 31 | 0x756b8c | 0x756b90 | 2 | 2 |
| 32 | 0x756b90 | 0x756b90 | 1 | 1 |
| 33 | 0x756b94 | 0x756bb0 | 2 | 2 |
| 34 | 0x756ec4 | 0x756ed0 | 1 | 2 |
| 35 | 0x7570fc | 0x757100 | 1 | 1 |
| 36 | 0x756ed4 | 0x756edc | 1 | 1 |
| 37 | 0x756bb4 | 0x756bbc | 1 | 1 |
| 38 | 0x757104 | 0x75713c | 3 | 2 |
| 39 | 0x75713c | 0x75713c | 1 | 1 |
| 40 | 0x757140 | 0x757174 | 2 | 2 |
| 41 | 0x757174 | 0x757174 | 1 | 1 |
| 42 | 0x757178 | 0x757180 | 2 | 2 |
| 43 | 0x757184 | 0x757188 | 1 | 2 |
| 44 | 0x75718c | 0x75719c | 2 | 1 |
| 45 | 0x7571a0 | 0x7571a8 | 2 | 2 |
| 46 | 0x7571a8 | 0x7571a8 | 1 | 1 |
| 47 | 0x7571ac | 0x7571b4 | 2 | 1 |
| 48 | 0x7571f4 | 0x757210 | 3 | 2 |
| 49 | 0x757210 | 0x757210 | 1 | 1 |
| 50 | 0x757214 | 0x757218 | 2 | 2 |
| 51 | 0x757218 | 0x757218 | 1 | 1 |
| 52 | 0x75721c | 0x75722c | 2 | 2 |
| 53 | 0x75722c | 0x75722c | 1 | 1 |
| 54 | 0x757230 | 0x757238 | 2 | 1 |
| 55 | 0x75723c | 0x757260 | 2 | 2 |
| 56 | 0x757260 | 0x757260 | 1 | 1 |
| 57 | 0x757264 | 0x757268 | 2 | 2 |
| 58 | 0x757268 | 0x757268 | 1 | 1 |
| 59 | 0x75726c | 0x75726c | 2 | 2 |
| 60 | 0x75726c | 0x75726c | 1 | 2 |
| 61 | 0x75726c | 0x75726c | 1 | 1 |
| 62 | 0x757270 | 0x757270 | 3 | 2 |
| 63 | 0x757270 | 0x757270 | 1 | 1 |
| 64 | 0x757274 | 0x757284 | 2 | 2 |
| 65 | 0x757288 | 0x757290 | 1 | 1 |
| 66 | 0x757294 | 0x75729c | 2 | 1 |
| 67 | 0x756b1c | 0x756b20 | 1 | 2 |
| 68 | 0x756b24 | 0x756b2c | 1 | 2 |
| 69 | 0x756b30 | 0x756b34 | 1 | 1 |
| 70 | 0x756a9c | 0x756aa4 | 1 | 2 |
| 71 | 0x756b38 | 0x756b3c | 1 | 1 |
| 72 | 0x756aa8 | 0x756aac | 1 | 2 |
| 73 | 0x756ab0 | 0x756b04 | 1 | 2 |
| 74 | 0x756c14 | 0x756c24 | 1 | 2 |
| 75 | 0x756c28 | 0x756c2c | 1 | 1 |
| 76 | 0x756b08 | 0x756b10 | 1 | 1 |
| 77 | 0x756c30 | 0x756c30 | 2 | 1 |
| 78 | 0x756c34 | 0x756c40 | 2 | 2 |
| 79 | 0x756c44 | 0x756c50 | 1 | 2 |
| 80 | 0x756c54 | 0x756c54 | 1 | 1 |
| 81 | 0x756c58 | 0x756c80 | 3 | 2 |
| 82 | 0x756c90 | 0x756c9c | 1 | 2 |
| 83 | 0x756ca0 | 0x756ca4 | 1 | 1 |
| 84 | 0x756c84 | 0x756c8c | 1 | 1 |
| 85 | 0x756ca8 | 0x756cac | 2 | 1 |
| 86 | 0x756cb0 | 0x756ccc | 2 | 2 |
| 87 | 0x756d10 | 0x756d18 | 1 | 1 |
| 88 | 0x756cd0 | 0x756d04 | 1 | 1 |
| 89 | 0x756d08 | 0x756d0c | 2 | 1 |
| 90 | 0x756d1c | 0x756d24 | 3 | 2 |
| 91 | 0x756df0 | 0x756df4 | 1 | 2 |
| 92 | 0x756e28 | 0x756e40 | 1 | 2 |
| 93 | 0x756e44 | 0x756e54 | 1 | 2 |
| 94 | 0x756e54 | 0x756e54 | 1 | 1 |
| 95 | 0x756df8 | 0x756df8 | 1 | 2 |
| 96 | 0x756e5c | 0x756e8c | 1 | 2 |
| 97 | 0x756ef0 | 0x756efc | 1 | 2 |
| 98 | 0x756f00 | 0x756f04 | 1 | 1 |
| 99 | 0x756e90 | 0x756e98 | 1 | 1 |
| 100 | 0x756f08 | 0x756f0c | 2 | 1 |
| 101 | 0x756f10 | 0x756f14 | 2 | 2 |
| 102 | 0x756f24 | 0x756f28 | 1 | 1 |
| 103 | 0x756f18 | 0x756f1c | 1 | 2 |
| 104 | 0x756f2c | 0x756f34 | 2 | 2 |
| 105 | 0x756f38 | 0x756f38 | 1 | 1 |
| 106 | 0x756f3c | 0x756f5c | 4 | 2 |
| 107 | 0x756f5c | 0x756f5c | 1 | 1 |
| 108 | 0x756f60 | 0x756f60 | 4 | 1 |
| 109 | 0x756d28 | 0x756d60 | 1 | 2 |
| 110 | 0x756d64 | 0x756d7c | 1 | 2 |
| 111 | 0x756d80 | 0x756d8c | 1 | 1 |
| 112 | 0x756d90 | 0x756dc4 | 3 | 2 |
| 113 | 0x756dc4 | 0x756dc4 | 1 | 1 |
| 114 | 0x756dc8 | 0x756de0 | 2 | 2 |
| 115 | 0x756e0c | 0x756e18 | 1 | 2 |
| 116 | 0x756e9c | 0x756ea0 | 1 | 1 |
| 117 | 0x756e1c | 0x756e24 | 1 | 1 |
| 118 | 0x756de4 | 0x756dec | 1 | 1 |
| 119 | 0x756ea4 | 0x756eb4 | 3 | 2 |
| 120 | 0x756eb4 | 0x756eb4 | 1 | 1 |
| 121 | 0x756eb8 | 0x756ec0 | 2 | 1 |
| 122 | 0x756f64 | 0x756f84 | 3 | 2 |
| 123 | 0x756fb0 | 0x756ff0 | 1 | 2 |
| 124 | 0x756ff0 | 0x756ff0 | 1 | 1 |
| 125 | 0x756ff0 | 0x75700c | 2 | 2 |
| 126 | 0x757010 | 0x75702c | 1 | 2 |
| 127 | 0x757030 | 0x757040 | 1 | 1 |
| 128 | 0x756f88 | 0x756f8c | 1 | 2 |
| 129 | 0x756f90 | 0x756fac | 1 | 1 |
| 130 | 0x757044 | 0x75705c | 5 | 2 |
| 131 | 0x757060 | 0x757070 | 1 | 1 |
| 132 | 0x757074 | 0x757078 | 2 | 1 |
| 133 | 0x7572a0 | 0x7572b0 | 5 | 2 |
| 134 | 0x7572b4 | 0x7572c4 | 1 | 2 |
| 135 | 0x7572c8 | 0x7572e0 | 2 | 1 |
| 136 | 0x7572e4 | 0x7572f8 | 2 | 2 |
| 137 | 0x7572fc | 0x757300 | 1 | 2 |
| 138 | 0x757304 | 0x75730c | 1 | 2 |
| 139 | 0x757310 | 0x757320 | 1 | 2 |
| 140 | 0x757324 | 0x75733c | 2 | 1 |
| 141 | 0x757340 | 0x757348 | 2 | 2 |
| 142 | 0x75734c | 0x757350 | 1 | 2 |
| 143 | 0x757354 | 0x757358 | 2 | 1 |
| 144 | 0x75735c | 0x757364 | 4 | 2 |
| 145 | 0x757368 | 0x757374 | 1 | 2 |
| 146 | 0x757378 | 0x75737c | 1 | 2 |
| 147 | 0x757380 | 0x757384 | 1 | 2 |
| 148 | 0x757394 | 0x7573b0 | 4 | 1 |
| 149 | 0x757388 | 0x757390 | 1 | 1 |
| 150 | 0x7573b4 | 0x7573bc | 2 | 2 |
| 151 | 0x7573c0 | 0x7573c4 | 1 | 2 |
| 152 | 0x7573d0 | 0x7573d0 | 1 | 1 |
| 153 | 0x7573c8 | 0x7573cc | 1 | 1 |
| 154 | 0x7573d4 | 0x7573dc | 2 | 1 |
| 155 | 0x7573e0 | 0x757400 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 123 | **Edges:** 186

```mermaid
flowchart TD
    BB0["Block 0\n0x7569c4\n0x7569f7"]
    BB1["Block 1\n0x7569f8\n0x7569ff"]
    BB2["Block 2\n0x756a00\n0x756a4b"]
    BB3["Block 3\n0x756a4c\n0x756a57"]
    BB4["Block 4\n0x756a58\n0x756a63"]
    BB5["Block 5\n0x756a64\n0x756a6f"]
    BB6["Block 6\n0x756a70\n0x756a7b"]
    BB7["Block 7\n0x756a7c\n0x756a8b"]
    BB8["Block 8\n0x756a8c\n0x756a9b"]
    BB9["Block 9\n0x756a9c\n0x756aa7"]
    BB10["Block 10\n0x756aa8\n0x756aaf"]
    BB11["Block 11\n0x756ab0\n0x756b07"]
    BB12["Block 12\n0x756b08\n0x756b13"]
    BB13["Block 13\n0x756b14\n0x756b1b"]
    BB14["Block 14\n0x756b1c\n0x756b23"]
    BB15["Block 15\n0x756b24\n0x756b2f"]
    BB16["Block 16\n0x756b30\n0x756b37"]
    BB17["Block 17\n0x756b38\n0x756b3f"]
    BB18["Block 18\n0x756b40\n0x756b4b"]
    BB19["Block 19\n0x756b4c\n0x756bb3"]
    BB20["Block 20\n0x756bb4\n0x756bbf"]
    BB21["Block 21\n0x756bc0\n0x756bc7"]
    BB22["Block 22\n0x756bc8\n0x756c07"]
    BB23["Block 23\n0x756c08\n0x756c13"]
    BB24["Block 24\n0x756c14\n0x756c27"]
    BB25["Block 25\n0x756c28\n0x756c2f"]
    BB26["Block 26\n0x756c30\n0x756c33"]
    BB27["Block 27\n0x756c34\n0x756c43"]
    BB28["Block 28\n0x756c44\n0x756c53"]
    BB29["Block 29\n0x756c54\n0x756c57"]
    BB30["Block 30\n0x756c58\n0x756c83"]
    BB31["Block 31\n0x756c84\n0x756c8f"]
    BB32["Block 32\n0x756c90\n0x756c9f"]
    BB33["Block 33\n0x756ca0\n0x756ca7"]
    BB34["Block 34\n0x756ca8\n0x756caf"]
    BB35["Block 35\n0x756cb0\n0x756ccf"]
    BB36["Block 36\n0x756cd0\n0x756d07"]
    BB37["Block 37\n0x756d08\n0x756d0f"]
    BB38["Block 38\n0x756d10\n0x756d1b"]
    BB39["Block 39\n0x756d1c\n0x756d27"]
    BB40["Block 40\n0x756d28\n0x756d63"]
    BB41["Block 41\n0x756d64\n0x756d7f"]
    BB42["Block 42\n0x756d80\n0x756d8f"]
    BB43["Block 43\n0x756d90\n0x756de3"]
    BB44["Block 44\n0x756de4\n0x756def"]
    BB45["Block 45\n0x756df0\n0x756df7"]
    BB46["Block 46\n0x756df8\n0x756dfb"]
    BB47["Block 47\n0x756dfc\n0x756e0b"]
    BB48["Block 48\n0x756e0c\n0x756e1b"]
    BB49["Block 49\n0x756e1c\n0x756e27"]
    BB50["Block 50\n0x756e28\n0x756e43"]
    BB51["Block 51\n0x756e44\n0x756e5b"]
    BB52["Block 52\n0x756e5c\n0x756e8f"]
    BB53["Block 53\n0x756e90\n0x756e9b"]
    BB54["Block 54\n0x756e9c\n0x756ea3"]
    BB55["Block 55\n0x756ea4\n0x756ec3"]
    BB56["Block 56\n0x756ec4\n0x756ed3"]
    BB57["Block 57\n0x756ed4\n0x756edf"]
    BB58["Block 58\n0x756ee0\n0x756eef"]
    BB59["Block 59\n0x756ef0\n0x756eff"]
    BB60["Block 60\n0x756f00\n0x756f07"]
    BB61["Block 61\n0x756f08\n0x756f0f"]
    BB62["Block 62\n0x756f10\n0x756f17"]
    BB63["Block 63\n0x756f18\n0x756f1f"]
    BB64["Block 64\n0x756f20\n0x756f23"]
    BB65["Block 65\n0x756f24\n0x756f2b"]
    BB66["Block 66\n0x756f2c\n0x756f37"]
    BB67["Block 67\n0x756f38\n0x756f3b"]
    BB68["Block 68\n0x756f3c\n0x756f5f"]
    BB69["Block 69\n0x756f60\n0x756f63"]
    BB70["Block 70\n0x756f64\n0x756f87"]
    BB71["Block 71\n0x756f88\n0x756f8f"]
    BB72["Block 72\n0x756f90\n0x756faf"]
    BB73["Block 73\n0x756fb0\n0x75700f"]
    BB74["Block 74\n0x757010\n0x75702f"]
    BB75["Block 75\n0x757030\n0x757043"]
    BB76["Block 76\n0x757044\n0x75705f"]
    BB77["Block 77\n0x757060\n0x757073"]
    BB78["Block 78\n0x757074\n0x75707b"]
    BB79["Block 79\n0x75707c\n0x75708b"]
    BB80["Block 80\n0x75708c\n0x757093"]
    BB81["Block 81\n0x757094\n0x75709b"]
    BB82["Block 82\n0x75709c\n0x7570e3"]
    BB83["Block 83\n0x7570e4\n0x7570e7"]
    BB84["Block 84\n0x7570e8\n0x7570ef"]
    BB85["Block 85\n0x7570f0\n0x7570fb"]
    BB86["Block 86\n0x7570fc\n0x757103"]
    BB87["Block 87\n0x757104\n0x757183"]
    BB88["Block 88\n0x757184\n0x75718b"]
    BB89["Block 89\n0x75718c\n0x75719f"]
    BB90["Block 90\n0x7571a0\n0x7571b7"]
    BB91["Block 91\n0x7571b8\n0x7571bb"]
    BB92["Block 92\n0x7571bc\n0x7571c3"]
    BB93["Block 93\n0x7571c4\n0x7571cb"]
    BB94["Block 94\n0x7571cc\n0x7571db"]
    BB95["Block 95\n0x7571dc\n0x7571f3"]
    BB96["Block 96\n0x7571f4\n0x75723b"]
    BB97["Block 97\n0x75723c\n0x757287"]
    BB98["Block 98\n0x757288\n0x757293"]
    BB99["Block 99\n0x757294\n0x75729f"]
    BB100["Block 100\n0x7572a0\n0x7572b3"]
    BB101["Block 101\n0x7572b4\n0x7572c7"]
    BB102["Block 102\n0x7572c8\n0x7572e3"]
    BB103["Block 103\n0x7572e4\n0x7572fb"]
    BB104["Block 104\n0x7572fc\n0x757303"]
    BB105["Block 105\n0x757304\n0x75730f"]
    BB106["Block 106\n0x757310\n0x757323"]
    BB107["Block 107\n0x757324\n0x75733f"]
    BB108["Block 108\n0x757340\n0x75734b"]
    BB109["Block 109\n0x75734c\n0x757353"]
    BB110["Block 110\n0x757354\n0x75735b"]
    BB111["Block 111\n0x75735c\n0x757367"]
    BB112["Block 112\n0x757368\n0x757377"]
    BB113["Block 113\n0x757378\n0x75737f"]
    BB114["Block 114\n0x757380\n0x757387"]
    BB115["Block 115\n0x757388\n0x757393"]
    BB116["Block 116\n0x757394\n0x7573b3"]
    BB117["Block 117\n0x7573b4\n0x7573bf"]
    BB118["Block 118\n0x7573c0\n0x7573c7"]
    BB119["Block 119\n0x7573c8\n0x7573cf"]
    BB120["Block 120\n0x7573d0\n0x7573d3"]
    BB121["Block 121\n0x7573d4\n0x7573df"]
    BB122["Block 122\n0x7573e0\n0x757403"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB122
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB37
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB26
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB100
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB100
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB100
    BB17 -->|"UNCONDITIONAL JUMP"| BB39
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB56
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB87
    BB21 -->|"CONDITIONAL JUMP"| BB58
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB79
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB81
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB55
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB68
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB55
    BB50 -->|"CONDITIONAL JUMP"| BB70
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB69
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB70
    BB56 -->|"CONDITIONAL JUMP"| BB86
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB87
    BB58 -->|"UNCONDITIONAL JUMP"| BB97
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB76
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB76
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB100
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB91
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB95
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB94
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB96
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB111
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB111
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB111
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB116
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB116
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB117
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB122
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB121
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7569c4 | 0x7569f7 | 13 |
| 1 | 0x7569f8 | 0x7569ff | 2 |
| 2 | 0x756a00 | 0x756a4b | 19 |
| 3 | 0x756a4c | 0x756a57 | 3 |
| 4 | 0x756a58 | 0x756a63 | 3 |
| 5 | 0x756a64 | 0x756a6f | 3 |
| 6 | 0x756a70 | 0x756a7b | 3 |
| 7 | 0x756a7c | 0x756a8b | 4 |
| 8 | 0x756a8c | 0x756a9b | 4 |
| 9 | 0x756a9c | 0x756aa7 | 3 |
| 10 | 0x756aa8 | 0x756aaf | 2 |
| 11 | 0x756ab0 | 0x756b07 | 22 |
| 12 | 0x756b08 | 0x756b13 | 3 |
| 13 | 0x756b14 | 0x756b1b | 2 |
| 14 | 0x756b1c | 0x756b23 | 2 |
| 15 | 0x756b24 | 0x756b2f | 3 |
| 16 | 0x756b30 | 0x756b37 | 2 |
| 17 | 0x756b38 | 0x756b3f | 2 |
| 18 | 0x756b40 | 0x756b4b | 3 |
| 19 | 0x756b4c | 0x756bb3 | 26 |
| 20 | 0x756bb4 | 0x756bbf | 3 |
| 21 | 0x756bc0 | 0x756bc7 | 2 |
| 22 | 0x756bc8 | 0x756c07 | 16 |
| 23 | 0x756c08 | 0x756c13 | 3 |
| 24 | 0x756c14 | 0x756c27 | 5 |
| 25 | 0x756c28 | 0x756c2f | 2 |
| 26 | 0x756c30 | 0x756c33 | 1 |
| 27 | 0x756c34 | 0x756c43 | 4 |
| 28 | 0x756c44 | 0x756c53 | 4 |
| 29 | 0x756c54 | 0x756c57 | 1 |
| 30 | 0x756c58 | 0x756c83 | 11 |
| 31 | 0x756c84 | 0x756c8f | 3 |
| 32 | 0x756c90 | 0x756c9f | 4 |
| 33 | 0x756ca0 | 0x756ca7 | 2 |
| 34 | 0x756ca8 | 0x756caf | 2 |
| 35 | 0x756cb0 | 0x756ccf | 8 |
| 36 | 0x756cd0 | 0x756d07 | 14 |
| 37 | 0x756d08 | 0x756d0f | 2 |
| 38 | 0x756d10 | 0x756d1b | 3 |
| 39 | 0x756d1c | 0x756d27 | 3 |
| 40 | 0x756d28 | 0x756d63 | 15 |
| 41 | 0x756d64 | 0x756d7f | 7 |
| 42 | 0x756d80 | 0x756d8f | 4 |
| 43 | 0x756d90 | 0x756de3 | 21 |
| 44 | 0x756de4 | 0x756def | 3 |
| 45 | 0x756df0 | 0x756df7 | 2 |
| 46 | 0x756df8 | 0x756dfb | 1 |
| 47 | 0x756dfc | 0x756e0b | 4 |
| 48 | 0x756e0c | 0x756e1b | 4 |
| 49 | 0x756e1c | 0x756e27 | 3 |
| 50 | 0x756e28 | 0x756e43 | 7 |
| 51 | 0x756e44 | 0x756e5b | 6 |
| 52 | 0x756e5c | 0x756e8f | 13 |
| 53 | 0x756e90 | 0x756e9b | 3 |
| 54 | 0x756e9c | 0x756ea3 | 2 |
| 55 | 0x756ea4 | 0x756ec3 | 8 |
| 56 | 0x756ec4 | 0x756ed3 | 4 |
| 57 | 0x756ed4 | 0x756edf | 3 |
| 58 | 0x756ee0 | 0x756eef | 4 |
| 59 | 0x756ef0 | 0x756eff | 4 |
| 60 | 0x756f00 | 0x756f07 | 2 |
| 61 | 0x756f08 | 0x756f0f | 2 |
| 62 | 0x756f10 | 0x756f17 | 2 |
| 63 | 0x756f18 | 0x756f1f | 2 |
| 64 | 0x756f20 | 0x756f23 | 1 |
| 65 | 0x756f24 | 0x756f2b | 2 |
| 66 | 0x756f2c | 0x756f37 | 3 |
| 67 | 0x756f38 | 0x756f3b | 1 |
| 68 | 0x756f3c | 0x756f5f | 9 |
| 69 | 0x756f60 | 0x756f63 | 1 |
| 70 | 0x756f64 | 0x756f87 | 9 |
| 71 | 0x756f88 | 0x756f8f | 2 |
| 72 | 0x756f90 | 0x756faf | 8 |
| 73 | 0x756fb0 | 0x75700f | 24 |
| 74 | 0x757010 | 0x75702f | 8 |
| 75 | 0x757030 | 0x757043 | 5 |
| 76 | 0x757044 | 0x75705f | 7 |
| 77 | 0x757060 | 0x757073 | 5 |
| 78 | 0x757074 | 0x75707b | 2 |
| 79 | 0x75707c | 0x75708b | 4 |
| 80 | 0x75708c | 0x757093 | 2 |
| 81 | 0x757094 | 0x75709b | 2 |
| 82 | 0x75709c | 0x7570e3 | 18 |
| 83 | 0x7570e4 | 0x7570e7 | 1 |
| 84 | 0x7570e8 | 0x7570ef | 2 |
| 85 | 0x7570f0 | 0x7570fb | 3 |
| 86 | 0x7570fc | 0x757103 | 2 |
| 87 | 0x757104 | 0x757183 | 32 |
| 88 | 0x757184 | 0x75718b | 2 |
| 89 | 0x75718c | 0x75719f | 5 |
| 90 | 0x7571a0 | 0x7571b7 | 6 |
| 91 | 0x7571b8 | 0x7571bb | 1 |
| 92 | 0x7571bc | 0x7571c3 | 2 |
| 93 | 0x7571c4 | 0x7571cb | 2 |
| 94 | 0x7571cc | 0x7571db | 4 |
| 95 | 0x7571dc | 0x7571f3 | 6 |
| 96 | 0x7571f4 | 0x75723b | 18 |
| 97 | 0x75723c | 0x757287 | 19 |
| 98 | 0x757288 | 0x757293 | 3 |
| 99 | 0x757294 | 0x75729f | 3 |
| 100 | 0x7572a0 | 0x7572b3 | 5 |
| 101 | 0x7572b4 | 0x7572c7 | 5 |
| 102 | 0x7572c8 | 0x7572e3 | 7 |
| 103 | 0x7572e4 | 0x7572fb | 6 |
| 104 | 0x7572fc | 0x757303 | 2 |
| 105 | 0x757304 | 0x75730f | 3 |
| 106 | 0x757310 | 0x757323 | 5 |
| 107 | 0x757324 | 0x75733f | 7 |
| 108 | 0x757340 | 0x75734b | 3 |
| 109 | 0x75734c | 0x757353 | 2 |
| 110 | 0x757354 | 0x75735b | 2 |
| 111 | 0x75735c | 0x757367 | 3 |
| 112 | 0x757368 | 0x757377 | 4 |
| 113 | 0x757378 | 0x75737f | 2 |
| 114 | 0x757380 | 0x757387 | 2 |
| 115 | 0x757388 | 0x757393 | 3 |
| 116 | 0x757394 | 0x7573b3 | 8 |
| 117 | 0x7573b4 | 0x7573bf | 3 |
| 118 | 0x7573c0 | 0x7573c7 | 2 |
| 119 | 0x7573c8 | 0x7573cf | 2 |
| 120 | 0x7573d0 | 0x7573d3 | 1 |
| 121 | 0x7573d4 | 0x7573df | 3 |
| 122 | 0x7573e0 | 0x757403 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 17 | 24 |
| 17 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 10 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 33 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 10 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 10 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 64 | 65 |
| 64 | 66 |
| 9 | 67 |
| 67 | 68 |
| 68 | 69 |
| 8 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 76 |
| 73 | 77 |
| 73 | 78 |
| 78 | 79 |
| 79 | 80 |
| 78 | 81 |
| 81 | 82 |
| 82 | 83 |
| 81 | 84 |
| 81 | 85 |
| 81 | 86 |
| 86 | 87 |
| 86 | 88 |
| 72 | 89 |
| 70 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 91 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 96 | 99 |
| 96 | 100 |
| 96 | 101 |
| 101 | 102 |
| 101 | 103 |
| 101 | 104 |
| 104 | 105 |
| 95 | 106 |
| 106 | 107 |
| 91 | 108 |
| 90 | 109 |
| 109 | 110 |
| 110 | 111 |
| 109 | 112 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 115 | 116 |
| 115 | 117 |
| 114 | 118 |
| 114 | 119 |
| 119 | 120 |
| 119 | 121 |
| 90 | 122 |
| 122 | 123 |
| 125 | 126 |
| 126 | 127 |
| 122 | 128 |
| 128 | 129 |
| 130 | 131 |
| 130 | 132 |
| 133 | 134 |
| 133 | 135 |
| 133 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 138 | 140 |
| 138 | 141 |
| 141 | 142 |
| 141 | 143 |
| 136 | 144 |
| 144 | 145 |
| 145 | 146 |
| 146 | 147 |
| 144 | 148 |
| 147 | 149 |
| 144 | 150 |
| 150 | 151 |
| 151 | 152 |
| 151 | 153 |
| 151 | 154 |
| 150 | 155 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSwim * |
| parameter | pPlayerPed | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x32b770, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328140, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f380, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x321e40, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3201c0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321e40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInput["ProcessControlInput"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessControlInput
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessControlInput -->|"call"| GetPadFromPlayer_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    ProcessControlInput -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    ProcessControlInput -->|"call"| GetPedWalkUpDown_callee
    SwimJumpJustDown_callee["SwimJumpJustDown"]
    ProcessControlInput -->|"call"| SwimJumpJustDown_callee
    DiveJustDown_callee["DiveJustDown"]
    ProcessControlInput -->|"call"| DiveJustDown_callee
    IsPlayerUse2PlayerControls_callee["IsPlayerUse2PlayerControls"]
    ProcessControlInput -->|"call"| IsPlayerUse2PlayerControls_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessControlInput -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessControlInput -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    ProcessControlInput -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessControlInput -->|"call"| cosf_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInput -->|"call"| GetInputType_callee
    GetLookDirection_callee["GetLookDirection"]
    ProcessControlInput -->|"call"| GetLookDirection_callee
    atan2f_callee["atan2f"]
    ProcessControlInput -->|"call"| atan2f_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    ProcessControlInput -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInput -->|"call"| GetInputType_callee
    atan2f_callee["atan2f"]
    ProcessControlInput -->|"call"| atan2f_callee
    GetLookDirection_callee["GetLookDirection"]
    ProcessControlInput -->|"call"| GetLookDirection_callee
    None_callee[""]
    ProcessControlInput -->|"call"| None_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessControlInput -->|"call"| GetWaterLevel_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessControlInput -->|"call"| GetWaterLevel_callee
    atan2f_callee["atan2f"]
    ProcessControlInput -->|"call"| atan2f_callee
    ControlButtonSprint_callee["ControlButtonSprint"]
    ProcessControlInput -->|"call"| ControlButtonSprint_callee
    None_callee[""]
    ProcessControlInput -->|"call"| None_callee
    asinf_callee["asinf"]
    ProcessControlInput -->|"call"| asinf_callee
    None_callee[""]
    ProcessControlInput -->|"call"| None_callee
    None_callee[""]
    ProcessControlInput -->|"call"| None_callee
    ControlButtonSprint_callee["ControlButtonSprint"]
    ProcessControlInput -->|"call"| ControlButtonSprint_callee
    powf_callee["powf"]
    ProcessControlInput -->|"call"| powf_callee
    powf_callee["powf"]
    ProcessControlInput -->|"call"| powf_callee
    powf_callee["powf"]
    ProcessControlInput -->|"call"| powf_callee
    HandleSprintEnergy_callee["HandleSprintEnergy"]
    ProcessControlInput -->|"call"| HandleSprintEnergy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x756a04` | No | Yes | GetPadFromPlayer |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x756a0c` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x756a1c` | No | Yes | GetPedWalkUpDown |
| `SwimJumpJustDown` | `CPad` | `0x32b770` | `0x756a50` | No | Yes | SwimJumpJustDown |
| `DiveJustDown` | `CPad` | `0x328140` | `0x756a74` | No | Yes | DiveJustDown |
| `IsPlayerUse2PlayerControls` | `CGameLogic` | `0x31f380` | `0x756aa0` | No | Yes | IsPlayerUse2PlayerControls |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x756ac0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x756ad4` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x756adc` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x756ae8` | No | Yes | cosf |
| `GetInputType` | `CHID` | `0x319b50` | `0x756b40` | No | Yes | GetInputType |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x756b70` | No | Yes | GetLookDirection |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x756b94` | No | Yes | atan2f |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x756cc8` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `GetInputType` | `CHID` | `0x319b50` | `0x756d1c` | No | Yes | GetInputType |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x756d4c` | No | Yes | atan2f |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x756d58` | No | Yes | GetLookDirection |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x756ebc` | No | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x757008` | No | Yes | GetWaterLevel |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x757028` | No | Yes | GetWaterLevel |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x75703c` | No | Yes | atan2f |
| `ControlButtonSprint` | `CPlayerPed` | `0x3247f0` | `0x757050` | No | Yes | ControlButtonSprint |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x757140` | No | No |  |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x757160` | No | Yes | asinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x75717c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x757228` | No | No |  |
| `ControlButtonSprint` | `CPlayerPed` | `0x3247f0` | `0x75729c` | No | Yes | ControlButtonSprint |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7572dc` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x757338` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7573a4` | No | Yes | powf |
| `HandleSprintEnergy` | `CPlayerPed` | `0x32e8a0` | `0x7573dc` | No | Yes | HandleSprintEnergy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c60` | — | — | INDIRECTION | No | Yes |
| `0x8ff2f8` | — | — | DATA | No | Yes |
| `0x7562c8` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
