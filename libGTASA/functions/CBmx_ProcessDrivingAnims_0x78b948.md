# Function: `ProcessDrivingAnims`

> **Qualified Name:** `CBmx::ProcessDrivingAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78b948` |
| **Signature** | `void ProcessDrivingAnims(CBmx * this, CPed * pPed, bool8 playRadioAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 485 |
| **Body Range** | `0x78b948` .. `0x78c0db` |

## Function Metadata

**Comment:**

Bmx.cpp:506
DWARF DIE: 1103032
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDrivingAnims(CBmx * this, CPed * pPed, bool8 playRadioAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78b948
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void ProcessDrivingAnims(CBmx * this, CPed * pPed, bool8 playRadioAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ProcessRiderAnims @ 0x319bf0 | CBike
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: /DWARF/Bike.h/CBike/CBikeFlags
pack()
Structure CBikeFlags {
   0   UInt8:1(0)   1   bShouldNotChang | /DWARF/Bike.h/CBike/CBikeFlags
pack()
Structure CBikeFlags {
   0   UInt8:1(0)   1   bShouldNotChangeColour   ""
   0   UInt8:1(1)   1   bPanelsAreThougher   ""
   0   UInt8:1(2)   1   bWaterTight   ""
   0   UInt8:1(3)   1   bGettingPickedUp   ""
   0   UInt8:1(4)   1   bOnSideStand   ""
   0   UInt8:1(5)   1   bPlayerBoost   ""
   0   UInt8:1(6)   1   bEngineOnFire   ""
   0   UInt8:1(7)   1   bWheelieForCamera   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: CRideAnimData * | CRideAnimData
 * TYPE: bool | bool
 * TYPE: CBmx * | CBmx
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.cpp:506
   DWARF DIE: 1103032
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDrivingAnims(CBmx * this, CPed * pPed, bool8 playRadioAnim)
    */

void __thiscall CBmx::ProcessDrivingAnims(CBmx *this,CPed *pPed,bool8 playRadioAnim)

{
  CRideAnimData *pRideData;
  byte bVar1;
  CBikeFlags CVar2;
  bool bVar3;
  CAnimBlendAssociation *pCVar4;
  CAnimBlendAssociation *this_00;
  CAnimBlendAssociation *pCVar5;
  CAnimBlendAssociation *pCVar6;
  CAnimBlendAssociation *pCVar7;
  CAnimBlendAssociation *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnimHop@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimPedal@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimSprint@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLeanLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLeanRight@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLeanFwd@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimDriveBy@[???]
                       Unresolved local var: float fLeanBlendLimit@[???]
                       Unresolved local var: float fForwardSpeed@[???] */
  if (((byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.field_0x2 >>
       1 & 1) != 0) {
    if (pPed == (CPed *)0x0) {
      return;
    }
    bVar3 = CPed::IsPlayer(pPed);
    if (!bVar3) {
      return;
    }
  }
  (this->super_CBike).m_nFixLeftHand = '\x01';
  (this->super_CBike).m_nFixRightHand = '\x01';
  pCVar4 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xce);
  if (pCVar4 != (CAnimBlendAssociation *)0x0) {
    fVar10 = (this->m_fCrankAngle - this->m_fCrankAngle * pCVar4->m_fBlendAmount) +
             pCVar4->m_fBlendAmount * 1.5707964;
    this->m_fCrankAngle = fVar10;
    goto LAB_0078c0ac;
  }
  if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
    CPed::SetMoveState(pPed,PEDMOVE_NONE);
  }
  pCVar9 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar10 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar12 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar13 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar14 = pCVar9->xy;
  fVar16 = pCVar9->yy;
  fVar15 = pCVar9->zy;
  this_00 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xcf);
  pCVar4 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xd0);
  pCVar5 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xc4);
  pCVar6 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xc5);
  pCVar7 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,199);
  pCVar8 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xca);
  if ((pCVar8 == (CAnimBlendAssociation *)0x0) &&
     (pCVar8 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xcb),
     pCVar8 == (CAnimBlendAssociation *)0x0)) {
    pCVar8 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xcc);
  }
  fVar11 = this->m_fControlPedaling;
  pRideData = &(this->super_CBike).RideAnimData;
  if (((((float)(&DAT_008618b8)[5.0 < fVar11] <= ABS((this->super_CBike).RideAnimData.m_fLeanAngle))
       || (pCVar8 != (CAnimBlendAssociation *)0x0)) ||
      (fVar10 = fVar12 * fVar16 + fVar14 * fVar10 + fVar15 * fVar13, fVar10 <= 0.01)) ||
     ((float)(&DAT_008618b8)[5.0 < fVar11] <= (this->super_CBike).RideAnimData.m_fLeanFwd)) {
    if (((this_00 == (CAnimBlendAssociation *)0x0) || (this_00->m_fBlendDelta < 0.0)) ||
       (this_00->m_fBlendAmount <= 0.0)) {
      if (((pCVar4 != (CAnimBlendAssociation *)0x0) && (0.0 <= pCVar4->m_fBlendDelta)) &&
         (0.0 < pCVar4->m_fBlendAmount)) {
        if (this_00 != (CAnimBlendAssociation *)0x0) {
          this_00->m_fBlendDelta = -8.0;
          this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
        }
        goto LAB_0078bb90;
      }
      CBike::ProcessRiderAnims(pPed,(CVehicle *)this,pRideData,(this->super_CBike).pBikeHandling,0);
    }
    else {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this_00->m_fBlendDelta = -8.0;
      this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
      if (pCVar4 != (CAnimBlendAssociation *)0x0) {
LAB_0078bb90:
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar4->m_fBlendDelta = -8.0;
        pCVar4->m_bitsFlag = pCVar4->m_bitsFlag & 0xfffe;
      }
      fVar10 = (this->super_CBike).RideAnimData.m_fAnimLeanFwd;
      (this->super_CBike).RideAnimData.m_fAnimLeanLeft =
           (this->super_CBike).RideAnimData.m_fAnimLeanLeft * 0.95;
      (this->super_CBike).RideAnimData.m_fAnimLeanFwd = fVar10 * 0.95;
    }
    fVar10 = 0.0;
    if (this_00 != (CAnimBlendAssociation *)0x0 || pCVar4 != (CAnimBlendAssociation *)0x0) {
      if (this_00 != (CAnimBlendAssociation *)0x0) {
        pCVar4 = this_00;
      }
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      fVar10 = (pCVar4->m_fCurrentTime * -6.2831855) / pCVar4->m_pAnimBlendHierarchy->m_fTotalTime +
               0.0;
    }
    this->m_fCrankAngle = fVar10;
    if ((pCVar5 == (CAnimBlendAssociation *)0x0) || (fVar12 = pCVar5->m_fBlendAmount, fVar12 <= 0.1)
       ) {
      if ((pCVar6 != (CAnimBlendAssociation *)0x0) &&
         (fVar12 = pCVar6->m_fBlendAmount, 0.1 < fVar12)) {
        fVar10 = (fVar10 - fVar10 * fVar12) + fVar12 * 0.0;
        goto LAB_0078bc70;
      }
      if ((pCVar7 == (CAnimBlendAssociation *)0x0) ||
         (fVar12 = pCVar7->m_fBlendAmount, fVar12 <= 0.1)) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
        fVar12 = powf(0.97,CTimer::ms_fTimeStep);
        this->m_fCrankAngle = fVar12 * fVar10;
      }
      else {
        this->m_fCrankAngle = (fVar10 - fVar10 * fVar12) + fVar12 * 1.5707964;
      }
    }
    else {
      fVar10 = (fVar10 - fVar10 * fVar12) + fVar12 * 3.1415927;
LAB_0078bc70:
      this->m_fCrankAngle = fVar10;
      this->m_bIsFreewheeling = true;
    }
    if (pCVar8 != (CAnimBlendAssociation *)0x0) {
      (this->super_CBike).m_nFixRightHand = '\0';
      this->m_bIsFreewheeling = true;
    }
  }
  else {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float fPedalSpeed@[???]
                       Unresolved local var: float fSprintSpeedMax@[???]
                       Unresolved local var: bool bJustBlendedAnim@[???] */
    if ((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x1fe) {
      bVar1 = (this->super_CBike).super_CVehicle.m_nCurrentGear;
      if (bVar1 == 0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = (fVar10 * 5.0) /
                 ((float)bVar1 *
                  (((this->super_CBike).super_CVehicle.pHandling)->Transmission).m_fMaxFlatVelocity
                 + -0.25);
        if (2.0 <= fVar10) goto LAB_0078bd80;
      }
LAB_0078bcfc:
      if (fVar11 <= 5.0) goto LAB_0078bd80;
      if ((pCVar4 == (CAnimBlendAssociation *)0x0) ||
         ((pCVar4->m_fBlendAmount < 1.0 && (pCVar4->m_fBlendDelta <= 0.0)))) {
        pCVar4 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            pRideData->m_animGroup,ANIM_BIKE_SPRINT,4.0);
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
      if (this_00 == (CAnimBlendAssociation *)0x0) {
        pCVar4->m_fSpeed = fVar10;
        this_00 = pCVar4;
        goto joined_r0x0078be0c;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_00->m_fSpeed = fVar10;
      this_00->m_bitsFlag = this_00->m_bitsFlag | 1;
                    /* Begin: lexical_block_5_16 - Disjoint
                       Unresolved local var: float fDesiredCrankAngle@[???] */
      if (bVar3) goto LAB_0078be10;
LAB_0078bea4:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      fVar10 = (this_00->m_fCurrentTime * -6.2831855) / this_00->m_pAnimBlendHierarchy->m_fTotalTime
               + 0.0;
LAB_0078bf88:
      this->m_fCrankAngle = fVar10;
    }
    else {
      fVar10 = fVar10 * 3.0;
      if (fVar10 < 2.5) goto LAB_0078bcfc;
LAB_0078bd80:
                    /* Begin: inline float GetGasPedal(CVehicle * this) */
      if (((fVar11 <= 0.0) && ((this->super_CBike).super_CVehicle.m_fGasPedal == 0.0)) &&
         (((byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf8) !=
          0x10)) {
        if ((this_00 == (CAnimBlendAssociation *)0x0) ||
           ((this_00->m_fBlendAmount < 1.0 && (this_00->m_fBlendDelta <= 0.0)))) {
          this_00 = CAnimManager::BlendAnimation
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                               pRideData->m_animGroup,ANIM_BIKE_PEDAL,4.0);
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
        this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
        if (((*(byte *)&(this->super_CBike).super_CVehicle.m_nVehicleFlags >> 5 & 1) != 0) ||
           (((1.0 <= (this->super_CBike).m_aRatioHistory[0] &&
             (1.0 <= (this->super_CBike).m_aRatioHistory[1])) &&
            ((1.0 <= (this->super_CBike).m_aRatioHistory[2] &&
             (1.0 <= (this->super_CBike).m_aRatioHistory[3])))))) goto LAB_0078bdfc;
        this->m_bIsFreewheeling = true;
        if (this_00 != (CAnimBlendAssociation *)0x0) goto joined_r0x0078be0c;
LAB_0078bf68:
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
        fVar10 = powf(0.97,CTimer::ms_fTimeStep);
        fVar10 = fVar10 * this->m_fCrankAngle;
        goto LAB_0078bf88;
      }
      if ((this_00 == (CAnimBlendAssociation *)0x0) ||
         ((this_00->m_fBlendAmount < 1.0 && (this_00->m_fBlendDelta <= 0.0)))) {
        this_00 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pRideData->m_animGroup,ANIM_BIKE_PEDAL,4.0);
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      this_00->m_fSpeed = fVar10;
      this_00->m_bitsFlag = this_00->m_bitsFlag | 1;
LAB_0078bdfc:
      if (this_00 == (CAnimBlendAssociation *)0x0) goto LAB_0078bf68;
joined_r0x0078be0c:
      if (!bVar3) goto LAB_0078bea4;
LAB_0078be10:
      if ((pCVar5 == (CAnimBlendAssociation *)0x0) || (pCVar5->m_fBlendAmount <= 0.5)) {
        if ((pCVar6 == (CAnimBlendAssociation *)0x0) ||
           (fVar10 = 0.0, pCVar6->m_fBlendAmount <= 0.5)) {
          if ((pCVar7 == (CAnimBlendAssociation *)0x0) || (pCVar7->m_fBlendAmount <= 0.5))
          goto LAB_0078bea4;
          fVar10 = 1.5707964;
        }
      }
      else {
        fVar10 = 3.1415927;
      }
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      fVar12 = (0.0 - fVar10) / 6.2831855;
      fVar10 = fVar12 + 1.0;
      if (0.0 <= fVar12) {
        fVar10 = fVar12;
      }
      CAnimBlendAssociation::SetCurrentTime
                (this_00,this_00->m_pAnimBlendHierarchy->m_fTotalTime * fVar10);
      this->m_fCrankAngle = fVar10;
    }
    fVar10 = (this->super_CBike).RideAnimData.m_fAnimLeanLeft;
    fVar12 = (this->super_CBike).RideAnimData.m_fAnimLeanFwd;
                    /* Begin: inline float Abs(float f) */
    if ((0.05 < ABS(fVar10)) || (0.05 < ABS(fVar12))) {
      (this->super_CBike).RideAnimData.m_fAnimLeanLeft = fVar10 * 0.95;
      (this->super_CBike).RideAnimData.m_fAnimLeanFwd = fVar12 * 0.95;
    }
  }
  bVar3 = CPed::IsPlayer(pPed);
  if (bVar3) {
                    /* Begin: lexical_block_21
                       Unresolved local var: float fWheelieAngle@[???] */
    CVar2 = (this->super_CBike).m_nBikeFlags;
    fVar10 = (this->super_CBike).m_aWheelCounts[0];
    (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar2 & 0x7f);
    if ((((0.0 < fVar10) || (0.0 < (this->super_CBike).m_aWheelCounts[1])) ||
        (fVar12 = ((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
                  .m_pMat)->zy, fVar12 <= 0.0)) ||
       (((this->super_CBike).m_aWheelCounts[2] <= 0.0 &&
        ((this->super_CBike).m_aWheelCounts[3] <= 0.0)))) {
                    /* Begin: lexical_block_21_2
                       Unresolved local var: float fStoppieAngle@[???] */
      if (((((this->super_CBike).m_aWheelCounts[2] <= 0.0) &&
           (((this->super_CBike).m_aWheelCounts[3] <= 0.0 &&
            (fVar12 = ((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat)->zy, fVar12 < 0.0)))) &&
          ((0.0 < fVar10 || (0.0 < (this->super_CBike).m_aWheelCounts[1])))) &&
         (fVar10 = ((this->super_CBike).pBikeHandling)->fStoppieBalancePoint,
         fVar10 * 0.6 < fVar10 - fVar12)) goto LAB_0078c0a0;
    }
    else {
      fVar10 = ((this->super_CBike).pBikeHandling)->fWheelieBalancePoint;
      if (fVar10 - fVar12 < fVar10 * 0.5) {
LAB_0078c0a0:
        (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar2 | 0x80);
      }
    }
  }
  fVar10 = this->m_fCrankAngle;
LAB_0078c0ac:
  this->m_fPedalAngleL = -fVar10;
  this->m_fPedalAngleR = -fVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78b970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x78b970` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78b970` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78b970` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78b970` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000b58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78b970` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0x10000d03, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78b970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d99, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78b978` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x78b978` | **CBRANCH** | `` | `(ram, 0x78b98c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x78b978` | **INT_RIGHT** | `(unique, 0x100001b5, 1)` | `(unique, 0x10000e81, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x78b978` | **INT_AND** | `(unique, 0x100001b6, 1)` | `(unique, 0x100001b5, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x78b978` | **CAST** | `(unique, 0x10000e81, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x78b97c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x78b97c` | **CBRANCH** | `` | `(ram, 0x78c0b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x78b984` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x78b984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x78b988` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 17 | `0x78b988` | **CBRANCH** | `` | `(ram, 0x78c0b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x78b98c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x78b990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e49, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x78b990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x78b990` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78b990` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000e41, 8), (const, 0x9a4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78b990` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78b990` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000e51, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78b990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x78b994` | **LOAD** | `(unique, 0x10000e82, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x78b994` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78b994` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78b994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000839, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78b994` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e82, 8)` | Type cast without changing bit representation |
| 31 | `0x78b99c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xce, 4)` | Direct function call |
| 32 | `0x78b99c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x78b9a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x78b9a0` | **CBRANCH** | `` | `(ram, 0x78b9c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x78b9a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x78b9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78b9a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x78b9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78b9b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x78b9b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 41 | `0x78b9b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| 42 | `0x78b9b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x78b9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x78b9bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x78b9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x78b9c0` | **BRANCH** | `` | `(ram, 0x78c0ac, 1)` | Unconditional jump to target address |
| 47 | `0x78b9c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x78b9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78b9c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x78b9c8` | **CBRANCH** | `` | `(ram, 0x78b9d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x78b9d4` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 52 | `0x78b9d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x78b9d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x78b9d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x78b9d8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x78b9d8` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x78b9d8` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x78b9d8` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000b70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78b9d8` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000d13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x78b9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x78b9dc` | **LOAD** | `(unique, 0x10000e8a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x78b9dc` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78b9dc` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x78b9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000859, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78b9dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e8a, 8)` | Type cast without changing bit representation |
| 66 | `0x78b9e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000869, 8)` | Load value from memory address |
| 67 | `0x78b9e0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x78b9e0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78b9e0` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78b9e0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78b9e0` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78b9e0` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x78b9e0` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78b9e0` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78b9e0` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x78b9e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b88, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x78b9e0` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000b98, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78b9e0` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000d2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78b9e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000db9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x78b9e4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x78b9e4` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78b9e4` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78b9e4` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78b9e4` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000ba8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78b9e4` | **PTRSUB** | `(unique, 0x10000dc9, 8)` | `(unique, 0x10000d3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x78b9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x78b9e8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x78b9e8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x78b9e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x78b9e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78b9ec` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x78b9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78b9f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcf, 4)` | Direct function call |
| 94 | `0x78b9f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x78b9f8` | **LOAD** | `(unique, 0x10000e92, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x78b9f8` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x78b9f8` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78b9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x78b9f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e92, 8)` | Type cast without changing bit representation |
| 100 | `0x78ba08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xd0, 4)` | Direct function call |
| 101 | `0x78ba08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x78ba0c` | **LOAD** | `(unique, 0x10000e9a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x78ba0c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x78ba0c` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78ba0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78ba0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e9a, 8)` | Type cast without changing bit representation |
| 107 | `0x78ba1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc4, 4)` | Direct function call |
| 108 | `0x78ba1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x78ba20` | **LOAD** | `(unique, 0x10000ea2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x78ba20` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x78ba20` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x78ba20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x78ba20` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000ea2, 8)` | Type cast without changing bit representation |
| 114 | `0x78ba30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc5, 4)` | Direct function call |
| 115 | `0x78ba30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x78ba34` | **LOAD** | `(unique, 0x10000eaa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x78ba34` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x78ba34` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x78ba34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78ba34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000eaa, 8)` | Type cast without changing bit representation |
| 121 | `0x78ba44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc7, 4)` | Direct function call |
| 122 | `0x78ba44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x78ba48` | **LOAD** | `(unique, 0x10000eb2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x78ba48` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x78ba48` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x78ba48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x78ba48` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000eb2, 8)` | Type cast without changing bit representation |
| 128 | `0x78ba58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xca, 4)` | Direct function call |
| 129 | `0x78ba58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x78ba60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x78ba60` | **CBRANCH** | `` | `(ram, 0x78ba88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x78ba64` | **LOAD** | `(unique, 0x10000eba, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x78ba64` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x78ba64` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x78ba64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x78ba64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000eba, 8)` | Type cast without changing bit representation |
| 137 | `0x78ba6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcb, 4)` | Direct function call |
| 138 | `0x78ba6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x78ba74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x78ba74` | **CBRANCH** | `` | `(ram, 0x78ba88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x78ba78` | **LOAD** | `(unique, 0x10000ec2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x78ba78` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78ba78` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x78ba78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000901, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x78ba78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ec2, 8)` | Type cast without changing bit representation |
| 146 | `0x78ba80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcc, 4)` | Direct function call |
| 147 | `0x78ba80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x78ba88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x78ba88` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x78ba88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x78ba88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x78ba9c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 153 | `0x78ba9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 154 | `0x78baa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x78baa0` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x78baa0` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000381, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x78baa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000911, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x78baa4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 159 | `0x78baa4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(const, 0x0, 8), (const, 0x8618b8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x78baa4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000241, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x78baa8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x78baa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000399, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x78baac` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 164 | `0x78bab0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000eca, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 165 | `0x78bab0` | **CAST** | `(unique, 0x10000eca, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 166 | `0x78bab4` | **CBRANCH** | `` | `(ram, 0x78bb24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 167 | `0x78bab8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x78bab8` | **CBRANCH** | `` | `(ram, 0x78bb24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x78bac4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 170 | `0x78bac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 171 | `0x78bac8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x78bacc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 173 | `0x78bacc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x78bad4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 175 | `0x78bad4` | **CBRANCH** | `` | `(ram, 0x78bb24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x78bad8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x78bad8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x78bad8` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x100003a9, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x78bad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000929, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x78badc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000ece, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 181 | `0x78badc` | **CAST** | `(unique, 0x10000ece, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 182 | `0x78bae0` | **CBRANCH** | `` | `(ram, 0x78bb24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x78bae4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 184 | `0x78bae4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x78bae4` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x78bae4` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78bae4` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000c00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78bae4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d4b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x78bae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1fe, 2)` | Integer equality comparison (==) |
| 190 | `0x78baec` | **CBRANCH** | `` | `(ram, 0x78bce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x78baf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x78baf0` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x78baf0` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x78baf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000949, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x78baf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x78baf8` | **CBRANCH** | `` | `(ram, 0x78bd74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x78bafc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x78bafc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x78bafc` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78bafc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000959, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78bb00` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100001cc, 4)` | P-code operation |
| 202 | `0x78bb00` | **INT_ZEXT** | `(unique, 0x100001cc, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x78bb08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 204 | `0x78bb0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x78bb0c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x78bb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x78bb10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 208 | `0x78bb10` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 209 | `0x78bb14` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 210 | `0x78bb18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 211 | `0x78bb1c` | **CBRANCH** | `` | `(ram, 0x78bcfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x78bb24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x78bb24` | **CBRANCH** | `` | `(ram, 0x78bb5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x78bb28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x78bb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x78bb2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 217 | `0x78bb30` | **CBRANCH** | `` | `(ram, 0x78bb5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x78bb34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x78bb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x78bb3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 221 | `0x78bb3c` | **CBRANCH** | `` | `(ram, 0x78bb5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x78bb40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 223 | `0x78bb40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x78bb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 225 | `0x78bb48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x78bb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x78bb4c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 228 | `0x78bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 229 | `0x78bb50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x78bb50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x78bb54` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x78bb54` | **CBRANCH** | `` | `(ram, 0x78bb90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 233 | `0x78bb5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x78bb5c` | **CBRANCH** | `` | `(ram, 0x78bbc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 235 | `0x78bb60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x78bb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x78bb64` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 238 | `0x78bb68` | **CBRANCH** | `` | `(ram, 0x78bbc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x78bb6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x78bb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x78bb74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 242 | `0x78bb74` | **CBRANCH** | `` | `(ram, 0x78bbc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x78bb78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x78bb78` | **CBRANCH** | `` | `(ram, 0x78bb90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x78bb7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 246 | `0x78bb7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x78bb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 248 | `0x78bb84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x78bb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x78bb88` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 251 | `0x78bb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 252 | `0x78bb8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x78bb8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x78bb90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 255 | `0x78bb90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x78bb90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x78bb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 258 | `0x78bb98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x78bb98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x78bb9c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 261 | `0x78bba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 262 | `0x78bba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x78bba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x78bba4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x78bba8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x78bba8` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x78bba8` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000461, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x78bba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000971, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x78bbb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x78bbb0` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x78bbb0` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000471, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x78bbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000981, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x78bbb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 274 | `0x78bbb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 275 | `0x78bbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 276 | `0x78bbbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x78bbbc` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x78bbbc` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000481, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x78bbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000991, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x78bbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 281 | `0x78bbc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x78bbc0` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x78bbc0` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000491, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x78bbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x78bbc4` | **BRANCH** | `` | `(ram, 0x78bbdc, 1)` | Unconditional jump to target address |
| 286 | `0x78bbc8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x78bbc8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x78bbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a1, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x78bbd8` | **CALL** | `` | `(ram, 0x319bf0, 8), (register, 0x4008, 8), (unique, 0x10000ed2, 8), (...` | Direct function call |
| 290 | `0x78bbd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x78bbd8` | **CAST** | `(unique, 0x10000ed2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 292 | `0x78bbdc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x78bbe0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x78bbe4` | **CBRANCH** | `` | `(ram, 0x78bc14, 1), (unique, 0x100001da, 1)` | Conditional branch based on boolean condition |
| 295 | `0x78bbe4` | **INT_NOTEQUAL** | `(unique, 0x100000d6, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x78bbe4` | **INT_NOTEQUAL** | `(unique, 0x100000d7, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x78bbe4` | **BOOL_OR** | `(unique, 0x100001da, 1)` | `(unique, 0x100000d6, 1), (unique, 0x100000d7, 1)` | Boolean OR |
| 298 | `0x78bbe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x78bbec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x78bbec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e61, 8), (unique, 0x10000e69, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x78bbec` | **COPY** | `(unique, 0x10000e61, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 302 | `0x78bbec` | **COPY** | `(unique, 0x10000e69, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 303 | `0x78bbf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x78bbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x78bbfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x78bbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x78bc00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x78bc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x78bc04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc0c90fdb, 4)` | Floating-point multiplication |
| 310 | `0x78bc08` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 311 | `0x78bc10` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 312 | `0x78bc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 313 | `0x78bc14` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x78bc14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78bc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x78bc18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 317 | `0x78bc18` | **CBRANCH** | `` | `(ram, 0x78bc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 318 | `0x78bc20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x78bc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x78bc2c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 321 | `0x78bc2c` | **CBRANCH** | `` | `(ram, 0x78bc48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x78bc38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 323 | `0x78bc38` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 324 | `0x78bc40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 325 | `0x78bc40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x78bc44` | **BRANCH** | `` | `(ram, 0x78bc70, 1)` | Unconditional jump to target address |
| 327 | `0x78bc48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 328 | `0x78bc48` | **CBRANCH** | `` | `(ram, 0x78bc80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 329 | `0x78bc50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x78bc50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x78bc5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 332 | `0x78bc5c` | **CBRANCH** | `` | `(ram, 0x78bc80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x78bc60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 334 | `0x78bc60` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 335 | `0x78bc6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 336 | `0x78bc6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 337 | `0x78bc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 338 | `0x78bc70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x78bc70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x78bc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x78bc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 342 | `0x78bc74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x78bc74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa38, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x78bc80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 345 | `0x78bc80` | **CBRANCH** | `` | `(ram, 0x78bcb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 346 | `0x78bc88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x78bc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x78bc94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 349 | `0x78bc94` | **CBRANCH** | `` | `(ram, 0x78bcb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x78bca0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 351 | `0x78bca0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 352 | `0x78bca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| 353 | `0x78bca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x78bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 355 | `0x78bca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x78bca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x78bcc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7851ec, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 358 | `0x78bcc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x78bccc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 360 | `0x78bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 361 | `0x78bcd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x78bcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x78bcd4` | **INT_NOTEQUAL** | `(unique, 0x10000b49, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x78bcd4` | **CBRANCH** | `` | `(ram, 0x78bfcc, 1), (unique, 0x10000b49, 1)` | Conditional branch based on boolean condition |
| 365 | `0x78bcd4` | **MULTIEQUAL** | `(unique, 0x10000b4a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x78bcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 367 | `0x78bcdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000b4a, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x78bcdc` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x78bcdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000509, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x78bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 371 | `0x78bce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x78bce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa38, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x78bce4` | **BRANCH** | `` | `(ram, 0x78bfcc, 1)` | Unconditional jump to target address |
| 374 | `0x78bcec` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 375 | `0x78bcf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x40200000, 4)` | Floating-point less-than |
| 376 | `0x78bcf8` | **CBRANCH** | `` | `(ram, 0x78bd80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 377 | `0x78bcfc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x78bd00` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 379 | `0x78bd00` | **CBRANCH** | `` | `(ram, 0x78bd80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x78bd04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 381 | `0x78bd04` | **CBRANCH** | `` | `(ram, 0x78bd2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 382 | `0x78bd08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x78bd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x78bd10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 385 | `0x78bd14` | **CBRANCH** | `` | `(ram, 0x78bd24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 386 | `0x78bd18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x78bd18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x78bd20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 389 | `0x78bd20` | **CBRANCH** | `` | `(ram, 0x78bd2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 390 | `0x78bd24` | **COPY** | `(unique, 0x100001f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 391 | `0x78bd28` | **BRANCH** | `` | `(ram, 0x78bd48, 1)` | Unconditional jump to target address |
| 392 | `0x78bd2c` | **LOAD** | `(unique, 0x10000eda, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x78bd2c` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x78bd2c` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x78bd2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x78bd2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000eda, 8)` | Type cast without changing bit representation |
| 397 | `0x78bd30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 398 | `0x78bd30` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x78bd3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 400 | `0x78bd3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x78bd44` | **COPY** | `(unique, 0x100001f5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 402 | `0x78bd48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 403 | `0x78bd48` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x78bd48` | **MULTIEQUAL** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001f6, 1), (unique, 0x100001f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x78bd48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x78bd48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x78bd4c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 408 | `0x78bd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 409 | `0x78bd50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x78bd50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x78bd54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 412 | `0x78bd54` | **CBRANCH** | `` | `(ram, 0x78be08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 413 | `0x78bd58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 414 | `0x78bd58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x78bd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 416 | `0x78bd60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x78bd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x78bd64` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 419 | `0x78bd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 420 | `0x78bd68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x78bd68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x78bd6c` | **CBRANCH** | `` | `(ram, 0x78be10, 1), (unique, 0x100001f3, 1)` | Conditional branch based on boolean condition |
| 423 | `0x78bd74` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 424 | `0x78bd80` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x78bd84` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 426 | `0x78bd84` | **CBRANCH** | `` | `(ram, 0x78bda4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 427 | `0x78bd88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x78bd88` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x78bd88` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x78bd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d1, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x78bd8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 432 | `0x78bd90` | **CBRANCH** | `` | `(ram, 0x78bda4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 433 | `0x78bd94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x78bd94` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x78bd94` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x78bd94` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x100009e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x78bd94` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000c50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x78bd94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d5b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x78bd98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ee2, 1), (const, 0xf8, 1)` | Bitwise AND |
| 440 | `0x78bd98` | **CAST** | `(unique, 0x10000ee2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 441 | `0x78bd9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 442 | `0x78bda0` | **CBRANCH** | `` | `(ram, 0x78becc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x78bda4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 444 | `0x78bda4` | **CBRANCH** | `` | `(ram, 0x78bdcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 445 | `0x78bda8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x78bda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x78bdb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 448 | `0x78bdb4` | **CBRANCH** | `` | `(ram, 0x78bdc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 449 | `0x78bdb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x78bdb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x78bdc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 452 | `0x78bdc0` | **CBRANCH** | `` | `(ram, 0x78bdcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x78bdc4` | **COPY** | `(unique, 0x10000207, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 454 | `0x78bdc8` | **BRANCH** | `` | `(ram, 0x78bde8, 1)` | Unconditional jump to target address |
| 455 | `0x78bdcc` | **LOAD** | `(unique, 0x10000ef3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x78bdcc` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x78bdcc` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x78bdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x78bdcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ef3, 8)` | Type cast without changing bit representation |
| 460 | `0x78bdd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8)` | Load value from memory address |
| 461 | `0x78bdd0` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x78bddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 463 | `0x78bddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x78bde4` | **COPY** | `(unique, 0x10000206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x78bde8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 466 | `0x78bde8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x78bde8` | **MULTIEQUAL** | `(unique, 0x10000205, 1)` | `(unique, 0x10000207, 1), (unique, 0x10000206, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x78bde8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x78bde8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x78bdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 471 | `0x78bdec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x78bdec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x78bdf4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 474 | `0x78bdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 475 | `0x78bdf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x78bdf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x78bdfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 478 | `0x78bdfc` | **CBRANCH** | `` | `(ram, 0x78bf68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 479 | `0x78bdfc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x78bdfc` | **MULTIEQUAL** | `(unique, 0x10000204, 1)` | `(unique, 0x10000205, 1), (unique, 0x10000201, 1), (unique, 0x10000201...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x78bdfc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x78be08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 483 | `0x78be08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x78be08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x78be0c` | **CBRANCH** | `` | `(ram, 0x78bea4, 1), (unique, 0x10000d97, 1)` | Conditional branch based on boolean condition |
| 486 | `0x78be0c` | **BOOL_NEGATE** | `(unique, 0x10000d97, 1)` | `(unique, 0x10000d98, 1)` | Boolean NOT (logical negation) |
| 487 | `0x78be0c` | **MULTIEQUAL** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000e79, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x78be0c` | **MULTIEQUAL** | `(unique, 0x10000d93, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x78be0c` | **MULTIEQUAL** | `(unique, 0x10000d98, 1)` | `(unique, 0x100001f3, 1), (unique, 0x10000204, 1), (unique, 0x10000201...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x78be0c` | **COPY** | `(unique, 0x10000e79, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 491 | `0x78be10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 492 | `0x78be10` | **CBRANCH** | `` | `(ram, 0x78be30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 493 | `0x78be10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (unique, 0x10000d8b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x78be10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000d93, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x78be14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 496 | `0x78be14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x78be20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 498 | `0x78be20` | **CBRANCH** | `` | `(ram, 0x78be30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 499 | `0x78be28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 500 | `0x78be2c` | **BRANCH** | `` | `(ram, 0x78be64, 1)` | Unconditional jump to target address |
| 501 | `0x78be30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 502 | `0x78be30` | **CBRANCH** | `` | `(ram, 0x78be48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 503 | `0x78be34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 504 | `0x78be34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x78be40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 506 | `0x78be44` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 507 | `0x78be44` | **CBRANCH** | `` | `(ram, 0x78be64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 508 | `0x78be48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 509 | `0x78be48` | **CBRANCH** | `` | `(ram, 0x78bea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 510 | `0x78be4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x78be4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x78be58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 513 | `0x78be58` | **CBRANCH** | `` | `(ram, 0x78bea4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x78be60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 515 | `0x78be64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x78be68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x78be68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x78be74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 519 | `0x78be78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x78be78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x78be80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 522 | `0x78be84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 523 | `0x78be88` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 524 | `0x78be8c` | **CBRANCH** | `` | `(ram, 0x78be90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 525 | `0x78be8c` | **COPY** | `(unique, 0x10000e71, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 526 | `0x78be8c` | **COPY** | `(unique, 0x10000e75, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 527 | `0x78be90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 528 | `0x78be90` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000e71, 4), (unique, 0x10000e75, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x78be98` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x40c0, 8), (register, 0x5000, 4)` | Direct function call |
| 530 | `0x78be98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x78be9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 532 | `0x78be9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x78be9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x78bea0` | **BRANCH** | `` | `(ram, 0x78bf8c, 1)` | Unconditional jump to target address |
| 535 | `0x78bea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x78bea4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000d8b, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x78bea4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000d93, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x78bea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x78beac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x78beac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x78beb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x78beb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x78beb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point multiplication |
| 544 | `0x78bebc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 545 | `0x78bec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 546 | `0x78bec8` | **BRANCH** | `` | `(ram, 0x78bf88, 1)` | Unconditional jump to target address |
| 547 | `0x78becc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 548 | `0x78becc` | **CBRANCH** | `` | `(ram, 0x78bef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 549 | `0x78bed0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x78bed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x78bed8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 552 | `0x78bedc` | **CBRANCH** | `` | `(ram, 0x78beec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 553 | `0x78bee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x78bee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x78bee8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 556 | `0x78bee8` | **CBRANCH** | `` | `(ram, 0x78bef8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 557 | `0x78beec` | **COPY** | `(unique, 0x10000203, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 558 | `0x78bef4` | **BRANCH** | `` | `(ram, 0x78bf14, 1)` | Unconditional jump to target address |
| 559 | `0x78bef8` | **LOAD** | `(unique, 0x10000ee3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x78bef8` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x78bef8` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x78bef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a01, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x78bef8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ee3, 8)` | Type cast without changing bit representation |
| 564 | `0x78befc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000641, 8)` | Load value from memory address |
| 565 | `0x78befc` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x78bf08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 567 | `0x78bf08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x78bf10` | **COPY** | `(unique, 0x10000202, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 569 | `0x78bf14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 570 | `0x78bf14` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x78bf14` | **MULTIEQUAL** | `(unique, 0x10000201, 1)` | `(unique, 0x10000203, 1), (unique, 0x10000202, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x78bf14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x78bf14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x78bf18` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 575 | `0x78bf1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 576 | `0x78bf1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x78bf1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x78bf20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eeb, 8)` | Load value from memory address |
| 579 | `0x78bf20` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x78bf20` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x78bf20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a11, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x78bf20` | **CAST** | `(unique, 0x10000eeb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 583 | `0x78bf24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 584 | `0x78bf24` | **CBRANCH** | `` | `(ram, 0x78bdfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 585 | `0x78bf24` | **INT_RIGHT** | `(unique, 0x100001b7, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 586 | `0x78bf24` | **INT_AND** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001b7, 1), (const, 0x1, 1)` | Bitwise AND |
| 587 | `0x78bf28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 588 | `0x78bf28` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x78bf28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000669, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x78bf30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 591 | `0x78bf34` | **CBRANCH** | `` | `(ram, 0x78bf5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 592 | `0x78bf38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x78bf38` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x78bf38` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000679, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x78bf38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a29, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x78bf3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 597 | `0x78bf40` | **CBRANCH** | `` | `(ram, 0x78bf5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 598 | `0x78bf44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 599 | `0x78bf44` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x78bf44` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x10000689, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x78bf44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a39, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x78bf48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 603 | `0x78bf4c` | **CBRANCH** | `` | `(ram, 0x78bf5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 604 | `0x78bf50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x78bf50` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x78bf50` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(unique, 0x10000699, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x78bf50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a49, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x78bf54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 609 | `0x78bf58` | **CBRANCH** | `` | `(ram, 0x78bdfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 610 | `0x78bf60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 611 | `0x78bf60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x78bf60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa38, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x78bf64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 614 | `0x78bf64` | **CBRANCH** | `` | `(ram, 0x78be00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 615 | `0x78bf68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x78bf7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7851ec, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 617 | `0x78bf7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x78bf80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x78bf80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x78bf84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 621 | `0x78bf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 622 | `0x78bf88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x78bf88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x78bf88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x78bf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x78bf8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 627 | `0x78bf8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x78bf8c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x78bf8c` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x100006c1, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x78bf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a59, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x78bf98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 632 | `0x78bf98` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x78bf98` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x100006d1, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x78bf98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a69, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x78bf9c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 636 | `0x78bfa4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 637 | `0x78bfa4` | **CBRANCH** | `` | `(ram, 0x78bfb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 638 | `0x78bfa8` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 639 | `0x78bfb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 640 | `0x78bfb0` | **CBRANCH** | `` | `(ram, 0x78bfcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 641 | `0x78bfbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 642 | `0x78bfc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 643 | `0x78bfc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 644 | `0x78bfc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x78bfc4` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x78bfc4` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x100006e1, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x78bfc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a79, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x78bfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 649 | `0x78bfc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x78bfc8` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x78bfc8` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0x100006f1, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x78bfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a89, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x78bfcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x78bfd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 655 | `0x78bfd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x78bfd4` | **CBRANCH** | `` | `(ram, 0x78c0a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 657 | `0x78bfd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 658 | `0x78bfd8` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x78bfd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000701, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x78bfdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 661 | `0x78bfdc` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x78bfdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000711, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x78bfe0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000efb, 1), (const, 0x7f, 1)` | Bitwise AND |
| 664 | `0x78bfe0` | **CAST** | `(unique, 0x10000efb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 665 | `0x78bfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000efc, 1)` | Store value to memory address |
| 666 | `0x78bfe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x78bfe8` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x78bfe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000721, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x78bfe8` | **CAST** | `(unique, 0x10000efc, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 670 | `0x78bfec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 671 | `0x78bfec` | **CBRANCH** | `` | `(ram, 0x78c044, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 672 | `0x78bff0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 673 | `0x78bff0` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x78bff0` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000731, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x78bff0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x78bff8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 677 | `0x78bff8` | **CBRANCH** | `` | `(ram, 0x78c044, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 678 | `0x78bffc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x78bffc` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x78bffc` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x78bffc` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x10000ac1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x78bffc` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x78bffc` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(unique, 0x10000d6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x78bffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x78c000` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x78c000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x78c008` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 688 | `0x78c008` | **CBRANCH** | `` | `(ram, 0x78c044, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 689 | `0x78c00c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x78c00c` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x78c00c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000759, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x78c00c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x78c014` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 694 | `0x78c014` | **CBRANCH** | `` | `(ram, 0x78c024, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 695 | `0x78c018` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 696 | `0x78c018` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x78c018` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000769, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x78c018` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x78c020` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 700 | `0x78c020` | **CBRANCH** | `` | `(ram, 0x78c044, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 701 | `0x78c024` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x78c024` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x78c024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000779, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x78c02c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x78c02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x78c030` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 707 | `0x78c034` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 708 | `0x78c038` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 709 | `0x78c03c` | **CBRANCH** | `` | `(ram, 0x78c0a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 710 | `0x78c044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 711 | `0x78c044` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x78c044` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000791, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x78c044` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000af9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x78c04c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 715 | `0x78c04c` | **CBRANCH** | `` | `(ram, 0x78c0a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 716 | `0x78c050` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 717 | `0x78c050` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x78c050` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x100007a1, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x78c050` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b09, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x78c058` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 721 | `0x78c058` | **CBRANCH** | `` | `(ram, 0x78c0a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 722 | `0x78c05c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 723 | `0x78c05c` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x78c05c` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x78c05c` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000b19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x78c05c` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000ce8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x78c05c` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0x10000d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x78c05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000df9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x78c060` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 730 | `0x78c060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x78c064` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 732 | `0x78c068` | **CBRANCH** | `` | `(ram, 0x78c0a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 733 | `0x78c070` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 734 | `0x78c070` | **CBRANCH** | `` | `(ram, 0x78c080, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 735 | `0x78c074` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x78c074` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x78c074` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x100007c9, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x78c074` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b29, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x78c07c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 740 | `0x78c07c` | **CBRANCH** | `` | `(ram, 0x78c0a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 741 | `0x78c080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 742 | `0x78c080` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x78c080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d9, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x78c08c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 745 | `0x78c08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x78c090` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 747 | `0x78c094` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 748 | `0x78c09c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 749 | `0x78c09c` | **CBRANCH** | `` | `(ram, 0x78c0a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 750 | `0x78c0a0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000efd, 1), (const, 0x80, 1)` | Bitwise OR |
| 751 | `0x78c0a0` | **CAST** | `(unique, 0x10000efd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 752 | `0x78c0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000efe, 1)` | Store value to memory address |
| 753 | `0x78c0a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x78c0a4` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x78c0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f1, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x78c0a4` | **CAST** | `(unique, 0x10000efe, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 757 | `0x78c0a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 758 | `0x78c0a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x78c0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x78c0ac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 761 | `0x78c0ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x78c0ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x78c0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 764 | `0x78c0b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x78c0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa28, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x78c0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 767 | `0x78c0b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x78c0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x78c0b8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 770 | `0x78c0d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 771 | `0x78c0d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 772 | `0x78c0d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 773 | `0x78c0d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 774 | `0x78c0d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 775 | `0x78c0d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| INT_OR | Bitwise OR |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4040, 8) | ? | — | 188 | 7493 | 7305 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 264 | 3862 | 3598 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 272 | 3862 | 3590 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 280 | 3862 | 3582 |
| pCVar8 | (register, 0x40d0, 8) | ? | — | 357 | 3862 | 3505 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 257 | 7586 | 7329 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 250 | 7585 | 7335 |
| fVar13 | (register, 0x5140, 4) | ? | — | 204 | 373 | 169 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1784 | 1820 | 36 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1844 | 1879 | 35 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1885 | 1920 | 35 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1944 | 1945 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 671 | 7893 | 7222 |
| fVar12 | (register, 0x5020, 4) | ? | — | 732 | 790 | 58 |
| fVar12 | (register, 0x5020, 4) | ? | — | 864 | 943 | 79 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1028 | 6634 | 5606 |
| fVar12 | (register, 0x5120, 4) | ? | — | 198 | 366 | 168 |
| fVar11 | (register, 0x5000, 4) | ? | — | 283 | 1474 | 1191 |
| fVar10 | (unique, 0x10000e71, 4) | ? | — | 6498 | 7892 | 1394 |
| fVar10 | (unique, 0x10000e75, 4) | ? | — | 6498 | 7893 | 1395 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1824 | 3925 | 2101 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1821 | 3925 | 2104 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1880 | 3925 | 2045 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1241 | 3921 | 2680 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1234 | 3921 | 2687 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1266 | 3921 | 2655 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1259 | 1266 | 7 |
| fVar10 | (register, 0x5000, 4) | ? | — | 655 | 3909 | 3254 |
| fVar10 | (register, 0x5000, 4) | ? | — | 634 | 3909 | 3275 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1153 | 3909 | 2756 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1192 | 3909 | 2717 |
| fVar10 | (register, 0x5000, 4) | ? | — | 719 | 785 | 66 |
| fVar10 | (register, 0x5000, 4) | ? | — | 811 | 1063 | 252 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1097 | 1107 | 10 |
| fVar10 | (register, 0x5000, 4) | ? | — | 938 | 948 | 10 |
| fVar10 | (register, 0x5000, 4) | ? | — | 106 | 3935 | 3829 |
| fVar10 | (register, 0x5000, 4) | ? | — | 102 | 3935 | 3833 |
| fVar10 | (register, 0x5000, 4) | ? | — | 969 | 3935 | 2966 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1693 | 1703 | 10 |
| fVar10 | (register, 0x5060, 4) | ? | — | 374 | 1596 | 1222 |
| fVar10 | (register, 0x5100, 4) | ? | — | 192 | 371 | 179 |
| fVar10 | (register, 0x5100, 4) | ? | — | 592 | 6282 | 5690 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1543 | 6282 | 4739 |
| fVar10 | (register, 0x5100, 4) | ? | — | 461 | 6286 | 5825 |
| fVar10 | (register, 0x5100, 4) | ? | — | 5493 | 6281 | 788 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1596 | 6376 | 4780 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1779 | 6340 | 4561 |
| fVar10 | (register, 0x5100, 4) | ? | — | 5487 | 6340 | 853 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1773 | 6340 | 4567 |
| fVar10 | (register, 0x5100, 4) | ? | — | 707 | 6498 | 5791 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 808 | 7915 | 7107 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 426 | 7279 | 6853 |
| pRideData | (unique, 0x23700, 8) | ? | — | 2030 | 7693 | 5663 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 243 | 7584 | 7341 |
| this_00 | (unique, 0x10000d8b, 8) | ? | — | 3843 | 7847 | 4004 |
| this_00 | (unique, 0x10000e79, 8) | ? | — | 7847 | 7894 | 47 |
| this_00 | (register, 0x4000, 8) | ? | — | 229 | 7891 | 7662 |
| this_00 | (register, 0x4000, 8) | ? | — | 1458 | 3839 | 2381 |
| this_00 | (register, 0x4000, 8) | ? | — | 1283 | 3851 | 2568 |
| this_00 | (register, 0x40c0, 8) | ? | — | 3844 | 7591 | 3747 |
| this_00 | (register, 0x40c0, 8) | ? | — | 714 | 7587 | 6873 |
| this_00 | (register, 0x40c0, 8) | ? | — | 599 | 7847 | 7248 |
| this_00 | (register, 0x40c0, 8) | ? | — | 1444 | 7847 | 6403 |
| this_00 | (register, 0x40c8, 8) | ? | — | 3840 | 7582 | 3742 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2679 | 7548 | 4869 |
| pCVar4 | (unique, 0x10000e61, 8) | ? | — | 2679 | 7890 | 5211 |
| pCVar4 | (unique, 0x10000e69, 8) | ? | — | 2679 | 7891 | 5212 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 77 | 7476 | 7399 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 236 | 7890 | 7654 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1568 | 3845 | 2277 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 3845 | 7894 | 4049 |
| bVar3 | (unique, 0x100001f3, 1) | ? | — | 1550 | 7850 | 6300 |
| bVar3 | (unique, 0x100001f5, 1) | ? | — | 7315 | 7317 | 2 |
| bVar3 | (unique, 0x100001f6, 1) | ? | — | 7315 | 7318 | 3 |
| bVar3 | (unique, 0x10000201, 1) | ? | — | 7331 | 7850 | 519 |
| bVar3 | (unique, 0x10000202, 1) | ? | — | 7331 | 7332 | 1 |
| bVar3 | (unique, 0x10000203, 1) | ? | — | 7331 | 7333 | 2 |
| bVar3 | (unique, 0x10000204, 1) | ? | — | 7334 | 7850 | 516 |
| bVar3 | (unique, 0x10000205, 1) | ? | — | 7334 | 7335 | 1 |
| bVar3 | (unique, 0x10000206, 1) | ? | — | 7335 | 7336 | 1 |
| bVar3 | (unique, 0x10000207, 1) | ? | — | 7335 | 7337 | 2 |
| bVar3 | (unique, 0x10000d98, 1) | ? | — | 7829 | 7850 | 21 |
| bVar3 | (register, 0x4000, 1) | ? | — | 63 | 66 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 801 | 806 | 5 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 216 | 366 | 150 |
| fVar15 | (register, 0x5180, 4) | ? | — | 222 | 373 | 151 |
| fVar14 | (register, 0x5160, 4) | ? | — | 210 | 371 | 161 |
| this | (register, 0x4000, 8) | ? | — | 7470 | 7907 | 437 |
| pPed | (register, 0x4008, 8) | ? | — | 59 | 7595 | 7536 |
| playRadioAnim | (register, 0x4010, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBmx * | 1 |
| pPed | CPed * | 1 |
| playRadioAnim | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x40d0, 8) | 0x78ba88 | INT_NOTEQUAL@0x78bab8, INT_NOTEQUAL@0x78bcd4 |
| fVar10 | (register, 0x5000, 4) | 0x78bc70 | STORE@0x78bc70 |
| fVar10 | (register, 0x5000, 4) | 0x78bf88 | STORE@0x78bf88 |
| fVar10 | (register, 0x5000, 4) | 0x78be64 | FLOAT_SUB@0x78be74 |
| fVar10 | (register, 0x5000, 4) | 0x78c0ac | FLOAT_NEG@0x78c0ac |
| fVar10 | (register, 0x5100, 4) | 0x78bd80 | STORE@0x78bdec |
| fVar10 | (register, 0x5100, 4) | 0x78bcfc | STORE@0x78be08, STORE@0x78bd60, MULTIEQUAL@0x78bd80 |
| fVar10 | (register, 0x5100, 4) | 0x78bc14 | STORE@0x78bc14, FLOAT_MULT@0x78bc60, FLOAT_SUB@0x78bc60, FLOAT_MULT@0x78bccc, FLOAT_MUL... |
| fVar10 | (register, 0x5100, 4) | 0x78be90 | FLOAT_MULT@0x78be90, STORE@0x78be9c |
| this_00 | (unique, 0x10000d8b, 8) | 0x78be0c | MULTIEQUAL@0x78be10, MULTIEQUAL@0x78bea4 |
| this_00 | (register, 0x40c0, 8) | 0x78bea4 | PTRSUB@0x78bea4, PTRSUB@0x78beac |
| this_00 | (register, 0x40c0, 8) | 0x78be10 | MULTIEQUAL@0x78bea4, MULTIEQUAL@0x78bea4, PTRSUB@0x78be68, CALL@0x78be98 |
| this_00 | (register, 0x40c0, 8) | 0x78bdfc | INT_EQUAL@0x78bdfc, MULTIEQUAL@0x78be0c |
| this_00 | (register, 0x40c0, 8) | 0x78bf14 | PTRSUB@0x78bf14, PTRSUB@0x78bf1c, INT_NOTEQUAL@0x78bf64, MULTIEQUAL@0x78bdfc, MULTIEQUA... |
| this_00 | (register, 0x40c8, 8) | 0x78bde8 | PTRSUB@0x78bde8, PTRSUB@0x78bdec, PTRSUB@0x78bdf8, MULTIEQUAL@0x78bdfc |
| pCVar4 | (unique, 0x3b500, 8) | 0x78bbec | PTRSUB@0x78bbf0, PTRSUB@0x78bbfc |
| pCVar4 | (register, 0x40c0, 8) | 0x78bd48 | PTRSUB@0x78bd48, PTRSUB@0x78bd50, PTRSUB@0x78be08, COPY@0x78be0c |
| bVar3 | (unique, 0x100001f3, 1) | 0x78bd48 | CBRANCH@0x78bd6c, MULTIEQUAL@0x78be0c |
| bVar3 | (unique, 0x10000201, 1) | 0x78bf14 | MULTIEQUAL@0x78bdfc, MULTIEQUAL@0x78bdfc, MULTIEQUAL@0x78be0c |
| bVar3 | (unique, 0x10000204, 1) | 0x78bdfc | MULTIEQUAL@0x78be0c |
| bVar3 | (unique, 0x10000205, 1) | 0x78bde8 | MULTIEQUAL@0x78bdfc |
| bVar3 | (unique, 0x10000d98, 1) | 0x78be0c | BOOL_NEGATE@0x78be0c |

### SSA Def-Use Graph

Nodes: 90 | Edges: 366

## Decompiler AST

Nodes: 1667 | Edges: 1666

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78b948 | — |
| block_1 | BlockNode | B1 | 0x78b97c | — |
| block_2 | BlockNode | B2 | 0x78c0b8 | — |
| block_3 | BlockNode | B3 | 0x78b980 | — |
| block_4 | BlockNode | B4 | 0x78c0b8 | — |
| block_5 | BlockNode | B5 | 0x78b98c | — |
| block_6 | BlockNode | B6 | 0x78b9c4 | — |
| block_7 | BlockNode | B7 | 0x78b9cc | — |
| block_8 | BlockNode | B8 | 0x78b9d8 | — |
| block_9 | BlockNode | B9 | 0x78ba64 | — |
| block_10 | BlockNode | B10 | 0x78ba78 | — |
| block_11 | BlockNode | B11 | 0x78ba88 | — |
| block_12 | BlockNode | B12 | 0x78bab8 | — |
| block_13 | BlockNode | B13 | 0x78babc | — |
| block_14 | BlockNode | B14 | 0x78bad8 | — |
| block_15 | BlockNode | B15 | 0x78bb24 | — |
| block_16 | BlockNode | B16 | 0x78bb28 | — |
| block_17 | BlockNode | B17 | 0x78bb34 | — |
| block_18 | BlockNode | B18 | 0x78bb5c | — |
| block_19 | BlockNode | B19 | 0x78bb60 | — |
| block_20 | BlockNode | B20 | 0x78bb6c | — |
| block_21 | BlockNode | B21 | 0x78bb78 | — |
| block_22 | BlockNode | B22 | 0x78bb7c | — |
| block_23 | BlockNode | B23 | 0x78bbc8 | — |
| block_24 | BlockNode | B24 | 0x78bb40 | — |
| block_25 | BlockNode | B25 | 0x78bb90 | — |
| block_26 | BlockNode | B26 | 0x78bba4 | — |
| block_27 | BlockNode | B27 | 0x78bbdc | — |
| block_28 | BlockNode | B28 | 0x78bbe8 | — |
| block_29 | BlockNode | B29 | 0x78bbec | — |
| block_30 | BlockNode | B30 | 0x78bbec | — |
| block_31 | BlockNode | B31 | 0x78bc14 | — |
| block_32 | BlockNode | B32 | 0x78bc1c | — |
| block_33 | BlockNode | B33 | 0x78bc48 | — |
| block_34 | BlockNode | B34 | 0x78bc4c | — |
| block_35 | BlockNode | B35 | 0x78bc60 | — |
| block_36 | BlockNode | B36 | 0x78bc80 | — |
| block_37 | BlockNode | B37 | 0x78bc84 | — |
| block_38 | BlockNode | B38 | 0x78bcb4 | — |
| block_39 | BlockNode | B39 | 0x78bc98 | — |
| block_40 | BlockNode | B40 | 0x78bc30 | — |
| block_41 | BlockNode | B41 | 0x78bc70 | — |
| block_42 | BlockNode | B42 | 0x78bcd4 | — |
| block_43 | BlockNode | B43 | 0x78bcd8 | — |
| block_44 | BlockNode | B44 | 0x78bae4 | — |
| block_45 | BlockNode | B45 | 0x78baf0 | — |
| block_46 | BlockNode | B46 | 0x78bd74 | — |
| block_47 | BlockNode | B47 | 0x78bafc | — |
| block_48 | BlockNode | B48 | 0x78bce8 | — |
| block_49 | BlockNode | B49 | 0x78bcfc | — |
| block_50 | BlockNode | B50 | 0x78bd04 | — |
| block_51 | BlockNode | B51 | 0x78bd08 | — |
| block_52 | BlockNode | B52 | 0x78bd18 | — |
| block_53 | BlockNode | B53 | 0x78bd2c | — |
| block_54 | BlockNode | B54 | 0x78bd24 | — |
| block_55 | BlockNode | B55 | 0x78bd48 | — |
| block_56 | BlockNode | B56 | 0x78be08 | — |
| block_57 | BlockNode | B57 | 0x78bd58 | — |
| block_58 | BlockNode | B58 | 0x78bd80 | — |
| block_59 | BlockNode | B59 | 0x78bd88 | — |
| block_60 | BlockNode | B60 | 0x78bd94 | — |
| block_61 | BlockNode | B61 | 0x78becc | — |
| block_62 | BlockNode | B62 | 0x78bed0 | — |
| block_63 | BlockNode | B63 | 0x78bee0 | — |
| block_64 | BlockNode | B64 | 0x78bef8 | — |
| block_65 | BlockNode | B65 | 0x78beec | — |
| block_66 | BlockNode | B66 | 0x78bf14 | — |
| block_67 | BlockNode | B67 | 0x78bf28 | — |
| block_68 | BlockNode | B68 | 0x78bf38 | — |
| block_69 | BlockNode | B69 | 0x78bf44 | — |
| block_70 | BlockNode | B70 | 0x78bf50 | — |
| block_71 | BlockNode | B71 | 0x78bf5c | — |
| block_72 | BlockNode | B72 | 0x78bda4 | — |
| block_73 | BlockNode | B73 | 0x78bda8 | — |
| block_74 | BlockNode | B74 | 0x78bdb8 | — |
| block_75 | BlockNode | B75 | 0x78bdcc | — |
| block_76 | BlockNode | B76 | 0x78bdc4 | — |
| block_77 | BlockNode | B77 | 0x78bde8 | — |
| block_78 | BlockNode | B78 | 0x78bdfc | — |
| block_79 | BlockNode | B79 | 0x78bf68 | — |
| block_80 | BlockNode | B80 | 0x78be0c | — |
| block_81 | BlockNode | B81 | 0x78be10 | — |
| block_82 | BlockNode | B82 | 0x78be14 | — |
| block_83 | BlockNode | B83 | 0x78be30 | — |
| block_84 | BlockNode | B84 | 0x78be34 | — |
| block_85 | BlockNode | B85 | 0x78be48 | — |
| block_86 | BlockNode | B86 | 0x78be4c | — |
| block_87 | BlockNode | B87 | 0x78bea4 | — |
| block_88 | BlockNode | B88 | 0x78bf88 | — |
| block_89 | BlockNode | B89 | 0x78be5c | — |
| block_90 | BlockNode | B90 | 0x78be24 | — |
| block_91 | BlockNode | B91 | 0x78be64 | — |
| block_92 | BlockNode | B92 | 0x78be8c | — |
| block_93 | BlockNode | B93 | 0x78be90 | — |
| block_94 | BlockNode | B94 | 0x78bf8c | — |
| block_95 | BlockNode | B95 | 0x78bfa8 | — |
| block_96 | BlockNode | B96 | 0x78bfb4 | — |
| block_97 | BlockNode | B97 | 0x78bfcc | — |
| block_98 | BlockNode | B98 | 0x78bfd8 | — |
| block_99 | BlockNode | B99 | 0x78bff0 | — |
| block_100 | BlockNode | B100 | 0x78bffc | — |
| block_101 | BlockNode | B101 | 0x78c00c | — |
| block_102 | BlockNode | B102 | 0x78c018 | — |
| block_103 | BlockNode | B103 | 0x78c044 | — |
| block_104 | BlockNode | B104 | 0x78c050 | — |
| block_105 | BlockNode | B105 | 0x78c05c | — |
| block_106 | BlockNode | B106 | 0x78c06c | — |
| block_107 | BlockNode | B107 | 0x78c074 | — |
| block_108 | BlockNode | B108 | 0x78c080 | — |
| block_109 | BlockNode | B109 | 0x78c024 | — |
| block_110 | BlockNode | B110 | 0x78c0a0 | — |
| block_111 | BlockNode | B111 | 0x78c0a8 | — |
| block_112 | BlockNode | B112 | 0x78b9a4 | — |
| block_113 | BlockNode | B113 | 0x78c0ac | — |
| stmt_0 | StmtNode | load | 0x78b970 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78b970 | 1 |
| expr_3 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78b970 | 2 |
| expr_5 | ExprNode | (unique, 0x10000821, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78b970 | 3 |
| expr_7 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x10000821, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78b970 | 4 |
| expr_9 | ExprNode | (unique, 0x10000d03, 8) (unique, 0x10000b58, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78b970 | 5 |
| expr_11 | ExprNode | (unique, 0x10000d99, 8) (unique, 0x10000d03, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78b970 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d99, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78b978 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b6, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x78b978 | 8 |
| expr_17 | ExprNode | None (ram, 0x78b98c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x78b978 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b5, 1) (unique, 0x10000e81, 1), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x78b978 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b6, 1) (unique, 0x100001b5, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x78b978 | 11 |
| expr_23 | ExprNode | (unique, 0x10000e81, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x78b97c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x78b97c | 13 |
| expr_27 | ExprNode | None (ram, 0x78c0b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x78b984 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78b984 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78b988 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x78b988 | 17 |
| expr_35 | ExprNode | None (ram, 0x78c0b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x78b98c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_38 | StmtNode | store | 0x78b990 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e49, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x78b990 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78b990 | 21 |
| expr_43 | ExprNode | (unique, 0x10000e41, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78b990 | 22 |
| expr_45 | ExprNode | (unique, 0x10000e49, 8) (unique, 0x10000e41, 8), (const, 0x9a4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78b990 | 23 |
| expr_47 | ExprNode | (unique, 0x10000e51, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78b990 | 24 |
| expr_49 | ExprNode | (unique, 0x10000e59, 8) (unique, 0x10000e51, 8), (const, 0x9a5, 8) | — | — |
| stmt_50 | StmtNode | store | 0x78b990 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e59, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x78b994 | 26 |
| expr_53 | ExprNode | (unique, 0x10000e82, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78b994 | 27 |
| expr_55 | ExprNode | (unique, 0x10000269, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78b994 | 28 |
| expr_57 | ExprNode | (unique, 0x10000839, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x78b994 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000839, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78b994 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e82, 8) | — | — |
| stmt_62 | StmtNode | call | 0x78b99c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xce... | — | — |
| stmt_64 | StmtNode | assignment | 0x78b99c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x78b9a0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x78b9a0 | 34 |
| expr_69 | ExprNode | None (ram, 0x78b9c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x78b9a4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78b9a4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | load | 0x78b9a8 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78b9a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa24, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78b9b4 | 39 |
| expr_79 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78b9b4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78b9b8 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78b9b8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | store | 0x78b9bc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x78b9bc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x68, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78b9bc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa24, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x78b9c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x78c0ac, 1) | — | — |
| stmt_94 | StmtNode | load | 0x78b9c4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78b9c4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x78b9c8 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x78b9c8 | 50 |
| expr_101 | ExprNode | None (ram, 0x78b9d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x78b9d4 | 51 |
| expr_103 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x78b9d4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_106 | StmtNode | load | 0x78b9d8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78b9d8 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78b9d8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x78b9d8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000849, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78b9d8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000b70, 8) (unique, 0x10000849, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78b9d8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000d13, 8) (unique, 0x10000b70, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78b9d8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000da9, 8) (unique, 0x10000d13, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78b9d8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000da9, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x78b9dc | 61 |
| expr_123 | ExprNode | (unique, 0x10000e8a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78b9dc | 62 |
| expr_125 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78b9dc | 63 |
| expr_127 | ExprNode | (unique, 0x10000859, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78b9dc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000859, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78b9dc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e8a, 8) | — | — |
| stmt_132 | StmtNode | load | 0x78b9e0 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000869, 8) | — | — |
| stmt_134 | StmtNode | load | 0x78b9e0 | 67 |
| expr_135 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78b9e0 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78b9e0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78b9e0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78b9e0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000869, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78b9e0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000871, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78b9e0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000881, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78b9e0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000871, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78b9e0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000b98, 8) (unique, 0x10000881, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78b9e0 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000b88, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78b9e0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000d2b, 8) (unique, 0x10000b98, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78b9e0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000db9, 8) (unique, 0x10000d2b, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78b9e0 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000db9, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x78b9e4 | 80 |
| expr_161 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78b9e4 | 81 |
| expr_163 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78b9e4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000891, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78b9e4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x10000891, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78b9e4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000d3b, 8) (unique, 0x10000ba8, 8), (const, 0x68, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78b9e4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000dc9, 8) (unique, 0x10000d3b, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78b9e4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dc9, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x78b9e8 | 87 |
| expr_175 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x78b9e8 | 88 |
| expr_177 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78b9e8 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x78b9e8 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | load | 0x78b9ec | 91 |
| expr_183 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78b9ec | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | call | 0x78b9f4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcf... | — | — |
| stmt_188 | StmtNode | assignment | 0x78b9f4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe5, 4) | — | — |
| stmt_190 | StmtNode | load | 0x78b9f8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000e92, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78b9f8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000309, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78b9f8 | 97 |
| expr_195 | ExprNode | (unique, 0x100008a1, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78b9f8 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008a1, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78b9f8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (unique, 0x10000e92, 8) | — | — |
| stmt_200 | StmtNode | call | 0x78ba08 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xd0... | — | — |
| stmt_202 | StmtNode | assignment | 0x78ba08 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xec, 4) | — | — |
| stmt_204 | StmtNode | load | 0x78ba0c | 102 |
| expr_205 | ExprNode | (unique, 0x10000e9a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78ba0c | 103 |
| expr_207 | ExprNode | (unique, 0x10000319, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78ba0c | 104 |
| expr_209 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78ba0c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008b1, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78ba0c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x10000e9a, 8) | — | — |
| stmt_214 | StmtNode | call | 0x78ba1c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc4... | — | — |
| stmt_216 | StmtNode | assignment | 0x78ba1c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf3, 4) | — | — |
| stmt_218 | StmtNode | load | 0x78ba20 | 109 |
| expr_219 | ExprNode | (unique, 0x10000ea2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x78ba20 | 110 |
| expr_221 | ExprNode | (unique, 0x10000329, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78ba20 | 111 |
| expr_223 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78ba20 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008c1, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78ba20 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x10000ea2, 8) | — | — |
| stmt_228 | StmtNode | call | 0x78ba30 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc5... | — | — |
| stmt_230 | StmtNode | assignment | 0x78ba30 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfa, 4) | — | — |
| stmt_232 | StmtNode | load | 0x78ba34 | 116 |
| expr_233 | ExprNode | (unique, 0x10000eaa, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x78ba34 | 117 |
| expr_235 | ExprNode | (unique, 0x10000339, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78ba34 | 118 |
| expr_237 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x78ba34 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008d1, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78ba34 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x10000eaa, 8) | — | — |
| stmt_242 | StmtNode | call | 0x78ba44 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc7... | — | — |
| stmt_244 | StmtNode | assignment | 0x78ba44 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x101, 4) | — | — |
| stmt_246 | StmtNode | load | 0x78ba48 | 123 |
| expr_247 | ExprNode | (unique, 0x10000eb2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x78ba48 | 124 |
| expr_249 | ExprNode | (unique, 0x10000349, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78ba48 | 125 |
| expr_251 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78ba48 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008e1, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x78ba48 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x10000eb2, 8) | — | — |
| stmt_256 | StmtNode | call | 0x78ba58 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xca... | — | — |
| stmt_258 | StmtNode | assignment | 0x78ba58 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x108, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78ba60 | 130 |
| expr_261 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x78ba60 | 131 |
| expr_263 | ExprNode | None (ram, 0x78ba88, 1), (unique, 0x31400, 1) | — | — |
| stmt_264 | StmtNode | load | 0x78ba64 | 132 |
| expr_265 | ExprNode | (unique, 0x10000eba, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x78ba64 | 133 |
| expr_267 | ExprNode | (unique, 0x10000359, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x78ba64 | 134 |
| expr_269 | ExprNode | (unique, 0x100008f1, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x78ba64 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008f1, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x78ba64 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (unique, 0x10000eba, 8) | — | — |
| stmt_274 | StmtNode | call | 0x78ba6c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcb... | — | — |
| stmt_276 | StmtNode | assignment | 0x78ba6c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x110, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x78ba74 | 139 |
| expr_279 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x78ba74 | 140 |
| expr_281 | ExprNode | None (ram, 0x78ba88, 1), (unique, 0x31400, 1) | — | — |
| stmt_282 | StmtNode | load | 0x78ba78 | 141 |
| expr_283 | ExprNode | (unique, 0x10000ec2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x78ba78 | 142 |
| expr_285 | ExprNode | (unique, 0x10000369, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x78ba78 | 143 |
| expr_287 | ExprNode | (unique, 0x10000901, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78ba78 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000901, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x78ba78 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (unique, 0x10000ec2, 8) | — | — |
| stmt_292 | StmtNode | call | 0x78ba80 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcc... | — | — |
| stmt_294 | StmtNode | assignment | 0x78ba80 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x118, 4) | — | — |
| stmt_296 | StmtNode | load | 0x78ba88 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x78ba88 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_300 | StmtNode | assignment | 0x78ba88 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78ba88 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa1c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x78ba9c | 152 |
| expr_305 | ExprNode | (unique, 0x5a00, 1) (const, 0x40a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78ba9c | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (unique, 0x5a00, 1) | — | — |
| stmt_308 | StmtNode | load | 0x78baa0 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78baa0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x78baa0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000911, 8) (unique, 0x10000381, 8), (const, 0x830, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x78baa0 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000911, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x78baa4 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x78baa4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000241, 8) (const, 0x0, 8), (const, 0x8618b8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x78baa4 | 160 |
| expr_321 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000241, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_322 | StmtNode | assignment | 0x78baa8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78baa8 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000399, 8), (const, 0x830, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78baac | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x78bab0 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (unique, 0x10000eca, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x78bab0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000eca, 4) (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x78bab4 | 166 |
| expr_333 | ExprNode | None (ram, 0x78bb24, 1), (register, 0x100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x78bab8 | 167 |
| expr_335 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x78bab8 | 168 |
| expr_337 | ExprNode | None (ram, 0x78bb24, 1), (unique, 0x31400, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x78bac4 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x51a0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x78bac8 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5100, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x78bac8 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x78bacc | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5140, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x78bacc | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x78bad4 | 174 |
| expr_349 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x78bad4 | 175 |
| expr_351 | ExprNode | None (ram, 0x78bb24, 1), (unique, 0x2b00, 1) | — | — |
| stmt_352 | StmtNode | load | 0x78bad8 | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78bad8 | 177 |
| expr_355 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x78bad8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000929, 8) (unique, 0x100003a9, 8), (const, 0x830, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x78bad8 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000929, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x78badc | 180 |
| expr_361 | ExprNode | (register, 0x100, 1) (unique, 0x10000ece, 4), (register, 0x5080, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x78badc | 181 |
| expr_363 | ExprNode | (unique, 0x10000ece, 4) (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x78bae0 | 182 |
| expr_365 | ExprNode | None (ram, 0x78bb24, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | load | 0x78bae4 | 183 |
| expr_367 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x78bae4 | 184 |
| expr_369 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x78bae4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000939, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78bae4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000c00, 8) (unique, 0x10000939, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78bae4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000d4b, 8) (unique, 0x10000c00, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78bae4 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000d4b, 8), (const, 0x32, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x78bae8 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1fe, 2) | — | — |
| stmt_380 | StmtNode | branch | 0x78baec | 190 |
| expr_381 | ExprNode | None (ram, 0x78bce8, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | load | 0x78baf0 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x78baf0 | 192 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78b970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x78b970 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78b970 | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 3 | 0x78b970 | (unique, 0x10000b58, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x0, 8)) | (unique, 0x10000b58, 8) | (unique, 0x10000821, 8), (const, 0x0, 8) | inferred |
| 4 | 0x78b970 | (unique, 0x10000d03, 8) = ptrsub((unique, 0x10000b58, 8), (const, 0x0, 8)) | (unique, 0x10000d03, 8) | (unique, 0x10000b58, 8), (const, 0x0, 8) | inferred |
| 5 | 0x78b970 | (unique, 0x10000d99, 8) = ptrsub((unique, 0x10000d03, 8), (const, 0x28, 8)) | (unique, 0x10000d99, 8) | (unique, 0x10000d03, 8), (const, 0x28, 8) | inferred |
| 6 | 0x78b970 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d99, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d99, 8), (const, 0x2, 8) | inferred |
| 7 | 0x78b978 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001b6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b6, 1), (const, 0x0, 1) | inferred |
| 8 | 0x78b978 | if ((unique, 0x30c00, 1)) goto (ram, 0x78b98c, 1) |  | (ram, 0x78b98c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x78b978 | (unique, 0x100001b5, 1) = int_right((unique, 0x10000e81, 1), (const, 0x1, 4)) | (unique, 0x100001b5, 1) | (unique, 0x10000e81, 1), (const, 0x1, 4) | inferred |
| 10 | 0x78b978 | (unique, 0x100001b6, 1) = int_and((unique, 0x100001b5, 1), (const, 0x1, 1)) | (unique, 0x100001b6, 1) | (unique, 0x100001b5, 1), (const, 0x1, 1) | inferred |
| 11 | 0x78b978 | (unique, 0x10000e81, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e81, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x78b97c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x78b97c | if ((unique, 0x31600, 1)) goto (ram, 0x78c0b8, 1) |  | (ram, 0x78c0b8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x78b984 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x78b984 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f, 4) | inferred |
| 16 | 0x78b988 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x78b988 | if ((unique, 0x30c00, 1)) goto (ram, 0x78c0b8, 1) |  | (ram, 0x78c0b8, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x78b98c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 19 | 0x78b990 | *((unique, 0x10000e49, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e49, 8), (const, 0x1, 1) | exact |
| 20 | 0x78b990 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48, 4) | inferred |
| 21 | 0x78b990 | (unique, 0x10000e41, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e41, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x78b990 | (unique, 0x10000e49, 8) = ptrsub((unique, 0x10000e41, 8), (const, 0x9a4, 8)) | (unique, 0x10000e49, 8) | (unique, 0x10000e41, 8), (const, 0x9a4, 8) | inferred |
| 23 | 0x78b990 | (unique, 0x10000e51, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e51, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x78b990 | (unique, 0x10000e59, 8) = ptrsub((unique, 0x10000e51, 8), (const, 0x9a5, 8)) | (unique, 0x10000e59, 8) | (unique, 0x10000e51, 8), (const, 0x9a5, 8) | inferred |
| 25 | 0x78b990 | *((unique, 0x10000e59, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e59, 8), (const, 0x1, 1) | exact |
| 26 | 0x78b994 | (unique, 0x10000e82, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e82, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x78b994 | (unique, 0x10000269, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x78b994 | (unique, 0x10000839, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 29 | 0x78b994 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000839, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000839, 8), (const, 0x20, 8) | inferred |
| 30 | 0x78b994 | (register, 0x4000, 8) = cast((unique, 0x10000e82, 8)) | (register, 0x4000, 8) | (unique, 0x10000e82, 8) | inferred |
| 31 | 0x78b99c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xce, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xce, 4) | inferred |
| 32 | 0x78b99c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x78b9a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78b9a0 | if ((unique, 0x31600, 1)) goto (ram, 0x78b9c4, 1) |  | (ram, 0x78b9c4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x78b9a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x78b9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x78b9a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x78b9a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 39 | 0x78b9b4 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x78b9b4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 41 | 0x78b9b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 42 | 0x78b9b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x78b9bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x78b9bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 45 | 0x78b9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 46 | 0x78b9c0 | branch((ram, 0x78c0ac, 1)) |  | (ram, 0x78c0ac, 1) | inferred |
| 47 | 0x78b9c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x78b9c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 49 | 0x78b9c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x78b9c8 | if ((unique, 0x31600, 1)) goto (ram, 0x78b9d8, 1) |  | (ram, 0x78b9d8, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x78b9d4 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 52 | 0x78b9d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 53 | 0x78b9d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x78b9d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 55 | 0x78b9d8 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x78b9d8 | (unique, 0x10000849, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 57 | 0x78b9d8 | (unique, 0x10000b70, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x0, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000849, 8), (const, 0x0, 8) | inferred |
| 58 | 0x78b9d8 | (unique, 0x10000d13, 8) = ptrsub((unique, 0x10000b70, 8), (const, 0x0, 8)) | (unique, 0x10000d13, 8) | (unique, 0x10000b70, 8), (const, 0x0, 8) | inferred |
| 59 | 0x78b9d8 | (unique, 0x10000da9, 8) = ptrsub((unique, 0x10000d13, 8), (const, 0x0, 8)) | (unique, 0x10000da9, 8) | (unique, 0x10000d13, 8), (const, 0x0, 8) | inferred |
| 60 | 0x78b9d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000da9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000da9, 8), (const, 0x18, 8) | inferred |
| 61 | 0x78b9dc | (unique, 0x10000e8a, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e8a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x78b9dc | (unique, 0x100002a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x78b9dc | (unique, 0x10000859, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 64 | 0x78b9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000859, 8), (const, 0x20, 8) | inferred |
| 65 | 0x78b9dc | (register, 0x4000, 8) = cast((unique, 0x10000e8a, 8)) | (register, 0x4000, 8) | (unique, 0x10000e8a, 8) | inferred |
| 66 | 0x78b9e0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000869, 8) | exact |
| 67 | 0x78b9e0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x78b9e0 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x78b9e0 | (unique, 0x100002c9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x78b9e0 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78b9e0 | (unique, 0x10000869, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 72 | 0x78b9e0 | (unique, 0x10000871, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x78b9e0 | (unique, 0x10000881, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 74 | 0x78b9e0 | (unique, 0x10000b88, 8) = ptrsub((unique, 0x10000871, 8), (const, 0x0, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000871, 8), (const, 0x0, 8) | inferred |
| 75 | 0x78b9e0 | (unique, 0x10000b98, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x0, 8)) | (unique, 0x10000b98, 8) | (unique, 0x10000881, 8), (const, 0x0, 8) | inferred |
| 76 | 0x78b9e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b88, 8), (const, 0x68, 8) | inferred |
| 77 | 0x78b9e0 | (unique, 0x10000d2b, 8) = ptrsub((unique, 0x10000b98, 8), (const, 0x68, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x10000b98, 8), (const, 0x68, 8) | inferred |
| 78 | 0x78b9e0 | (unique, 0x10000db9, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x0, 8)) | (unique, 0x10000db9, 8) | (unique, 0x10000d2b, 8), (const, 0x0, 8) | inferred |
| 79 | 0x78b9e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000db9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000db9, 8), (const, 0x4, 8) | inferred |
| 80 | 0x78b9e4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x78b9e4 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x78b9e4 | (unique, 0x10000891, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000891, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 83 | 0x78b9e4 | (unique, 0x10000ba8, 8) = ptrsub((unique, 0x10000891, 8), (const, 0x0, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x10000891, 8), (const, 0x0, 8) | inferred |
| 84 | 0x78b9e4 | (unique, 0x10000d3b, 8) = ptrsub((unique, 0x10000ba8, 8), (const, 0x68, 8)) | (unique, 0x10000d3b, 8) | (unique, 0x10000ba8, 8), (const, 0x68, 8) | inferred |
| 85 | 0x78b9e4 | (unique, 0x10000dc9, 8) = ptrsub((unique, 0x10000d3b, 8), (const, 0x0, 8)) | (unique, 0x10000dc9, 8) | (unique, 0x10000d3b, 8), (const, 0x0, 8) | inferred |
| 86 | 0x78b9e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dc9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dc9, 8), (const, 0x8, 8) | inferred |
| 87 | 0x78b9e8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x78b9e8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x78b9e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 90 | 0x78b9e8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 91 | 0x78b9ec | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x78b9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 93 | 0x78b9f4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xcf, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcf, 4) | inferred |
| 94 | 0x78b9f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe5, 4) | inferred |
| 95 | 0x78b9f8 | (unique, 0x10000e92, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e92, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x78b9f8 | (unique, 0x10000309, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x78b9f8 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 98 | 0x78b9f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a1, 8), (const, 0x20, 8) | inferred |
| 99 | 0x78b9f8 | (register, 0x4040, 8) = cast((unique, 0x10000e92, 8)) | (register, 0x4040, 8) | (unique, 0x10000e92, 8) | inferred |
| 100 | 0x78ba08 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xd0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xd0, 4) | inferred |
| 101 | 0x78ba08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xec, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xec, 4) | inferred |
| 102 | 0x78ba0c | (unique, 0x10000e9a, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e9a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x78ba0c | (unique, 0x10000319, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x78ba0c | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 105 | 0x78ba0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b1, 8), (const, 0x20, 8) | inferred |
| 106 | 0x78ba0c | (register, 0x4040, 8) = cast((unique, 0x10000e9a, 8)) | (register, 0x4040, 8) | (unique, 0x10000e9a, 8) | inferred |
| 107 | 0x78ba1c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xc4, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc4, 4) | inferred |
| 108 | 0x78ba1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf3, 4) | inferred |
| 109 | 0x78ba20 | (unique, 0x10000ea2, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ea2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x78ba20 | (unique, 0x10000329, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x78ba20 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 112 | 0x78ba20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c1, 8), (const, 0x20, 8) | inferred |
| 113 | 0x78ba20 | (register, 0x4040, 8) = cast((unique, 0x10000ea2, 8)) | (register, 0x4040, 8) | (unique, 0x10000ea2, 8) | inferred |
| 114 | 0x78ba30 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xc5, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc5, 4) | inferred |
| 115 | 0x78ba30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa, 4) | inferred |
| 116 | 0x78ba34 | (unique, 0x10000eaa, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000eaa, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x78ba34 | (unique, 0x10000339, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 118 | 0x78ba34 | (unique, 0x100008d1, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 119 | 0x78ba34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d1, 8), (const, 0x20, 8) | inferred |
| 120 | 0x78ba34 | (register, 0x4040, 8) = cast((unique, 0x10000eaa, 8)) | (register, 0x4040, 8) | (unique, 0x10000eaa, 8) | inferred |
| 121 | 0x78ba44 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xc7, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc7, 4) | inferred |
| 122 | 0x78ba44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x101, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x101, 4) | inferred |
| 123 | 0x78ba48 | (unique, 0x10000eb2, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000eb2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x78ba48 | (unique, 0x10000349, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x78ba48 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 126 | 0x78ba48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e1, 8), (const, 0x20, 8) | inferred |
| 127 | 0x78ba48 | (register, 0x4040, 8) = cast((unique, 0x10000eb2, 8)) | (register, 0x4040, 8) | (unique, 0x10000eb2, 8) | inferred |
| 128 | 0x78ba58 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xca, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xca, 4) | inferred |
| 129 | 0x78ba58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x108, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x108, 4) | inferred |
| 130 | 0x78ba60 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x78ba60 | if ((unique, 0x31400, 1)) goto (ram, 0x78ba88, 1) |  | (ram, 0x78ba88, 1), (unique, 0x31400, 1) | inferred |
| 132 | 0x78ba64 | (unique, 0x10000eba, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000eba, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x78ba64 | (unique, 0x10000359, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x78ba64 | (unique, 0x100008f1, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100008f1, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 135 | 0x78ba64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f1, 8), (const, 0x20, 8) | inferred |
| 136 | 0x78ba64 | (register, 0x4000, 8) = cast((unique, 0x10000eba, 8)) | (register, 0x4000, 8) | (unique, 0x10000eba, 8) | inferred |
| 137 | 0x78ba6c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xcb, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcb, 4) | inferred |
| 138 | 0x78ba6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x110, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x110, 4) | inferred |
| 139 | 0x78ba74 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x78ba74 | if ((unique, 0x31400, 1)) goto (ram, 0x78ba88, 1) |  | (ram, 0x78ba88, 1), (unique, 0x31400, 1) | inferred |
| 141 | 0x78ba78 | (unique, 0x10000ec2, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ec2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x78ba78 | (unique, 0x10000369, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x78ba78 | (unique, 0x10000901, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 144 | 0x78ba78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000901, 8), (const, 0x20, 8) | inferred |
| 145 | 0x78ba78 | (register, 0x4000, 8) = cast((unique, 0x10000ec2, 8)) | (register, 0x4000, 8) | (unique, 0x10000ec2, 8) | inferred |
| 146 | 0x78ba80 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xcc, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcc, 4) | inferred |
| 147 | 0x78ba80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x118, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x118, 4) | inferred |
| 148 | 0x78ba88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x78ba88 | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x78ba88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 151 | 0x78ba88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa1c, 8) | inferred |
| 152 | 0x78ba9c | (unique, 0x5a00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x40a00000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x78ba9c | (register, 0x4048, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4048, 8) | (unique, 0x5a00, 1) | inferred |
| 154 | 0x78baa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x78baa0 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x78baa0 | (unique, 0x10000911, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x830, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000381, 8), (const, 0x830, 8) | inferred |
| 157 | 0x78baa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000911, 8), (const, 0x8, 8) | inferred |
| 158 | 0x78baa4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 159 | 0x78baa4 | (unique, 0x10000241, 8) = ptrsub((const, 0x0, 8), (const, 0x8618b8, 8)) | (unique, 0x10000241, 8) | (const, 0x0, 8), (const, 0x8618b8, 8) | inferred |
| 160 | 0x78baa4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000241, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000241, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 161 | 0x78baa8 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x78baa8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x830, 8)) | (unique, 0x23700, 8) | (unique, 0x10000399, 8), (const, 0x830, 8) | inferred |
| 163 | 0x78baac | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 164 | 0x78bab0 | (register, 0x100, 1) = float_lessequal((unique, 0x10000eca, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (unique, 0x10000eca, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x78bab0 | (unique, 0x10000eca, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000eca, 4) | (register, 0x5040, 4) | inferred |
| 166 | 0x78bab4 | if ((register, 0x100, 1)) goto (ram, 0x78bb24, 1) |  | (ram, 0x78bb24, 1), (register, 0x100, 1) | inferred |
| 167 | 0x78bab8 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 168 | 0x78bab8 | if ((unique, 0x31400, 1)) goto (ram, 0x78bb24, 1) |  | (ram, 0x78bb24, 1), (unique, 0x31400, 1) | inferred |
| 169 | 0x78bac4 | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x51a0, 4) | inferred |
| 170 | 0x78bac8 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5100, 4) | inferred |
| 171 | 0x78bac8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x78bacc | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 173 | 0x78bacc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x78bad4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 175 | 0x78bad4 | if ((unique, 0x2b00, 1)) goto (ram, 0x78bb24, 1) |  | (ram, 0x78bb24, 1), (unique, 0x2b00, 1) | inferred |
| 176 | 0x78bad8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x78bad8 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x78bad8 | (unique, 0x10000929, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x830, 8)) | (unique, 0x10000929, 8) | (unique, 0x100003a9, 8), (const, 0x830, 8) | inferred |
| 179 | 0x78bad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000929, 8), (const, 0x10, 8) | inferred |
| 180 | 0x78badc | (register, 0x100, 1) = float_lessequal((unique, 0x10000ece, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (unique, 0x10000ece, 4), (register, 0x5080, 4) | inferred |
| 181 | 0x78badc | (unique, 0x10000ece, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000ece, 4) | (register, 0x5040, 4) | inferred |
| 182 | 0x78bae0 | if ((register, 0x100, 1)) goto (ram, 0x78bb24, 1) |  | (ram, 0x78bb24, 1), (register, 0x100, 1) | inferred |
| 183 | 0x78bae4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 184 | 0x78bae4 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x78bae4 | (unique, 0x10000939, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 186 | 0x78bae4 | (unique, 0x10000c00, 8) = ptrsub((unique, 0x10000939, 8), (const, 0x0, 8)) | (unique, 0x10000c00, 8) | (unique, 0x10000939, 8), (const, 0x0, 8) | inferred |
| 187 | 0x78bae4 | (unique, 0x10000d4b, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x0, 8)) | (unique, 0x10000d4b, 8) | (unique, 0x10000c00, 8), (const, 0x0, 8) | inferred |
| 188 | 0x78bae4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000d4b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000d4b, 8), (const, 0x32, 8) | inferred |
| 189 | 0x78bae8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1fe, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1fe, 2) | inferred |
| 190 | 0x78baec | if ((register, 0x108, 1)) goto (ram, 0x78bce8, 1) |  | (ram, 0x78bce8, 1), (register, 0x108, 1) | inferred |
| 191 | 0x78baf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x78baf0 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x78baf0 | (unique, 0x10000949, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 194 | 0x78baf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x628, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000949, 8), (const, 0x628, 8) | inferred |
| 195 | 0x78baf8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 196 | 0x78baf8 | if ((unique, 0x31500, 1)) goto (ram, 0x78bd74, 1) |  | (ram, 0x78bd74, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x78bafc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x78bafc | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x78bafc | (unique, 0x10000959, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000959, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78bafc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000959, 8), (const, 0x4a8, 8) | inferred |
| 201 | 0x78bb00 | (register, 0x50a0, 4) = int2float((unique, 0x100001cc, 4)) | (register, 0x50a0, 4) | (unique, 0x100001cc, 4) | inferred |
| 202 | 0x78bb00 | (unique, 0x100001cc, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001cc, 4) | (unique, 0x4a100, 1) | inferred |
| 203 | 0x78bb08 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x40a00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40a00000, 4) | inferred |
| 204 | 0x78bb0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x78bb0c | (unique, 0x100003e9, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100003e9, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 206 | 0x78bb0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e9, 8), (const, 0x5c, 8) | inferred |
| 207 | 0x78bb10 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 208 | 0x78bb10 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 209 | 0x78bb14 | (register, 0x5100, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 210 | 0x78bb18 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5100, 4) | inferred |
| 211 | 0x78bb1c | if ((register, 0x100, 1)) goto (ram, 0x78bcfc, 1) |  | (ram, 0x78bcfc, 1), (register, 0x100, 1) | inferred |
| 212 | 0x78bb24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x78bb24 | if ((unique, 0x31600, 1)) goto (ram, 0x78bb5c, 1) |  | (ram, 0x78bb5c, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x78bb28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x78bb28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 216 | 0x78bb2c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 217 | 0x78bb30 | if ((register, 0x100, 1)) goto (ram, 0x78bb5c, 1) |  | (ram, 0x78bb5c, 1), (register, 0x100, 1) | inferred |
| 218 | 0x78bb34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x78bb34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 220 | 0x78bb3c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x78bb3c | if ((unique, 0x2b00, 1)) goto (ram, 0x78bb5c, 1) |  | (ram, 0x78bb5c, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x78bb40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 223 | 0x78bb40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 224 | 0x78bb48 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 225 | 0x78bb48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x686, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x686, 4) | inferred |
| 226 | 0x78bb48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 227 | 0x78bb4c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 228 | 0x78bb50 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 229 | 0x78bb50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68b, 4) | inferred |
| 230 | 0x78bb50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 231 | 0x78bb54 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x78bb54 | if ((unique, 0x31400, 1)) goto (ram, 0x78bb90, 1) |  | (ram, 0x78bb90, 1), (unique, 0x31400, 1) | inferred |
| 233 | 0x78bb5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x78bb5c | if ((unique, 0x31600, 1)) goto (ram, 0x78bbc8, 1) |  | (ram, 0x78bbc8, 1), (unique, 0x31600, 1) | inferred |
| 235 | 0x78bb60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x78bb60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 237 | 0x78bb64 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x78bb68 | if ((register, 0x100, 1)) goto (ram, 0x78bbc8, 1) |  | (ram, 0x78bbc8, 1), (register, 0x100, 1) | inferred |
| 239 | 0x78bb6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x78bb6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 241 | 0x78bb74 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x78bb74 | if ((unique, 0x2b00, 1)) goto (ram, 0x78bbc8, 1) |  | (ram, 0x78bbc8, 1), (unique, 0x2b00, 1) | inferred |
| 243 | 0x78bb78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x78bb78 | if ((unique, 0x31600, 1)) goto (ram, 0x78bb90, 1) |  | (ram, 0x78bb90, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x78bb7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 246 | 0x78bb7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 247 | 0x78bb84 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 248 | 0x78bb84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e1, 4) | inferred |
| 249 | 0x78bb84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 250 | 0x78bb88 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 251 | 0x78bb8c | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 252 | 0x78bb8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e6, 4) | inferred |
| 253 | 0x78bb8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 254 | 0x78bb90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 255 | 0x78bb90 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 256 | 0x78bb90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 257 | 0x78bb98 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 258 | 0x78bb98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a7, 4) | inferred |
| 259 | 0x78bb98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 260 | 0x78bb9c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 261 | 0x78bba0 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 262 | 0x78bba0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7ac, 4) | inferred |
| 263 | 0x78bba0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 264 | 0x78bba4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 265 | 0x78bba8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x78bba8 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x78bba8 | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x830, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000461, 8), (const, 0x830, 8) | inferred |
| 268 | 0x78bba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000971, 8), (const, 0x14, 8) | inferred |
| 269 | 0x78bbb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x78bbb0 | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x78bbb0 | (unique, 0x10000981, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x830, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000471, 8), (const, 0x830, 8) | inferred |
| 272 | 0x78bbb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000981, 8), (const, 0x18, 8) | inferred |
| 273 | 0x78bbb4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f733333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 274 | 0x78bbb8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 275 | 0x78bbbc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 276 | 0x78bbbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ad, 4) | inferred |
| 277 | 0x78bbbc | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x78bbbc | (unique, 0x10000991, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x830, 8)) | (unique, 0x10000991, 8) | (unique, 0x10000481, 8), (const, 0x830, 8) | inferred |
| 279 | 0x78bbbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000991, 8), (const, 0x14, 8) | inferred |
| 280 | 0x78bbc0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 281 | 0x78bbc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6af, 4) | inferred |
| 282 | 0x78bbc0 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x78bbc0 | (unique, 0x100009a1, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x830, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000491, 8), (const, 0x830, 8) | inferred |
| 284 | 0x78bbc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a1, 8), (const, 0x18, 8) | inferred |
| 285 | 0x78bbc4 | branch((ram, 0x78bbdc, 1)) |  | (ram, 0x78bbdc, 1) | inferred |
| 286 | 0x78bbc8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x78bbc8 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x78bbc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x828, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a1, 8), (const, 0x828, 8) | inferred |
| 289 | 0x78bbd8 | (ram, 0x319bf0, 8)((register, 0x4008, 8), (unique, 0x10000ed2, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x0, 2)) |  | (ram, 0x319bf0, 8), (register, 0x4008, 8), (unique, 0x10000ed2, 8),... | inferred |
| 290 | 0x78bbd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7ee, 4) | inferred |
| 291 | 0x78bbd8 | (unique, 0x10000ed2, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ed2, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x78bbdc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 293 | 0x78bbe0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x78bbe4 | if ((unique, 0x100001da, 1)) goto (ram, 0x78bc14, 1) |  | (ram, 0x78bc14, 1), (unique, 0x100001da, 1) | inferred |
| 295 | 0x78bbe4 | (unique, 0x100000d6, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x78bbe4 | (unique, 0x100000d7, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x78bbe4 | (unique, 0x100001da, 1) = bool_or((unique, 0x100000d6, 1), (unique, 0x100000d7, 1)) | (unique, 0x100001da, 1) | (unique, 0x100000d6, 1), (unique, 0x100000d7, 1) | inferred |
| 298 | 0x78bbe8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x78bbec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 300 | 0x78bbec | (unique, 0x3b500, 8) = phi((unique, 0x10000e61, 8), (unique, 0x10000e69, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e61, 8), (unique, 0x10000e69, 8) | inferred |
| 301 | 0x78bbec | (unique, 0x10000e61, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000e61, 8) | (register, 0x4000, 8) | inferred |
| 302 | 0x78bbec | (unique, 0x10000e69, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000e69, 8) | (register, 0x4000, 8) | inferred |
| 303 | 0x78bbf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x78bbf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 305 | 0x78bbfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x78bbfc | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x38, 8) | inferred |
| 307 | 0x78bc00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x78bc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 309 | 0x78bc04 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc0c90fdb, 4) | inferred |
| 310 | 0x78bc08 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 311 | 0x78bc10 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 312 | 0x78bc14 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 313 | 0x78bc14 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 314 | 0x78bc14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f3, 4) | inferred |
| 315 | 0x78bc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 316 | 0x78bc18 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x78bc18 | if ((unique, 0x31600, 1)) goto (ram, 0x78bc48, 1) |  | (ram, 0x78bc48, 1), (unique, 0x31600, 1) | inferred |
| 318 | 0x78bc20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x78bc20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 320 | 0x78bc2c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 321 | 0x78bc2c | if ((unique, 0x2b00, 1)) goto (ram, 0x78bc48, 1) |  | (ram, 0x78bc48, 1), (unique, 0x2b00, 1) | inferred |
| 322 | 0x78bc38 | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x78bc38 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 324 | 0x78bc40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 325 | 0x78bc40 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x78bc44 | branch((ram, 0x78bc70, 1)) |  | (ram, 0x78bc70, 1) | inferred |
| 327 | 0x78bc48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x78bc48 | if ((unique, 0x31600, 1)) goto (ram, 0x78bc80, 1) |  | (ram, 0x78bc80, 1), (unique, 0x31600, 1) | inferred |
| 329 | 0x78bc50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x78bc50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 331 | 0x78bc5c | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x78bc5c | if ((unique, 0x2b00, 1)) goto (ram, 0x78bc80, 1) |  | (ram, 0x78bc80, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x78bc60 | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x78bc60 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 335 | 0x78bc6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 336 | 0x78bc6c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 337 | 0x78bc70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 338 | 0x78bc70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x78bc70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x720, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x720, 4) | inferred |
| 340 | 0x78bc70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 341 | 0x78bc74 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 342 | 0x78bc74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x723, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x723, 4) | inferred |
| 343 | 0x78bc74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa38, 8) | inferred |
| 344 | 0x78bc80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x78bc80 | if ((unique, 0x31600, 1)) goto (ram, 0x78bcb4, 1) |  | (ram, 0x78bcb4, 1), (unique, 0x31600, 1) | inferred |
| 346 | 0x78bc88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x78bc88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 348 | 0x78bc94 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 349 | 0x78bc94 | if ((unique, 0x2b00, 1)) goto (ram, 0x78bcb4, 1) |  | (ram, 0x78bcb4, 1), (unique, 0x2b00, 1) | inferred |
| 350 | 0x78bca0 | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x78bca0 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 352 | 0x78bca4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 353 | 0x78bca4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x78bca8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 355 | 0x78bca8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x783, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x783, 4) | inferred |
| 356 | 0x78bca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 357 | 0x78bcc8 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f7851ec, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f7851ec, 4), (ram, 0xcdc580, 4) | inferred |
| 358 | 0x78bcc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x798, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x798, 4) | inferred |
| 359 | 0x78bccc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 360 | 0x78bcd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 361 | 0x78bcd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x79f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x79f, 4) | inferred |
| 362 | 0x78bcd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 363 | 0x78bcd4 | (unique, 0x10000b49, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000b49, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 364 | 0x78bcd4 | if ((unique, 0x10000b49, 1)) goto (ram, 0x78bfcc, 1) |  | (ram, 0x78bfcc, 1), (unique, 0x10000b49, 1) | inferred |
| 365 | 0x78bcd4 | (unique, 0x10000b4a, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000b4a, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 366 | 0x78bcdc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 367 | 0x78bcdc | (ram, 0xcdc580, 4) = indirect((unique, 0x10000b4a, 4), (const, 0x72b, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000b4a, 4), (const, 0x72b, 4) | inferred |
| 368 | 0x78bcdc | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x78bcdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x9a5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000509, 8), (const, 0x9a5, 8) | inferred |
| 370 | 0x78bce0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 371 | 0x78bce0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72e, 4) | inferred |
| 372 | 0x78bce0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa38, 8) | inferred |
| 373 | 0x78bce4 | branch((ram, 0x78bfcc, 1)) |  | (ram, 0x78bfcc, 1) | inferred |
| 374 | 0x78bcec | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (const, 0x40400000, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 375 | 0x78bcf4 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x40200000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x40200000, 4) | inferred |
| 376 | 0x78bcf8 | if ((register, 0x100, 1)) goto (ram, 0x78bd80, 1) |  | (ram, 0x78bd80, 1), (register, 0x100, 1) | inferred |
| 377 | 0x78bcfc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 378 | 0x78bd00 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 379 | 0x78bd00 | if ((unique, 0x2b00, 1)) goto (ram, 0x78bd80, 1) |  | (ram, 0x78bd80, 1), (unique, 0x2b00, 1) | inferred |
| 380 | 0x78bd04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x78bd04 | if ((unique, 0x31600, 1)) goto (ram, 0x78bd2c, 1) |  | (ram, 0x78bd2c, 1), (unique, 0x31600, 1) | inferred |
| 382 | 0x78bd08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x78bd08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 384 | 0x78bd10 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 385 | 0x78bd14 | if ((register, 0x100, 1)) goto (ram, 0x78bd24, 1) |  | (ram, 0x78bd24, 1), (register, 0x100, 1) | inferred |
| 386 | 0x78bd18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x78bd18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 388 | 0x78bd20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 389 | 0x78bd20 | if ((unique, 0x2b00, 1)) goto (ram, 0x78bd2c, 1) |  | (ram, 0x78bd2c, 1), (unique, 0x2b00, 1) | inferred |
| 390 | 0x78bd24 | (unique, 0x100001f6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001f6, 1) | (const, 0x0, 1) | inferred |
| 391 | 0x78bd28 | branch((ram, 0x78bd48, 1)) |  | (ram, 0x78bd48, 1) | inferred |
| 392 | 0x78bd2c | (unique, 0x10000eda, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000eda, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x78bd2c | (unique, 0x10000531, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 394 | 0x78bd2c | (unique, 0x100009c1, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x100009c1, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 395 | 0x78bd2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100009c1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100009c1, 8), (const, 0x20, 8) | inferred |
| 396 | 0x78bd2c | (register, 0x4000, 8) = cast((unique, 0x10000eda, 8)) | (register, 0x4000, 8) | (unique, 0x10000eda, 8) | inferred |
| 397 | 0x78bd30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 398 | 0x78bd30 | (unique, 0x10000541, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 399 | 0x78bd3c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xd0, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 400 | 0x78bd3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x620, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x620, 4) | inferred |
| 401 | 0x78bd44 | (unique, 0x100001f5, 1) = copy((const, 0x1, 1)) | (unique, 0x100001f5, 1) | (const, 0x1, 1) | inferred |
| 402 | 0x78bd48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 403 | 0x78bd48 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 404 | 0x78bd48 | (unique, 0x100001f3, 1) = phi((unique, 0x100001f6, 1), (unique, 0x100001f5, 1)) | (unique, 0x100001f3, 1) | (unique, 0x100001f6, 1), (unique, 0x100001f5, 1) | inferred |
| 405 | 0x78bd48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 406 | 0x78bd48 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x46, 8) | inferred |
| 407 | 0x78bd4c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 408 | 0x78bd50 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 409 | 0x78bd50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5ff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5ff, 4) | inferred |
| 410 | 0x78bd50 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x46, 8) | inferred |
| 411 | 0x78bd54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x78bd54 | if ((unique, 0x31600, 1)) goto (ram, 0x78be08, 1) |  | (ram, 0x78be08, 1), (unique, 0x31600, 1) | inferred |
| 413 | 0x78bd58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 414 | 0x78bd58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 415 | 0x78bd60 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 416 | 0x78bd60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x607, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x607, 4) | inferred |
| 417 | 0x78bd60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 418 | 0x78bd64 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 419 | 0x78bd68 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 420 | 0x78bd68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60c, 4) | inferred |
| 421 | 0x78bd68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 422 | 0x78bd6c | if ((unique, 0x100001f3, 1)) goto (ram, 0x78be10, 1) |  | (ram, 0x78be10, 1), (unique, 0x100001f3, 1) | inferred |
| 423 | 0x78bd74 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 424 | 0x78bd80 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 425 | 0x78bd84 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 426 | 0x78bd84 | if ((unique, 0x2800, 1)) goto (ram, 0x78bda4, 1) |  | (ram, 0x78bda4, 1), (unique, 0x2800, 1) | inferred |
| 427 | 0x78bd88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x78bd88 | (unique, 0x10000571, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x78bd88 | (unique, 0x100009d1, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x100009d1, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 430 | 0x78bd88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009d1, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100009d1, 8), (const, 0x608, 8) | inferred |
| 431 | 0x78bd8c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 432 | 0x78bd90 | if ((register, 0x101, 1)) goto (ram, 0x78bda4, 1) |  | (ram, 0x78bda4, 1), (register, 0x101, 1) | inferred |
| 433 | 0x78bd94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x78bd94 | (unique, 0x10000581, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x78bd94 | (unique, 0x100009e1, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x100009e1, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 436 | 0x78bd94 | (unique, 0x10000c50, 8) = ptrsub((unique, 0x100009e1, 8), (const, 0x0, 8)) | (unique, 0x10000c50, 8) | (unique, 0x100009e1, 8), (const, 0x0, 8) | inferred |
| 437 | 0x78bd94 | (unique, 0x10000d5b, 8) = ptrsub((unique, 0x10000c50, 8), (const, 0x0, 8)) | (unique, 0x10000d5b, 8) | (unique, 0x10000c50, 8), (const, 0x0, 8) | inferred |
| 438 | 0x78bd94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d5b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d5b, 8), (const, 0x5a, 8) | inferred |
| 439 | 0x78bd98 | (unique, 0x24300, 1) = int_and((unique, 0x10000ee2, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ee2, 1), (const, 0xf8, 1) | inferred |
| 440 | 0x78bd98 | (unique, 0x10000ee2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ee2, 1) | (unique, 0x4a100, 1) | inferred |
| 441 | 0x78bd9c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 442 | 0x78bda0 | if ((register, 0x108, 1)) goto (ram, 0x78becc, 1) |  | (ram, 0x78becc, 1), (register, 0x108, 1) | inferred |
| 443 | 0x78bda4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x78bda4 | if ((unique, 0x31600, 1)) goto (ram, 0x78bdcc, 1) |  | (ram, 0x78bdcc, 1), (unique, 0x31600, 1) | inferred |
| 445 | 0x78bda8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 446 | 0x78bda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 447 | 0x78bdb0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 448 | 0x78bdb4 | if ((register, 0x100, 1)) goto (ram, 0x78bdc4, 1) |  | (ram, 0x78bdc4, 1), (register, 0x100, 1) | inferred |
| 449 | 0x78bdb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x78bdb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 451 | 0x78bdc0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 452 | 0x78bdc0 | if ((unique, 0x2b00, 1)) goto (ram, 0x78bdcc, 1) |  | (ram, 0x78bdcc, 1), (unique, 0x2b00, 1) | inferred |
| 453 | 0x78bdc4 | (unique, 0x10000207, 1) = copy((const, 0x0, 1)) | (unique, 0x10000207, 1) | (const, 0x0, 1) | inferred |
| 454 | 0x78bdc8 | branch((ram, 0x78bde8, 1)) |  | (ram, 0x78bde8, 1) | inferred |
| 455 | 0x78bdcc | (unique, 0x10000ef3, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ef3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x78bdcc | (unique, 0x100005a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 457 | 0x78bdcc | (unique, 0x100009f1, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x0, 8)) | (unique, 0x100009f1, 8) | (unique, 0x100005a1, 8), (const, 0x0, 8) | inferred |
| 458 | 0x78bdcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100009f1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100009f1, 8), (const, 0x20, 8) | inferred |
| 459 | 0x78bdcc | (register, 0x4000, 8) = cast((unique, 0x10000ef3, 8)) | (register, 0x4000, 8) | (unique, 0x10000ef3, 8) | inferred |
| 460 | 0x78bdd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005b1, 8) | exact |
| 461 | 0x78bdd0 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 462 | 0x78bddc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xcf, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 463 | 0x78bddc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x503, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x503, 4) | inferred |
| 464 | 0x78bde4 | (unique, 0x10000206, 1) = copy((const, 0x1, 1)) | (unique, 0x10000206, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x78bde8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 466 | 0x78bde8 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 467 | 0x78bde8 | (unique, 0x10000205, 1) = phi((unique, 0x10000207, 1), (unique, 0x10000206, 1)) | (unique, 0x10000205, 1) | (unique, 0x10000207, 1), (unique, 0x10000206, 1) | inferred |
| 468 | 0x78bde8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 469 | 0x78bde8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x46, 8) | inferred |
| 470 | 0x78bdec | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 471 | 0x78bdec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x250, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x250, 4) | inferred |
| 472 | 0x78bdec | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3c, 8) | inferred |
| 473 | 0x78bdf4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 474 | 0x78bdf8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 475 | 0x78bdf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x256, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x256, 4) | inferred |
| 476 | 0x78bdf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x46, 8) | inferred |
| 477 | 0x78bdfc | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 478 | 0x78bdfc | if ((unique, 0x31600, 1)) goto (ram, 0x78bf68, 1) |  | (ram, 0x78bf68, 1), (unique, 0x31600, 1) | inferred |
| 479 | 0x78bdfc | (register, 0x40c0, 8) = phi((register, 0x40c8, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c8, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 480 | 0x78bdfc | (unique, 0x10000204, 1) = phi((unique, 0x10000205, 1), (unique, 0x10000201, 1), (unique, 0x10000201, 1)) | (unique, 0x10000204, 1) | (unique, 0x10000205, 1), (unique, 0x10000201, 1), (unique, 0x100002... | inferred |
| 481 | 0x78bdfc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 482 | 0x78be08 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 483 | 0x78be08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x611, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x611, 4) | inferred |
| 484 | 0x78be08 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x3c, 8) | inferred |
| 485 | 0x78be0c | if ((unique, 0x10000d97, 1)) goto (ram, 0x78bea4, 1) |  | (ram, 0x78bea4, 1), (unique, 0x10000d97, 1) | inferred |
| 486 | 0x78be0c | (unique, 0x10000d97, 1) = bool_negate((unique, 0x10000d98, 1)) | (unique, 0x10000d97, 1) | (unique, 0x10000d98, 1) | inferred |
| 487 | 0x78be0c | (unique, 0x10000d8b, 8) = phi((unique, 0x10000e79, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000d8b, 8) | (unique, 0x10000e79, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 488 | 0x78be0c | (unique, 0x10000d93, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000d93, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 489 | 0x78be0c | (unique, 0x10000d98, 1) = phi((unique, 0x100001f3, 1), (unique, 0x10000204, 1), (unique, 0x10000201, 1)) | (unique, 0x10000d98, 1) | (unique, 0x100001f3, 1), (unique, 0x10000204, 1), (unique, 0x100002... | inferred |
| 490 | 0x78be0c | (unique, 0x10000e79, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000e79, 8) | (register, 0x40c0, 8) | inferred |
| 491 | 0x78be10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x78be10 | if ((unique, 0x31600, 1)) goto (ram, 0x78be30, 1) |  | (ram, 0x78be30, 1), (unique, 0x31600, 1) | inferred |
| 493 | 0x78be10 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (unique, 0x10000d8b, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (unique, 0x10000d8b, 8) | inferred |
| 494 | 0x78be10 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x10000d93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x10000d93, 4) | inferred |
| 495 | 0x78be14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 496 | 0x78be14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 497 | 0x78be20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 498 | 0x78be20 | if ((unique, 0x2b00, 1)) goto (ram, 0x78be30, 1) |  | (ram, 0x78be30, 1), (unique, 0x2b00, 1) | inferred |
| 499 | 0x78be28 | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 114 | **Edges:** 188

```mermaid
flowchart TD
    BB0["Block 0\n0x78b948\n0x78b978"]
    BB1["Block 1\n0x78b97c\n0x78b97c"]
    BB2["Block 2\n0x78c0b8\n0x78c0d8"]
    BB3["Block 3\n0x78b980\n0x78b988"]
    BB4["Block 4\n0x78c0b8\n0x78c0d8"]
    BB5["Block 5\n0x78b98c\n0x78b9a0"]
    BB6["Block 6\n0x78b9c4\n0x78b9c8"]
    BB7["Block 7\n0x78b9cc\n0x78b9d4"]
    BB8["Block 8\n0x78b9d8\n0x78ba60"]
    BB9["Block 9\n0x78ba64\n0x78ba74"]
    BB10["Block 10\n0x78ba78\n0x78ba84"]
    BB11["Block 11\n0x78ba88\n0x78bab4"]
    BB12["Block 12\n0x78bab8\n0x78bab8"]
    BB13["Block 13\n0x78babc\n0x78bad4"]
    BB14["Block 14\n0x78bad8\n0x78bae0"]
    BB15["Block 15\n0x78bb24\n0x78bb24"]
    BB16["Block 16\n0x78bb28\n0x78bb30"]
    BB17["Block 17\n0x78bb34\n0x78bb3c"]
    BB18["Block 18\n0x78bb5c\n0x78bb5c"]
    BB19["Block 19\n0x78bb60\n0x78bb68"]
    BB20["Block 20\n0x78bb6c\n0x78bb74"]
    BB21["Block 21\n0x78bb78\n0x78bb78"]
    BB22["Block 22\n0x78bb7c\n0x78bb8c"]
    BB23["Block 23\n0x78bbc8\n0x78bbd8"]
    BB24["Block 24\n0x78bb40\n0x78bb54"]
    BB25["Block 25\n0x78bb90\n0x78bba0"]
    BB26["Block 26\n0x78bba4\n0x78bbc4"]
    BB27["Block 27\n0x78bbdc\n0x78bbe4"]
    BB28["Block 28\n0x78bbe8\n0x78bbec"]
    BB29["Block 29\n0x78bbec\n0x78bbec"]
    BB30["Block 30\n0x78bbec\n0x78bc10"]
    BB31["Block 31\n0x78bc14\n0x78bc18"]
    BB32["Block 32\n0x78bc1c\n0x78bc2c"]
    BB33["Block 33\n0x78bc48\n0x78bc48"]
    BB34["Block 34\n0x78bc4c\n0x78bc5c"]
    BB35["Block 35\n0x78bc60\n0x78bc6c"]
    BB36["Block 36\n0x78bc80\n0x78bc80"]
    BB37["Block 37\n0x78bc84\n0x78bc94"]
    BB38["Block 38\n0x78bcb4\n0x78bcd4"]
    BB39["Block 39\n0x78bc98\n0x78bcac"]
    BB40["Block 40\n0x78bc30\n0x78bc44"]
    BB41["Block 41\n0x78bc70\n0x78bc78"]
    BB42["Block 42\n0x78bcd4\n0x78bcd4"]
    BB43["Block 43\n0x78bcd8\n0x78bce4"]
    BB44["Block 44\n0x78bae4\n0x78baec"]
    BB45["Block 45\n0x78baf0\n0x78baf8"]
    BB46["Block 46\n0x78bd74\n0x78bd7c"]
    BB47["Block 47\n0x78bafc\n0x78bb1c"]
    BB48["Block 48\n0x78bce8\n0x78bcf8"]
    BB49["Block 49\n0x78bcfc\n0x78bd00"]
    BB50["Block 50\n0x78bd04\n0x78bd04"]
    BB51["Block 51\n0x78bd08\n0x78bd14"]
    BB52["Block 52\n0x78bd18\n0x78bd20"]
    BB53["Block 53\n0x78bd2c\n0x78bd44"]
    BB54["Block 54\n0x78bd24\n0x78bd28"]
    BB55["Block 55\n0x78bd48\n0x78bd54"]
    BB56["Block 56\n0x78be08\n0x78be0c"]
    BB57["Block 57\n0x78bd58\n0x78bd6c"]
    BB58["Block 58\n0x78bd80\n0x78bd84"]
    BB59["Block 59\n0x78bd88\n0x78bd90"]
    BB60["Block 60\n0x78bd94\n0x78bda0"]
    BB61["Block 61\n0x78becc\n0x78becc"]
    BB62["Block 62\n0x78bed0\n0x78bedc"]
    BB63["Block 63\n0x78bee0\n0x78bee8"]
    BB64["Block 64\n0x78bef8\n0x78bf10"]
    BB65["Block 65\n0x78beec\n0x78bef4"]
    BB66["Block 66\n0x78bf14\n0x78bf24"]
    BB67["Block 67\n0x78bf28\n0x78bf34"]
    BB68["Block 68\n0x78bf38\n0x78bf40"]
    BB69["Block 69\n0x78bf44\n0x78bf4c"]
    BB70["Block 70\n0x78bf50\n0x78bf58"]
    BB71["Block 71\n0x78bf5c\n0x78bf64"]
    BB72["Block 72\n0x78bda4\n0x78bda4"]
    BB73["Block 73\n0x78bda8\n0x78bdb4"]
    BB74["Block 74\n0x78bdb8\n0x78bdc0"]
    BB75["Block 75\n0x78bdcc\n0x78bde4"]
    BB76["Block 76\n0x78bdc4\n0x78bdc8"]
    BB77["Block 77\n0x78bde8\n0x78bdf8"]
    BB78["Block 78\n0x78bdfc\n0x78bdfc"]
    BB79["Block 79\n0x78bf68\n0x78bf84"]
    BB80["Block 80\n0x78be0c\n0x78be0c"]
    BB81["Block 81\n0x78be10\n0x78be10"]
    BB82["Block 82\n0x78be14\n0x78be20"]
    BB83["Block 83\n0x78be30\n0x78be30"]
    BB84["Block 84\n0x78be34\n0x78be44"]
    BB85["Block 85\n0x78be48\n0x78be48"]
    BB86["Block 86\n0x78be4c\n0x78be58"]
    BB87["Block 87\n0x78bea4\n0x78bec8"]
    BB88["Block 88\n0x78bf88\n0x78bf88"]
    BB89["Block 89\n0x78be5c\n0x78be60"]
    BB90["Block 90\n0x78be24\n0x78be2c"]
    BB91["Block 91\n0x78be64\n0x78be8c"]
    BB92["Block 92\n0x78be8c\n0x78be8c"]
    BB93["Block 93\n0x78be90\n0x78bea0"]
    BB94["Block 94\n0x78bf8c\n0x78bfa4"]
    BB95["Block 95\n0x78bfa8\n0x78bfb0"]
    BB96["Block 96\n0x78bfb4\n0x78bfc8"]
    BB97["Block 97\n0x78bfcc\n0x78bfd4"]
    BB98["Block 98\n0x78bfd8\n0x78bfec"]
    BB99["Block 99\n0x78bff0\n0x78bff8"]
    BB100["Block 100\n0x78bffc\n0x78c008"]
    BB101["Block 101\n0x78c00c\n0x78c014"]
    BB102["Block 102\n0x78c018\n0x78c020"]
    BB103["Block 103\n0x78c044\n0x78c04c"]
    BB104["Block 104\n0x78c050\n0x78c058"]
    BB105["Block 105\n0x78c05c\n0x78c068"]
    BB106["Block 106\n0x78c06c\n0x78c070"]
    BB107["Block 107\n0x78c074\n0x78c07c"]
    BB108["Block 108\n0x78c080\n0x78c09c"]
    BB109["Block 109\n0x78c024\n0x78c03c"]
    BB110["Block 110\n0x78c0a0\n0x78c0a4"]
    BB111["Block 111\n0x78c0a8\n0x78c0a8"]
    BB112["Block 112\n0x78b9a4\n0x78b9c0"]
    BB113["Block 113\n0x78c0ac\n0x78c0d8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB112
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB44
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB41
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB97
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB97
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB58
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB58
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB80
    BB57 -->|"branch false"| BB87
    BB57 -->|"branch true"| BB81
    BB58 -->|"branch false"| BB72
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB72
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB72
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB64
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB78
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB78
    BB71 -->|"branch false"| BB79
    BB71 -->|"branch true"| BB80
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB88
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB87
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB90
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"branch false"| BB91
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB94
    BB89 -->|"fallthrough"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB111
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB103
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB103
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB103
    BB101 -->|"branch false"| BB109
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB109
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB111
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB111
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB111
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
    BB107 -->|"branch false"| BB111
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB111
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78b948 | 0x78b978 | 0 | 2 |
| 1 | 0x78b97c | 0x78b97c | 1 | 2 |
| 2 | 0x78c0b8 | 0x78c0d8 | 1 | 0 |
| 3 | 0x78b980 | 0x78b988 | 1 | 2 |
| 4 | 0x78c0b8 | 0x78c0d8 | 1 | 0 |
| 5 | 0x78b98c | 0x78b9a0 | 2 | 2 |
| 6 | 0x78b9c4 | 0x78b9c8 | 1 | 2 |
| 7 | 0x78b9cc | 0x78b9d4 | 1 | 1 |
| 8 | 0x78b9d8 | 0x78ba60 | 2 | 2 |
| 9 | 0x78ba64 | 0x78ba74 | 1 | 2 |
| 10 | 0x78ba78 | 0x78ba84 | 1 | 1 |
| 11 | 0x78ba88 | 0x78bab4 | 3 | 2 |
| 12 | 0x78bab8 | 0x78bab8 | 1 | 2 |
| 13 | 0x78babc | 0x78bad4 | 1 | 2 |
| 14 | 0x78bad8 | 0x78bae0 | 1 | 2 |
| 15 | 0x78bb24 | 0x78bb24 | 4 | 2 |
| 16 | 0x78bb28 | 0x78bb30 | 1 | 2 |
| 17 | 0x78bb34 | 0x78bb3c | 1 | 2 |
| 18 | 0x78bb5c | 0x78bb5c | 3 | 2 |
| 19 | 0x78bb60 | 0x78bb68 | 1 | 2 |
| 20 | 0x78bb6c | 0x78bb74 | 1 | 2 |
| 21 | 0x78bb78 | 0x78bb78 | 1 | 2 |
| 22 | 0x78bb7c | 0x78bb8c | 1 | 1 |
| 23 | 0x78bbc8 | 0x78bbd8 | 3 | 1 |
| 24 | 0x78bb40 | 0x78bb54 | 1 | 2 |
| 25 | 0x78bb90 | 0x78bba0 | 3 | 1 |
| 26 | 0x78bba4 | 0x78bbc4 | 2 | 1 |
| 27 | 0x78bbdc | 0x78bbe4 | 2 | 2 |
| 28 | 0x78bbe8 | 0x78bbec | 1 | 2 |
| 29 | 0x78bbec | 0x78bbec | 1 | 1 |
| 30 | 0x78bbec | 0x78bc10 | 2 | 1 |
| 31 | 0x78bc14 | 0x78bc18 | 2 | 2 |
| 32 | 0x78bc1c | 0x78bc2c | 1 | 2 |
| 33 | 0x78bc48 | 0x78bc48 | 2 | 2 |
| 34 | 0x78bc4c | 0x78bc5c | 1 | 2 |
| 35 | 0x78bc60 | 0x78bc6c | 1 | 1 |
| 36 | 0x78bc80 | 0x78bc80 | 2 | 2 |
| 37 | 0x78bc84 | 0x78bc94 | 1 | 2 |
| 38 | 0x78bcb4 | 0x78bcd4 | 2 | 1 |
| 39 | 0x78bc98 | 0x78bcac | 1 | 1 |
| 40 | 0x78bc30 | 0x78bc44 | 1 | 1 |
| 41 | 0x78bc70 | 0x78bc78 | 2 | 1 |
| 42 | 0x78bcd4 | 0x78bcd4 | 3 | 2 |
| 43 | 0x78bcd8 | 0x78bce4 | 1 | 1 |
| 44 | 0x78bae4 | 0x78baec | 1 | 2 |
| 45 | 0x78baf0 | 0x78baf8 | 1 | 2 |
| 46 | 0x78bd74 | 0x78bd7c | 1 | 1 |
| 47 | 0x78bafc | 0x78bb1c | 1 | 2 |
| 48 | 0x78bce8 | 0x78bcf8 | 1 | 2 |
| 49 | 0x78bcfc | 0x78bd00 | 3 | 2 |
| 50 | 0x78bd04 | 0x78bd04 | 1 | 2 |
| 51 | 0x78bd08 | 0x78bd14 | 1 | 2 |
| 52 | 0x78bd18 | 0x78bd20 | 1 | 2 |
| 53 | 0x78bd2c | 0x78bd44 | 2 | 1 |
| 54 | 0x78bd24 | 0x78bd28 | 2 | 1 |
| 55 | 0x78bd48 | 0x78bd54 | 2 | 2 |
| 56 | 0x78be08 | 0x78be0c | 1 | 1 |
| 57 | 0x78bd58 | 0x78bd6c | 1 | 2 |
| 58 | 0x78bd80 | 0x78bd84 | 3 | 2 |
| 59 | 0x78bd88 | 0x78bd90 | 1 | 2 |
| 60 | 0x78bd94 | 0x78bda0 | 1 | 2 |
| 61 | 0x78becc | 0x78becc | 1 | 2 |
| 62 | 0x78bed0 | 0x78bedc | 1 | 2 |
| 63 | 0x78bee0 | 0x78bee8 | 1 | 2 |
| 64 | 0x78bef8 | 0x78bf10 | 2 | 1 |
| 65 | 0x78beec | 0x78bef4 | 2 | 1 |
| 66 | 0x78bf14 | 0x78bf24 | 2 | 2 |
| 67 | 0x78bf28 | 0x78bf34 | 1 | 2 |
| 68 | 0x78bf38 | 0x78bf40 | 1 | 2 |
| 69 | 0x78bf44 | 0x78bf4c | 1 | 2 |
| 70 | 0x78bf50 | 0x78bf58 | 1 | 2 |
| 71 | 0x78bf5c | 0x78bf64 | 4 | 2 |
| 72 | 0x78bda4 | 0x78bda4 | 3 | 2 |
| 73 | 0x78bda8 | 0x78bdb4 | 1 | 2 |
| 74 | 0x78bdb8 | 0x78bdc0 | 1 | 2 |
| 75 | 0x78bdcc | 0x78bde4 | 2 | 1 |
| 76 | 0x78bdc4 | 0x78bdc8 | 2 | 1 |
| 77 | 0x78bde8 | 0x78bdf8 | 2 | 1 |
| 78 | 0x78bdfc | 0x78bdfc | 3 | 2 |
| 79 | 0x78bf68 | 0x78bf84 | 2 | 1 |
| 80 | 0x78be0c | 0x78be0c | 3 | 2 |
| 81 | 0x78be10 | 0x78be10 | 2 | 2 |
| 82 | 0x78be14 | 0x78be20 | 1 | 2 |
| 83 | 0x78be30 | 0x78be30 | 2 | 2 |
| 84 | 0x78be34 | 0x78be44 | 1 | 2 |
| 85 | 0x78be48 | 0x78be48 | 2 | 2 |
| 86 | 0x78be4c | 0x78be58 | 1 | 2 |
| 87 | 0x78bea4 | 0x78bec8 | 4 | 1 |
| 88 | 0x78bf88 | 0x78bf88 | 2 | 1 |
| 89 | 0x78be5c | 0x78be60 | 1 | 1 |
| 90 | 0x78be24 | 0x78be2c | 1 | 1 |
| 91 | 0x78be64 | 0x78be8c | 3 | 2 |
| 92 | 0x78be8c | 0x78be8c | 1 | 1 |
| 93 | 0x78be90 | 0x78bea0 | 2 | 1 |
| 94 | 0x78bf8c | 0x78bfa4 | 2 | 2 |
| 95 | 0x78bfa8 | 0x78bfb0 | 1 | 2 |
| 96 | 0x78bfb4 | 0x78bfc8 | 2 | 1 |
| 97 | 0x78bfcc | 0x78bfd4 | 4 | 2 |
| 98 | 0x78bfd8 | 0x78bfec | 1 | 2 |
| 99 | 0x78bff0 | 0x78bff8 | 1 | 2 |
| 100 | 0x78bffc | 0x78c008 | 1 | 2 |
| 101 | 0x78c00c | 0x78c014 | 1 | 2 |
| 102 | 0x78c018 | 0x78c020 | 1 | 2 |
| 103 | 0x78c044 | 0x78c04c | 4 | 2 |
| 104 | 0x78c050 | 0x78c058 | 1 | 2 |
| 105 | 0x78c05c | 0x78c068 | 1 | 2 |
| 106 | 0x78c06c | 0x78c070 | 1 | 2 |
| 107 | 0x78c074 | 0x78c07c | 1 | 2 |
| 108 | 0x78c080 | 0x78c09c | 2 | 2 |
| 109 | 0x78c024 | 0x78c03c | 2 | 2 |
| 110 | 0x78c0a0 | 0x78c0a4 | 2 | 1 |
| 111 | 0x78c0a8 | 0x78c0a8 | 8 | 1 |
| 112 | 0x78b9a4 | 0x78b9c0 | 1 | 1 |
| 113 | 0x78c0ac | 0x78c0d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 115 | **Edges:** 193

```mermaid
flowchart TD
    BB0["Block 0\n0x78b948\n0x78b97b"]
    BB1["Block 1\n0x78b97c\n0x78b97f"]
    BB2["Block 2\n0x78b980\n0x78b98b"]
    BB3["Block 3\n0x78b98c\n0x78b9a3"]
    BB4["Block 4\n0x78b9a4\n0x78b9c3"]
    BB5["Block 5\n0x78b9c4\n0x78b9cb"]
    BB6["Block 6\n0x78b9cc\n0x78b9d7"]
    BB7["Block 7\n0x78b9d8\n0x78ba63"]
    BB8["Block 8\n0x78ba64\n0x78ba77"]
    BB9["Block 9\n0x78ba78\n0x78ba87"]
    BB10["Block 10\n0x78ba88\n0x78bab7"]
    BB11["Block 11\n0x78bab8\n0x78babb"]
    BB12["Block 12\n0x78babc\n0x78bad7"]
    BB13["Block 13\n0x78bad8\n0x78bae3"]
    BB14["Block 14\n0x78bae4\n0x78baef"]
    BB15["Block 15\n0x78baf0\n0x78bafb"]
    BB16["Block 16\n0x78bafc\n0x78bb1f"]
    BB17["Block 17\n0x78bb20\n0x78bb23"]
    BB18["Block 18\n0x78bb24\n0x78bb27"]
    BB19["Block 19\n0x78bb28\n0x78bb33"]
    BB20["Block 20\n0x78bb34\n0x78bb3f"]
    BB21["Block 21\n0x78bb40\n0x78bb57"]
    BB22["Block 22\n0x78bb58\n0x78bb5b"]
    BB23["Block 23\n0x78bb5c\n0x78bb5f"]
    BB24["Block 24\n0x78bb60\n0x78bb6b"]
    BB25["Block 25\n0x78bb6c\n0x78bb77"]
    BB26["Block 26\n0x78bb78\n0x78bb7b"]
    BB27["Block 27\n0x78bb7c\n0x78bb8f"]
    BB28["Block 28\n0x78bb90\n0x78bba3"]
    BB29["Block 29\n0x78bba4\n0x78bbc7"]
    BB30["Block 30\n0x78bbc8\n0x78bbdb"]
    BB31["Block 31\n0x78bbdc\n0x78bbe7"]
    BB32["Block 32\n0x78bbe8\n0x78bc13"]
    BB33["Block 33\n0x78bc14\n0x78bc1b"]
    BB34["Block 34\n0x78bc1c\n0x78bc2f"]
    BB35["Block 35\n0x78bc30\n0x78bc47"]
    BB36["Block 36\n0x78bc48\n0x78bc4b"]
    BB37["Block 37\n0x78bc4c\n0x78bc5f"]
    BB38["Block 38\n0x78bc60\n0x78bc6f"]
    BB39["Block 39\n0x78bc70\n0x78bc7b"]
    BB40["Block 40\n0x78bc7c\n0x78bc7f"]
    BB41["Block 41\n0x78bc80\n0x78bc83"]
    BB42["Block 42\n0x78bc84\n0x78bc97"]
    BB43["Block 43\n0x78bc98\n0x78bcaf"]
    BB44["Block 44\n0x78bcb0\n0x78bcb3"]
    BB45["Block 45\n0x78bcb4\n0x78bcd7"]
    BB46["Block 46\n0x78bcd8\n0x78bce7"]
    BB47["Block 47\n0x78bce8\n0x78bcfb"]
    BB48["Block 48\n0x78bcfc\n0x78bd03"]
    BB49["Block 49\n0x78bd04\n0x78bd07"]
    BB50["Block 50\n0x78bd08\n0x78bd17"]
    BB51["Block 51\n0x78bd18\n0x78bd23"]
    BB52["Block 52\n0x78bd24\n0x78bd2b"]
    BB53["Block 53\n0x78bd2c\n0x78bd47"]
    BB54["Block 54\n0x78bd48\n0x78bd57"]
    BB55["Block 55\n0x78bd58\n0x78bd6f"]
    BB56["Block 56\n0x78bd70\n0x78bd73"]
    BB57["Block 57\n0x78bd74\n0x78bd7f"]
    BB58["Block 58\n0x78bd80\n0x78bd87"]
    BB59["Block 59\n0x78bd88\n0x78bd93"]
    BB60["Block 60\n0x78bd94\n0x78bda3"]
    BB61["Block 61\n0x78bda4\n0x78bda7"]
    BB62["Block 62\n0x78bda8\n0x78bdb7"]
    BB63["Block 63\n0x78bdb8\n0x78bdc3"]
    BB64["Block 64\n0x78bdc4\n0x78bdcb"]
    BB65["Block 65\n0x78bdcc\n0x78bde7"]
    BB66["Block 66\n0x78bde8\n0x78bdfb"]
    BB67["Block 67\n0x78bdfc\n0x78bdff"]
    BB68["Block 68\n0x78be00\n0x78be03"]
    BB69["Block 69\n0x78be04\n0x78be07"]
    BB70["Block 70\n0x78be08\n0x78be0f"]
    BB71["Block 71\n0x78be10\n0x78be13"]
    BB72["Block 72\n0x78be14\n0x78be23"]
    BB73["Block 73\n0x78be24\n0x78be2f"]
    BB74["Block 74\n0x78be30\n0x78be33"]
    BB75["Block 75\n0x78be34\n0x78be47"]
    BB76["Block 76\n0x78be48\n0x78be4b"]
    BB77["Block 77\n0x78be4c\n0x78be5b"]
    BB78["Block 78\n0x78be5c\n0x78be63"]
    BB79["Block 79\n0x78be64\n0x78bea3"]
    BB80["Block 80\n0x78bea4\n0x78becb"]
    BB81["Block 81\n0x78becc\n0x78becf"]
    BB82["Block 82\n0x78bed0\n0x78bedf"]
    BB83["Block 83\n0x78bee0\n0x78beeb"]
    BB84["Block 84\n0x78beec\n0x78bef7"]
    BB85["Block 85\n0x78bef8\n0x78bf13"]
    BB86["Block 86\n0x78bf14\n0x78bf27"]
    BB87["Block 87\n0x78bf28\n0x78bf37"]
    BB88["Block 88\n0x78bf38\n0x78bf43"]
    BB89["Block 89\n0x78bf44\n0x78bf4f"]
    BB90["Block 90\n0x78bf50\n0x78bf5b"]
    BB91["Block 91\n0x78bf5c\n0x78bf67"]
    BB92["Block 92\n0x78bf68\n0x78bf87"]
    BB93["Block 93\n0x78bf88\n0x78bf8b"]
    BB94["Block 94\n0x78bf8c\n0x78bfa7"]
    BB95["Block 95\n0x78bfa8\n0x78bfb3"]
    BB96["Block 96\n0x78bfb4\n0x78bfcb"]
    BB97["Block 97\n0x78bfcc\n0x78bfd7"]
    BB98["Block 98\n0x78bfd8\n0x78bfef"]
    BB99["Block 99\n0x78bff0\n0x78bffb"]
    BB100["Block 100\n0x78bffc\n0x78c00b"]
    BB101["Block 101\n0x78c00c\n0x78c017"]
    BB102["Block 102\n0x78c018\n0x78c023"]
    BB103["Block 103\n0x78c024\n0x78c03f"]
    BB104["Block 104\n0x78c040\n0x78c043"]
    BB105["Block 105\n0x78c044\n0x78c04f"]
    BB106["Block 106\n0x78c050\n0x78c05b"]
    BB107["Block 107\n0x78c05c\n0x78c06b"]
    BB108["Block 108\n0x78c06c\n0x78c073"]
    BB109["Block 109\n0x78c074\n0x78c07f"]
    BB110["Block 110\n0x78c080\n0x78c09f"]
    BB111["Block 111\n0x78c0a0\n0x78c0a7"]
    BB112["Block 112\n0x78c0a8\n0x78c0ab"]
    BB113["Block 113\n0x78c0ac\n0x78c0b7"]
    BB114["Block 114\n0x78c0b8\n0x78c0db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB114
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB114
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB113
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB47
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB57
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB48
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB58
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB97
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB97
    BB45 -->|"CONDITIONAL JUMP"| BB97
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB97
    BB47 -->|"CONDITIONAL JUMP"| BB58
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB58
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB70
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB71
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB80
    BB57 -->|"CONDITIONAL JUMP"| BB48
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB81
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB92
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB80
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"CONDITIONAL JUMP"| BB80
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB79
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB94
    BB80 -->|"UNCONDITIONAL JUMP"| BB93
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB67
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB67
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB68
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB112
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB105
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB105
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB105
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB105
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB111
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB112
    BB105 -->|"CONDITIONAL JUMP"| BB112
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB112
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB112
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB112
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78b948 | 0x78b97b | 13 |
| 1 | 0x78b97c | 0x78b97f | 1 |
| 2 | 0x78b980 | 0x78b98b | 3 |
| 3 | 0x78b98c | 0x78b9a3 | 6 |
| 4 | 0x78b9a4 | 0x78b9c3 | 8 |
| 5 | 0x78b9c4 | 0x78b9cb | 2 |
| 6 | 0x78b9cc | 0x78b9d7 | 3 |
| 7 | 0x78b9d8 | 0x78ba63 | 35 |
| 8 | 0x78ba64 | 0x78ba77 | 5 |
| 9 | 0x78ba78 | 0x78ba87 | 4 |
| 10 | 0x78ba88 | 0x78bab7 | 12 |
| 11 | 0x78bab8 | 0x78babb | 1 |
| 12 | 0x78babc | 0x78bad7 | 7 |
| 13 | 0x78bad8 | 0x78bae3 | 3 |
| 14 | 0x78bae4 | 0x78baef | 3 |
| 15 | 0x78baf0 | 0x78bafb | 3 |
| 16 | 0x78bafc | 0x78bb1f | 9 |
| 17 | 0x78bb20 | 0x78bb23 | 1 |
| 18 | 0x78bb24 | 0x78bb27 | 1 |
| 19 | 0x78bb28 | 0x78bb33 | 3 |
| 20 | 0x78bb34 | 0x78bb3f | 3 |
| 21 | 0x78bb40 | 0x78bb57 | 6 |
| 22 | 0x78bb58 | 0x78bb5b | 1 |
| 23 | 0x78bb5c | 0x78bb5f | 1 |
| 24 | 0x78bb60 | 0x78bb6b | 3 |
| 25 | 0x78bb6c | 0x78bb77 | 3 |
| 26 | 0x78bb78 | 0x78bb7b | 1 |
| 27 | 0x78bb7c | 0x78bb8f | 5 |
| 28 | 0x78bb90 | 0x78bba3 | 5 |
| 29 | 0x78bba4 | 0x78bbc7 | 9 |
| 30 | 0x78bbc8 | 0x78bbdb | 5 |
| 31 | 0x78bbdc | 0x78bbe7 | 3 |
| 32 | 0x78bbe8 | 0x78bc13 | 11 |
| 33 | 0x78bc14 | 0x78bc1b | 2 |
| 34 | 0x78bc1c | 0x78bc2f | 5 |
| 35 | 0x78bc30 | 0x78bc47 | 6 |
| 36 | 0x78bc48 | 0x78bc4b | 1 |
| 37 | 0x78bc4c | 0x78bc5f | 5 |
| 38 | 0x78bc60 | 0x78bc6f | 4 |
| 39 | 0x78bc70 | 0x78bc7b | 3 |
| 40 | 0x78bc7c | 0x78bc7f | 1 |
| 41 | 0x78bc80 | 0x78bc83 | 1 |
| 42 | 0x78bc84 | 0x78bc97 | 5 |
| 43 | 0x78bc98 | 0x78bcaf | 6 |
| 44 | 0x78bcb0 | 0x78bcb3 | 1 |
| 45 | 0x78bcb4 | 0x78bcd7 | 9 |
| 46 | 0x78bcd8 | 0x78bce7 | 4 |
| 47 | 0x78bce8 | 0x78bcfb | 5 |
| 48 | 0x78bcfc | 0x78bd03 | 2 |
| 49 | 0x78bd04 | 0x78bd07 | 1 |
| 50 | 0x78bd08 | 0x78bd17 | 4 |
| 51 | 0x78bd18 | 0x78bd23 | 3 |
| 52 | 0x78bd24 | 0x78bd2b | 2 |
| 53 | 0x78bd2c | 0x78bd47 | 7 |
| 54 | 0x78bd48 | 0x78bd57 | 4 |
| 55 | 0x78bd58 | 0x78bd6f | 6 |
| 56 | 0x78bd70 | 0x78bd73 | 1 |
| 57 | 0x78bd74 | 0x78bd7f | 3 |
| 58 | 0x78bd80 | 0x78bd87 | 2 |
| 59 | 0x78bd88 | 0x78bd93 | 3 |
| 60 | 0x78bd94 | 0x78bda3 | 4 |
| 61 | 0x78bda4 | 0x78bda7 | 1 |
| 62 | 0x78bda8 | 0x78bdb7 | 4 |
| 63 | 0x78bdb8 | 0x78bdc3 | 3 |
| 64 | 0x78bdc4 | 0x78bdcb | 2 |
| 65 | 0x78bdcc | 0x78bde7 | 7 |
| 66 | 0x78bde8 | 0x78bdfb | 5 |
| 67 | 0x78bdfc | 0x78bdff | 1 |
| 68 | 0x78be00 | 0x78be03 | 1 |
| 69 | 0x78be04 | 0x78be07 | 1 |
| 70 | 0x78be08 | 0x78be0f | 2 |
| 71 | 0x78be10 | 0x78be13 | 1 |
| 72 | 0x78be14 | 0x78be23 | 4 |
| 73 | 0x78be24 | 0x78be2f | 3 |
| 74 | 0x78be30 | 0x78be33 | 1 |
| 75 | 0x78be34 | 0x78be47 | 5 |
| 76 | 0x78be48 | 0x78be4b | 1 |
| 77 | 0x78be4c | 0x78be5b | 4 |
| 78 | 0x78be5c | 0x78be63 | 2 |
| 79 | 0x78be64 | 0x78bea3 | 16 |
| 80 | 0x78bea4 | 0x78becb | 10 |
| 81 | 0x78becc | 0x78becf | 1 |
| 82 | 0x78bed0 | 0x78bedf | 4 |
| 83 | 0x78bee0 | 0x78beeb | 3 |
| 84 | 0x78beec | 0x78bef7 | 3 |
| 85 | 0x78bef8 | 0x78bf13 | 7 |
| 86 | 0x78bf14 | 0x78bf27 | 5 |
| 87 | 0x78bf28 | 0x78bf37 | 4 |
| 88 | 0x78bf38 | 0x78bf43 | 3 |
| 89 | 0x78bf44 | 0x78bf4f | 3 |
| 90 | 0x78bf50 | 0x78bf5b | 3 |
| 91 | 0x78bf5c | 0x78bf67 | 3 |
| 92 | 0x78bf68 | 0x78bf87 | 8 |
| 93 | 0x78bf88 | 0x78bf8b | 1 |
| 94 | 0x78bf8c | 0x78bfa7 | 7 |
| 95 | 0x78bfa8 | 0x78bfb3 | 3 |
| 96 | 0x78bfb4 | 0x78bfcb | 6 |
| 97 | 0x78bfcc | 0x78bfd7 | 3 |
| 98 | 0x78bfd8 | 0x78bfef | 6 |
| 99 | 0x78bff0 | 0x78bffb | 3 |
| 100 | 0x78bffc | 0x78c00b | 4 |
| 101 | 0x78c00c | 0x78c017 | 3 |
| 102 | 0x78c018 | 0x78c023 | 3 |
| 103 | 0x78c024 | 0x78c03f | 7 |
| 104 | 0x78c040 | 0x78c043 | 1 |
| 105 | 0x78c044 | 0x78c04f | 3 |
| 106 | 0x78c050 | 0x78c05b | 3 |
| 107 | 0x78c05c | 0x78c06b | 4 |
| 108 | 0x78c06c | 0x78c073 | 2 |
| 109 | 0x78c074 | 0x78c07f | 3 |
| 110 | 0x78c080 | 0x78c09f | 8 |
| 111 | 0x78c0a0 | 0x78c0a7 | 2 |
| 112 | 0x78c0a8 | 0x78c0ab | 1 |
| 113 | 0x78c0ac | 0x78c0b7 | 3 |
| 114 | 0x78c0b8 | 0x78c0db | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 17 | 24 |
| 15 | 25 |
| 15 | 26 |
| 15 | 27 |
| 27 | 28 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 37 | 39 |
| 32 | 40 |
| 31 | 41 |
| 31 | 42 |
| 42 | 43 |
| 14 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 44 | 48 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 51 | 54 |
| 50 | 55 |
| 55 | 56 |
| 55 | 57 |
| 44 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 62 | 65 |
| 61 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 67 | 71 |
| 58 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 73 | 76 |
| 72 | 77 |
| 58 | 78 |
| 58 | 79 |
| 44 | 80 |
| 44 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 44 | 87 |
| 44 | 88 |
| 86 | 89 |
| 82 | 90 |
| 81 | 91 |
| 91 | 92 |
| 91 | 93 |
| 44 | 94 |
| 94 | 95 |
| 94 | 96 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 98 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 106 | 108 |
| 101 | 109 |
| 98 | 110 |
| 97 | 111 |
| 5 | 112 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBmx * |
| parameter | pPed | CPed * |
| parameter | playRadioAnim | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x10000e49, 8) |
| global_write | addr: (unique, 0x10000e59, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319bf0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessDrivingAnims["ProcessDrivingAnims"]
    IsPlayer_callee["IsPlayer"]
    ProcessDrivingAnims -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetMoveState_callee["SetMoveState"]
    ProcessDrivingAnims -->|"call"| SetMoveState_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    ProcessRiderAnims_callee["ProcessRiderAnims"]
    ProcessDrivingAnims -->|"call"| ProcessRiderAnims_callee
    powf_callee["powf"]
    ProcessDrivingAnims -->|"call"| powf_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessDrivingAnims -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessDrivingAnims -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessDrivingAnims -->|"call"| SetCurrentTime_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessDrivingAnims -->|"call"| BlendAnimation_callee
    powf_callee["powf"]
    ProcessDrivingAnims -->|"call"| powf_callee
    IsPlayer_callee["IsPlayer"]
    ProcessDrivingAnims -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x78b984` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b99c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x78b9d4` | No | Yes | SetMoveState |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b9f4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78ba08` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78ba1c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78ba30` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78ba44` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78ba58` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78ba6c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78ba80` | No | Yes | RpAnimBlendClumpGetAssociation |
| `ProcessRiderAnims` | `CBike` | `0x319bf0` | `0x78bbd8` | No | Yes | ProcessRiderAnims |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x78bcc8` | No | Yes | powf |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x78bd3c` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x78bddc` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x78be98` | No | Yes | SetCurrentTime |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x78bf08` | No | Yes | BlendAnimation |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x78bf7c` | No | Yes | powf |
| `IsPlayer` | `CPed` | `0x328750` | `0x78bfd0` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e50` | — | — | INDIRECTION | No | Yes |
| `0x904120` | — | — | DATA | No | Yes |
| `0x93c1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CBmx::ProcessDrivingAnims | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
