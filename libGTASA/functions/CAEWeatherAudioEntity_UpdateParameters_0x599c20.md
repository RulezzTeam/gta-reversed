# Function: `UpdateParameters`

> **Qualified Name:** `CAEWeatherAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599c20` |
| **Signature** | `void UpdateParameters(CAEWeatherAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeatherAudioEntity` |
| **Class** | `CAEWeatherAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 641 |
| **Body Range** | `0x599c20` .. `0x59a623` |

## Function Metadata

**Comment:**

AEWeatherAudioEntity.cpp:321
DWARF DIE: 92ed72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEWeatherAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x599c20
 * Qualified namespace: CAEWeatherAudioEntity
 * Class / struct (namespace): CAEWeatherAudioEntity
 * Signature: void UpdateParameters(CAEWeatherAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: float | float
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
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * * | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CAEWeatherAudioEntity * | CAEWeatherAudioEntity
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEWeatherAudioEntity.cpp:321
   DWARF DIE: 92ed72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEWeatherAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEWeatherAudioEntity::UpdateParameters(CAEWeatherAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  UInt32 UVar6;
  Bool8 BVar7;
  CPlayerPed *pCVar8;
  CMatrix *pCVar9;
  CEntity **ppCVar10;
  CVehicle *pCVar11;
  RwReal RVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  CVector local_e8;
  CVector local_d8;
  CColPoint local_c8;
  CEntity *local_98;
  CVector local_90;
  
                    /* Unresolved local var: float fRelativeVelocity@[???]
                       Unresolved local var: float fCityNoiseFrequencyScaling@[???]
                       Unresolved local var: float fCityNoiseVolumeBoost@[???]
                       Unresolved local var: UInt32 FadeInMs@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: float fHeightRatio@[???]
                       Unresolved local var: float fWindRatioLower@[???]
                       Unresolved local var: float fWindRatioUpper@[???]
                       Unresolved local var: float fWind@[???]
                       Unresolved local var: float fWindRatio@[???]
                       Unresolved local var: float fOldEmittedVolume@[???]
                       Unresolved local var: float fMaxWindVolume@[???]
                       Unresolved local var: float fMaxCityNoiseVolume@[???]
                       Unresolved local var: CVector vLeft65@[???]
                       Unresolved local var: CVector vRight65@[???]
                       Unresolved local var: CVector vPlayerMoveSpeed@[???]
                       Unresolved local var: CVector vEntityMoveSpeed@[???]
                       Unresolved local var: CVector vRelativeMoveSpeed@[???]
                       Unresolved local var: float fWindFreq@[???] */
  UVar6 = CWeather::LightningDuration;
  uVar5 = (uint)PlayTime;
  if ((int)uVar5 < 1) {
    return;
  }
  iVar3 = pSound->m_AudioEvent;
  if (iVar3 - 4U < 2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar13 = (pCVar2->m_translate).super_RwV3d.z / 500.0;
    if (((1.0 < fVar13) || (fVar14 = 0.0, 0.0 <= fVar13)) && (fVar14 = 1.0, fVar13 <= 1.0)) {
      fVar14 = fVar13;
    }
    fVar13 = CAEAudioUtility::GetPiecewiseLinear(fVar14,3,fWindRatioLowerRange);
    fVar14 = CAEAudioUtility::GetPiecewiseLinear(fVar14,3,fWindRatioUpperRange);
    fVar20 = (float)NEON_fminnm(CWeather::WindClipped,0x3f800000);
    if (fVar20 <= 0.0) {
      fVar20 = 0.0;
    }
    fVar13 = fVar13 + fVar20 * (fVar14 - fVar13);
    BVar7 = CAEAudioUtility::ResolveProbability(0.07);
    if (BVar7 != '\0') {
      sbWindOffset = (bool)(sbWindOffset ^ 1);
    }
    fVar14 = 1.0;
    if (sbWindOffset == false) {
      fVar14 = 0.0;
    }
    sfWindOffset = fVar13 * 21.0 * fVar14;
    fVar14 = fVar13 * 1.2 * fVar14;
    sfWindFreq = fVar14;
    if (CGame::currArea == AREA_MAIN_MAP) {
      fVar20 = pSound->m_EmittedVolume;
      fVar13 = sfWindOffset + -33.0;
      if (fVar13 <= fVar20) {
        if (fVar20 <= fVar13) goto LAB_00599efc;
        fVar20 = fVar20 + -0.6;
      }
      else {
        fVar20 = (float)NEON_fminnm(fVar20 + 0.6,fVar13);
      }
      pSound->m_EmittedVolume = fVar20;
LAB_00599efc:
      if (fVar14 <= sfOldFreqLeft) {
        if ((fVar14 < sfOldFreqLeft) &&
           (fVar13 = sfOldFreqLeft + -0.1, sfOldFreqLeft = 1.0, 1.0 < fVar13)) {
          sfOldFreqLeft = fVar13;
        }
      }
      else {
        sfOldFreqLeft = (float)NEON_fminnm(sfOldFreqLeft + 0.1,fVar14);
      }
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      pSound->m_RelativeFrequency = sfOldFreqLeft;
      return;
    }
LAB_00599e78:
                    /* Begin: inline float GetEmittedVolume(CAESound * this) */
    if (pSound->m_EmittedVolume <= -50.0) {
      CAESound::StopSoundAndForget(pSound);
      return;
    }
    fVar13 = pSound->m_EmittedVolume + -0.6;
    if (fVar13 <= -50.0) {
      fVar13 = -50.0;
    }
LAB_00599fc8:
    pSound->m_EmittedVolume = fVar13;
    return;
  }
  if (iVar3 != 3) {
    if (iVar3 != 1) {
      return;
    }
    cVar4 = CAEAudioEntity::m_pAudioEventVolumes[0x8d];
    fVar13 = log10f(((float)CWeather::LightningDuration * 0.75) / 20.0 + 0.25);
    iVar3 = (1 - UVar6 / 0x14) * 500;
    uVar1 = iVar3 + 100;
    fVar13 = (float)(int)cVar4 + fVar13 * 20.0;
    if (uVar1 < uVar5) {
      if ((fVar13 <= 0.0) || (iVar3 + 300U < uVar5)) {
        fVar13 = (float)NEON_fminnm(fVar13,0);
      }
      else {
                    /* Begin: inline float Pow(float x, float y) */
        fVar13 = powf(10.0,fVar13 / 20.0);
        fVar13 = log10f(fVar13 + ((float)(uVar5 - uVar1) - (float)(uVar5 - uVar1) * fVar13) / 200.0)
        ;
        fVar13 = fVar13 * 20.0;
      }
    }
    else {
      fVar14 = log10f((float)(int)uVar5 / (float)uVar1);
      fVar13 = fVar13 + fVar14 * 20.0;
    }
    goto LAB_00599fc8;
  }
  if (CGame::currArea != AREA_MAIN_MAP) goto LAB_00599e78;
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CVector vLeftStartOffset@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint CamColPoint@[???]
                       Unresolved local var: CVector vCentre@[???]
                       Unresolved local var: CVector vLeftEndOffset@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  cVar4 = CAEAudioEntity::m_pAudioEventVolumes[0x90];
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar20 = (pCVar2->m_translate).super_RwV3d.x;
  fVar14 = (pCVar2->m_translate).super_RwV3d.y;
  RVar12 = (pCVar2->m_translate).super_RwV3d.z;
  pCVar8 = FindPlayerPed(-1);
  fVar13 = TheCamera.super_CPlaceable.m_transform.m_heading;
  if (pCVar8 != (CPlayerPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    RVar12 = (pCVar2->m_translate).super_RwV3d.z;
  }
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
  if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
                    /* Begin: inline float Cos(float f) */
    fVar18 = cosf(TheCamera.super_CPlaceable.m_transform.m_heading);
                    /* Begin: inline float Sin(float f) */
    local_90.super_RwV3d.y = sinf(fVar13);
    local_90.super_RwV3d.z = 0.0;
  }
  else {
    fVar18 = (TheCamera.super_CPlaceable.m_pMat)->xx;
    local_90.super_RwV3d.y = (TheCamera.super_CPlaceable.m_pMat)->yx;
    local_90.super_RwV3d.z = (TheCamera.super_CPlaceable.m_pMat)->zx;
  }
  fVar13 = (float)(int)cVar4;
  local_90.super_RwV3d.x = fVar18;
  CVector::Normalise(&local_90);
  local_98 = (CEntity *)0x0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if ((((pSound->m_Position).super_RwV3d.x != -0.906) ||
      ((pSound->m_Position).super_RwV3d.y != 0.423)) || ((pSound->m_Position).super_RwV3d.z != 0.0))
  {
                    /* Begin: lexical_block_11_13
                       Unresolved local var: CVector vRightStartOffset@[???]
                       Unresolved local var: CVector vRightEndOffset@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_d8.super_RwV3d.x = fVar20 - local_90.super_RwV3d.x;
    local_d8.super_RwV3d.y = fVar14 - local_90.super_RwV3d.y;
    local_d8.super_RwV3d.z = RVar12 - local_90.super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_e8.super_RwV3d.x = fVar20 - local_90.super_RwV3d.x * 4.0;
    local_e8.super_RwV3d.y = fVar14 - local_90.super_RwV3d.y * 4.0;
    local_e8.super_RwV3d.z = RVar12 - local_90.super_RwV3d.z * 4.0;
    CWorld::ProcessLineOfSight
              (&local_d8,&local_e8,&local_c8,&local_98,true,true,false,true,true,false,false,false);
    fVar18 = TheCamera.super_CPlaceable.m_transform.m_heading;
    fVar17 = 0.0;
    fVar19 = 1.0;
    if ((local_98 != (CEntity *)0x0) &&
       (fVar19 = 1.0, local_98 != UpdateParameters::pLastEntityRight)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      if (ABS((pCVar2->m_translate).super_RwV3d.z - RVar12) < 6.0) {
        uVar16 = 0;
        fVar19 = 0.0;
        fVar17 = 0.0;
        uVar22 = 0;
                    /* Begin: lexical_block_11_13_4
                       Unresolved local var: CVector vFront@[???] */
        if (pCVar8 != (CPlayerPed *)0x0) {
          fVar17 = 0.0;
          uVar22 = 0;
          if (((pCVar8->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) {
            pCVar11 = (pCVar8->super_CPed).m_pMyVehicle;
            fVar17 = 0.0;
            uVar22 = 0;
            if (pCVar11 != (CVehicle *)0x0) {
              fVar17 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
              uVar22._0_4_ = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
              uVar22._4_4_ = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
            }
          }
        }
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
        if ((byte)(((byte)local_98->m_info & 7) - 2) < 3) {
          fVar19 = local_98[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
          uVar16._0_4_ = local_98[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
          uVar16._4_4_ = local_98[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
        }
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
        if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                    /* Begin: inline float Sin(float f) */
          fVar23 = sinf(TheCamera.super_CPlaceable.m_transform.m_heading);
          fVar23 = -fVar23;
                    /* Begin: inline float Cos(float f) */
          local_d8.super_RwV3d.y = cosf(fVar18);
          local_d8.super_RwV3d.z = 0.0;
        }
        else {
          fVar23 = (TheCamera.super_CPlaceable.m_pMat)->xy;
          local_d8.super_RwV3d.y = (TheCamera.super_CPlaceable.m_pMat)->yy;
          local_d8.super_RwV3d.z = (TheCamera.super_CPlaceable.m_pMat)->zy;
        }
        local_d8.super_RwV3d.x = fVar23;
        CVector::Normalise(&local_d8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar19 = (float)uVar16 * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * fVar19 +
                 (float)((ulong)uVar16 >> 0x20) * local_d8.super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar18 = (float)uVar22 * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * fVar17 +
                 (float)((ulong)uVar22 >> 0x20) * local_d8.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar17 = -(local_d8.super_RwV3d.y * fVar19) + local_d8.super_RwV3d.y * fVar18;
        fVar23 = -(local_d8.super_RwV3d.z * fVar19) + local_d8.super_RwV3d.z * fVar18;
        fVar18 = local_d8.super_RwV3d.x * fVar18 - local_d8.super_RwV3d.x * fVar19;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar18 = SQRT(fVar23 * fVar23 + fVar17 * fVar17 + fVar18 * fVar18);
        if (fVar18 <= 0.35) {
          fVar17 = 0.0;
          fVar19 = 1.0;
        }
        else {
                    /* Begin: lexical_block_11_13_4_6
                       Unresolved local var: float fVelocityScalingFactor@[???]
                       Unresolved local var: CVector vRelativeDistance@[???]
                       Unresolved local var: float fDistanceScalingFactor@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar19 = (fVar14 + local_90.super_RwV3d.y) - local_c8.m_vecPosition.super_RwV3d.y;
          fVar14 = (fVar20 + local_90.super_RwV3d.x) - local_c8.m_vecPosition.super_RwV3d.x;
          fVar18 = (fVar18 + -0.35) / 0.9499999;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar20 = (local_90.super_RwV3d.z + RVar12) - local_c8.m_vecPosition.super_RwV3d.z;
          fVar14 = log10f(fVar18 + fVar18 * (SQRT(fVar19 * fVar19 + fVar14 * fVar14 +
                                                  fVar20 * fVar20) / -6.0));
          fVar17 = fVar14 * 20.0 + 30.0;
          fVar19 = fVar18 * 1.75 + 1.75;
        }
      }
    }
    fVar14 = pSound->m_EmittedVolume;
    fVar20 = fVar17 + fVar13;
    if (fVar20 <= fVar14) {
      if (fVar20 < fVar14) {
        fVar14 = fVar14 + -0.3;
        if (0.0 < UpdateParameters::fCityNoiseVolumeBoostResidueRight) {
          fVar20 = (float)NEON_fminnm(UpdateParameters::fCityNoiseVolumeBoostResidueRight,0x3fa66666
                                     );
          if (fVar14 - fVar20 <= fVar13 - fVar20) {
            fVar14 = fVar13;
          }
          fVar17 = UpdateParameters::fCityNoiseVolumeBoostResidueRight - fVar20;
          fVar14 = fVar14 - fVar20;
          goto LAB_0059a444;
        }
        if (fVar14 <= fVar13) {
          fVar14 = fVar13;
        }
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
        pSound->m_EmittedVolume = fVar14;
      }
    }
    else {
      fVar14 = (float)NEON_fminnm(fVar17 + fVar14 + 0.3,fVar20);
LAB_0059a444:
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pSound->m_EmittedVolume = fVar14;
      UpdateParameters::fCityNoiseVolumeBoostResidueRight = fVar17;
    }
    ppCVar10 = &UpdateParameters::pLastEntityRight;
    goto LAB_0059a600;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_d8.super_RwV3d.x = fVar20 + local_90.super_RwV3d.x;
  local_d8.super_RwV3d.y = fVar14 + local_90.super_RwV3d.y;
  local_d8.super_RwV3d.z = local_90.super_RwV3d.z + RVar12;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_e8.super_RwV3d.x = fVar20 + local_90.super_RwV3d.x * 4.0;
  local_e8.super_RwV3d.y = fVar14 + local_90.super_RwV3d.y * 4.0;
  local_e8.super_RwV3d.z = local_90.super_RwV3d.z * 4.0 + RVar12;
  CWorld::ProcessLineOfSight
            (&local_d8,&local_e8,&local_c8,&local_98,true,true,false,true,true,false,false,false);
  fVar18 = TheCamera.super_CPlaceable.m_transform.m_heading;
  fVar17 = 0.0;
  fVar19 = 1.0;
  if ((local_98 != (CEntity *)0x0) && (fVar19 = 1.0, local_98 != UpdateParameters::pLastEntityLeft))
  {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    if (ABS((pCVar2->m_translate).super_RwV3d.z - RVar12) < 6.0) {
      uVar15 = 0;
      fVar19 = 0.0;
      fVar17 = 0.0;
      uVar21 = 0;
                    /* Begin: lexical_block_11_9 - Disjoint
                       Unresolved local var: CVector vFront@[???] */
      if (pCVar8 != (CPlayerPed *)0x0) {
        fVar17 = 0.0;
        uVar21 = 0;
        if (((pCVar8->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) {
          pCVar11 = (pCVar8->super_CPed).m_pMyVehicle;
          fVar17 = 0.0;
          uVar21 = 0;
          if (pCVar11 != (CVehicle *)0x0) {
            fVar17 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
            uVar21._0_4_ = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
            uVar21._4_4_ = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          }
        }
      }
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
      if ((byte)(((byte)local_98->m_info & 7) - 2) < 3) {
        fVar19 = local_98[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
        uVar15._0_4_ = local_98[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
        uVar15._4_4_ = local_98[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
      }
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                    /* Begin: inline float Sin(float f) */
        fVar23 = sinf(TheCamera.super_CPlaceable.m_transform.m_heading);
        fVar23 = -fVar23;
                    /* Begin: inline float Cos(float f) */
        local_d8.super_RwV3d.y = cosf(fVar18);
        local_d8.super_RwV3d.z = 0.0;
      }
      else {
        fVar23 = (TheCamera.super_CPlaceable.m_pMat)->xy;
        local_d8.super_RwV3d.y = (TheCamera.super_CPlaceable.m_pMat)->yy;
        local_d8.super_RwV3d.z = (TheCamera.super_CPlaceable.m_pMat)->zy;
      }
      local_d8.super_RwV3d.x = fVar23;
      CVector::Normalise(&local_d8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar19 = (float)uVar15 * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * fVar19 +
               (float)((ulong)uVar15 >> 0x20) * local_d8.super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar18 = (float)uVar21 * local_d8.super_RwV3d.y + local_d8.super_RwV3d.x * fVar17 +
               (float)((ulong)uVar21 >> 0x20) * local_d8.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar17 = -(local_d8.super_RwV3d.y * fVar19) + local_d8.super_RwV3d.y * fVar18;
      fVar23 = -(local_d8.super_RwV3d.z * fVar19) + local_d8.super_RwV3d.z * fVar18;
      fVar18 = local_d8.super_RwV3d.x * fVar18 - local_d8.super_RwV3d.x * fVar19;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar18 = SQRT(fVar23 * fVar23 + fVar17 * fVar17 + fVar18 * fVar18);
      if (fVar18 <= 0.35) {
        fVar17 = 0.0;
        fVar19 = 1.0;
      }
      else {
                    /* Begin: lexical_block_11_9_6
                       Unresolved local var: float fVelocityScalingFactor@[???]
                       Unresolved local var: CVector vRelativeDistance@[???]
                       Unresolved local var: float fDistanceScalingFactor@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar19 = (fVar14 + local_90.super_RwV3d.y) - local_c8.m_vecPosition.super_RwV3d.y;
        fVar14 = (fVar20 + local_90.super_RwV3d.x) - local_c8.m_vecPosition.super_RwV3d.x;
        fVar18 = (fVar18 + -0.35) / 0.9499999;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar20 = (local_90.super_RwV3d.z + RVar12) - local_c8.m_vecPosition.super_RwV3d.z;
        fVar14 = log10f(fVar18 + fVar18 * (SQRT(fVar19 * fVar19 + fVar14 * fVar14 + fVar20 * fVar20)
                                          / -6.0));
        fVar17 = fVar14 * 20.0 + 30.0;
        fVar19 = fVar18 * 1.75 + 1.75;
      }
    }
  }
  fVar14 = pSound->m_EmittedVolume;
  fVar20 = fVar17 + fVar13;
  if (fVar20 <= fVar14) {
    if (fVar20 < fVar14) {
      fVar14 = fVar14 + -0.3;
      if (UpdateParameters::fCityNoiseVolumeBoostResidueLeft <= 0.0) {
        if (fVar14 <= fVar13) {
          fVar14 = fVar13;
        }
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
        pSound->m_EmittedVolume = fVar14;
        ppCVar10 = &UpdateParameters::pLastEntityLeft;
        goto LAB_0059a600;
      }
      fVar20 = (float)NEON_fminnm(UpdateParameters::fCityNoiseVolumeBoostResidueLeft,0x3fa66666);
      if (fVar14 - fVar20 <= fVar13 - fVar20) {
        fVar14 = fVar13;
      }
      fVar17 = UpdateParameters::fCityNoiseVolumeBoostResidueLeft - fVar20;
      fVar14 = fVar14 - fVar20;
      goto LAB_0059a5a4;
    }
  }
  else {
    fVar14 = (float)NEON_fminnm(fVar17 + fVar14 + 0.3,fVar20);
LAB_0059a5a4:
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
    pSound->m_EmittedVolume = fVar14;
    UpdateParameters::fCityNoiseVolumeBoostResidueLeft = fVar17;
  }
  ppCVar10 = &UpdateParameters::pLastEntityLeft;
LAB_0059a600:
  *ppCVar10 = local_98;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
  pSound->m_RelativeFrequency = fVar19;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599c20` | **COPY** | `(unique, 0x10000a73, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 1 | `0x599c48` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x599c54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000b5f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x599c54` | **CBRANCH** | `` | `(ram, 0x599fcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x599c54` | **CAST** | `(unique, 0x10000b5f, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 5 | `0x599c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x599c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x599c5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 8 | `0x599c60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 9 | `0x599c64` | **CBRANCH** | `` | `(ram, 0x599d30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x599c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 11 | `0x599c6c` | **CBRANCH** | `` | `(ram, 0x599e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x599c70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 13 | `0x599c74` | **CBRANCH** | `` | `(ram, 0x599fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x599c94` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(ram, 0xe21764, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x599c9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x599c9c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x599ca0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a8, 8)` | P-code operation |
| 18 | `0x599ca4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 19 | `0x599ca8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 20 | `0x599cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 21 | `0x599cb0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 22 | `0x599cb0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x599cb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 24 | `0x599cb4` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x599cb4` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x599cb4` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x599cb4` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x599cb4` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x599cb4` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x599cb4` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x599cb4` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x599cb4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x599cb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x599cb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x599cb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x599cb4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x599cb4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x599ccc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Integer subtraction |
| 39 | `0x599ccc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x10000a73, 4), (const, 0x14, 4)` | Unsigned integer division |
| 40 | `0x599cd4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 41 | `0x599cd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x64, 4)` | Integer addition |
| 42 | `0x599cdc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x7cb00, 4)` | Unsigned integer less-than (<) |
| 43 | `0x599ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 44 | `0x599ce0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x599ce4` | **CBRANCH** | `` | `(ram, 0x599ecc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x599cec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 47 | `0x599cec` | **CBRANCH** | `` | `(ram, 0x599fc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x599cf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x12c, 4)` | Integer addition |
| 49 | `0x599cf4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x7cb00, 4)` | Unsigned integer less-than (<) |
| 50 | `0x599cf8` | **CBRANCH** | `` | `(ram, 0x599fc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x599cfc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 52 | `0x599d04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 53 | `0x599d04` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x599d04` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x599d04` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x599d04` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x599d04` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x599d04` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x599d04` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x599d04` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x599d04` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x599d04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x599d04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x599d04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x599d04` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x599d04` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x599d10` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7cb00, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 68 | `0x599d14` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x599d14` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 70 | `0x599d18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x599d18` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 72 | `0x599d1c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point division |
| 73 | `0x599d20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 74 | `0x599d24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 75 | `0x599d24` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x599d24` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x599d24` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x599d24` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x599d24` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x599d24` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x599d24` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x599d24` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x599d24` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x599d24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x599d24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x599d24` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x599d24` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x599d24` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x599d28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 90 | `0x599d2c` | **BRANCH** | `` | `(ram, 0x599fc8, 1)` | Unconditional jump to target address |
| 91 | `0x599d2c` | **COPY** | `(unique, 0x10000ad7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 92 | `0x599d48` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x599d48` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x599d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x599d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x599d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x599d54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x599d54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ab7, 8), (unique, 0x10000abf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x599d54` | **COPY** | `(unique, 0x10000ab7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 100 | `0x599d54` | **COPY** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000bbf, 8)` | Direct copy/assignment of a value |
| 101 | `0x599d54` | **CAST** | `(unique, 0x10000bbf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x599d58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x599d58` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x599d58` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x599d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x599d5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 107 | `0x599d64` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 108 | `0x599d64` | **CBRANCH** | `` | `(ram, 0x599d74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x599d68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x599d6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x599d70` | **CBRANCH** | `` | `(ram, 0x599d84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x599d70` | **COPY** | `(unique, 0x10000aeb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 113 | `0x599d78` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 114 | `0x599d7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 115 | `0x599d7c` | **CBRANCH** | `` | `(ram, 0x599d84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x599d7c` | **COPY** | `(unique, 0x10000aef, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 117 | `0x599d80` | **COPY** | `(unique, 0x10000af3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 118 | `0x599d84` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000aeb, 4), (unique, 0x10000aef, 4), (unique, 0x10000af3...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x599d94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5100, 4), (const, 0x3, 2), (unique, ...` | Direct function call |
| 120 | `0x599d94` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x599d94` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x599d94` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x599d94` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x599d94` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x599d94` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x599d94` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x599d94` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x599d94` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x599d94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x599d94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x599d94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x599d94` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x599d94` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x599d94` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0x9853d8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x599dac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5100, 4), (const, 0x3, 2), (unique, ...` | Direct function call |
| 136 | `0x599dac` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x599dac` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x599dac` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x599dac` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x599dac` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x599dac` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x599dac` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x599dac` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x599dac` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x599dac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x599dac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x599dac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x599dac` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x599dac` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x599dac` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0x9853f0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x599dbc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 152 | `0x599dc8` | **CALLOTHER** | `(unique, 0x10000bc7, 4)` | `(const, 0xa9, 4), (ram, 0xe21738, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 153 | `0x599dc8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| 154 | `0x599dcc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 155 | `0x599dcc` | **CBRANCH** | `` | `(ram, 0x599dd0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x599dcc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x599dd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x599dd0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x599dd0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x599dd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3d8f5c29, 4)` | Direct function call |
| 161 | `0x599dd8` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x599dd8` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x599dd8` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x599dd8` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x599dd8` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x599dd8` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x599dd8` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x599dd8` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x599dd8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x599dd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x599dd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x599dd8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x599dd8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x599dd8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x599de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x599de8` | **CBRANCH** | `` | `(ram, 0x599df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x599dec` | **INT_XOR** | `(unique, 0x10000bcb, 1)` | `(ram, 0x985408, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 178 | `0x599dec` | **CAST** | `(unique, 0x3f800, 1)` | `(unique, 0x10000bcb, 1)` | Type cast without changing bit representation |
| 179 | `0x599df4` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x599e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x985408, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x599e0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 182 | `0x599e0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 183 | `0x599e14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x41a80000, 4)` | Floating-point multiplication |
| 184 | `0x599e18` | **CBRANCH** | `` | `(ram, 0x599e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x599e18` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x599e1c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x599e20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 188 | `0x599e24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 189 | `0x599e2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 190 | `0x599e38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 191 | `0x599e38` | **CBRANCH** | `` | `(ram, 0x599e78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x599e38` | **COPY** | `(unique, 0x10000b47, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 193 | `0x599e44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x599e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x599e48` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc2040000, 4)` | Floating-point addition |
| 196 | `0x599e4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 197 | `0x599e50` | **CBRANCH** | `` | `(ram, 0x599ee4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x599e5c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 199 | `0x599e60` | **CALLOTHER** | `(unique, 0x10000bcc, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 200 | `0x599e60` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000bcc, 4)` | Type cast without changing bit representation |
| 201 | `0x599e64` | **BRANCH** | `` | `(ram, 0x599ef8, 1)` | Unconditional jump to target address |
| 202 | `0x599e74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x599e74` | **CBRANCH** | `` | `(ram, 0x599f28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x599e74` | **COPY** | `(unique, 0x10000b43, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 205 | `0x599e78` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x599e78` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(unique, 0x10000b43, 4), (unique, 0x10000b47, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x599e78` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x599e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x599e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x599e80` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2480000, 4)` | Direct copy/assignment of a value |
| 222 | `0x599e88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc2480000, 4)` | Floating-point less-than-or-equal |
| 223 | `0x599e88` | **CBRANCH** | `` | `(ram, 0x599ea0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x599e94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf19999a, 4)` | Floating-point addition |
| 225 | `0x599e98` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc2480000, 4)` | Floating-point less-than-or-equal |
| 226 | `0x599e98` | **CBRANCH** | `` | `(ram, 0x599e9c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x599e98` | **COPY** | `(unique, 0x10000ae3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 228 | `0x599e98` | **COPY** | `(unique, 0x10000ae7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 229 | `0x599ec8` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 230 | `0x599ec8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 231 | `0x599ec8` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x599ec8` | **COPY** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1)` | Direct copy/assignment of a value |
| 233 | `0x599ec8` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x599ec8` | **COPY** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 235 | `0x599ec8` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x599ec8` | **COPY** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4)` | Direct copy/assignment of a value |
| 237 | `0x599ec8` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x599ec8` | **COPY** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4)` | Direct copy/assignment of a value |
| 239 | `0x599ec8` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x599ec8` | **COPY** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8)` | Direct copy/assignment of a value |
| 241 | `0x599ec8` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x599ec8` | **COPY** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8)` | Direct copy/assignment of a value |
| 243 | `0x599ec8` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x599ec8` | **COPY** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4)` | Direct copy/assignment of a value |
| 245 | `0x599ec8` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x599ec8` | **COPY** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 247 | `0x599ec8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x599ec8` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 249 | `0x599ec8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x599ec8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 251 | `0x599ec8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x599ec8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 253 | `0x599ec8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x599ec8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 255 | `0x599ec8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x599ec8` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 257 | `0x599ec8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x599ec8` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 259 | `0x599ecc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000b63, 4)` | P-code operation |
| 260 | `0x599ecc` | **CAST** | `(unique, 0x10000b63, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 261 | `0x599ed0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x599ed0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 263 | `0x599ed4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 264 | `0x599ed8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 265 | `0x599ed8` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x599ed8` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x599ed8` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x599ed8` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x599ed8` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x599ed8` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x599ed8` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x599ed8` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x599ed8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x599ed8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x599ed8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x599ed8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x599ed8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x599ed8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x599edc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 280 | `0x599edc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x599ee0` | **BRANCH** | `` | `(ram, 0x599fc8, 1)` | Unconditional jump to target address |
| 282 | `0x599ee0` | **COPY** | `(unique, 0x10000adf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 283 | `0x599ee4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 284 | `0x599ee4` | **CBRANCH** | `` | `(ram, 0x599efc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x599ef0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf19999a, 4)` | Floating-point addition |
| 286 | `0x599ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 287 | `0x599ef8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x599ef8` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x599ef8` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x599ef8` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x599ef8` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x599ef8` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x599ef8` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x599ef8` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(register, 0x5040, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x599ef8` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(unique, 0x10000b47, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x599ef8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x599ef8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x599ef8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x599ef8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x599ef8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x599ef8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x599ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x599ef8` | **COPY** | `(unique, 0x10000b3b, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 304 | `0x599efc` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x599efc` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(unique, 0x10000b3b, 4), (unique, 0x10000b47, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x599efc` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x599f04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (ram, 0x98540c, 4)` | Floating-point less-than-or-equal |
| 319 | `0x599f08` | **CBRANCH** | `` | `(ram, 0x599f98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 320 | `0x599f14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98540c, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 321 | `0x599f18` | **CALLOTHER** | `(unique, 0x10000bd0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 322 | `0x599f18` | **COPY** | `(unique, 0x10000b23, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 323 | `0x599f18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bd0, 4)` | Type cast without changing bit representation |
| 324 | `0x599f44` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x599f44` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x599f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000367, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x599f48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x599f48` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x599f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x599f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 331 | `0x599f54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x599f54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aa7, 8), (unique, 0x10000aaf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x599f54` | **COPY** | `(unique, 0x10000aa7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 334 | `0x599f54` | **COPY** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000b6b, 8)` | Direct copy/assignment of a value |
| 335 | `0x599f54` | **CAST** | `(unique, 0x10000b6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 336 | `0x599f58` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ac, 8)` | Load value from memory address |
| 337 | `0x599f58` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 338 | `0x599f58` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x599f58` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x599f58` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x599f58` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x599f58` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x599f58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x599f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x599f5c` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x599f5c` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x599f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x599f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 349 | `0x599f60` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x599f60` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x599f60` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x599f60` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x599f60` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x599f60` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x599f60` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x599f60` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x599f60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x599f60` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x599f60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x599f60` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x599f60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x599f60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x599f60` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x599f60` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x599f60` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x599f60` | **COPY** | `(unique, 0x10000a67, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 367 | `0x599f68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 368 | `0x599f68` | **CBRANCH** | `` | `(ram, 0x599f84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 369 | `0x599f6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x599f6c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x599f6c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x599f6c` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x599f6c` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x100007ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x599f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x599f70` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x599f70` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x599f70` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x599f70` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x599f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x599f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x599f78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x599f7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x599f7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a97, 8), (unique, 0x10000a9f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x599f7c` | **COPY** | `(unique, 0x10000a97, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 385 | `0x599f7c` | **COPY** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000b73, 8)` | Direct copy/assignment of a value |
| 386 | `0x599f7c` | **CAST** | `(unique, 0x10000b73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 387 | `0x599f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x599f80` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x599f80` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x599f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x599f84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x599f88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 393 | `0x599f88` | **CBRANCH** | `` | `(ram, 0x599ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 394 | `0x599f8c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 395 | `0x599f8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 396 | `0x599f8c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x599f8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x599f90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x599f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x599f94` | **BRANCH** | `` | `(ram, 0x59a010, 1)` | Unconditional jump to target address |
| 401 | `0x599f98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (ram, 0x98540c, 4)` | Floating-point less-than |
| 402 | `0x599f98` | **CBRANCH** | `` | `(ram, 0x599fb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x599f98` | **COPY** | `(unique, 0x10000b1f, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 404 | `0x599fa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x98540c, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 405 | `0x599fac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 406 | `0x599fac` | **CBRANCH** | `` | `(ram, 0x599f1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 407 | `0x599fac` | **COPY** | `(unique, 0x10000b27, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 408 | `0x599fb4` | **BRANCH** | `` | `(ram, 0x599f1c, 1)` | Unconditional jump to target address |
| 409 | `0x599fb4` | **COPY** | `(unique, 0x10000b2b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 410 | `0x599fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x98540c, 4)` | Store value to memory address |
| 411 | `0x599fb8` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x599fb8` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x599fb8` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(unique, 0x10000b1f, 4), (unique, 0x10000b23, 4), (unique, 0x10000b27...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x599fb8` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x599fb8` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x599fb8` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x599fb8` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x599fb8` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x599fb8` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x599fb8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x599fb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x599fb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x599fb8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x599fb8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x599fb8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x599fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x599fc4` | **CALLOTHER** | `(unique, 0x10000b67, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 428 | `0x599fc4` | **COPY** | `(unique, 0x10000adb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 429 | `0x599fc4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000b67, 4)` | Type cast without changing bit representation |
| 430 | `0x599fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 431 | `0x599fc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ad7, 4), (unique, 0x10000adb, 4), (unique, 0x10000adf...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x599fc8` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x599fc8` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x599fc8` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x599fc8` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x599fc8` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x599fc8` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x599fc8` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x599fc8` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x599fc8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x599fc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x599fc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x599fc8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x599fc8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x599fc8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x599fc8` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x599fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x599fcc` | **COPY** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1)` | Direct copy/assignment of a value |
| 462 | `0x599fcc` | **COPY** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 463 | `0x599fcc` | **COPY** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4)` | Direct copy/assignment of a value |
| 464 | `0x599fcc` | **COPY** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4)` | Direct copy/assignment of a value |
| 465 | `0x599fcc` | **COPY** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8)` | Direct copy/assignment of a value |
| 466 | `0x599fcc` | **COPY** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8)` | Direct copy/assignment of a value |
| 467 | `0x599fcc` | **COPY** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4)` | Direct copy/assignment of a value |
| 468 | `0x599fcc` | **COPY** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 469 | `0x599fcc` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 470 | `0x599fcc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 471 | `0x599fcc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 472 | `0x599fcc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 473 | `0x599fcc` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 474 | `0x599fcc` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 475 | `0x599ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 476 | `0x599ff0` | **COPY** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1)` | Direct copy/assignment of a value |
| 477 | `0x599ff0` | **COPY** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 478 | `0x599ff0` | **COPY** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4)` | Direct copy/assignment of a value |
| 479 | `0x599ff0` | **COPY** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4)` | Direct copy/assignment of a value |
| 480 | `0x599ff0` | **COPY** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8)` | Direct copy/assignment of a value |
| 481 | `0x599ff0` | **COPY** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8)` | Direct copy/assignment of a value |
| 482 | `0x599ff0` | **COPY** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4)` | Direct copy/assignment of a value |
| 483 | `0x599ff0` | **COPY** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 484 | `0x599ff0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 485 | `0x599ff0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 486 | `0x599ff0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 487 | `0x599ff0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 488 | `0x599ff0` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 489 | `0x599ff0` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 490 | `0x599ff0` | **COPY** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1)` | Direct copy/assignment of a value |
| 491 | `0x599ff0` | **COPY** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 492 | `0x599ff0` | **COPY** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4)` | Direct copy/assignment of a value |
| 493 | `0x599ff0` | **COPY** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4)` | Direct copy/assignment of a value |
| 494 | `0x599ff0` | **COPY** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8)` | Direct copy/assignment of a value |
| 495 | `0x599ff0` | **COPY** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8)` | Direct copy/assignment of a value |
| 496 | `0x599ff0` | **COPY** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4)` | Direct copy/assignment of a value |
| 497 | `0x599ff0` | **COPY** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 498 | `0x599ff0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 499 | `0x599ff0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 500 | `0x599ff0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 501 | `0x599ff0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 502 | `0x599ff0` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 503 | `0x599ff0` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 504 | `0x599ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 505 | `0x599ff0` | **COPY** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1)` | Direct copy/assignment of a value |
| 506 | `0x599ff0` | **COPY** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 507 | `0x599ff0` | **COPY** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4)` | Direct copy/assignment of a value |
| 508 | `0x599ff0` | **COPY** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4)` | Direct copy/assignment of a value |
| 509 | `0x599ff0` | **COPY** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8)` | Direct copy/assignment of a value |
| 510 | `0x599ff0` | **COPY** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8)` | Direct copy/assignment of a value |
| 511 | `0x599ff0` | **COPY** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4)` | Direct copy/assignment of a value |
| 512 | `0x599ff0` | **COPY** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 513 | `0x599ff0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 514 | `0x599ff0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 515 | `0x599ff0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 516 | `0x599ff0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 517 | `0x599ff0` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 518 | `0x599ff0` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 519 | `0x599ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 520 | `0x599ff0` | **COPY** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1)` | Direct copy/assignment of a value |
| 521 | `0x599ff0` | **COPY** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 522 | `0x599ff0` | **COPY** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4)` | Direct copy/assignment of a value |
| 523 | `0x599ff0` | **COPY** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4)` | Direct copy/assignment of a value |
| 524 | `0x599ff0` | **COPY** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8)` | Direct copy/assignment of a value |
| 525 | `0x599ff0` | **COPY** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8)` | Direct copy/assignment of a value |
| 526 | `0x599ff0` | **COPY** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4)` | Direct copy/assignment of a value |
| 527 | `0x599ff0` | **COPY** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 528 | `0x599ff0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 529 | `0x599ff0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 530 | `0x599ff0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 531 | `0x599ff0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 532 | `0x599ff0` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 533 | `0x599ff0` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 534 | `0x599ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 535 | `0x599ff0` | **COPY** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1)` | Direct copy/assignment of a value |
| 536 | `0x599ff0` | **COPY** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4)` | Direct copy/assignment of a value |
| 537 | `0x599ff0` | **COPY** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4)` | Direct copy/assignment of a value |
| 538 | `0x599ff0` | **COPY** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4)` | Direct copy/assignment of a value |
| 539 | `0x599ff0` | **COPY** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8)` | Direct copy/assignment of a value |
| 540 | `0x599ff0` | **COPY** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8)` | Direct copy/assignment of a value |
| 541 | `0x599ff0` | **COPY** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4)` | Direct copy/assignment of a value |
| 542 | `0x599ff0` | **COPY** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4)` | Direct copy/assignment of a value |
| 543 | `0x599ff0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 544 | `0x599ff0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 545 | `0x599ff0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 546 | `0x599ff0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 547 | `0x599ff0` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 548 | `0x599ff0` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 549 | `0x599ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 550 | `0x599ffc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 551 | `0x599ffc` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x599ffc` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x599ffc` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x599ffc` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x599ffc` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x599ffc` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x599ffc` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x599ffc` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x599ffc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x599ffc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x599ffc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x599ffc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x599ffc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x599ffc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x599ffc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x599ffc` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x599ffc` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x59a008` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x10000a67, 4)` | Direct function call |
| 569 | `0x59a008` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x59a008` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x59a008` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x59a008` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x59a008` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x59a008` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x59a008` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x59a008` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x59a008` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x59a008` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x59a008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x59a008` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x59a008` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x59a008` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x59a008` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x59a008` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x59a008` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x59a00c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 587 | `0x59a010` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x59a010` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x59a010` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x59a010` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x59a010` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x59a010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x59a010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x59a010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x59a010` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x59a010` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x59a014` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 609 | `0x59a014` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 610 | `0x59a020` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 611 | `0x59a020` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x59a020` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x59a020` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x59a020` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x59a020` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x59a020` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x59a020` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x59a020` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x59a020` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x59a020` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x59a020` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x59a020` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000b53, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x59a020` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x59a020` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x59a020` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x59a020` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x59a020` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x59a020` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x59a020` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x59a020` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x59a020` | **COPY** | `(unique, 0x10000b53, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 632 | `0x59a024` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 633 | `0x59a030` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 634 | `0x59a030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x59a030` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x59a030` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x59a040` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 638 | `0x59a044` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 639 | `0x59a048` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0xbf67ef9e, 4)` | Floating-point inequality comparison |
| 640 | `0x59a04c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 641 | `0x59a050` | **CBRANCH** | `` | `(ram, 0x59a194, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 642 | `0x59a058` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x59a058` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x59a058` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x59a058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x59a060` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x3ed89375, 4)` | Floating-point inequality comparison |
| 647 | `0x59a064` | **CBRANCH** | `` | `(ram, 0x59a194, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 648 | `0x59a068` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x59a068` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x59a068` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x59a068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x59a06c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 653 | `0x59a070` | **CBRANCH** | `` | `(ram, 0x59a194, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 654 | `0x59a078` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 655 | `0x59a07c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 656 | `0x59a080` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x40b0, 4)` | Floating-point addition |
| 657 | `0x59a084` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point addition |
| 658 | `0x59a088` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 659 | `0x59a08c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x40b0, 4)` | Floating-point addition |
| 660 | `0x59a094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x59a098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x59a09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x59a0a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x59a0d4` | **CALL** | `` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 665 | `0x59a0d4` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x59a0d4` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5060, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5080, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x50a0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x59a0d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x59a0d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x59a0d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x59a0d4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x59a0d4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x59a0d4` | **COPY** | `(unique, 0x10000a6b, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 693 | `0x59a0dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 694 | `0x59a0e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 695 | `0x59a0e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 696 | `0x59a0e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 697 | `0x59a0e4` | **CBRANCH** | `` | `(ram, 0x59a57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 698 | `0x59a0e4` | **COPY** | `(unique, 0x10000af7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 699 | `0x59a0f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff68, 8), (ram, 0xcb65e0, 8)` | Integer inequality comparison (!=) |
| 700 | `0x59a0f4` | **CBRANCH** | `` | `(ram, 0x59a57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x59a0f4` | **COPY** | `(unique, 0x10000afb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 702 | `0x59a0fc` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x59a0fc` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x59a0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000447, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x59a104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x59a108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 707 | `0x59a10c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 708 | `0x59a10c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a77, 8), (unique, 0x10000a7f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x59a10c` | **COPY** | `(unique, 0x10000a77, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 710 | `0x59a10c` | **COPY** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000b9d, 8)` | Direct copy/assignment of a value |
| 711 | `0x59a10c` | **CAST** | `(unique, 0x10000b9d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 712 | `0x59a110` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 713 | `0x59a110` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x59a110` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x59a110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000824, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x59a114` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x40b0, 4)` | Floating-point subtraction |
| 717 | `0x59a118` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 718 | `0x59a11c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 719 | `0x59a120` | **CBRANCH** | `` | `(ram, 0x59a57c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 720 | `0x59a124` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 721 | `0x59a128` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 722 | `0x59a12c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 723 | `0x59a130` | **COPY** | `(register, 0x51a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 724 | `0x59a134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 725 | `0x59a134` | **CBRANCH** | `` | `(ram, 0x59a160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 726 | `0x59a138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 727 | `0x59a138` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x59a138` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x10000467, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x59a138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x59a13c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 731 | `0x59a140` | **COPY** | `(register, 0x51a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 732 | `0x59a144` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000028c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 733 | `0x59a144` | **CBRANCH** | `` | `(ram, 0x59a160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 734 | `0x59a144` | **INT_AND** | `(unique, 0x1000028c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 735 | `0x59a148` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 736 | `0x59a148` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x59a148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000477, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x59a14c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 739 | `0x59a150` | **COPY** | `(register, 0x51a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 740 | `0x59a154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 741 | `0x59a154` | **CBRANCH** | `` | `(ram, 0x59a160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 742 | `0x59a158` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ff, 8)` | Load value from memory address |
| 743 | `0x59a158` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x59a158` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x59a158` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x59a158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000487, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x59a15c` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x59a15c` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000947, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x59a15c` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x59a15c` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000957, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x59a15c` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x59a15c` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x10000967, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x59a15c` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x1000096f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x59a15c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x10000977, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x59a15c` | **PIECE** | `(register, 0x51a0, 8)` | `(register, 0x51a4, 4), (register, 0x51a0, 4)` | Concatenate two values into a larger one |
| 756 | `0x59a15c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8)` | Load value from memory address |
| 757 | `0x59a15c` | **LOAD** | `(register, 0x51a4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 758 | `0x59a160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 759 | `0x59a160` | **MULTIEQUAL** | `(register, 0x51a0, 8)` | `(register, 0x51a0, 8), (register, 0x51a0, 8), (register, 0x51a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x59a160` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x59a160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x59a164` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ba5, 1), (const, 0x7, 1)` | Bitwise AND |
| 763 | `0x59a164` | **CAST** | `(unique, 0x10000ba5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 764 | `0x59a168` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 765 | `0x59a174` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000ba6, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 766 | `0x59a174` | **CBRANCH** | `` | `(ram, 0x59a180, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 767 | `0x59a174` | **CAST** | `(unique, 0x10000ba6, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 768 | `0x59a178` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084c, 8)` | Load value from memory address |
| 769 | `0x59a178` | **PTRADD** | `(unique, 0x100004b7, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x59a178` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x59a178` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x59a178` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x59a178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x59a178` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x59a17c` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x59a17c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x59a17c` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x100004df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x59a17c` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x59a17c` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000098f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x59a17c` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000997, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x59a17c` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x100004df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x59a17c` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x59a17c` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x59a17c` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x100009b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x59a17c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 786 | `0x59a17c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 787 | `0x59a17c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8)` | Load value from memory address |
| 788 | `0x59a180` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x59a180` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x59a184` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 791 | `0x59a184` | **CBRANCH** | `` | `(ram, 0x59a464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 792 | `0x59a188` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 793 | `0x59a188` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 794 | `0x59a188` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x59a188` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x59a18c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 797 | `0x59a18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x59a190` | **BRANCH** | `` | `(ram, 0x59a488, 1)` | Unconditional jump to target address |
| 799 | `0x59a198` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 800 | `0x59a19c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 801 | `0x59a1a0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x40b0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 802 | `0x59a1a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 803 | `0x59a1a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 804 | `0x59a1ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 805 | `0x59a1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x59a1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x59a1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x59a1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x59a1f4` | **CALL** | `` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 810 | `0x59a1f4` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x59a1f4` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5060, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5080, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x50a0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x59a1f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x59a1f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x59a1f4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x59a1f4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x59a1f4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x59a1f4` | **COPY** | `(unique, 0x10000a6f, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 838 | `0x59a1fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 839 | `0x59a200` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 840 | `0x59a200` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 841 | `0x59a204` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 842 | `0x59a204` | **CBRANCH** | `` | `(ram, 0x59a3d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 843 | `0x59a204` | **COPY** | `(unique, 0x10000b03, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 844 | `0x59a210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff68, 8), (ram, 0xcb65e8, 8)` | Integer inequality comparison (!=) |
| 845 | `0x59a214` | **CBRANCH** | `` | `(ram, 0x59a3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x59a214` | **COPY** | `(unique, 0x10000b07, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 847 | `0x59a21c` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x59a21c` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x59a21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000527, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x59a224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x59a228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 852 | `0x59a22c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 853 | `0x59a22c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a87, 8), (unique, 0x10000a8f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x59a22c` | **COPY** | `(unique, 0x10000a87, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 855 | `0x59a22c` | **COPY** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000b7b, 8)` | Direct copy/assignment of a value |
| 856 | `0x59a22c` | **CAST** | `(unique, 0x10000b7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 857 | `0x59a230` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 858 | `0x59a230` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x59a230` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x59a230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000864, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x59a234` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x40b0, 4)` | Floating-point subtraction |
| 862 | `0x59a238` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 863 | `0x59a23c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 864 | `0x59a240` | **CBRANCH** | `` | `(ram, 0x59a3d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 865 | `0x59a244` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 866 | `0x59a248` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 867 | `0x59a24c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 868 | `0x59a250` | **COPY** | `(register, 0x51a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 869 | `0x59a254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 870 | `0x59a254` | **CBRANCH** | `` | `(ram, 0x59a280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 871 | `0x59a258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 872 | `0x59a258` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x59a258` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x10000547, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x59a258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000757, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x59a25c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 876 | `0x59a260` | **COPY** | `(register, 0x51a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 877 | `0x59a264` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000028d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 878 | `0x59a264` | **CBRANCH** | `` | `(ram, 0x59a280, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 879 | `0x59a264` | **INT_AND** | `(unique, 0x1000028d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 880 | `0x59a268` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 881 | `0x59a268` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x59a268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x59a26c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 884 | `0x59a270` | **COPY** | `(register, 0x51a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 885 | `0x59a274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 886 | `0x59a274` | **CBRANCH** | `` | `(ram, 0x59a280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 887 | `0x59a278` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076f, 8)` | Load value from memory address |
| 888 | `0x59a278` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x59a278` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x59a278` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x59a278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100009c7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100009d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(unique, 0x100009e7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x100009ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x59a27c` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x100009f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x59a27c` | **PIECE** | `(register, 0x51a0, 8)` | `(register, 0x51a4, 4), (register, 0x51a0, 4)` | Concatenate two values into a larger one |
| 901 | `0x59a27c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009df, 8)` | Load value from memory address |
| 902 | `0x59a27c` | **LOAD** | `(register, 0x51a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ff, 8)` | Load value from memory address |
| 903 | `0x59a280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 904 | `0x59a280` | **MULTIEQUAL** | `(register, 0x51a0, 8)` | `(register, 0x51a0, 8), (register, 0x51a0, 8), (register, 0x51a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x59a280` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x59a280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x59a284` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b83, 1), (const, 0x7, 1)` | Bitwise AND |
| 908 | `0x59a284` | **CAST** | `(unique, 0x10000b83, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 909 | `0x59a288` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 910 | `0x59a294` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000b84, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 911 | `0x59a294` | **CBRANCH** | `` | `(ram, 0x59a2a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 912 | `0x59a294` | **CAST** | `(unique, 0x10000b84, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 913 | `0x59a298` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088c, 8)` | Load value from memory address |
| 914 | `0x59a298` | **PTRADD** | `(unique, 0x10000597, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x59a298` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x59a298` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x59a298` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x59a298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x59a298` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x59a29c` | **PTRADD** | `(unique, 0x100005b7, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x59a29c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000a07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x10000a17, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x59a29c` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000a37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x59a29c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 931 | `0x59a29c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1f, 8)` | Load value from memory address |
| 932 | `0x59a29c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3f, 8)` | Load value from memory address |
| 933 | `0x59a2a0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x59a2a0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x59a2a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 936 | `0x59a2a4` | **CBRANCH** | `` | `(ram, 0x59a2b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 937 | `0x59a2a8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 938 | `0x59a2a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 939 | `0x59a2a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x59a2a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x59a2ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 942 | `0x59a2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x59a2b0` | **BRANCH** | `` | `(ram, 0x59a2e0, 1)` | Unconditional jump to target address |
| 944 | `0x59a2c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 945 | `0x59a2c4` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x59a2c4` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x59a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x59a2c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x59a2c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x59a2c4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x59a2c4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x59a2c8` | **FLOAT_NEG** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 973 | `0x59a2d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x10000a6f, 4)` | Direct function call |
| 974 | `0x59a2d8` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x59a2d8` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x59a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x59a2d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x59a2d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x59a2d8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x59a2d8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x59a2dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1002 | `0x59a2e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x59a2e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x59a2e0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x59a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x59a2e0` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x59a2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x59a2ec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1031 | `0x59a2ec` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x59a2ec` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000b4b, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x59a2ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x59a2ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x59a2ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x59a2ec` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x59a2ec` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x59a2ec` | **COPY** | `(unique, 0x10000b4b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x59a300` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 1060 | `0x59a300` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x51a4, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 1061 | `0x59a300` | **SUBPIECE** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1062 | `0x59a300` | **SUBPIECE** | `(register, 0x51a4, 4)` | `(unique, 0x10000a47, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1063 | `0x59a300` | **INT_RIGHT** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000b85, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1064 | `0x59a300` | **CAST** | `(unique, 0x10000b85, 8)` | `(register, 0x51a0, 8)` | Type cast without changing bit representation |
| 1065 | `0x59a304` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 1066 | `0x59a304` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 1067 | `0x59a304` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1068 | `0x59a304` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000a4f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1069 | `0x59a304` | **INT_RIGHT** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000b8d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1070 | `0x59a304` | **CAST** | `(unique, 0x10000b8d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1071 | `0x59a308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1072 | `0x59a308` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1073 | `0x59a310` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5084, 4)` | Floating-point addition |
| 1074 | `0x59a314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1075 | `0x59a314` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1076 | `0x59a31c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1077 | `0x59a320` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1078 | `0x59a320` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1079 | `0x59a324` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1080 | `0x59a328` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 1081 | `0x59a328` | **FLOAT_NEG** | `(register, 0x5084, 4)` | `(register, 0x5084, 4)` | Floating-point negation (unary minus) |
| 1082 | `0x59a32c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1083 | `0x59a32c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1084 | `0x59a32c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1085 | `0x59a32c` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1086 | `0x59a334` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1087 | `0x59a334` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1088 | `0x59a338` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1089 | `0x59a338` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1090 | `0x59a33c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1091 | `0x59a33c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1092 | `0x59a344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5004, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1093 | `0x59a348` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1094 | `0x59a350` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3eb33333, 4)` | Floating-point less-than-or-equal |
| 1095 | `0x59a350` | **CBRANCH** | `` | `(ram, 0x59a3cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x59a36c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbeb33333, 4)` | Floating-point addition |
| 1097 | `0x59a378` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 1098 | `0x59a37c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 1099 | `0x59a380` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point subtraction |
| 1100 | `0x59a384` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x40b0, 4)` | Floating-point addition |
| 1101 | `0x59a388` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1102 | `0x59a38c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f733332, 4)` | Floating-point division |
| 1103 | `0x59a390` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1104 | `0x59a394` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 1105 | `0x59a398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1106 | `0x59a398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1107 | `0x59a39c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1108 | `0x59a39c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1109 | `0x59a3a0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1110 | `0x59a3a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point division |
| 1111 | `0x59a3ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1112 | `0x59a3ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1113 | `0x59a3b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 1114 | `0x59a3b0` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x59a3b0` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x59a3b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x59a3b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x59a3b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x59a3b0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x59a3b0` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x59a3c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 1139 | `0x59a3c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 1140 | `0x59a3c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3fe00000, 4)` | Floating-point multiplication |
| 1141 | `0x59a3c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3fe00000, 4)` | Floating-point addition |
| 1142 | `0x59a3c8` | **BRANCH** | `` | `(ram, 0x59a3d4, 1)` | Unconditional jump to target address |
| 1143 | `0x59a3cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1144 | `0x59a3d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1145 | `0x59a3d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1146 | `0x59a3d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x59a3d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b03, 4), (unique, 0x10000b07, 4), (unique, 0x10000b07...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x59a3d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x59a3d4` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x59a3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x59a3d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point addition |
| 1165 | `0x59a3dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1166 | `0x59a3e0` | **CBRANCH** | `` | `(ram, 0x59a400, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x59a3f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1168 | `0x59a3f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1169 | `0x59a3f8` | **CALLOTHER** | `(unique, 0x10000b99, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1170 | `0x59a3f8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b99, 4)` | Type cast without changing bit representation |
| 1171 | `0x59a3fc` | **BRANCH** | `` | `(ram, 0x59a444, 1)` | Unconditional jump to target address |
| 1172 | `0x59a400` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1173 | `0x59a400` | **CBRANCH** | `` | `(ram, 0x59a44c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x59a418` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 1175 | `0x59a41c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcb65dc, 4)` | Floating-point less-than |
| 1176 | `0x59a41c` | **CBRANCH** | `` | `(ram, 0x59a458, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x59a428` | **CALLOTHER** | `(unique, 0x10000b95, 4)` | `(const, 0xa9, 4), (ram, 0xcb65dc, 4), (const, 0x3fa66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1178 | `0x59a428` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000b95, 4)` | Type cast without changing bit representation |
| 1179 | `0x59a42c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1180 | `0x59a430` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1181 | `0x59a438` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 1182 | `0x59a438` | **CBRANCH** | `` | `(ram, 0x59a43c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x59a438` | **COPY** | `(unique, 0x10000b0f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1184 | `0x59a438` | **COPY** | `(unique, 0x10000b13, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1185 | `0x59a43c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcb65dc, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1186 | `0x59a43c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b0f, 4), (unique, 0x10000b13, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x59a440` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1188 | `0x59a444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1189 | `0x59a444` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x59a444` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x59a444` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x59a444` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x59a444` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x59a444` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x59a444` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x59a444` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x59a444` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x59a444` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x59a444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x59a444` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x59a444` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x59a444` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x59a444` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x59a444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x59a448` | **COPY** | `(unique, 0x10000b33, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1206 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(unique, 0x10000b33, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x59a44c` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x59a450` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcb65e8, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x59a454` | **BRANCH** | `` | `(ram, 0x59a600, 1)` | Unconditional jump to target address |
| 1222 | `0x59a458` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1223 | `0x59a458` | **CBRANCH** | `` | `(ram, 0x59a45c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1224 | `0x59a458` | **COPY** | `(unique, 0x10000acf, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1225 | `0x59a458` | **COPY** | `(unique, 0x10000ad3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1226 | `0x59a45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1227 | `0x59a45c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000acf, 4), (unique, 0x10000ad3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x59a45c` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x59a45c` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x59a45c` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x59a45c` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x59a45c` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x59a45c` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x59a45c` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x59a45c` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x59a45c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x59a45c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x59a45c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x59a45c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x59a45c` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x59a45c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x59a45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x59a460` | **BRANCH** | `` | `(ram, 0x59a44c, 1)` | Unconditional jump to target address |
| 1244 | `0x59a470` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 1245 | `0x59a470` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x59a470` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x59a470` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x59a470` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x59a470` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x59a470` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x59a470` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x59a470` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x59a470` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x59a470` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x59a470` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x59a470` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x59a470` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x59a470` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x59a470` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x59a474` | **FLOAT_NEG** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1273 | `0x59a480` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x10000a6b, 4)` | Direct function call |
| 1274 | `0x59a480` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x59a480` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x59a480` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x59a480` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x59a480` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x59a480` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x59a480` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x59a480` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x59a480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x59a480` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x59a480` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x59a480` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x59a480` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x59a480` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x59a480` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x59a484` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1302 | `0x59a488` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x59a488` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x59a488` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x59a488` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x59a488` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x59a488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x59a488` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x59a488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x59a494` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1331 | `0x59a494` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x59a494` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x59a494` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x59a494` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x59a494` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x59a494` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x59a494` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x59a494` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000b4f, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x59a494` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x59a494` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x59a494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x59a494` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x59a494` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x59a494` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x59a494` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x59a494` | **COPY** | `(unique, 0x10000b4f, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1359 | `0x59a4a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 1360 | `0x59a4a8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x51a4, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 1361 | `0x59a4a8` | **SUBPIECE** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1362 | `0x59a4a8` | **SUBPIECE** | `(register, 0x51a4, 4)` | `(unique, 0x10000a57, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1363 | `0x59a4a8` | **INT_RIGHT** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000ba7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1364 | `0x59a4a8` | **CAST** | `(unique, 0x10000ba7, 8)` | `(register, 0x51a0, 8)` | Type cast without changing bit representation |
| 1365 | `0x59a4ac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| 1366 | `0x59a4ac` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 1367 | `0x59a4ac` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1368 | `0x59a4ac` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000a5f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1369 | `0x59a4ac` | **INT_RIGHT** | `(unique, 0x10000a5f, 8)` | `(unique, 0x10000baf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1370 | `0x59a4ac` | **CAST** | `(unique, 0x10000baf, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1371 | `0x59a4b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1372 | `0x59a4b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1373 | `0x59a4b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5084, 4)` | Floating-point addition |
| 1374 | `0x59a4bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1375 | `0x59a4bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1376 | `0x59a4c4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1377 | `0x59a4c8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1378 | `0x59a4c8` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1379 | `0x59a4cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1380 | `0x59a4d0` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 1381 | `0x59a4d0` | **FLOAT_NEG** | `(register, 0x5084, 4)` | `(register, 0x5084, 4)` | Floating-point negation (unary minus) |
| 1382 | `0x59a4d4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1383 | `0x59a4d4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1384 | `0x59a4d4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1385 | `0x59a4d4` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1386 | `0x59a4dc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1387 | `0x59a4dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1388 | `0x59a4e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1389 | `0x59a4e0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1390 | `0x59a4e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1391 | `0x59a4e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1392 | `0x59a4ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5004, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1393 | `0x59a4f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1394 | `0x59a4f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3eb33333, 4)` | Floating-point less-than-or-equal |
| 1395 | `0x59a4f8` | **CBRANCH** | `` | `(ram, 0x59a574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x59a514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbeb33333, 4)` | Floating-point addition |
| 1397 | `0x59a520` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 1398 | `0x59a524` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 1399 | `0x59a528` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point subtraction |
| 1400 | `0x59a52c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x40b0, 4)` | Floating-point addition |
| 1401 | `0x59a530` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1402 | `0x59a534` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f733332, 4)` | Floating-point division |
| 1403 | `0x59a538` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1404 | `0x59a53c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 1405 | `0x59a540` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1406 | `0x59a540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1407 | `0x59a544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1408 | `0x59a544` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1409 | `0x59a548` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1410 | `0x59a550` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point division |
| 1411 | `0x59a554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1412 | `0x59a554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1413 | `0x59a558` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 1414 | `0x59a558` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x59a558` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x59a558` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x59a558` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x59a558` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x59a558` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x59a558` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x59a558` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x59a558` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x59a558` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x59a558` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x59a558` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x59a558` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x59a558` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x59a558` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x59a568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 1439 | `0x59a568` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 1440 | `0x59a56c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3fe00000, 4)` | Floating-point multiplication |
| 1441 | `0x59a56c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3fe00000, 4)` | Floating-point addition |
| 1442 | `0x59a570` | **BRANCH** | `` | `(ram, 0x59a57c, 1)` | Unconditional jump to target address |
| 1443 | `0x59a574` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1444 | `0x59a578` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1445 | `0x59a57c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1446 | `0x59a57c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x59a57c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000af7, 4), (unique, 0x10000afb, 4), (unique, 0x10000afb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x59a57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x59a57c` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x59a57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x59a580` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point addition |
| 1465 | `0x59a584` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1466 | `0x59a588` | **CBRANCH** | `` | `(ram, 0x59a5b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x59a598` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1468 | `0x59a59c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1469 | `0x59a5a0` | **CALLOTHER** | `(unique, 0x10000bbb, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1470 | `0x59a5a0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000bbb, 4)` | Type cast without changing bit representation |
| 1471 | `0x59a5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1472 | `0x59a5a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x59a5a4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x59a5a4` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x59a5a4` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x59a5a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x59a5a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x59a5a4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x59a5a4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x59a5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x59a5ac` | **BRANCH** | `` | `(ram, 0x59a5f8, 1)` | Unconditional jump to target address |
| 1489 | `0x59a5ac` | **COPY** | `(unique, 0x10000b2f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1490 | `0x59a5b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1491 | `0x59a5b0` | **CBRANCH** | `` | `(ram, 0x59a5f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1492 | `0x59a5c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 1493 | `0x59a5cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcb65d8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1494 | `0x59a5cc` | **CBRANCH** | `` | `(ram, 0x59a610, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x59a5d8` | **CALLOTHER** | `(unique, 0x10000bb7, 4)` | `(const, 0xa9, 4), (ram, 0xcb65d8, 4), (const, 0x3fa66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1496 | `0x59a5d8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| 1497 | `0x59a5dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1498 | `0x59a5e0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1499 | `0x59a5e8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 1500 | `0x59a5e8` | **CBRANCH** | `` | `(ram, 0x59a5ec, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x59a5e8` | **COPY** | `(unique, 0x10000b17, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1502 | `0x59a5e8` | **COPY** | `(unique, 0x10000b1b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1503 | `0x59a5ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcb65d8, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1504 | `0x59a5ec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b17, 4), (unique, 0x10000b1b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x59a5f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1506 | `0x59a5f4` | **BRANCH** | `` | `(ram, 0x59a5a4, 1)` | Unconditional jump to target address |
| 1507 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(unique, 0x10000b2f, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x59a5f8` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x59a5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcb65e0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x59a600` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x59a600` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x59a600` | **MULTIEQUAL** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x59a600` | **MULTIEQUAL** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x59a600` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x59a600` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x59a604` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (stack, 0xffffffffffffff68, 8)` | Store value to memory address |
| 1540 | `0x59a604` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x59a604` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x59a604` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x59a604` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x59a604` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x59a604` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x59a604` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x59a604` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x59a604` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x59a604` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x59a604` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x59a604` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x59a604` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x59a604` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x59a608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1555 | `0x59a608` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x59a608` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x59a608` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x59a608` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x59a608` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x59a608` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x59a608` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x59a608` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x59a608` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x59a608` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x59a608` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x59a608` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x59a608` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x59a608` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x59a608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x59a610` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1571 | `0x59a610` | **CBRANCH** | `` | `(ram, 0x59a614, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1572 | `0x59a610` | **COPY** | `(unique, 0x10000ac7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1573 | `0x59a610` | **COPY** | `(unique, 0x10000acb, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1574 | `0x59a614` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000ac7, 4), (unique, 0x10000acb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x59a618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1576 | `0x59a618` | **INDIRECT** | `(ram, 0x985408, 1)` | `(ram, 0x985408, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x59a618` | **INDIRECT** | `(ram, 0x98540c, 4)` | `(ram, 0x98540c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x59a618` | **INDIRECT** | `(ram, 0xcb65d8, 4)` | `(ram, 0xcb65d8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x59a618` | **INDIRECT** | `(ram, 0xcb65dc, 4)` | `(ram, 0xcb65dc, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x59a618` | **INDIRECT** | `(ram, 0xcb65e0, 8)` | `(ram, 0xcb65e0, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x59a618` | **INDIRECT** | `(ram, 0xcb65e8, 8)` | `(ram, 0xcb65e8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x59a618` | **INDIRECT** | `(ram, 0xcb65f0, 4)` | `(ram, 0xcb65f0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x59a618` | **INDIRECT** | `(ram, 0xcb65f4, 4)` | `(ram, 0xcb65f4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x59a618` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x59a618` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x59a618` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x59a618` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x59a618` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x59a618` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x59a618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x59a61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcb65e0, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x59a620` | **BRANCH** | `` | `(ram, 0x59a600, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_XOR | Bitwise exclusive OR |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_ABS | Floating-point absolute value |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (unique, 0x10000a67, 4) | ? | — | 2400 | 10273 | 7873 |
| fVar13 | (unique, 0x10000ad7, 4) | ? | — | 7547 | 10291 | 2744 |
| fVar13 | (unique, 0x10000adb, 4) | ? | — | 7547 | 10292 | 2745 |
| fVar13 | (unique, 0x10000adf, 4) | ? | — | 7547 | 10293 | 2746 |
| fVar13 | (unique, 0x10000ae3, 4) | ? | — | 7547 | 10294 | 2747 |
| fVar13 | (unique, 0x10000ae7, 4) | ? | — | 7547 | 10295 | 2748 |
| fVar13 | (register, 0x5000, 4) | ? | — | 160 | 189 | 29 |
| fVar13 | (register, 0x5000, 4) | ? | — | 274 | 7547 | 7273 |
| fVar13 | (register, 0x5000, 4) | ? | — | 10292 | 10327 | 35 |
| fVar13 | (register, 0x5000, 4) | ? | — | 419 | 10294 | 9875 |
| fVar13 | (register, 0x5000, 4) | ? | — | 237 | 260 | 23 |
| fVar13 | (register, 0x5000, 4) | ? | — | 266 | 267 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2458 | 10298 | 7840 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2537 | 2592 | 55 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2789 | 10312 | 7523 |
| fVar13 | (register, 0x5040, 4) | ? | — | 2701 | 7633 | 4932 |
| fVar13 | (register, 0x5120, 4) | ? | — | 190 | 374 | 184 |
| fVar13 | (register, 0x5120, 4) | ? | — | 630 | 10308 | 9678 |
| fVar13 | (register, 0x5120, 4) | ? | — | 2592 | 2671 | 79 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8828 | 8828 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8828 | 8854 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8829 | 8830 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8830 | 8854 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8831 | 8854 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8831 | 8837 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8837 | 8848 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8832 | 8850 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8833 | 8834 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8834 | 8850 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8835 | 8850 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2101 | 8835 | 6734 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8838 | 8839 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8839 | 8848 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 8840 | 8848 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1285 | 8840 | 7555 |
| RVar12 | (unique, 0x48f00, 4) | ? | — | 566 | 7692 | 7126 |
| RVar12 | (unique, 0x48f00, 4) | ? | — | 604 | 7692 | 7088 |
| RVar12 | (register, 0x40b0, 4) | ? | — | 774 | 7692 | 6918 |
| local_d8 | (unique, 0x10000b4b, 4) | ? | — | 8740 | 10320 | 1580 |
| local_d8 | (unique, 0x10000b4f, 4) | ? | — | 8745 | 10321 | 1576 |
| local_d8 | (register, 0x5060, 4) | ? | — | 764 | 8742 | 7978 |
| local_d8 | (register, 0x5060, 4) | ? | — | 1580 | 8737 | 7157 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8742 | 8743 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8737 | 8738 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8738 | 8739 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8739 | 8739 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1929 | 8741 | 6812 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8741 | 8741 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8743 | 8744 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8744 | 8744 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1113 | 8746 | 7633 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 8746 | 8746 | 0 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 1807 | 10251 | 8444 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 991 | 10229 | 9238 |
| ppCVar10 | (unique, 0x23700, 8) | ? | — | 1401 | 4092 | 2691 |
| ppCVar10 | (unique, 0x23700, 8) | ? | — | 1524 | 4092 | 2568 |
| ppCVar10 | (register, 0x4040, 8) | ? | — | 1408 | 4092 | 2684 |
| ppCVar10 | (register, 0x4040, 8) | ? | — | 2220 | 4092 | 1872 |
| fVar17 | (register, 0x5020, 4) | ? | — | 4862 | 10314 | 5452 |
| fVar17 | (register, 0x5020, 4) | ? | — | 2170 | 4862 | 2692 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1676 | 4861 | 3185 |
| fVar17 | (register, 0x5020, 4) | ? | — | 2160 | 4861 | 2701 |
| fVar17 | (register, 0x5020, 4) | ? | — | 2331 | 4861 | 2530 |
| fVar17 | (register, 0x5020, 4) | ? | — | 2305 | 4862 | 2557 |
| fVar17 | (register, 0x5020, 4) | ? | — | 4857 | 10313 | 5456 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1354 | 4857 | 3503 |
| fVar17 | (register, 0x5020, 4) | ? | — | 860 | 4856 | 3996 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1344 | 4856 | 3512 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1530 | 4856 | 3326 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1495 | 4857 | 3362 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1972 | 1989 | 17 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1156 | 1173 | 17 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 1941 | 7847 | 5906 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 7368 | 7847 | 479 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 7847 | 7850 | 3 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 7847 | 7849 | 2 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 1821 | 7847 | 6026 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 1125 | 7789 | 6664 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 7360 | 7789 | 429 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 7789 | 7792 | 3 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 7789 | 7791 | 2 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 1005 | 7789 | 6784 |
| uVar16 | (register, 0x5000, 8) | ? | — | 4716 | 10334 | 5618 |
| uVar16 | (register, 0x5000, 8) | ? | — | 1766 | 4716 | 2950 |
| uVar16 | (register, 0x5000, 8) | ? | — | 4716 | 10266 | 5550 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 645 | 8930 | 8285 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 870 | 9960 | 9090 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1686 | 9988 | 8302 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8926 | 8927 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8927 | 8943 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8928 | 8943 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8928 | 8942 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8929 | 8942 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8942 | 8944 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8931 | 8932 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8932 | 8941 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8933 | 8941 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8933 | 8940 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8934 | 8940 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8940 | 8944 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1408 | 8944 | 7536 |
| uVar15 | (register, 0x5000, 8) | ? | — | 4713 | 10341 | 5628 |
| uVar15 | (register, 0x5000, 8) | ? | — | 950 | 4713 | 3763 |
| uVar15 | (register, 0x5000, 8) | ? | — | 4713 | 10244 | 5531 |
| fVar14 | (unique, 0x10000ac7, 4) | ? | — | 4859 | 10287 | 5428 |
| fVar14 | (unique, 0x10000acb, 4) | ? | — | 4859 | 10288 | 5429 |
| fVar14 | (unique, 0x10000acf, 4) | ? | — | 4865 | 10289 | 5424 |
| fVar14 | (unique, 0x10000ad3, 4) | ? | — | 4865 | 10290 | 5425 |
| fVar14 | (unique, 0x10000aeb, 4) | ? | — | 7557 | 10296 | 2739 |
| fVar14 | (unique, 0x10000aef, 4) | ? | — | 7557 | 10297 | 2740 |
| fVar14 | (unique, 0x10000af3, 4) | ? | — | 7557 | 10298 | 2741 |
| fVar14 | (unique, 0x10000b0f, 4) | ? | — | 7966 | 10305 | 2339 |
| fVar14 | (unique, 0x10000b13, 4) | ? | — | 7966 | 10306 | 2340 |
| fVar14 | (unique, 0x10000b17, 4) | ? | — | 8068 | 10307 | 2239 |
| fVar14 | (unique, 0x10000b1b, 4) | ? | — | 8068 | 10308 | 2240 |
| fVar14 | (register, 0x5000, 4) | ? | — | 372 | 373 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2143 | 2159 | 16 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1327 | 1343 | 16 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2556 | 2566 | 10 |
| fVar14 | (register, 0x5000, 4) | ? | — | 4615 | 7624 | 3009 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2101 | 2121 | 20 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2328 | 4865 | 2537 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1285 | 1305 | 20 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1520 | 4859 | 3339 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2678 | 10319 | 7641 |
| fVar14 | (register, 0x5040, 4) | ? | — | 2210 | 7946 | 5736 |
| fVar14 | (register, 0x5040, 4) | ? | — | 7946 | 10336 | 2390 |
| fVar14 | (register, 0x5040, 4) | ? | — | 2310 | 7946 | 5636 |
| fVar14 | (register, 0x5040, 4) | ? | — | 2310 | 7966 | 5656 |
| fVar14 | (register, 0x5040, 4) | ? | — | 2252 | 10305 | 8053 |
| fVar14 | (register, 0x5040, 4) | ? | — | 2165 | 7932 | 5767 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1393 | 8047 | 6654 |
| fVar14 | (register, 0x5040, 4) | ? | — | 8047 | 10343 | 2296 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1500 | 8047 | 6547 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1500 | 8068 | 6568 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1442 | 10307 | 8865 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1349 | 8033 | 6684 |
| fVar14 | (register, 0x5080, 4) | ? | — | 2666 | 7624 | 4958 |
| fVar14 | (register, 0x5080, 4) | ? | — | 7624 | 7625 | 1 |
| fVar14 | (register, 0x5100, 4) | ? | — | 2537 | 7557 | 5020 |
| fVar14 | (register, 0x5140, 4) | ? | — | 560 | 2081 | 1521 |
| local_90 | (unique, 0x10000b53, 4) | ? | — | 8955 | 10322 | 1367 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 682 | 8961 | 8279 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8961 | 8972 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8956 | 8974 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8957 | 8958 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8958 | 8974 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8959 | 8974 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2086 | 8960 | 6874 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8960 | 8960 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8962 | 8963 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8963 | 8972 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8964 | 8972 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1270 | 8965 | 7695 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 8965 | 8965 | 0 |
| uVar21 | (register, 0x51a0, 8) | ? | — | 7131 | 10340 | 3209 |
| uVar21 | (register, 0x51a0, 8) | ? | — | 966 | 7135 | 6169 |
| uVar21 | (register, 0x51a0, 8) | ? | — | 981 | 7135 | 6154 |
| uVar21 | (register, 0x51a0, 8) | ? | — | 998 | 7135 | 6137 |
| uVar21 | (register, 0x51a0, 8) | ? | — | 7135 | 10233 | 3098 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2591 | 4873 | 2282 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2584 | 10345 | 7761 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2586 | 4873 | 2287 |
| fVar20 | (register, 0x5040, 4) | ? | — | 2735 | 7643 | 4908 |
| fVar20 | (register, 0x5040, 4) | ? | — | 7643 | 10347 | 2704 |
| fVar20 | (register, 0x5060, 4) | ? | — | 2170 | 7932 | 5762 |
| fVar20 | (register, 0x5060, 4) | ? | — | 2268 | 10335 | 8067 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1354 | 8033 | 6679 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1458 | 10342 | 8884 |
| fVar20 | (register, 0x5060, 4) | ? | — | 2823 | 7643 | 4820 |
| fVar20 | (register, 0x5060, 4) | ? | — | 2696 | 7633 | 4937 |
| fVar20 | (register, 0x5080, 4) | ? | — | 2116 | 2123 | 7 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1300 | 1307 | 7 |
| fVar20 | (register, 0x5160, 4) | ? | — | 554 | 2086 | 1532 |
| fVar19 | (unique, 0x10000af7, 4) | ? | — | 7759 | 10299 | 2540 |
| fVar19 | (unique, 0x10000afb, 4) | ? | — | 7759 | 10300 | 2541 |
| fVar19 | (unique, 0x10000b03, 4) | ? | — | 7761 | 10302 | 2541 |
| fVar19 | (unique, 0x10000b07, 4) | ? | — | 7761 | 10303 | 2542 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1410 | 7760 | 6350 |
| fVar19 | (register, 0x5000, 4) | ? | — | 7759 | 7760 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1346 | 7759 | 6413 |
| fVar19 | (register, 0x5000, 4) | ? | — | 7759 | 7765 | 6 |
| fVar19 | (register, 0x5000, 4) | ? | — | 7760 | 7761 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2162 | 7761 | 5599 |
| fVar19 | (register, 0x5000, 4) | ? | — | 7761 | 7762 | 1 |
| fVar19 | (register, 0x5060, 4) | ? | — | 2091 | 2111 | 20 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1275 | 1295 | 20 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1936 | 1955 | 19 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1120 | 1139 | 19 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1929 | 7863 | 5934 |
| fVar19 | (register, 0x5100, 4) | ? | — | 6497 | 7863 | 1366 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1854 | 7863 | 6009 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1113 | 7805 | 6692 |
| fVar19 | (register, 0x5100, 4) | ? | — | 6493 | 7805 | 1312 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1038 | 7805 | 6767 |
| fVar18 | (unique, 0x10000a6b, 4) | ? | — | 1568 | 10274 | 8706 |
| fVar18 | (unique, 0x10000a6f, 4) | ? | — | 2375 | 10275 | 7900 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2392 | 7701 | 5309 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2006 | 2064 | 58 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1190 | 1248 | 58 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1984 | 1994 | 10 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1168 | 1178 | 10 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1959 | 1983 | 24 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1143 | 1167 | 24 |
| fVar18 | (register, 0x5100, 4) | ? | — | 7701 | 10322 | 2621 |
| fVar18 | (register, 0x5100, 4) | ? | — | 611 | 7701 | 7090 |
| fVar18 | (register, 0x5100, 4) | ? | — | 2106 | 2161 | 55 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1290 | 1345 | 55 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2356 | 2357 | 1 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1552 | 1553 | 1 |
| fVar23 | (register, 0x5084, 4) | ? | — | 1973 | 1990 | 17 |
| fVar23 | (register, 0x5084, 4) | ? | — | 1157 | 1174 | 17 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 7870 | 10320 | 2450 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 1869 | 7870 | 6001 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 2357 | 7870 | 5513 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 7812 | 10321 | 2509 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 1053 | 7812 | 6759 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 1553 | 7812 | 6259 |
| uVar22 | (register, 0x51a0, 8) | ? | — | 7132 | 10333 | 3201 |
| uVar22 | (register, 0x51a0, 8) | ? | — | 1782 | 7137 | 5355 |
| uVar22 | (register, 0x51a0, 8) | ? | — | 1797 | 7137 | 5340 |
| uVar22 | (register, 0x51a0, 8) | ? | — | 1814 | 7137 | 5323 |
| uVar22 | (register, 0x51a0, 8) | ? | — | 7137 | 10255 | 3118 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 176 | 360 | 184 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 49 | 10326 | 10277 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 131 | 4046 | 3915 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 530 | 4257 | 3727 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 65 | 97 | 32 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 171 | 211 | 40 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3250 | 10010 | 6760 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3248 | 9924 | 6676 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3245 | 10038 | 6793 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3242 | 10024 | 6782 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3251 | 10004 | 6753 |
| pCVar2 | (unique, 0x10000a77, 8) | ? | — | 3242 | 10277 | 7035 |
| pCVar2 | (unique, 0x10000a7f, 8) | ? | — | 3242 | 10278 | 7036 |
| pCVar2 | (unique, 0x10000a87, 8) | ? | — | 3245 | 10279 | 7034 |
| pCVar2 | (unique, 0x10000a8f, 8) | ? | — | 3245 | 10280 | 7035 |
| pCVar2 | (unique, 0x10000a97, 8) | ? | — | 3248 | 10281 | 7033 |
| pCVar2 | (unique, 0x10000a9f, 8) | ? | — | 3248 | 10282 | 7034 |
| pCVar2 | (unique, 0x10000aa7, 8) | ? | — | 3250 | 10283 | 7033 |
| pCVar2 | (unique, 0x10000aaf, 8) | ? | — | 3250 | 10284 | 7034 |
| pCVar2 | (unique, 0x10000ab7, 8) | ? | — | 3251 | 10285 | 7034 |
| pCVar2 | (unique, 0x10000abf, 8) | ? | — | 3251 | 10286 | 7035 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 574 | 9923 | 9349 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 569 | 9976 | 9407 |
| BVar7 | (register, 0x4000, 1) | ? | — | 2600 | 2607 | 7 |
| UVar6 | (unique, 0x10000a73, 4) | ? | — | 4048 | 10276 | 6228 |
| PlayTime | (register, 0x4010, 2) | ? | — | 49 | 49 | 0 |
| pSound | (register, 0x4008, 8) | ? | — | 509 | 10002 | 9493 |
| local_e8 | (register, 0x5000, 4) | ? | — | 789 | 8711 | 7922 |
| local_e8 | (register, 0x5000, 4) | ? | — | 1605 | 8706 | 7101 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8711 | 8722 | 11 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8706 | 8724 | 18 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8707 | 8708 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8708 | 8724 | 16 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8709 | 8724 | 15 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8709 | 8710 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8710 | 8710 | 0 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8712 | 8713 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8713 | 8722 | 9 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8714 | 8722 | 8 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8714 | 8715 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 8715 | 8715 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeatherAudioEntity * | 1 |
| PlayTime | typedef Int16 sword | 1 |
| pSound | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5000, 4) | 0x599fc8 | STORE@0x599fc8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x59a010 | INDIRECT@0x59a020 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x59a2e0 | INDIRECT@0x59a2ec |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x59a488 | INDIRECT@0x59a494 |
| RVar12 | (register, 0x40b0, 4) | 0x599f84 | FLOAT_SUB@0x59a1a0, FLOAT_SUB@0x59a1ac, FLOAT_SUB@0x59a234, FLOAT_ADD@0x59a384, FLOAT_A... |
| ppCVar10 | (register, 0x4040, 8) | 0x59a600 | STORE@0x59a604 |
| fVar17 | (register, 0x5020, 4) | 0x59a444 | COPY@0x59a448 |
| fVar17 | (register, 0x5020, 4) | 0x59a3d4 | FLOAT_ADD@0x59a3d8, FLOAT_ADD@0x59a3f4, MULTIEQUAL@0x59a444 |
| fVar17 | (register, 0x5020, 4) | 0x59a5a4 | COPY@0x59a5ac |
| fVar17 | (register, 0x5020, 4) | 0x59a57c | FLOAT_ADD@0x59a580, FLOAT_ADD@0x59a59c, MULTIEQUAL@0x59a5a4 |
| fVar17 | (register, 0x51e0, 4) | 0x59a280 | FLOAT_MULT@0x59a314 |
| fVar17 | (register, 0x51e0, 4) | 0x59a160 | FLOAT_MULT@0x59a4bc |
| uVar16 | (register, 0x5000, 8) | 0x59a2a0 | SUBPIECE@0x59a304, CAST@0x59a304 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x59a2e0 | INDIRECT@0x59a2ec |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x59a3d4 | MULTIEQUAL@0x59a600 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x59a488 | INDIRECT@0x59a494 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x59a57c | MULTIEQUAL@0x59a600, MULTIEQUAL@0x59a600 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x59a600 | STORE@0x59a604 |
| uVar15 | (register, 0x5000, 8) | 0x59a180 | SUBPIECE@0x59a4ac, CAST@0x59a4ac |
| fVar14 | (register, 0x5020, 4) | 0x59a45c | STORE@0x59a45c |
| fVar14 | (register, 0x5020, 4) | 0x59a614 | STORE@0x59a618 |
| fVar14 | (register, 0x5040, 4) | 0x59a444 | STORE@0x59a444 |
| fVar14 | (register, 0x5040, 4) | 0x59a43c | FLOAT_SUB@0x59a440 |
| fVar14 | (register, 0x5040, 4) | 0x59a5a4 | STORE@0x59a5a4 |
| fVar14 | (register, 0x5040, 4) | 0x59a5ec | FLOAT_SUB@0x59a5f0 |
| fVar14 | (register, 0x5080, 4) | 0x599e1c | FLOAT_MULT@0x599e20, FLOAT_MULT@0x599e2c |
| fVar14 | (register, 0x5100, 4) | 0x599d84 | CALL@0x599d94, CALL@0x599dac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x59a2e0 | INDIRECT@0x59a2ec |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x59a488 | INDIRECT@0x59a494 |
| uVar21 | (register, 0x51a0, 8) | 0x59a160 | SUBPIECE@0x59a4a8, CAST@0x59a4a8 |
| fVar20 | (register, 0x5020, 4) | 0x599dd0 | FLOAT_MULT@0x599dd0 |
| fVar20 | (register, 0x5040, 4) | 0x599ef8 | STORE@0x599ef8 |
| fVar19 | (register, 0x5000, 4) | 0x59a600 | STORE@0x59a608 |
| fVar19 | (register, 0x5000, 4) | 0x59a57c | MULTIEQUAL@0x59a600, MULTIEQUAL@0x59a600 |
| fVar19 | (register, 0x5000, 4) | 0x59a3d4 | MULTIEQUAL@0x59a600 |
| fVar19 | (register, 0x5100, 4) | 0x59a2a0 | FLOAT_MULT@0x59a308 |
| fVar19 | (register, 0x5100, 4) | 0x59a180 | FLOAT_MULT@0x59a4b0 |
| fVar18 | (register, 0x5100, 4) | 0x59a010 | COPY@0x59a020 |
| fVar23 | (register, 0x51c0, 4) | 0x59a2e0 | COPY@0x59a2ec |
| fVar23 | (register, 0x51c0, 4) | 0x59a488 | COPY@0x59a494 |
| uVar22 | (register, 0x51a0, 8) | 0x59a280 | SUBPIECE@0x59a300, CAST@0x59a300 |
| pCVar2 | (unique, 0x3b500, 8) | 0x599f54 | PTRSUB@0x599f58, PTRSUB@0x599f58, PTRSUB@0x599f5c |
| pCVar2 | (unique, 0x3b500, 8) | 0x599f7c | PTRSUB@0x599f80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x59a22c | PTRSUB@0x59a230 |
| pCVar2 | (unique, 0x3b500, 8) | 0x59a10c | PTRSUB@0x59a110 |
| pCVar2 | (unique, 0x3b500, 8) | 0x599d54 | PTRSUB@0x599d58 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x59a2e0 | INDIRECT@0x59a2ec |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x59a488 | INDIRECT@0x59a494 |

### SSA Def-Use Graph

Nodes: 265 | Edges: 714

## Decompiler AST

Nodes: 3300 | Edges: 3299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x599c20 | — |
| block_1 | BlockNode | B1 | 0x599fcc | — |
| block_2 | BlockNode | B2 | 0x599c58 | — |
| block_3 | BlockNode | B3 | 0x599c68 | — |
| block_4 | BlockNode | B4 | 0x599c70 | — |
| block_5 | BlockNode | B5 | 0x599fcc | — |
| block_6 | BlockNode | B6 | 0x599c78 | — |
| block_7 | BlockNode | B7 | 0x599ecc | — |
| block_8 | BlockNode | B8 | 0x599ce8 | — |
| block_9 | BlockNode | B9 | 0x599cf0 | — |
| block_10 | BlockNode | B10 | 0x599fc0 | — |
| block_11 | BlockNode | B11 | 0x599cfc | — |
| block_12 | BlockNode | B12 | 0x599e68 | — |
| block_13 | BlockNode | B13 | 0x599f28 | — |
| block_14 | BlockNode | B14 | 0x599f54 | — |
| block_15 | BlockNode | B15 | 0x599f54 | — |
| block_16 | BlockNode | B16 | 0x599f6c | — |
| block_17 | BlockNode | B17 | 0x599f7c | — |
| block_18 | BlockNode | B18 | 0x599f7c | — |
| block_19 | BlockNode | B19 | 0x599f84 | — |
| block_20 | BlockNode | B20 | 0x599ff4 | — |
| block_21 | BlockNode | B21 | 0x599f8c | — |
| block_22 | BlockNode | B22 | 0x59a010 | — |
| block_23 | BlockNode | B23 | 0x59a054 | — |
| block_24 | BlockNode | B24 | 0x59a068 | — |
| block_25 | BlockNode | B25 | 0x59a194 | — |
| block_26 | BlockNode | B26 | 0x59a208 | — |
| block_27 | BlockNode | B27 | 0x59a218 | — |
| block_28 | BlockNode | B28 | 0x59a22c | — |
| block_29 | BlockNode | B29 | 0x59a22c | — |
| block_30 | BlockNode | B30 | 0x59a244 | — |
| block_31 | BlockNode | B31 | 0x59a258 | — |
| block_32 | BlockNode | B32 | 0x59a268 | — |
| block_33 | BlockNode | B33 | 0x59a278 | — |
| block_34 | BlockNode | B34 | 0x59a280 | — |
| block_35 | BlockNode | B35 | 0x59a298 | — |
| block_36 | BlockNode | B36 | 0x59a2a0 | — |
| block_37 | BlockNode | B37 | 0x59a2b4 | — |
| block_38 | BlockNode | B38 | 0x59a2a8 | — |
| block_39 | BlockNode | B39 | 0x59a2e0 | — |
| block_40 | BlockNode | B40 | 0x59a3cc | — |
| block_41 | BlockNode | B41 | 0x59a354 | — |
| block_42 | BlockNode | B42 | 0x59a3d4 | — |
| block_43 | BlockNode | B43 | 0x59a400 | — |
| block_44 | BlockNode | B44 | 0x59a404 | — |
| block_45 | BlockNode | B45 | 0x59a420 | — |
| block_46 | BlockNode | B46 | 0x59a438 | — |
| block_47 | BlockNode | B47 | 0x59a43c | — |
| block_48 | BlockNode | B48 | 0x59a458 | — |
| block_49 | BlockNode | B49 | 0x59a458 | — |
| block_50 | BlockNode | B50 | 0x59a45c | — |
| block_51 | BlockNode | B51 | 0x59a3e4 | — |
| block_52 | BlockNode | B52 | 0x59a444 | — |
| block_53 | BlockNode | B53 | 0x59a44c | — |
| block_54 | BlockNode | B54 | 0x59a074 | — |
| block_55 | BlockNode | B55 | 0x59a0e8 | — |
| block_56 | BlockNode | B56 | 0x59a0f8 | — |
| block_57 | BlockNode | B57 | 0x59a10c | — |
| block_58 | BlockNode | B58 | 0x59a10c | — |
| block_59 | BlockNode | B59 | 0x59a124 | — |
| block_60 | BlockNode | B60 | 0x59a138 | — |
| block_61 | BlockNode | B61 | 0x59a148 | — |
| block_62 | BlockNode | B62 | 0x59a158 | — |
| block_63 | BlockNode | B63 | 0x59a160 | — |
| block_64 | BlockNode | B64 | 0x59a178 | — |
| block_65 | BlockNode | B65 | 0x59a180 | — |
| block_66 | BlockNode | B66 | 0x59a464 | — |
| block_67 | BlockNode | B67 | 0x59a188 | — |
| block_68 | BlockNode | B68 | 0x59a488 | — |
| block_69 | BlockNode | B69 | 0x59a574 | — |
| block_70 | BlockNode | B70 | 0x59a4fc | — |
| block_71 | BlockNode | B71 | 0x59a57c | — |
| block_72 | BlockNode | B72 | 0x59a5b0 | — |
| block_73 | BlockNode | B73 | 0x59a5b4 | — |
| block_74 | BlockNode | B74 | 0x59a610 | — |
| block_75 | BlockNode | B75 | 0x59a610 | — |
| block_76 | BlockNode | B76 | 0x59a614 | — |
| block_77 | BlockNode | B77 | 0x59a5d0 | — |
| block_78 | BlockNode | B78 | 0x59a5e8 | — |
| block_79 | BlockNode | B79 | 0x59a5ec | — |
| block_80 | BlockNode | B80 | 0x59a58c | — |
| block_81 | BlockNode | B81 | 0x59a5a4 | — |
| block_82 | BlockNode | B82 | 0x59a5f8 | — |
| block_83 | BlockNode | B83 | 0x599fcc | — |
| block_84 | BlockNode | B84 | 0x599d30 | — |
| block_85 | BlockNode | B85 | 0x599d54 | — |
| block_86 | BlockNode | B86 | 0x599d54 | — |
| block_87 | BlockNode | B87 | 0x599d68 | — |
| block_88 | BlockNode | B88 | 0x599d74 | — |
| block_89 | BlockNode | B89 | 0x599d80 | — |
| block_90 | BlockNode | B90 | 0x599d84 | — |
| block_91 | BlockNode | B91 | 0x599dcc | — |
| block_92 | BlockNode | B92 | 0x599dd0 | — |
| block_93 | BlockNode | B93 | 0x599dec | — |
| block_94 | BlockNode | B94 | 0x599df4 | — |
| block_95 | BlockNode | B95 | 0x599e18 | — |
| block_96 | BlockNode | B96 | 0x599e1c | — |
| block_97 | BlockNode | B97 | 0x599e78 | — |
| block_98 | BlockNode | B98 | 0x599ea0 | — |
| block_99 | BlockNode | B99 | 0x599e8c | — |
| block_100 | BlockNode | B100 | 0x599e98 | — |
| block_101 | BlockNode | B101 | 0x599fc8 | — |
| block_102 | BlockNode | B102 | 0x599e3c | — |
| block_103 | BlockNode | B103 | 0x599ee4 | — |
| block_104 | BlockNode | B104 | 0x599ee8 | — |
| block_105 | BlockNode | B105 | 0x599e54 | — |
| block_106 | BlockNode | B106 | 0x599ef8 | — |
| block_107 | BlockNode | B107 | 0x599efc | — |
| block_108 | BlockNode | B108 | 0x599f98 | — |
| block_109 | BlockNode | B109 | 0x599f9c | — |
| block_110 | BlockNode | B110 | 0x599fb0 | — |
| block_111 | BlockNode | B111 | 0x599f0c | — |
| block_112 | BlockNode | B112 | 0x599fb8 | — |
| stmt_0 | StmtNode | assignment | 0x599c20 | 0 |
| expr_1 | ExprNode | (unique, 0x10000a73, 4) (ram, 0xe21764, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x599c48 | 1 |
| expr_3 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x599c54 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000b5f, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x599c54 | 3 |
| expr_7 | ExprNode | None (ram, 0x599fcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x599c54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000b5f, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x599c58 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x599c58 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x599c5c | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x599c60 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x599c64 | 9 |
| expr_19 | ExprNode | None (ram, 0x599d30, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x599c68 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x599c6c | 11 |
| expr_23 | ExprNode | None (ram, 0x599e68, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x599c70 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x599c74 | 13 |
| expr_27 | ExprNode | None (ram, 0x599fcc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x599c94 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (ram, 0xe21764, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x599c9c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x599c9c | 16 |
| expr_33 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x599ca0 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x599ca4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x599ca8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x599cac | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x599cb0 | 21 |
| expr_43 | ExprNode | (register, 0x5120, 4) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x599cb0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x599cb4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x599cb4 | 24 |
| expr_49 | ExprNode | (ram, 0x985408, 1) (ram, 0x985408, 1), (const, 0xa0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x599cb4 | 25 |
| expr_51 | ExprNode | (ram, 0x98540c, 4) (ram, 0x98540c, 4), (const, 0xa0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x599cb4 | 26 |
| expr_53 | ExprNode | (ram, 0xcb65d8, 4) (ram, 0xcb65d8, 4), (const, 0xa0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x599cb4 | 27 |
| expr_55 | ExprNode | (ram, 0xcb65dc, 4) (ram, 0xcb65dc, 4), (const, 0xa0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x599cb4 | 28 |
| expr_57 | ExprNode | (ram, 0xcb65e0, 8) (ram, 0xcb65e0, 8), (const, 0xa0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x599cb4 | 29 |
| expr_59 | ExprNode | (ram, 0xcb65e8, 8) (ram, 0xcb65e8, 8), (const, 0xa0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x599cb4 | 30 |
| expr_61 | ExprNode | (ram, 0xcb65f0, 4) (ram, 0xcb65f0, 4), (const, 0xa0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x599cb4 | 31 |
| expr_63 | ExprNode | (ram, 0xcb65f4, 4) (ram, 0xcb65f4, 4), (const, 0xa0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x599cb4 | 32 |
| expr_65 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xa0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x599cb4 | 33 |
| expr_67 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x599cb4 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x599cb4 | 35 |
| expr_71 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x599cb4 | 36 |
| expr_73 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0xa0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x599cb4 | 37 |
| expr_75 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0xa0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x599ccc | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x599ccc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x10000a73, 4), (const, 0x14, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x599cd4 | 40 |
| expr_81 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x1f4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x599cd8 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x599cdc | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x599ce0 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x599ce0 | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x599ce4 | 45 |
| expr_91 | ExprNode | None (ram, 0x599ecc, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x599cec | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x599cec | 47 |
| expr_95 | ExprNode | None (ram, 0x599fc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x599cf0 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x12c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x599cf4 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x599cf8 | 50 |
| expr_101 | ExprNode | None (ram, 0x599fc0, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x599cfc | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x41a00000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x599d04 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x599d04 | 53 |
| expr_107 | ExprNode | (ram, 0x985408, 1) (ram, 0x985408, 1), (const, 0xed, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x599d04 | 54 |
| expr_109 | ExprNode | (ram, 0x98540c, 4) (ram, 0x98540c, 4), (const, 0xed, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x599d04 | 55 |
| expr_111 | ExprNode | (ram, 0xcb65d8, 4) (ram, 0xcb65d8, 4), (const, 0xed, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x599d04 | 56 |
| expr_113 | ExprNode | (ram, 0xcb65dc, 4) (ram, 0xcb65dc, 4), (const, 0xed, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x599d04 | 57 |
| expr_115 | ExprNode | (ram, 0xcb65e0, 8) (ram, 0xcb65e0, 8), (const, 0xed, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x599d04 | 58 |
| expr_117 | ExprNode | (ram, 0xcb65e8, 8) (ram, 0xcb65e8, 8), (const, 0xed, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x599d04 | 59 |
| expr_119 | ExprNode | (ram, 0xcb65f0, 4) (ram, 0xcb65f0, 4), (const, 0xed, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x599d04 | 60 |
| expr_121 | ExprNode | (ram, 0xcb65f4, 4) (ram, 0xcb65f4, 4), (const, 0xed, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x599d04 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xed, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x599d04 | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xed, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x599d04 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xed, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x599d04 | 64 |
| expr_129 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xed, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x599d04 | 65 |
| expr_131 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0xed, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x599d04 | 66 |
| expr_133 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0xed, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x599d10 | 67 |
| expr_135 | ExprNode | (unique, 0x79a00, 4) (unique, 0x7cb00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x599d14 | 68 |
| expr_137 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x599d14 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x599d18 | 70 |
| expr_141 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x599d18 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x599d1c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x43480000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x599d20 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | call | 0x599d24 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x599d24 | 75 |
| expr_151 | ExprNode | (ram, 0x985408, 1) (ram, 0x985408, 1), (const, 0x10a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x599d24 | 76 |
| expr_153 | ExprNode | (ram, 0x98540c, 4) (ram, 0x98540c, 4), (const, 0x10a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x599d24 | 77 |
| expr_155 | ExprNode | (ram, 0xcb65d8, 4) (ram, 0xcb65d8, 4), (const, 0x10a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x599d24 | 78 |
| expr_157 | ExprNode | (ram, 0xcb65dc, 4) (ram, 0xcb65dc, 4), (const, 0x10a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x599d24 | 79 |
| expr_159 | ExprNode | (ram, 0xcb65e0, 8) (ram, 0xcb65e0, 8), (const, 0x10a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x599d24 | 80 |
| expr_161 | ExprNode | (ram, 0xcb65e8, 8) (ram, 0xcb65e8, 8), (const, 0x10a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x599d24 | 81 |
| expr_163 | ExprNode | (ram, 0xcb65f0, 4) (ram, 0xcb65f0, 4), (const, 0x10a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x599d24 | 82 |
| expr_165 | ExprNode | (ram, 0xcb65f4, 4) (ram, 0xcb65f4, 4), (const, 0x10a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x599d24 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x10a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x599d24 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x599d24 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x10a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x599d24 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x599d24 | 87 |
| expr_175 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0x10a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x599d24 | 88 |
| expr_177 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x10a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x599d28 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x599d2c | 90 |
| expr_181 | ExprNode | None (ram, 0x599fc8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x599d2c | 91 |
| expr_183 | ExprNode | (unique, 0x10000ad7, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x599d48 | 92 |
| expr_185 | ExprNode | (unique, 0x10000307, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x599d48 | 93 |
| expr_187 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x599d48 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032f, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x599d4c | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x599d50 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x599d54 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x599d54 | 98 |
| expr_197 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ab7, 8), (unique, 0x10000abf, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x599d54 | 99 |
| expr_199 | ExprNode | (unique, 0x10000ab7, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x599d54 | 100 |
| expr_201 | ExprNode | (unique, 0x10000abf, 8) (unique, 0x10000bbf, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x599d54 | 101 |
| expr_203 | ExprNode | (unique, 0x10000bbf, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | load | 0x599d58 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x599d58 | 103 |
| expr_207 | ExprNode | (unique, 0x10000637, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x599d58 | 104 |
| expr_209 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x10000637, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x599d58 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b4, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x599d5c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x599d64 | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x599d64 | 108 |
| expr_217 | ExprNode | None (ram, 0x599d74, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x599d68 | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x599d6c | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x599d70 | 111 |
| expr_223 | ExprNode | None (ram, 0x599d84, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x599d70 | 112 |
| expr_225 | ExprNode | (unique, 0x10000aeb, 4) (register, 0x5100, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x599d78 | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x599d7c | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x599d7c | 115 |
| expr_231 | ExprNode | None (ram, 0x599d84, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x599d7c | 116 |
| expr_233 | ExprNode | (unique, 0x10000aef, 4) (register, 0x5100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x599d80 | 117 |
| expr_235 | ExprNode | (unique, 0x10000af3, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x599d84 | 118 |
| expr_237 | ExprNode | (register, 0x5100, 4) (unique, 0x10000aeb, 4), (unique, 0x10000aef, 4), (uniq... | — | — |
| stmt_238 | StmtNode | call | 0x599d94 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5100, 4), (const, 0x3,... | — | — |
| stmt_240 | StmtNode | assignment | 0x599d94 | 120 |
| expr_241 | ExprNode | (ram, 0x985408, 1) (ram, 0x985408, 1), (const, 0x9e9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x599d94 | 121 |
| expr_243 | ExprNode | (ram, 0x98540c, 4) (ram, 0x98540c, 4), (const, 0x9e9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x599d94 | 122 |
| expr_245 | ExprNode | (ram, 0xcb65d8, 4) (ram, 0xcb65d8, 4), (const, 0x9e9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x599d94 | 123 |
| expr_247 | ExprNode | (ram, 0xcb65dc, 4) (ram, 0xcb65dc, 4), (const, 0x9e9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x599d94 | 124 |
| expr_249 | ExprNode | (ram, 0xcb65e0, 8) (ram, 0xcb65e0, 8), (const, 0x9e9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x599d94 | 125 |
| expr_251 | ExprNode | (ram, 0xcb65e8, 8) (ram, 0xcb65e8, 8), (const, 0x9e9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x599d94 | 126 |
| expr_253 | ExprNode | (ram, 0xcb65f0, 4) (ram, 0xcb65f0, 4), (const, 0x9e9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x599d94 | 127 |
| expr_255 | ExprNode | (ram, 0xcb65f4, 4) (ram, 0xcb65f4, 4), (const, 0x9e9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x599d94 | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x9e9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x599d94 | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9e9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x599d94 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9e9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x599d94 | 131 |
| expr_263 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9e9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x599d94 | 132 |
| expr_265 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0x9e9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x599d94 | 133 |
| expr_267 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x9e9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x599d94 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f7, 8) (const, 0x0, 8), (const, 0x9853d8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x599dac | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5100, 4), (const, 0x3,... | — | — |
| stmt_272 | StmtNode | assignment | 0x599dac | 136 |
| expr_273 | ExprNode | (ram, 0x985408, 1) (ram, 0x985408, 1), (const, 0x9fc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x599dac | 137 |
| expr_275 | ExprNode | (ram, 0x98540c, 4) (ram, 0x98540c, 4), (const, 0x9fc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x599dac | 138 |
| expr_277 | ExprNode | (ram, 0xcb65d8, 4) (ram, 0xcb65d8, 4), (const, 0x9fc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x599dac | 139 |
| expr_279 | ExprNode | (ram, 0xcb65dc, 4) (ram, 0xcb65dc, 4), (const, 0x9fc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x599dac | 140 |
| expr_281 | ExprNode | (ram, 0xcb65e0, 8) (ram, 0xcb65e0, 8), (const, 0x9fc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x599dac | 141 |
| expr_283 | ExprNode | (ram, 0xcb65e8, 8) (ram, 0xcb65e8, 8), (const, 0x9fc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x599dac | 142 |
| expr_285 | ExprNode | (ram, 0xcb65f0, 4) (ram, 0xcb65f0, 4), (const, 0x9fc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x599dac | 143 |
| expr_287 | ExprNode | (ram, 0xcb65f4, 4) (ram, 0xcb65f4, 4), (const, 0x9fc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x599dac | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x9fc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x599dac | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9fc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x599dac | 146 |
| expr_293 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9fc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x599dac | 147 |
| expr_295 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9fc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x599dac | 148 |
| expr_297 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0x9fc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x599dac | 149 |
| expr_299 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x9fc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x599dac | 150 |
| expr_301 | ExprNode | (unique, 0x100002ff, 8) (const, 0x0, 8), (const, 0x9853f0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x599dbc | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x599dc8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000bc7, 4) (const, 0xa9, 4), (ram, 0xe21738, 4), (const, 0x3f800... | — | — |
| stmt_306 | StmtNode | assignment | 0x599dc8 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (unique, 0x10000bc7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x599dcc | 154 |
| expr_309 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x599dcc | 155 |
| expr_311 | ExprNode | None (ram, 0x599dd0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x599dcc | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x599dd0 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x599dd0 | 158 |
| expr_317 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x599dd0 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | call | 0x599dd8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3d8f5c29, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x599dd8 | 161 |
| expr_323 | ExprNode | (ram, 0x985408, 1) (ram, 0x985408, 1), (const, 0xa28, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x599dd8 | 162 |
| expr_325 | ExprNode | (ram, 0x98540c, 4) (ram, 0x98540c, 4), (const, 0xa28, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x599dd8 | 163 |
| expr_327 | ExprNode | (ram, 0xcb65d8, 4) (ram, 0xcb65d8, 4), (const, 0xa28, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x599dd8 | 164 |
| expr_329 | ExprNode | (ram, 0xcb65dc, 4) (ram, 0xcb65dc, 4), (const, 0xa28, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x599dd8 | 165 |
| expr_331 | ExprNode | (ram, 0xcb65e0, 8) (ram, 0xcb65e0, 8), (const, 0xa28, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x599dd8 | 166 |
| expr_333 | ExprNode | (ram, 0xcb65e8, 8) (ram, 0xcb65e8, 8), (const, 0xa28, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x599dd8 | 167 |
| expr_335 | ExprNode | (ram, 0xcb65f0, 4) (ram, 0xcb65f0, 4), (const, 0xa28, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x599dd8 | 168 |
| expr_337 | ExprNode | (ram, 0xcb65f4, 4) (ram, 0xcb65f4, 4), (const, 0xa28, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x599dd8 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xa28, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x599dd8 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa28, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x599dd8 | 171 |
| expr_343 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa28, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x599dd8 | 172 |
| expr_345 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa28, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x599dd8 | 173 |
| expr_347 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0xa28, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x599dd8 | 174 |
| expr_349 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0xa28, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x599de8 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x599de8 | 176 |
| expr_353 | ExprNode | None (ram, 0x599df4, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x599dec | 177 |
| expr_355 | ExprNode | (unique, 0x10000bcb, 1) (ram, 0x985408, 1), (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x599dec | 178 |
| expr_357 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000bcb, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x599df4 | 179 |
| expr_359 | ExprNode | (ram, 0x985408, 1) (ram, 0x985408, 1), (unique, 0x3f800, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x599e08 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (ram, 0x985408, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x599e0c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x599e0c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x599e14 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x41a80000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x599e18 | 184 |
| expr_369 | ExprNode | None (ram, 0x599e1c, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x599e18 | 185 |
| expr_371 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x599e1c | 186 |
| expr_373 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x599e20 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x599e24 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x599e2c | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x599e38 | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x599e38 | 191 |
| expr_383 | ExprNode | None (ram, 0x599e78, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x599e38 | 192 |
| expr_385 | ExprNode | (unique, 0x10000b47, 4) (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x599c20 | (unique, 0x10000a73, 4) = copy((ram, 0xe21764, 4)) | (unique, 0x10000a73, 4) | (ram, 0xe21764, 4) | inferred |
| 1 | 0x599c48 | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 2 | 0x599c54 | (unique, 0x2400, 1) = int_sless((unique, 0x10000b5f, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000b5f, 4), (const, 0x1, 4) | inferred |
| 3 | 0x599c54 | if ((unique, 0x2400, 1)) goto (ram, 0x599fcc, 1) |  | (ram, 0x599fcc, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x599c54 | (unique, 0x10000b5f, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000b5f, 4) | (unique, 0x7cb00, 4) | inferred |
| 5 | 0x599c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x599c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 7 | 0x599c5c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 8 | 0x599c60 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x599c64 | if ((register, 0x105, 1)) goto (ram, 0x599d30, 1) |  | (ram, 0x599d30, 1), (register, 0x105, 1) | inferred |
| 10 | 0x599c68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x599c6c | if ((register, 0x108, 1)) goto (ram, 0x599e68, 1) |  | (ram, 0x599e68, 1), (register, 0x108, 1) | inferred |
| 12 | 0x599c70 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x599c74 | if ((register, 0x108, 1)) goto (ram, 0x599fcc, 1) |  | (ram, 0x599fcc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x599c94 | (register, 0x40a8, 8) = int_zext((ram, 0xe21764, 4)) | (register, 0x40a8, 8) | (ram, 0xe21764, 4) | inferred |
| 15 | 0x599c9c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8) | inferred |
| 16 | 0x599c9c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x599ca0 | (register, 0x5040, 4) = int2float((register, 0x40a8, 8)) | (register, 0x5040, 4) | (register, 0x40a8, 8) | inferred |
| 18 | 0x599ca4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 19 | 0x599ca8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 20 | 0x599cac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 21 | 0x599cb0 | (register, 0x5120, 4) = int2float((register, 0x4040, 4)) | (register, 0x5120, 4) | (register, 0x4040, 4) | inferred |
| 22 | 0x599cb0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 23 | 0x599cb4 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x599cb4 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0xa0, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0xa0, 4) | inferred |
| 25 | 0x599cb4 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0xa0, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0xa0, 4) | inferred |
| 26 | 0x599cb4 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0xa0, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0xa0, 4) | inferred |
| 27 | 0x599cb4 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0xa0, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0xa0, 4) | inferred |
| 28 | 0x599cb4 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0xa0, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0xa0, 4) | inferred |
| 29 | 0x599cb4 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0xa0, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0xa0, 4) | inferred |
| 30 | 0x599cb4 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0xa0, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0xa0, 4) | inferred |
| 31 | 0x599cb4 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0xa0, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0xa0, 4) | inferred |
| 32 | 0x599cb4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xa0, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xa0, 4) | inferred |
| 33 | 0x599cb4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa0, 4) | inferred |
| 34 | 0x599cb4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 35 | 0x599cb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa0, 4) | inferred |
| 36 | 0x599cb4 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xa0, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xa0, 4) | inferred |
| 37 | 0x599cb4 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0xa0, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0xa0, 4) | inferred |
| 38 | 0x599ccc | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4040, 4) | exact |
| 39 | 0x599ccc | (register, 0x4040, 4) = int_div((unique, 0x10000a73, 4), (const, 0x14, 4)) | (register, 0x4040, 4) | (unique, 0x10000a73, 4), (const, 0x14, 4) | inferred |
| 40 | 0x599cd4 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x1f4, 4) | inferred |
| 41 | 0x599cd8 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x64, 4) | exact |
| 42 | 0x599cdc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x7cb00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x7cb00, 4) | inferred |
| 43 | 0x599ce0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 44 | 0x599ce0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x599ce4 | if ((register, 0x105, 1)) goto (ram, 0x599ecc, 1) |  | (ram, 0x599ecc, 1), (register, 0x105, 1) | inferred |
| 46 | 0x599cec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 47 | 0x599cec | if ((unique, 0x2b00, 1)) goto (ram, 0x599fc0, 1) |  | (ram, 0x599fc0, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x599cf0 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x12c, 4) | exact |
| 49 | 0x599cf4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x7cb00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x7cb00, 4) | inferred |
| 50 | 0x599cf8 | if ((register, 0x105, 1)) goto (ram, 0x599fc0, 1) |  | (ram, 0x599fc0, 1), (register, 0x105, 1) | inferred |
| 51 | 0x599cfc | (register, 0x5020, 4) = float_div((register, 0x5120, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x41a00000, 4) | inferred |
| 52 | 0x599d04 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x599d04 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0xed, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0xed, 4) | inferred |
| 54 | 0x599d04 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0xed, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0xed, 4) | inferred |
| 55 | 0x599d04 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0xed, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0xed, 4) | inferred |
| 56 | 0x599d04 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0xed, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0xed, 4) | inferred |
| 57 | 0x599d04 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0xed, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0xed, 4) | inferred |
| 58 | 0x599d04 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0xed, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0xed, 4) | inferred |
| 59 | 0x599d04 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0xed, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0xed, 4) | inferred |
| 60 | 0x599d04 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0xed, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0xed, 4) | inferred |
| 61 | 0x599d04 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xed, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xed, 4) | inferred |
| 62 | 0x599d04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xed, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xed, 4) | inferred |
| 63 | 0x599d04 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xed, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xed, 4) | inferred |
| 64 | 0x599d04 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xed, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xed, 4) | inferred |
| 65 | 0x599d04 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xed, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xed, 4) | inferred |
| 66 | 0x599d04 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0xed, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0xed, 4) | inferred |
| 67 | 0x599d10 | (unique, 0x79a00, 4) = (unique, 0x7cb00, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (unique, 0x7cb00, 4), (unique, 0x22f00, 4) | exact |
| 68 | 0x599d14 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 69 | 0x599d14 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 70 | 0x599d18 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x599d18 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 72 | 0x599d1c | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x43480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43480000, 4) | inferred |
| 73 | 0x599d20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x599d24 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 75 | 0x599d24 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0x10a, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0x10a, 4) | inferred |
| 76 | 0x599d24 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0x10a, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0x10a, 4) | inferred |
| 77 | 0x599d24 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0x10a, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0x10a, 4) | inferred |
| 78 | 0x599d24 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0x10a, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0x10a, 4) | inferred |
| 79 | 0x599d24 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0x10a, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0x10a, 4) | inferred |
| 80 | 0x599d24 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0x10a, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0x10a, 4) | inferred |
| 81 | 0x599d24 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0x10a, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0x10a, 4) | inferred |
| 82 | 0x599d24 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0x10a, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0x10a, 4) | inferred |
| 83 | 0x599d24 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x10a, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x10a, 4) | inferred |
| 84 | 0x599d24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10a, 4) | inferred |
| 85 | 0x599d24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10a, 4) | inferred |
| 86 | 0x599d24 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10a, 4) | inferred |
| 87 | 0x599d24 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x10a, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x10a, 4) | inferred |
| 88 | 0x599d24 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x10a, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x10a, 4) | inferred |
| 89 | 0x599d28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 90 | 0x599d2c | branch((ram, 0x599fc8, 1)) |  | (ram, 0x599fc8, 1) | inferred |
| 91 | 0x599d2c | (unique, 0x10000ad7, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ad7, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x599d48 | (unique, 0x10000307, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000307, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 93 | 0x599d48 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 94 | 0x599d48 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 95 | 0x599d4c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 96 | 0x599d50 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x599d54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 98 | 0x599d54 | (unique, 0x3b500, 8) = phi((unique, 0x10000ab7, 8), (unique, 0x10000abf, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ab7, 8), (unique, 0x10000abf, 8) | inferred |
| 99 | 0x599d54 | (unique, 0x10000ab7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ab7, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x599d54 | (unique, 0x10000abf, 8) = copy((unique, 0x10000bbf, 8)) | (unique, 0x10000abf, 8) | (unique, 0x10000bbf, 8) | inferred |
| 101 | 0x599d54 | (unique, 0x10000bbf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bbf, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x599d58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x599d58 | (unique, 0x10000637, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x599d58 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 105 | 0x599d58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b4, 8), (const, 0x8, 8) | inferred |
| 106 | 0x599d5c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 107 | 0x599d64 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x599d64 | if ((unique, 0x2800, 1)) goto (ram, 0x599d74, 1) |  | (ram, 0x599d74, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x599d68 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x599d6c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x599d70 | if ((register, 0x100, 1)) goto (ram, 0x599d84, 1) |  | (ram, 0x599d84, 1), (register, 0x100, 1) | inferred |
| 112 | 0x599d70 | (unique, 0x10000aeb, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000aeb, 4) | (register, 0x5100, 4) | inferred |
| 113 | 0x599d78 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 114 | 0x599d7c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 115 | 0x599d7c | if ((unique, 0x2800, 1)) goto (ram, 0x599d84, 1) |  | (ram, 0x599d84, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x599d7c | (unique, 0x10000aef, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000aef, 4) | (register, 0x5100, 4) | inferred |
| 117 | 0x599d80 | (unique, 0x10000af3, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000af3, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x599d84 | (register, 0x5100, 4) = phi((unique, 0x10000aeb, 4), (unique, 0x10000aef, 4), (unique, 0x10000af3, 4)) | (register, 0x5100, 4) | (unique, 0x10000aeb, 4), (unique, 0x10000aef, 4), (unique, 0x10000a... | inferred |
| 119 | 0x599d94 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5100, 4), (const, 0x3, 2), (unique, 0x100002f7, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5100, 4), (const, 0x3, 2), (unique... | inferred |
| 120 | 0x599d94 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0x9e9, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0x9e9, 4) | inferred |
| 121 | 0x599d94 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0x9e9, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0x9e9, 4) | inferred |
| 122 | 0x599d94 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0x9e9, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0x9e9, 4) | inferred |
| 123 | 0x599d94 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0x9e9, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0x9e9, 4) | inferred |
| 124 | 0x599d94 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0x9e9, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0x9e9, 4) | inferred |
| 125 | 0x599d94 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0x9e9, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0x9e9, 4) | inferred |
| 126 | 0x599d94 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0x9e9, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0x9e9, 4) | inferred |
| 127 | 0x599d94 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0x9e9, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0x9e9, 4) | inferred |
| 128 | 0x599d94 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x9e9, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x9e9, 4) | inferred |
| 129 | 0x599d94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9e9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9e9, 4) | inferred |
| 130 | 0x599d94 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9e9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9e9, 4) | inferred |
| 131 | 0x599d94 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9e9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9e9, 4) | inferred |
| 132 | 0x599d94 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x9e9, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x9e9, 4) | inferred |
| 133 | 0x599d94 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x9e9, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x9e9, 4) | inferred |
| 134 | 0x599d94 | (unique, 0x100002f7, 8) = ptrsub((const, 0x0, 8), (const, 0x9853d8, 8)) | (unique, 0x100002f7, 8) | (const, 0x0, 8), (const, 0x9853d8, 8) | inferred |
| 135 | 0x599dac | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5100, 4), (const, 0x3, 2), (unique, 0x100002ff, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5100, 4), (const, 0x3, 2), (unique... | inferred |
| 136 | 0x599dac | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0x9fc, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0x9fc, 4) | inferred |
| 137 | 0x599dac | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0x9fc, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0x9fc, 4) | inferred |
| 138 | 0x599dac | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0x9fc, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0x9fc, 4) | inferred |
| 139 | 0x599dac | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0x9fc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0x9fc, 4) | inferred |
| 140 | 0x599dac | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0x9fc, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0x9fc, 4) | inferred |
| 141 | 0x599dac | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0x9fc, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0x9fc, 4) | inferred |
| 142 | 0x599dac | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0x9fc, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0x9fc, 4) | inferred |
| 143 | 0x599dac | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0x9fc, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0x9fc, 4) | inferred |
| 144 | 0x599dac | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x9fc, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x9fc, 4) | inferred |
| 145 | 0x599dac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9fc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9fc, 4) | inferred |
| 146 | 0x599dac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9fc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9fc, 4) | inferred |
| 147 | 0x599dac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9fc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9fc, 4) | inferred |
| 148 | 0x599dac | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x9fc, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x9fc, 4) | inferred |
| 149 | 0x599dac | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x9fc, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x9fc, 4) | inferred |
| 150 | 0x599dac | (unique, 0x100002ff, 8) = ptrsub((const, 0x0, 8), (const, 0x9853f0, 8)) | (unique, 0x100002ff, 8) | (const, 0x0, 8), (const, 0x9853f0, 8) | inferred |
| 151 | 0x599dbc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x599dc8 | (unique, 0x10000bc7, 4) = (const, 0xa9, 4)((ram, 0xe21738, 4), (const, 0x3f800000, 4)) | (unique, 0x10000bc7, 4) | (const, 0xa9, 4), (ram, 0xe21738, 4), (const, 0x3f800000, 4) | inferred |
| 153 | 0x599dc8 | (register, 0x5020, 4) = cast((unique, 0x10000bc7, 4)) | (register, 0x5020, 4) | (unique, 0x10000bc7, 4) | inferred |
| 154 | 0x599dcc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 155 | 0x599dcc | if ((unique, 0x177b00, 1)) goto (ram, 0x599dd0, 1) |  | (ram, 0x599dd0, 1), (unique, 0x177b00, 1) | inferred |
| 156 | 0x599dcc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x599dd0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x599dd0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x599dd0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x599dd8 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3d8f5c29, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3d8f5c29, 4) | inferred |
| 161 | 0x599dd8 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0xa28, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0xa28, 4) | inferred |
| 162 | 0x599dd8 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0xa28, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0xa28, 4) | inferred |
| 163 | 0x599dd8 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0xa28, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0xa28, 4) | inferred |
| 164 | 0x599dd8 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0xa28, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0xa28, 4) | inferred |
| 165 | 0x599dd8 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0xa28, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0xa28, 4) | inferred |
| 166 | 0x599dd8 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0xa28, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0xa28, 4) | inferred |
| 167 | 0x599dd8 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0xa28, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0xa28, 4) | inferred |
| 168 | 0x599dd8 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0xa28, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0xa28, 4) | inferred |
| 169 | 0x599dd8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xa28, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xa28, 4) | inferred |
| 170 | 0x599dd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa28, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa28, 4) | inferred |
| 171 | 0x599dd8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa28, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa28, 4) | inferred |
| 172 | 0x599dd8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa28, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa28, 4) | inferred |
| 173 | 0x599dd8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xa28, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xa28, 4) | inferred |
| 174 | 0x599dd8 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0xa28, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0xa28, 4) | inferred |
| 175 | 0x599de8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 176 | 0x599de8 | if ((unique, 0x31500, 1)) goto (ram, 0x599df4, 1) |  | (ram, 0x599df4, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x599dec | (unique, 0x10000bcb, 1) = int_xor((ram, 0x985408, 1), (const, 0x1, 1)) | (unique, 0x10000bcb, 1) | (ram, 0x985408, 1), (const, 0x1, 1) | inferred |
| 178 | 0x599dec | (unique, 0x3f800, 1) = cast((unique, 0x10000bcb, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000bcb, 1) | inferred |
| 179 | 0x599df4 | (ram, 0x985408, 1) = phi((ram, 0x985408, 1), (unique, 0x3f800, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (unique, 0x3f800, 1) | inferred |
| 180 | 0x599e08 | (register, 0x108, 1) = int_equal((ram, 0x985408, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x985408, 1), (const, 0x0, 1) | inferred |
| 181 | 0x599e0c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 182 | 0x599e0c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 183 | 0x599e14 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0x41a80000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x41a80000, 4) | inferred |
| 184 | 0x599e18 | if ((register, 0x108, 1)) goto (ram, 0x599e1c, 1) |  | (ram, 0x599e1c, 1), (register, 0x108, 1) | inferred |
| 185 | 0x599e18 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x599e1c | (register, 0x5080, 4) = phi((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 187 | 0x599e20 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 188 | 0x599e24 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (const, 0x3f99999a, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f99999a, 4) | inferred |
| 189 | 0x599e2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 190 | 0x599e38 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 191 | 0x599e38 | if ((unique, 0x31300, 1)) goto (ram, 0x599e78, 1) |  | (ram, 0x599e78, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x599e38 | (unique, 0x10000b47, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b47, 4) | (register, 0x5020, 4) | inferred |
| 193 | 0x599e44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x599e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 195 | 0x599e48 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc2040000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc2040000, 4) | inferred |
| 196 | 0x599e4c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 197 | 0x599e50 | if ((register, 0x100, 1)) goto (ram, 0x599ee4, 1) |  | (ram, 0x599ee4, 1), (register, 0x100, 1) | inferred |
| 198 | 0x599e5c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3f19999a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f19999a, 4) | inferred |
| 199 | 0x599e60 | (unique, 0x10000bcc, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x10000bcc, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x599e60 | (register, 0x5040, 4) = cast((unique, 0x10000bcc, 4)) | (register, 0x5040, 4) | (unique, 0x10000bcc, 4) | inferred |
| 201 | 0x599e64 | branch((ram, 0x599ef8, 1)) |  | (ram, 0x599ef8, 1) | inferred |
| 202 | 0x599e74 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 203 | 0x599e74 | if ((unique, 0x31500, 1)) goto (ram, 0x599f28, 1) |  | (ram, 0x599f28, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x599e74 | (unique, 0x10000b43, 4) = copy((ram, 0xcb65f4, 4)) | (unique, 0x10000b43, 4) | (ram, 0xcb65f4, 4) | inferred |
| 205 | 0x599e78 | (ram, 0x985408, 1) = phi((ram, 0x985408, 1), (ram, 0x985408, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (ram, 0x985408, 1) | inferred |
| 206 | 0x599e78 | (ram, 0x98540c, 4) = phi((ram, 0x98540c, 4), (ram, 0x98540c, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (ram, 0x98540c, 4) | inferred |
| 207 | 0x599e78 | (ram, 0xcb65d8, 4) = phi((ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4) | inferred |
| 208 | 0x599e78 | (ram, 0xcb65dc, 4) = phi((ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4) | inferred |
| 209 | 0x599e78 | (ram, 0xcb65e0, 8) = phi((ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8) | inferred |
| 210 | 0x599e78 | (ram, 0xcb65e8, 8) = phi((ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8) | inferred |
| 211 | 0x599e78 | (ram, 0xcb65f0, 4) = phi((ram, 0xcb65f0, 4), (register, 0x5040, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x599e78 | (ram, 0xcb65f4, 4) = phi((unique, 0x10000b43, 4), (unique, 0x10000b47, 4)) | (ram, 0xcb65f4, 4) | (unique, 0x10000b43, 4), (unique, 0x10000b47, 4) | inferred |
| 213 | 0x599e78 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 214 | 0x599e78 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 215 | 0x599e78 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 216 | 0x599e78 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 217 | 0x599e78 | (ram, 0xe21738, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4) | inferred |
| 218 | 0x599e78 | (ram, 0xe21764, 4) = phi((ram, 0xe21764, 4), (ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (ram, 0xe21764, 4) | inferred |
| 219 | 0x599e7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x599e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 221 | 0x599e80 | (register, 0x5020, 4) = copy((const, 0xc2480000, 4)) | (register, 0x5020, 4) | (const, 0xc2480000, 4) | inferred |
| 222 | 0x599e88 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2480000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc2480000, 4) | inferred |
| 223 | 0x599e88 | if ((unique, 0x2b00, 1)) goto (ram, 0x599ea0, 1) |  | (ram, 0x599ea0, 1), (unique, 0x2b00, 1) | inferred |
| 224 | 0x599e94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf19999a, 4) | inferred |
| 225 | 0x599e98 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2480000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc2480000, 4) | inferred |
| 226 | 0x599e98 | if ((unique, 0x177b00, 1)) goto (ram, 0x599e9c, 1) |  | (ram, 0x599e9c, 1), (unique, 0x177b00, 1) | inferred |
| 227 | 0x599e98 | (unique, 0x10000ae3, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ae3, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x599e98 | (unique, 0x10000ae7, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ae7, 4) | (register, 0x5020, 4) | inferred |
| 229 | 0x599ec8 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 230 | 0x599ec8 | return  |  | (const, 0x0, 8) | inferred |
| 231 | 0x599ec8 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0x1fd, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0x1fd, 4) | inferred |
| 232 | 0x599ec8 | (ram, 0x985408, 1) = copy((ram, 0x985408, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1) | inferred |
| 233 | 0x599ec8 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0x1fd, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0x1fd, 4) | inferred |
| 234 | 0x599ec8 | (ram, 0x98540c, 4) = copy((ram, 0x98540c, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4) | inferred |
| 235 | 0x599ec8 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0x1fd, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0x1fd, 4) | inferred |
| 236 | 0x599ec8 | (ram, 0xcb65d8, 4) = copy((ram, 0xcb65d8, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4) | inferred |
| 237 | 0x599ec8 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0x1fd, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0x1fd, 4) | inferred |
| 238 | 0x599ec8 | (ram, 0xcb65dc, 4) = copy((ram, 0xcb65dc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4) | inferred |
| 239 | 0x599ec8 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0x1fd, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0x1fd, 4) | inferred |
| 240 | 0x599ec8 | (ram, 0xcb65e0, 8) = copy((ram, 0xcb65e0, 8)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8) | inferred |
| 241 | 0x599ec8 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0x1fd, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0x1fd, 4) | inferred |
| 242 | 0x599ec8 | (ram, 0xcb65e8, 8) = copy((ram, 0xcb65e8, 8)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8) | inferred |
| 243 | 0x599ec8 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0x1fd, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0x1fd, 4) | inferred |
| 244 | 0x599ec8 | (ram, 0xcb65f0, 4) = copy((ram, 0xcb65f0, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4) | inferred |
| 245 | 0x599ec8 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0x1fd, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0x1fd, 4) | inferred |
| 246 | 0x599ec8 | (ram, 0xcb65f4, 4) = copy((ram, 0xcb65f4, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4) | inferred |
| 247 | 0x599ec8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1fd, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1fd, 4) | inferred |
| 248 | 0x599ec8 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 249 | 0x599ec8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fd, 4) | inferred |
| 250 | 0x599ec8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 251 | 0x599ec8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1fd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1fd, 4) | inferred |
| 252 | 0x599ec8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 253 | 0x599ec8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1fd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1fd, 4) | inferred |
| 254 | 0x599ec8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 255 | 0x599ec8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x1fd, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x1fd, 4) | inferred |
| 256 | 0x599ec8 | (ram, 0xe21738, 4) = copy((ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4) | inferred |
| 257 | 0x599ec8 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1fd, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1fd, 4) | inferred |
| 258 | 0x599ec8 | (ram, 0xe21764, 4) = copy((ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4) | inferred |
| 259 | 0x599ecc | (register, 0x5000, 4) = int2float((unique, 0x10000b63, 4)) | (register, 0x5000, 4) | (unique, 0x10000b63, 4) | inferred |
| 260 | 0x599ecc | (unique, 0x10000b63, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000b63, 4) | (unique, 0x7cb00, 4) | inferred |
| 261 | 0x599ed0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x22f00, 4) | inferred |
| 262 | 0x599ed0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 263 | 0x599ed4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x599ed8 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 265 | 0x599ed8 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0x174, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0x174, 4) | inferred |
| 266 | 0x599ed8 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0x174, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0x174, 4) | inferred |
| 267 | 0x599ed8 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0x174, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0x174, 4) | inferred |
| 268 | 0x599ed8 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0x174, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0x174, 4) | inferred |
| 269 | 0x599ed8 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0x174, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0x174, 4) | inferred |
| 270 | 0x599ed8 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0x174, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0x174, 4) | inferred |
| 271 | 0x599ed8 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0x174, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0x174, 4) | inferred |
| 272 | 0x599ed8 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0x174, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0x174, 4) | inferred |
| 273 | 0x599ed8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x174, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x174, 4) | inferred |
| 274 | 0x599ed8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x174, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x174, 4) | inferred |
| 275 | 0x599ed8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x174, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x174, 4) | inferred |
| 276 | 0x599ed8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x174, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x174, 4) | inferred |
| 277 | 0x599ed8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x174, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x174, 4) | inferred |
| 278 | 0x599ed8 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x174, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x174, 4) | inferred |
| 279 | 0x599edc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 280 | 0x599edc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x599ee0 | branch((ram, 0x599fc8, 1)) |  | (ram, 0x599fc8, 1) | inferred |
| 282 | 0x599ee0 | (unique, 0x10000adf, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000adf, 4) | (register, 0x5000, 4) | inferred |
| 283 | 0x599ee4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x599ee4 | if ((unique, 0x2b00, 1)) goto (ram, 0x599efc, 1) |  | (ram, 0x599efc, 1), (unique, 0x2b00, 1) | inferred |
| 285 | 0x599ef0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xbf19999a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbf19999a, 4) | inferred |
| 286 | 0x599ef8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 287 | 0x599ef8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 288 | 0x599ef8 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0xaaf, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0xaaf, 4) | inferred |
| 289 | 0x599ef8 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0xaaf, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0xaaf, 4) | inferred |
| 290 | 0x599ef8 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0xaaf, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0xaaf, 4) | inferred |
| 291 | 0x599ef8 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0xaaf, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0xaaf, 4) | inferred |
| 292 | 0x599ef8 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0xaaf, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0xaaf, 4) | inferred |
| 293 | 0x599ef8 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0xaaf, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0xaaf, 4) | inferred |
| 294 | 0x599ef8 | (ram, 0xcb65f0, 4) = indirect((register, 0x5040, 4), (const, 0xaaf, 4)) | (ram, 0xcb65f0, 4) | (register, 0x5040, 4), (const, 0xaaf, 4) | inferred |
| 295 | 0x599ef8 | (ram, 0xcb65f4, 4) = indirect((unique, 0x10000b47, 4), (const, 0xaaf, 4)) | (ram, 0xcb65f4, 4) | (unique, 0x10000b47, 4), (const, 0xaaf, 4) | inferred |
| 296 | 0x599ef8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xaaf, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xaaf, 4) | inferred |
| 297 | 0x599ef8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xaaf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xaaf, 4) | inferred |
| 298 | 0x599ef8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xaaf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xaaf, 4) | inferred |
| 299 | 0x599ef8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaaf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaaf, 4) | inferred |
| 300 | 0x599ef8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xaaf, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xaaf, 4) | inferred |
| 301 | 0x599ef8 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0xaaf, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0xaaf, 4) | inferred |
| 302 | 0x599ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 303 | 0x599ef8 | (unique, 0x10000b3b, 4) = copy((ram, 0xcb65f4, 4)) | (unique, 0x10000b3b, 4) | (ram, 0xcb65f4, 4) | inferred |
| 304 | 0x599efc | (ram, 0x985408, 1) = phi((ram, 0x985408, 1), (ram, 0x985408, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (ram, 0x985408, 1) | inferred |
| 305 | 0x599efc | (ram, 0x98540c, 4) = phi((ram, 0x98540c, 4), (ram, 0x98540c, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (ram, 0x98540c, 4) | inferred |
| 306 | 0x599efc | (ram, 0xcb65d8, 4) = phi((ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4) | inferred |
| 307 | 0x599efc | (ram, 0xcb65dc, 4) = phi((ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4) | inferred |
| 308 | 0x599efc | (ram, 0xcb65e0, 8) = phi((ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8) | inferred |
| 309 | 0x599efc | (ram, 0xcb65e8, 8) = phi((ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8) | inferred |
| 310 | 0x599efc | (ram, 0xcb65f0, 4) = phi((ram, 0xcb65f0, 4), (register, 0x5040, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (register, 0x5040, 4) | inferred |
| 311 | 0x599efc | (ram, 0xcb65f4, 4) = phi((unique, 0x10000b3b, 4), (unique, 0x10000b47, 4)) | (ram, 0xcb65f4, 4) | (unique, 0x10000b3b, 4), (unique, 0x10000b47, 4) | inferred |
| 312 | 0x599efc | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 313 | 0x599efc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 314 | 0x599efc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 315 | 0x599efc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 316 | 0x599efc | (ram, 0xe21738, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4) | inferred |
| 317 | 0x599efc | (ram, 0xe21764, 4) = phi((ram, 0xe21764, 4), (ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (ram, 0xe21764, 4) | inferred |
| 318 | 0x599f04 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (ram, 0x98540c, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (ram, 0x98540c, 4) | inferred |
| 319 | 0x599f08 | if ((register, 0x100, 1)) goto (ram, 0x599f98, 1) |  | (ram, 0x599f98, 1), (register, 0x100, 1) | inferred |
| 320 | 0x599f14 | (register, 0x5000, 4) = float_add((ram, 0x98540c, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (ram, 0x98540c, 4), (const, 0x3dcccccd, 4) | inferred |
| 321 | 0x599f18 | (unique, 0x10000bd0, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000bd0, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 322 | 0x599f18 | (unique, 0x10000b23, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b23, 4) | (register, 0x5000, 4) | inferred |
| 323 | 0x599f18 | (register, 0x5000, 4) = cast((unique, 0x10000bd0, 4)) | (register, 0x5000, 4) | (unique, 0x10000bd0, 4) | inferred |
| 324 | 0x599f44 | (unique, 0x1000030f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000030f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 325 | 0x599f44 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 326 | 0x599f44 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000367, 8), (const, 0x8, 8) | inferred |
| 327 | 0x599f48 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x90, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x90, 8), (const, 0x1, 8) | inferred |
| 328 | 0x599f48 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x599f4c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 330 | 0x599f50 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 331 | 0x599f54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 332 | 0x599f54 | (unique, 0x3b500, 8) = phi((unique, 0x10000aa7, 8), (unique, 0x10000aaf, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000aa7, 8), (unique, 0x10000aaf, 8) | inferred |
| 333 | 0x599f54 | (unique, 0x10000aa7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x23700, 8) | inferred |
| 334 | 0x599f54 | (unique, 0x10000aaf, 8) = copy((unique, 0x10000b6b, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000b6b, 8) | inferred |
| 335 | 0x599f54 | (unique, 0x10000b6b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b6b, 8) | (unique, 0x23700, 8) | inferred |
| 336 | 0x599f58 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100008ac, 8) | exact |
| 337 | 0x599f58 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 338 | 0x599f58 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 339 | 0x599f58 | (unique, 0x10000657, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 340 | 0x599f58 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 341 | 0x599f58 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x10000657, 8), (const, 0x0, 8) | inferred |
| 342 | 0x599f58 | (unique, 0x100008ac, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x100008ac, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 343 | 0x599f58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007cc, 8), (const, 0x4, 8) | inferred |
| 344 | 0x599f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x599f5c | (unique, 0x10000667, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 346 | 0x599f5c | (unique, 0x100007dc, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 347 | 0x599f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007dc, 8), (const, 0x8, 8) | inferred |
| 348 | 0x599f60 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 349 | 0x599f60 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0x239, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0x239, 4) | inferred |
| 350 | 0x599f60 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0x239, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0x239, 4) | inferred |
| 351 | 0x599f60 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0x239, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0x239, 4) | inferred |
| 352 | 0x599f60 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0x239, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0x239, 4) | inferred |
| 353 | 0x599f60 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0x239, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0x239, 4) | inferred |
| 354 | 0x599f60 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0x239, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0x239, 4) | inferred |
| 355 | 0x599f60 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0x239, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0x239, 4) | inferred |
| 356 | 0x599f60 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0x239, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0x239, 4) | inferred |
| 357 | 0x599f60 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x239, 4) | inferred |
| 358 | 0x599f60 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x239, 4) | inferred |
| 359 | 0x599f60 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x239, 4) | inferred |
| 360 | 0x599f60 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x239, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x239, 4) | inferred |
| 361 | 0x599f60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x239, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x239, 4) | inferred |
| 362 | 0x599f60 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x239, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x239, 4) | inferred |
| 363 | 0x599f60 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x239, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x239, 4) | inferred |
| 364 | 0x599f60 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x239, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x239, 4) | inferred |
| 365 | 0x599f60 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x239, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x239, 4) | inferred |
| 366 | 0x599f60 | (unique, 0x10000a67, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x10000a67, 4) | (ram, 0xcba8e4, 4) | inferred |
| 367 | 0x599f68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x599f68 | if ((unique, 0x31600, 1)) goto (ram, 0x599f84, 1) |  | (ram, 0x599f84, 1), (unique, 0x31600, 1) | inferred |
| 369 | 0x599f6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x599f6c | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x599f6c | (unique, 0x10000677, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 372 | 0x599f6c | (unique, 0x100007ec, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x100007ec, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 373 | 0x599f6c | (unique, 0x100008c4, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x0, 8)) | (unique, 0x100008c4, 8) | (unique, 0x100007ec, 8), (const, 0x0, 8) | inferred |
| 374 | 0x599f6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c4, 8), (const, 0x18, 8) | inferred |
| 375 | 0x599f70 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x599f70 | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 377 | 0x599f70 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (unique, 0x10000687, 8), (const, 0x0, 8) | inferred |
| 378 | 0x599f70 | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 379 | 0x599f70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008d4, 8), (const, 0x8, 8) | inferred |
| 380 | 0x599f74 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 381 | 0x599f78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 382 | 0x599f7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 383 | 0x599f7c | (unique, 0x3b500, 8) = phi((unique, 0x10000a97, 8), (unique, 0x10000a9f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a97, 8), (unique, 0x10000a9f, 8) | inferred |
| 384 | 0x599f7c | (unique, 0x10000a97, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a97, 8) | (unique, 0x23700, 8) | inferred |
| 385 | 0x599f7c | (unique, 0x10000a9f, 8) = copy((unique, 0x10000b73, 8)) | (unique, 0x10000a9f, 8) | (unique, 0x10000b73, 8) | inferred |
| 386 | 0x599f7c | (unique, 0x10000b73, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b73, 8) | (unique, 0x23700, 8) | inferred |
| 387 | 0x599f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x599f80 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 389 | 0x599f80 | (unique, 0x10000697, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 390 | 0x599f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000697, 8), (const, 0x8, 8) | inferred |
| 391 | 0x599f84 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 392 | 0x599f88 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 393 | 0x599f88 | if ((unique, 0x31600, 1)) goto (ram, 0x599ff4, 1) |  | (ram, 0x599ff4, 1), (unique, 0x31600, 1) | inferred |
| 394 | 0x599f8c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100003c7, 8) | exact |
| 395 | 0x599f8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 396 | 0x599f8c | (unique, 0x100003c7, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 397 | 0x599f8c | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x4, 8) | inferred |
| 398 | 0x599f90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x599f90 | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x8, 8) | inferred |
| 400 | 0x599f94 | branch((ram, 0x59a010, 1)) |  | (ram, 0x59a010, 1) | inferred |
| 401 | 0x599f98 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (ram, 0x98540c, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (ram, 0x98540c, 4) | inferred |
| 402 | 0x599f98 | if ((unique, 0x2b00, 1)) goto (ram, 0x599fb8, 1) |  | (ram, 0x599fb8, 1), (unique, 0x2b00, 1) | inferred |
| 403 | 0x599f98 | (unique, 0x10000b1f, 4) = copy((ram, 0x98540c, 4)) | (unique, 0x10000b1f, 4) | (ram, 0x98540c, 4) | inferred |
| 404 | 0x599fa4 | (register, 0x5020, 4) = float_add((ram, 0x98540c, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (ram, 0x98540c, 4), (const, 0xbdcccccd, 4) | inferred |
| 405 | 0x599fac | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 406 | 0x599fac | if ((unique, 0x2b00, 1)) goto (ram, 0x599f1c, 1) |  | (ram, 0x599f1c, 1), (unique, 0x2b00, 1) | inferred |
| 407 | 0x599fac | (unique, 0x10000b27, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b27, 4) | (register, 0x5000, 4) | inferred |
| 408 | 0x599fb4 | branch((ram, 0x599f1c, 1)) |  | (ram, 0x599f1c, 1) | inferred |
| 409 | 0x599fb4 | (unique, 0x10000b2b, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b2b, 4) | (register, 0x5020, 4) | inferred |
| 410 | 0x599fb8 | *((unique, 0xc000, 8)) = (ram, 0x98540c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x98540c, 4) | exact |
| 411 | 0x599fb8 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0xad9, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0xad9, 4) | inferred |
| 412 | 0x599fb8 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0xad9, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0xad9, 4) | inferred |
| 413 | 0x599fb8 | (ram, 0x98540c, 4) = phi((unique, 0x10000b1f, 4), (unique, 0x10000b23, 4), (unique, 0x10000b27, 4), (unique, 0x10000b2b, 4)) | (ram, 0x98540c, 4) | (unique, 0x10000b1f, 4), (unique, 0x10000b23, 4), (unique, 0x10000b... | inferred |
| 414 | 0x599fb8 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0xad9, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0xad9, 4) | inferred |
| 415 | 0x599fb8 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0xad9, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0xad9, 4) | inferred |
| 416 | 0x599fb8 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0xad9, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0xad9, 4) | inferred |
| 417 | 0x599fb8 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0xad9, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0xad9, 4) | inferred |
| 418 | 0x599fb8 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0xad9, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0xad9, 4) | inferred |
| 419 | 0x599fb8 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0xad9, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0xad9, 4) | inferred |
| 420 | 0x599fb8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xad9, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xad9, 4) | inferred |
| 421 | 0x599fb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xad9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xad9, 4) | inferred |
| 422 | 0x599fb8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xad9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xad9, 4) | inferred |
| 423 | 0x599fb8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xad9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xad9, 4) | inferred |
| 424 | 0x599fb8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xad9, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xad9, 4) | inferred |
| 425 | 0x599fb8 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0xad9, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0xad9, 4) | inferred |
| 426 | 0x599fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 427 | 0x599fc4 | (unique, 0x10000b67, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x10000b67, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 428 | 0x599fc4 | (unique, 0x10000adb, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000adb, 4) | (register, 0x5000, 4) | inferred |
| 429 | 0x599fc4 | (register, 0x5000, 4) = cast((unique, 0x10000b67, 4)) | (register, 0x5000, 4) | (unique, 0x10000b67, 4) | inferred |
| 430 | 0x599fc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 431 | 0x599fc8 | (register, 0x5000, 4) = phi((unique, 0x10000ad7, 4), (unique, 0x10000adb, 4), (unique, 0x10000adf, 4), (unique, 0x10000ae3, 4), (unique, 0x10000ae7, 4)) | (register, 0x5000, 4) | (unique, 0x10000ad7, 4), (unique, 0x10000adb, 4), (unique, 0x10000a... | inferred |
| 432 | 0x599fc8 | (ram, 0x985408, 1) = indirect((ram, 0x985408, 1), (const, 0x112, 4)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (const, 0x112, 4) | inferred |
| 433 | 0x599fc8 | (ram, 0x985408, 1) = phi((ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0x985408, 1), (ram, 0... | inferred |
| 434 | 0x599fc8 | (ram, 0x98540c, 4) = indirect((ram, 0x98540c, 4), (const, 0x112, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (const, 0x112, 4) | inferred |
| 435 | 0x599fc8 | (ram, 0x98540c, 4) = phi((ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0x98540c, 4), (ram, 0... | inferred |
| 436 | 0x599fc8 | (ram, 0xcb65d8, 4) = indirect((ram, 0xcb65d8, 4), (const, 0x112, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (const, 0x112, 4) | inferred |
| 437 | 0x599fc8 | (ram, 0xcb65d8, 4) = phi((ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0xcb65d8, 4), (ram, 0... | inferred |
| 438 | 0x599fc8 | (ram, 0xcb65dc, 4) = indirect((ram, 0xcb65dc, 4), (const, 0x112, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (const, 0x112, 4) | inferred |
| 439 | 0x599fc8 | (ram, 0xcb65dc, 4) = phi((ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0xcb65dc, 4), (ram, 0... | inferred |
| 440 | 0x599fc8 | (ram, 0xcb65e0, 8) = indirect((ram, 0xcb65e0, 8), (const, 0x112, 4)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (const, 0x112, 4) | inferred |
| 441 | 0x599fc8 | (ram, 0xcb65e0, 8) = phi((ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0xcb65e0, 8), (ram, 0... | inferred |
| 442 | 0x599fc8 | (ram, 0xcb65e8, 8) = indirect((ram, 0xcb65e8, 8), (const, 0x112, 4)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (const, 0x112, 4) | inferred |
| 443 | 0x599fc8 | (ram, 0xcb65e8, 8) = phi((ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0xcb65e8, 8), (ram, 0... | inferred |
| 444 | 0x599fc8 | (ram, 0xcb65f0, 4) = indirect((ram, 0xcb65f0, 4), (const, 0x112, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (const, 0x112, 4) | inferred |
| 445 | 0x599fc8 | (ram, 0xcb65f0, 4) = phi((ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0xcb65f0, 4), (ram, 0... | inferred |
| 446 | 0x599fc8 | (ram, 0xcb65f4, 4) = indirect((ram, 0xcb65f4, 4), (const, 0x112, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (const, 0x112, 4) | inferred |
| 447 | 0x599fc8 | (ram, 0xcb65f4, 4) = phi((ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0xcb65f4, 4), (ram, 0... | inferred |
| 448 | 0x599fc8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x112, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x112, 4) | inferred |
| 449 | 0x599fc8 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 450 | 0x599fc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x112, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x112, 4) | inferred |
| 451 | 0x599fc8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 452 | 0x599fc8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x112, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x112, 4) | inferred |
| 453 | 0x599fc8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 454 | 0x599fc8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x112, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x112, 4) | inferred |
| 455 | 0x599fc8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 456 | 0x599fc8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x112, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x112, 4) | inferred |
| 457 | 0x599fc8 | (ram, 0xe21738, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0... | inferred |
| 458 | 0x599fc8 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x112, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x112, 4) | inferred |
| 459 | 0x599fc8 | (ram, 0xe21764, 4) = phi((ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0... | inferred |
| 460 | 0x599fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 461 | 0x599fcc | (ram, 0x985408, 1) = copy((ram, 0x985408, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1) | inferred |
| 462 | 0x599fcc | (ram, 0x98540c, 4) = copy((ram, 0x98540c, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4) | inferred |
| 463 | 0x599fcc | (ram, 0xcb65d8, 4) = copy((ram, 0xcb65d8, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4) | inferred |
| 464 | 0x599fcc | (ram, 0xcb65dc, 4) = copy((ram, 0xcb65dc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4) | inferred |
| 465 | 0x599fcc | (ram, 0xcb65e0, 8) = copy((ram, 0xcb65e0, 8)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8) | inferred |
| 466 | 0x599fcc | (ram, 0xcb65e8, 8) = copy((ram, 0xcb65e8, 8)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8) | inferred |
| 467 | 0x599fcc | (ram, 0xcb65f0, 4) = copy((ram, 0xcb65f0, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4) | inferred |
| 468 | 0x599fcc | (ram, 0xcb65f4, 4) = copy((ram, 0xcb65f4, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4) | inferred |
| 469 | 0x599fcc | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 470 | 0x599fcc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 471 | 0x599fcc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 472 | 0x599fcc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 473 | 0x599fcc | (ram, 0xe21738, 4) = copy((ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4) | inferred |
| 474 | 0x599fcc | (ram, 0xe21764, 4) = copy((ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4) | inferred |
| 475 | 0x599ff0 | return  |  | (const, 0x0, 8) | inferred |
| 476 | 0x599ff0 | (ram, 0x985408, 1) = copy((ram, 0x985408, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1) | inferred |
| 477 | 0x599ff0 | (ram, 0x98540c, 4) = copy((ram, 0x98540c, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4) | inferred |
| 478 | 0x599ff0 | (ram, 0xcb65d8, 4) = copy((ram, 0xcb65d8, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4) | inferred |
| 479 | 0x599ff0 | (ram, 0xcb65dc, 4) = copy((ram, 0xcb65dc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4) | inferred |
| 480 | 0x599ff0 | (ram, 0xcb65e0, 8) = copy((ram, 0xcb65e0, 8)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8) | inferred |
| 481 | 0x599ff0 | (ram, 0xcb65e8, 8) = copy((ram, 0xcb65e8, 8)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8) | inferred |
| 482 | 0x599ff0 | (ram, 0xcb65f0, 4) = copy((ram, 0xcb65f0, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4) | inferred |
| 483 | 0x599ff0 | (ram, 0xcb65f4, 4) = copy((ram, 0xcb65f4, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4) | inferred |
| 484 | 0x599ff0 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 485 | 0x599ff0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 486 | 0x599ff0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 487 | 0x599ff0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 488 | 0x599ff0 | (ram, 0xe21738, 4) = copy((ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4) | inferred |
| 489 | 0x599ff0 | (ram, 0xe21764, 4) = copy((ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4) | inferred |
| 490 | 0x599ff0 | (ram, 0x985408, 1) = copy((ram, 0x985408, 1)) | (ram, 0x985408, 1) | (ram, 0x985408, 1) | inferred |
| 491 | 0x599ff0 | (ram, 0x98540c, 4) = copy((ram, 0x98540c, 4)) | (ram, 0x98540c, 4) | (ram, 0x98540c, 4) | inferred |
| 492 | 0x599ff0 | (ram, 0xcb65d8, 4) = copy((ram, 0xcb65d8, 4)) | (ram, 0xcb65d8, 4) | (ram, 0xcb65d8, 4) | inferred |
| 493 | 0x599ff0 | (ram, 0xcb65dc, 4) = copy((ram, 0xcb65dc, 4)) | (ram, 0xcb65dc, 4) | (ram, 0xcb65dc, 4) | inferred |
| 494 | 0x599ff0 | (ram, 0xcb65e0, 8) = copy((ram, 0xcb65e0, 8)) | (ram, 0xcb65e0, 8) | (ram, 0xcb65e0, 8) | inferred |
| 495 | 0x599ff0 | (ram, 0xcb65e8, 8) = copy((ram, 0xcb65e8, 8)) | (ram, 0xcb65e8, 8) | (ram, 0xcb65e8, 8) | inferred |
| 496 | 0x599ff0 | (ram, 0xcb65f0, 4) = copy((ram, 0xcb65f0, 4)) | (ram, 0xcb65f0, 4) | (ram, 0xcb65f0, 4) | inferred |
| 497 | 0x599ff0 | (ram, 0xcb65f4, 4) = copy((ram, 0xcb65f4, 4)) | (ram, 0xcb65f4, 4) | (ram, 0xcb65f4, 4) | inferred |
| 498 | 0x599ff0 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 499 | 0x599ff0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 167

```mermaid
flowchart TD
    BB0["Block 0\n0x599c20\n0x599c54"]
    BB1["Block 1\n0x599fcc\n0x599ff0"]
    BB2["Block 2\n0x599c58\n0x599c64"]
    BB3["Block 3\n0x599c68\n0x599c6c"]
    BB4["Block 4\n0x599c70\n0x599c74"]
    BB5["Block 5\n0x599fcc\n0x599ff0"]
    BB6["Block 6\n0x599c78\n0x599ce4"]
    BB7["Block 7\n0x599ecc\n0x599ee0"]
    BB8["Block 8\n0x599ce8\n0x599cec"]
    BB9["Block 9\n0x599cf0\n0x599cf8"]
    BB10["Block 10\n0x599fc0\n0x599fc4"]
    BB11["Block 11\n0x599cfc\n0x599d2c"]
    BB12["Block 12\n0x599e68\n0x599e74"]
    BB13["Block 13\n0x599f28\n0x599f54"]
    BB14["Block 14\n0x599f54\n0x599f54"]
    BB15["Block 15\n0x599f54\n0x599f68"]
    BB16["Block 16\n0x599f6c\n0x599f7c"]
    BB17["Block 17\n0x599f7c\n0x599f7c"]
    BB18["Block 18\n0x599f7c\n0x599f80"]
    BB19["Block 19\n0x599f84\n0x599f88"]
    BB20["Block 20\n0x599ff4\n0x59a00c"]
    BB21["Block 21\n0x599f8c\n0x599f94"]
    BB22["Block 22\n0x59a010\n0x59a050"]
    BB23["Block 23\n0x59a054\n0x59a064"]
    BB24["Block 24\n0x59a068\n0x59a070"]
    BB25["Block 25\n0x59a194\n0x59a204"]
    BB26["Block 26\n0x59a208\n0x59a214"]
    BB27["Block 27\n0x59a218\n0x59a22c"]
    BB28["Block 28\n0x59a22c\n0x59a22c"]
    BB29["Block 29\n0x59a22c\n0x59a240"]
    BB30["Block 30\n0x59a244\n0x59a254"]
    BB31["Block 31\n0x59a258\n0x59a264"]
    BB32["Block 32\n0x59a268\n0x59a274"]
    BB33["Block 33\n0x59a278\n0x59a27c"]
    BB34["Block 34\n0x59a280\n0x59a294"]
    BB35["Block 35\n0x59a298\n0x59a29c"]
    BB36["Block 36\n0x59a2a0\n0x59a2a4"]
    BB37["Block 37\n0x59a2b4\n0x59a2dc"]
    BB38["Block 38\n0x59a2a8\n0x59a2b0"]
    BB39["Block 39\n0x59a2e0\n0x59a350"]
    BB40["Block 40\n0x59a3cc\n0x59a3d0"]
    BB41["Block 41\n0x59a354\n0x59a3c8"]
    BB42["Block 42\n0x59a3d4\n0x59a3e0"]
    BB43["Block 43\n0x59a400\n0x59a400"]
    BB44["Block 44\n0x59a404\n0x59a41c"]
    BB45["Block 45\n0x59a420\n0x59a438"]
    BB46["Block 46\n0x59a438\n0x59a438"]
    BB47["Block 47\n0x59a43c\n0x59a440"]
    BB48["Block 48\n0x59a458\n0x59a458"]
    BB49["Block 49\n0x59a458\n0x59a458"]
    BB50["Block 50\n0x59a45c\n0x59a460"]
    BB51["Block 51\n0x59a3e4\n0x59a3fc"]
    BB52["Block 52\n0x59a444\n0x59a448"]
    BB53["Block 53\n0x59a44c\n0x59a454"]
    BB54["Block 54\n0x59a074\n0x59a0e4"]
    BB55["Block 55\n0x59a0e8\n0x59a0f4"]
    BB56["Block 56\n0x59a0f8\n0x59a10c"]
    BB57["Block 57\n0x59a10c\n0x59a10c"]
    BB58["Block 58\n0x59a10c\n0x59a120"]
    BB59["Block 59\n0x59a124\n0x59a134"]
    BB60["Block 60\n0x59a138\n0x59a144"]
    BB61["Block 61\n0x59a148\n0x59a154"]
    BB62["Block 62\n0x59a158\n0x59a15c"]
    BB63["Block 63\n0x59a160\n0x59a174"]
    BB64["Block 64\n0x59a178\n0x59a17c"]
    BB65["Block 65\n0x59a180\n0x59a184"]
    BB66["Block 66\n0x59a464\n0x59a484"]
    BB67["Block 67\n0x59a188\n0x59a190"]
    BB68["Block 68\n0x59a488\n0x59a4f8"]
    BB69["Block 69\n0x59a574\n0x59a578"]
    BB70["Block 70\n0x59a4fc\n0x59a570"]
    BB71["Block 71\n0x59a57c\n0x59a588"]
    BB72["Block 72\n0x59a5b0\n0x59a5b0"]
    BB73["Block 73\n0x59a5b4\n0x59a5cc"]
    BB74["Block 74\n0x59a610\n0x59a610"]
    BB75["Block 75\n0x59a610\n0x59a610"]
    BB76["Block 76\n0x59a614\n0x59a620"]
    BB77["Block 77\n0x59a5d0\n0x59a5e8"]
    BB78["Block 78\n0x59a5e8\n0x59a5e8"]
    BB79["Block 79\n0x59a5ec\n0x59a5f4"]
    BB80["Block 80\n0x59a58c\n0x59a5a0"]
    BB81["Block 81\n0x59a5a4\n0x59a5ac"]
    BB82["Block 82\n0x59a5f8\n0x59a5fc"]
    BB83["Block 83\n0x599fcc\n0x59a60c"]
    BB84["Block 84\n0x599d30\n0x599d54"]
    BB85["Block 85\n0x599d54\n0x599d54"]
    BB86["Block 86\n0x599d54\n0x599d64"]
    BB87["Block 87\n0x599d68\n0x599d70"]
    BB88["Block 88\n0x599d74\n0x599d7c"]
    BB89["Block 89\n0x599d80\n0x599d80"]
    BB90["Block 90\n0x599d84\n0x599dcc"]
    BB91["Block 91\n0x599dcc\n0x599dcc"]
    BB92["Block 92\n0x599dd0\n0x599de8"]
    BB93["Block 93\n0x599dec\n0x599df0"]
    BB94["Block 94\n0x599df4\n0x599e18"]
    BB95["Block 95\n0x599e18\n0x599e18"]
    BB96["Block 96\n0x599e1c\n0x599e38"]
    BB97["Block 97\n0x599e78\n0x599e88"]
    BB98["Block 98\n0x599ea0\n0x599ec8"]
    BB99["Block 99\n0x599e8c\n0x599e98"]
    BB100["Block 100\n0x599e98\n0x599e98"]
    BB101["Block 101\n0x599fc8\n0x599ff0"]
    BB102["Block 102\n0x599e3c\n0x599e50"]
    BB103["Block 103\n0x599ee4\n0x599ee4"]
    BB104["Block 104\n0x599ee8\n0x599ef4"]
    BB105["Block 105\n0x599e54\n0x599e64"]
    BB106["Block 106\n0x599ef8\n0x599ef8"]
    BB107["Block 107\n0x599efc\n0x599f08"]
    BB108["Block 108\n0x599f98\n0x599f98"]
    BB109["Block 109\n0x599f9c\n0x599fac"]
    BB110["Block 110\n0x599fb0\n0x599fb4"]
    BB111["Block 111\n0x599f0c\n0x599f18"]
    BB112["Block 112\n0x599fb8\n0x599ff0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB83
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB84
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB83
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB101
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB101
    BB11 -->|"fallthrough"| BB101
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB97
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB54
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB42
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB53
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB52
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB83
    BB54 -->|"branch false"| BB71
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB71
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB71
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB80
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB82
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB83
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB102
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB107
    BB104 -->|"fallthrough"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB111
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB112
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB112
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB112
    BB111 -->|"fallthrough"| BB112
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599c20 | 0x599c54 | 0 | 2 |
| 1 | 0x599fcc | 0x599ff0 | 1 | 0 |
| 2 | 0x599c58 | 0x599c64 | 1 | 2 |
| 3 | 0x599c68 | 0x599c6c | 1 | 2 |
| 4 | 0x599c70 | 0x599c74 | 1 | 2 |
| 5 | 0x599fcc | 0x599ff0 | 1 | 0 |
| 6 | 0x599c78 | 0x599ce4 | 1 | 2 |
| 7 | 0x599ecc | 0x599ee0 | 1 | 1 |
| 8 | 0x599ce8 | 0x599cec | 1 | 2 |
| 9 | 0x599cf0 | 0x599cf8 | 1 | 2 |
| 10 | 0x599fc0 | 0x599fc4 | 2 | 1 |
| 11 | 0x599cfc | 0x599d2c | 1 | 1 |
| 12 | 0x599e68 | 0x599e74 | 1 | 2 |
| 13 | 0x599f28 | 0x599f54 | 1 | 2 |
| 14 | 0x599f54 | 0x599f54 | 1 | 1 |
| 15 | 0x599f54 | 0x599f68 | 2 | 2 |
| 16 | 0x599f6c | 0x599f7c | 1 | 2 |
| 17 | 0x599f7c | 0x599f7c | 1 | 1 |
| 18 | 0x599f7c | 0x599f80 | 2 | 1 |
| 19 | 0x599f84 | 0x599f88 | 2 | 2 |
| 20 | 0x599ff4 | 0x59a00c | 1 | 1 |
| 21 | 0x599f8c | 0x599f94 | 1 | 1 |
| 22 | 0x59a010 | 0x59a050 | 2 | 2 |
| 23 | 0x59a054 | 0x59a064 | 1 | 2 |
| 24 | 0x59a068 | 0x59a070 | 1 | 2 |
| 25 | 0x59a194 | 0x59a204 | 3 | 2 |
| 26 | 0x59a208 | 0x59a214 | 1 | 2 |
| 27 | 0x59a218 | 0x59a22c | 1 | 2 |
| 28 | 0x59a22c | 0x59a22c | 1 | 1 |
| 29 | 0x59a22c | 0x59a240 | 2 | 2 |
| 30 | 0x59a244 | 0x59a254 | 1 | 2 |
| 31 | 0x59a258 | 0x59a264 | 1 | 2 |
| 32 | 0x59a268 | 0x59a274 | 1 | 2 |
| 33 | 0x59a278 | 0x59a27c | 1 | 1 |
| 34 | 0x59a280 | 0x59a294 | 4 | 2 |
| 35 | 0x59a298 | 0x59a29c | 1 | 1 |
| 36 | 0x59a2a0 | 0x59a2a4 | 2 | 2 |
| 37 | 0x59a2b4 | 0x59a2dc | 1 | 1 |
| 38 | 0x59a2a8 | 0x59a2b0 | 1 | 1 |
| 39 | 0x59a2e0 | 0x59a350 | 2 | 2 |
| 40 | 0x59a3cc | 0x59a3d0 | 1 | 1 |
| 41 | 0x59a354 | 0x59a3c8 | 1 | 1 |
| 42 | 0x59a3d4 | 0x59a3e0 | 5 | 2 |
| 43 | 0x59a400 | 0x59a400 | 1 | 2 |
| 44 | 0x59a404 | 0x59a41c | 1 | 2 |
| 45 | 0x59a420 | 0x59a438 | 1 | 2 |
| 46 | 0x59a438 | 0x59a438 | 1 | 1 |
| 47 | 0x59a43c | 0x59a440 | 2 | 1 |
| 48 | 0x59a458 | 0x59a458 | 1 | 2 |
| 49 | 0x59a458 | 0x59a458 | 1 | 1 |
| 50 | 0x59a45c | 0x59a460 | 2 | 1 |
| 51 | 0x59a3e4 | 0x59a3fc | 1 | 1 |
| 52 | 0x59a444 | 0x59a448 | 2 | 1 |
| 53 | 0x59a44c | 0x59a454 | 3 | 1 |
| 54 | 0x59a074 | 0x59a0e4 | 1 | 2 |
| 55 | 0x59a0e8 | 0x59a0f4 | 1 | 2 |
| 56 | 0x59a0f8 | 0x59a10c | 1 | 2 |
| 57 | 0x59a10c | 0x59a10c | 1 | 1 |
| 58 | 0x59a10c | 0x59a120 | 2 | 2 |
| 59 | 0x59a124 | 0x59a134 | 1 | 2 |
| 60 | 0x59a138 | 0x59a144 | 1 | 2 |
| 61 | 0x59a148 | 0x59a154 | 1 | 2 |
| 62 | 0x59a158 | 0x59a15c | 1 | 1 |
| 63 | 0x59a160 | 0x59a174 | 4 | 2 |
| 64 | 0x59a178 | 0x59a17c | 1 | 1 |
| 65 | 0x59a180 | 0x59a184 | 2 | 2 |
| 66 | 0x59a464 | 0x59a484 | 1 | 1 |
| 67 | 0x59a188 | 0x59a190 | 1 | 1 |
| 68 | 0x59a488 | 0x59a4f8 | 2 | 2 |
| 69 | 0x59a574 | 0x59a578 | 1 | 1 |
| 70 | 0x59a4fc | 0x59a570 | 1 | 1 |
| 71 | 0x59a57c | 0x59a588 | 5 | 2 |
| 72 | 0x59a5b0 | 0x59a5b0 | 1 | 2 |
| 73 | 0x59a5b4 | 0x59a5cc | 1 | 2 |
| 74 | 0x59a610 | 0x59a610 | 1 | 2 |
| 75 | 0x59a610 | 0x59a610 | 1 | 1 |
| 76 | 0x59a614 | 0x59a620 | 2 | 1 |
| 77 | 0x59a5d0 | 0x59a5e8 | 1 | 2 |
| 78 | 0x59a5e8 | 0x59a5e8 | 1 | 1 |
| 79 | 0x59a5ec | 0x59a5f4 | 2 | 1 |
| 80 | 0x59a58c | 0x59a5a0 | 1 | 1 |
| 81 | 0x59a5a4 | 0x59a5ac | 2 | 1 |
| 82 | 0x59a5f8 | 0x59a5fc | 2 | 1 |
| 83 | 0x599fcc | 0x59a60c | 3 | 0 |
| 84 | 0x599d30 | 0x599d54 | 1 | 2 |
| 85 | 0x599d54 | 0x599d54 | 1 | 1 |
| 86 | 0x599d54 | 0x599d64 | 2 | 2 |
| 87 | 0x599d68 | 0x599d70 | 1 | 2 |
| 88 | 0x599d74 | 0x599d7c | 2 | 2 |
| 89 | 0x599d80 | 0x599d80 | 1 | 1 |
| 90 | 0x599d84 | 0x599dcc | 3 | 2 |
| 91 | 0x599dcc | 0x599dcc | 1 | 1 |
| 92 | 0x599dd0 | 0x599de8 | 2 | 2 |
| 93 | 0x599dec | 0x599df0 | 1 | 1 |
| 94 | 0x599df4 | 0x599e18 | 2 | 2 |
| 95 | 0x599e18 | 0x599e18 | 1 | 1 |
| 96 | 0x599e1c | 0x599e38 | 2 | 2 |
| 97 | 0x599e78 | 0x599e88 | 2 | 2 |
| 98 | 0x599ea0 | 0x599ec8 | 1 | 0 |
| 99 | 0x599e8c | 0x599e98 | 1 | 2 |
| 100 | 0x599e98 | 0x599e98 | 1 | 1 |
| 101 | 0x599fc8 | 0x599ff0 | 5 | 0 |
| 102 | 0x599e3c | 0x599e50 | 1 | 2 |
| 103 | 0x599ee4 | 0x599ee4 | 1 | 2 |
| 104 | 0x599ee8 | 0x599ef4 | 1 | 1 |
| 105 | 0x599e54 | 0x599e64 | 1 | 1 |
| 106 | 0x599ef8 | 0x599ef8 | 2 | 1 |
| 107 | 0x599efc | 0x599f08 | 2 | 2 |
| 108 | 0x599f98 | 0x599f98 | 1 | 2 |
| 109 | 0x599f9c | 0x599fac | 1 | 2 |
| 110 | 0x599fb0 | 0x599fb4 | 1 | 1 |
| 111 | 0x599f0c | 0x599f18 | 1 | 1 |
| 112 | 0x599fb8 | 0x599ff0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 90 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x599c20\n0x599c57"]
    BB1["Block 1\n0x599c58\n0x599c67"]
    BB2["Block 2\n0x599c68\n0x599c6f"]
    BB3["Block 3\n0x599c70\n0x599c77"]
    BB4["Block 4\n0x599c78\n0x599ce7"]
    BB5["Block 5\n0x599ce8\n0x599cef"]
    BB6["Block 6\n0x599cf0\n0x599cfb"]
    BB7["Block 7\n0x599cfc\n0x599d2f"]
    BB8["Block 8\n0x599d30\n0x599d67"]
    BB9["Block 9\n0x599d68\n0x599d73"]
    BB10["Block 10\n0x599d74\n0x599d7f"]
    BB11["Block 11\n0x599d80\n0x599d83"]
    BB12["Block 12\n0x599d84\n0x599deb"]
    BB13["Block 13\n0x599dec\n0x599df3"]
    BB14["Block 14\n0x599df4\n0x599e3b"]
    BB15["Block 15\n0x599e3c\n0x599e53"]
    BB16["Block 16\n0x599e54\n0x599e67"]
    BB17["Block 17\n0x599e68\n0x599e77"]
    BB18["Block 18\n0x599e78\n0x599e8b"]
    BB19["Block 19\n0x599e8c\n0x599e9f"]
    BB20["Block 20\n0x599ea0\n0x599ecb"]
    BB21["Block 21\n0x599ecc\n0x599ee3"]
    BB22["Block 22\n0x599ee4\n0x599ee7"]
    BB23["Block 23\n0x599ee8\n0x599ef7"]
    BB24["Block 24\n0x599ef8\n0x599efb"]
    BB25["Block 25\n0x599efc\n0x599f0b"]
    BB26["Block 26\n0x599f0c\n0x599f1b"]
    BB27["Block 27\n0x599f1c\n0x599f27"]
    BB28["Block 28\n0x599f28\n0x599f6b"]
    BB29["Block 29\n0x599f6c\n0x599f83"]
    BB30["Block 30\n0x599f84\n0x599f8b"]
    BB31["Block 31\n0x599f8c\n0x599f97"]
    BB32["Block 32\n0x599f98\n0x599f9b"]
    BB33["Block 33\n0x599f9c\n0x599faf"]
    BB34["Block 34\n0x599fb0\n0x599fb7"]
    BB35["Block 35\n0x599fb8\n0x599fbf"]
    BB36["Block 36\n0x599fc0\n0x599fc7"]
    BB37["Block 37\n0x599fc8\n0x599fcb"]
    BB38["Block 38\n0x599fcc\n0x599ff3"]
    BB39["Block 39\n0x599ff4\n0x59a00f"]
    BB40["Block 40\n0x59a010\n0x59a053"]
    BB41["Block 41\n0x59a054\n0x59a067"]
    BB42["Block 42\n0x59a068\n0x59a073"]
    BB43["Block 43\n0x59a074\n0x59a0e7"]
    BB44["Block 44\n0x59a0e8\n0x59a0f7"]
    BB45["Block 45\n0x59a0f8\n0x59a123"]
    BB46["Block 46\n0x59a124\n0x59a137"]
    BB47["Block 47\n0x59a138\n0x59a147"]
    BB48["Block 48\n0x59a148\n0x59a157"]
    BB49["Block 49\n0x59a158\n0x59a15f"]
    BB50["Block 50\n0x59a160\n0x59a177"]
    BB51["Block 51\n0x59a178\n0x59a17f"]
    BB52["Block 52\n0x59a180\n0x59a187"]
    BB53["Block 53\n0x59a188\n0x59a193"]
    BB54["Block 54\n0x59a194\n0x59a207"]
    BB55["Block 55\n0x59a208\n0x59a217"]
    BB56["Block 56\n0x59a218\n0x59a243"]
    BB57["Block 57\n0x59a244\n0x59a257"]
    BB58["Block 58\n0x59a258\n0x59a267"]
    BB59["Block 59\n0x59a268\n0x59a277"]
    BB60["Block 60\n0x59a278\n0x59a27f"]
    BB61["Block 61\n0x59a280\n0x59a297"]
    BB62["Block 62\n0x59a298\n0x59a29f"]
    BB63["Block 63\n0x59a2a0\n0x59a2a7"]
    BB64["Block 64\n0x59a2a8\n0x59a2b3"]
    BB65["Block 65\n0x59a2b4\n0x59a2df"]
    BB66["Block 66\n0x59a2e0\n0x59a353"]
    BB67["Block 67\n0x59a354\n0x59a3cb"]
    BB68["Block 68\n0x59a3cc\n0x59a3d3"]
    BB69["Block 69\n0x59a3d4\n0x59a3e3"]
    BB70["Block 70\n0x59a3e4\n0x59a3ff"]
    BB71["Block 71\n0x59a400\n0x59a403"]
    BB72["Block 72\n0x59a404\n0x59a41f"]
    BB73["Block 73\n0x59a420\n0x59a443"]
    BB74["Block 74\n0x59a444\n0x59a44b"]
    BB75["Block 75\n0x59a44c\n0x59a457"]
    BB76["Block 76\n0x59a458\n0x59a463"]
    BB77["Block 77\n0x59a464\n0x59a487"]
    BB78["Block 78\n0x59a488\n0x59a4fb"]
    BB79["Block 79\n0x59a4fc\n0x59a573"]
    BB80["Block 80\n0x59a574\n0x59a57b"]
    BB81["Block 81\n0x59a57c\n0x59a58b"]
    BB82["Block 82\n0x59a58c\n0x59a5a3"]
    BB83["Block 83\n0x59a5a4\n0x59a5af"]
    BB84["Block 84\n0x59a5b0\n0x59a5b3"]
    BB85["Block 85\n0x59a5b4\n0x59a5cf"]
    BB86["Block 86\n0x59a5d0\n0x59a5f7"]
    BB87["Block 87\n0x59a5f8\n0x59a5ff"]
    BB88["Block 88\n0x59a600\n0x59a60f"]
    BB89["Block 89\n0x59a610\n0x59a623"]
    BB0 -->|"CONDITIONAL JUMP"| BB38
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB38
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB36
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB36
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB37
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB37
    BB21 -->|"UNCONDITIONAL JUMP"| BB37
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB35
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB40
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB27
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB27
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB54
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB54
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB81
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB81
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB81
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB77
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB78
    BB54 -->|"CONDITIONAL JUMP"| BB69
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB69
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB69
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB74
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB88
    BB76 -->|"UNCONDITIONAL JUMP"| BB75
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB87
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB89
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB83
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB38
    BB89 -->|"UNCONDITIONAL JUMP"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x599c20 | 0x599c57 | 14 |
| 1 | 0x599c58 | 0x599c67 | 4 |
| 2 | 0x599c68 | 0x599c6f | 2 |
| 3 | 0x599c70 | 0x599c77 | 2 |
| 4 | 0x599c78 | 0x599ce7 | 28 |
| 5 | 0x599ce8 | 0x599cef | 2 |
| 6 | 0x599cf0 | 0x599cfb | 3 |
| 7 | 0x599cfc | 0x599d2f | 13 |
| 8 | 0x599d30 | 0x599d67 | 14 |
| 9 | 0x599d68 | 0x599d73 | 3 |
| 10 | 0x599d74 | 0x599d7f | 3 |
| 11 | 0x599d80 | 0x599d83 | 1 |
| 12 | 0x599d84 | 0x599deb | 26 |
| 13 | 0x599dec | 0x599df3 | 2 |
| 14 | 0x599df4 | 0x599e3b | 18 |
| 15 | 0x599e3c | 0x599e53 | 6 |
| 16 | 0x599e54 | 0x599e67 | 5 |
| 17 | 0x599e68 | 0x599e77 | 4 |
| 18 | 0x599e78 | 0x599e8b | 5 |
| 19 | 0x599e8c | 0x599e9f | 5 |
| 20 | 0x599ea0 | 0x599ecb | 11 |
| 21 | 0x599ecc | 0x599ee3 | 6 |
| 22 | 0x599ee4 | 0x599ee7 | 1 |
| 23 | 0x599ee8 | 0x599ef7 | 4 |
| 24 | 0x599ef8 | 0x599efb | 1 |
| 25 | 0x599efc | 0x599f0b | 4 |
| 26 | 0x599f0c | 0x599f1b | 4 |
| 27 | 0x599f1c | 0x599f27 | 3 |
| 28 | 0x599f28 | 0x599f6b | 17 |
| 29 | 0x599f6c | 0x599f83 | 6 |
| 30 | 0x599f84 | 0x599f8b | 2 |
| 31 | 0x599f8c | 0x599f97 | 3 |
| 32 | 0x599f98 | 0x599f9b | 1 |
| 33 | 0x599f9c | 0x599faf | 5 |
| 34 | 0x599fb0 | 0x599fb7 | 2 |
| 35 | 0x599fb8 | 0x599fbf | 2 |
| 36 | 0x599fc0 | 0x599fc7 | 2 |
| 37 | 0x599fc8 | 0x599fcb | 1 |
| 38 | 0x599fcc | 0x599ff3 | 10 |
| 39 | 0x599ff4 | 0x59a00f | 7 |
| 40 | 0x59a010 | 0x59a053 | 17 |
| 41 | 0x59a054 | 0x59a067 | 5 |
| 42 | 0x59a068 | 0x59a073 | 3 |
| 43 | 0x59a074 | 0x59a0e7 | 29 |
| 44 | 0x59a0e8 | 0x59a0f7 | 4 |
| 45 | 0x59a0f8 | 0x59a123 | 11 |
| 46 | 0x59a124 | 0x59a137 | 5 |
| 47 | 0x59a138 | 0x59a147 | 4 |
| 48 | 0x59a148 | 0x59a157 | 4 |
| 49 | 0x59a158 | 0x59a15f | 2 |
| 50 | 0x59a160 | 0x59a177 | 6 |
| 51 | 0x59a178 | 0x59a17f | 2 |
| 52 | 0x59a180 | 0x59a187 | 2 |
| 53 | 0x59a188 | 0x59a193 | 3 |
| 54 | 0x59a194 | 0x59a207 | 29 |
| 55 | 0x59a208 | 0x59a217 | 4 |
| 56 | 0x59a218 | 0x59a243 | 11 |
| 57 | 0x59a244 | 0x59a257 | 5 |
| 58 | 0x59a258 | 0x59a267 | 4 |
| 59 | 0x59a268 | 0x59a277 | 4 |
| 60 | 0x59a278 | 0x59a27f | 2 |
| 61 | 0x59a280 | 0x59a297 | 6 |
| 62 | 0x59a298 | 0x59a29f | 2 |
| 63 | 0x59a2a0 | 0x59a2a7 | 2 |
| 64 | 0x59a2a8 | 0x59a2b3 | 3 |
| 65 | 0x59a2b4 | 0x59a2df | 11 |
| 66 | 0x59a2e0 | 0x59a353 | 29 |
| 67 | 0x59a354 | 0x59a3cb | 30 |
| 68 | 0x59a3cc | 0x59a3d3 | 2 |
| 69 | 0x59a3d4 | 0x59a3e3 | 4 |
| 70 | 0x59a3e4 | 0x59a3ff | 7 |
| 71 | 0x59a400 | 0x59a403 | 1 |
| 72 | 0x59a404 | 0x59a41f | 7 |
| 73 | 0x59a420 | 0x59a443 | 9 |
| 74 | 0x59a444 | 0x59a44b | 2 |
| 75 | 0x59a44c | 0x59a457 | 3 |
| 76 | 0x59a458 | 0x59a463 | 3 |
| 77 | 0x59a464 | 0x59a487 | 9 |
| 78 | 0x59a488 | 0x59a4fb | 29 |
| 79 | 0x59a4fc | 0x59a573 | 30 |
| 80 | 0x59a574 | 0x59a57b | 2 |
| 81 | 0x59a57c | 0x59a58b | 4 |
| 82 | 0x59a58c | 0x59a5a3 | 6 |
| 83 | 0x59a5a4 | 0x59a5af | 3 |
| 84 | 0x59a5b0 | 0x59a5b3 | 1 |
| 85 | 0x59a5b4 | 0x59a5cf | 7 |
| 86 | 0x59a5d0 | 0x59a5f7 | 10 |
| 87 | 0x59a5f8 | 0x59a5ff | 2 |
| 88 | 0x59a600 | 0x59a60f | 4 |
| 89 | 0x59a610 | 0x59a623 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 3 | 12 |
| 12 | 13 |
| 15 | 16 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 42 | 51 |
| 42 | 52 |
| 24 | 54 |
| 54 | 55 |
| 55 | 56 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 59 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 65 | 68 |
| 68 | 69 |
| 68 | 70 |
| 71 | 72 |
| 72 | 73 |
| 73 | 77 |
| 77 | 78 |
| 77 | 79 |
| 71 | 80 |
| 71 | 81 |
| 71 | 82 |
| 2 | 84 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 86 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 94 | 96 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 96 | 102 |
| 102 | 103 |
| 103 | 104 |
| 102 | 105 |
| 102 | 106 |
| 102 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 107 | 111 |
| 107 | 112 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeatherAudioEntity * |
| parameter | PlayTime | typedef Int16 sword |
| parameter | pSound | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x324d80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fd90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    log10f_callee["log10f"]
    UpdateParameters -->|"call"| log10f_callee
    powf_callee["powf"]
    UpdateParameters -->|"call"| powf_callee
    log10f_callee["log10f"]
    UpdateParameters -->|"call"| log10f_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    UpdateParameters -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    UpdateParameters -->|"call"| GetPiecewiseLinear_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    ResolveProbability_callee["ResolveProbability"]
    UpdateParameters -->|"call"| ResolveProbability_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    log10f_callee["log10f"]
    UpdateParameters -->|"call"| log10f_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateParameters -->|"call"| FindPlayerPed_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    cosf_callee["cosf"]
    UpdateParameters -->|"call"| cosf_callee
    sinf_callee["sinf"]
    UpdateParameters -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    UpdateParameters -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    UpdateParameters -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    UpdateParameters -->|"call"| ProcessLineOfSight_callee
    sinf_callee["sinf"]
    UpdateParameters -->|"call"| sinf_callee
    cosf_callee["cosf"]
    UpdateParameters -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    UpdateParameters -->|"call"| Normalise_callee
    log10f_callee["log10f"]
    UpdateParameters -->|"call"| log10f_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    sinf_callee["sinf"]
    UpdateParameters -->|"call"| sinf_callee
    cosf_callee["cosf"]
    UpdateParameters -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    UpdateParameters -->|"call"| Normalise_callee
    log10f_callee["log10f"]
    UpdateParameters -->|"call"| log10f_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x599cb4` | No | Yes | log10f |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x599d04` | No | Yes | powf |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x599d24` | No | Yes | log10f |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x599d94` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x599dac` | No | Yes | GetPiecewiseLinear |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x599dc8` | No | No |  |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x599dd8` | No | Yes | ResolveProbability |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x599e60` | No | No |  |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x599ec8` | No | Yes | StopSoundAndForget |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x599ed8` | No | Yes | log10f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x599f18` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x599f60` | No | Yes | FindPlayerPed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x599fc4` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x599ffc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x59a008` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x59a020` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x59a0d4` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x59a1f4` | No | Yes | ProcessLineOfSight |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x59a2c4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x59a2d8` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x59a2ec` | No | Yes | Normalise |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x59a3b0` | No | Yes | log10f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59a3f8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59a428` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x59a470` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x59a480` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x59a494` | No | Yes | Normalise |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x59a558` | No | Yes | log10f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59a5a0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59a5d8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8774c8` | — | — | INDIRECTION | No | Yes |
| `0x8cb1b8` | — | — | DATA | No | Yes |
| `0x92f900` | — | — | DATA | No | Yes |

## Class Context: `CAEWeatherAudioEntity`

```mermaid
classDiagram
    class CAEWeatherAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        StaticReset()
        StaticReset()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8f0`
