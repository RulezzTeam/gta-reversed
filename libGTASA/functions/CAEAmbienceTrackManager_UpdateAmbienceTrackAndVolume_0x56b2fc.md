# Function: `UpdateAmbienceTrackAndVolume`

> **Qualified Name:** `CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56b2fc` |
| **Signature** | `void UpdateAmbienceTrackAndVolume(CAEAmbienceTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 519 |
| **Body Range** | `0x56b2fc` .. `0x56bb17` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:286
DWARF DIE: 865b4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateAmbienceTrackAndVolume(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56b2fc
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void UpdateAmbienceTrackAndVolume(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRadioOn @ 0x31d3e0 | CAudioEngine
 * CALLEE: GetCurrentRadioStationID @ 0x32e3d0 | CAudioEngine
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: StartRadio @ 0x3277f0 | CAudioEngine
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: GetPositionRelativeToCamera @ 0x31abb0 | CAEAudioEnvironment
 * CALLEE: GetDistanceAttenuation @ 0x322100 | CAEAudioEnvironment
 * CALLEE: FindMostFavoriteRadioStation @ 0x32aa40 | CStats
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: IsPostLoading @ 0x325df0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: IsVehicleRadioActive @ 0x329e80 | CAudioEngine
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: char | char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEAmbienceTrackManager.cpp:286
   DWARF DIE: 865b4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateAmbienceTrackAndVolume(CAEAmbienceTrackManager * this) */

void __thiscall CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume(CAEAmbienceTrackManager *this)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  char cVar3;
  Bool8 BVar4;
  Int8 IVar5;
  bool bVar6;
  bool bVar7;
  Int32 IVar8;
  Int16 IVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  CVector local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: float fMaxAudioZoneVolume@[???]
                       Unresolved local var: int NewAmbienceTrackID@[???]
                       Unresolved local var: Int16 AudioZoneSound@[???]
                       Unresolved local var: Bool8 bFadeOut@[???]
                       Unresolved local var: CVector vAudioZoneCentre@[???]
                       Unresolved local var: CVector vRelativePosition@[???]
                       Unresolved local var: Int8 AmbienceRadioStationLastFrame@[???] */
  this->m_bOverrideRadio = '\0';
  this->m_bStartAmbienceAtBeginning = '\0';
  iVar13 = this->m_nSpecialMissionAmbienceTrackID;
  cVar3 = this->m_nAmbienceRadioStation;
  this->m_nAmbienceRadioStation = -1;
  if (-1 < iVar13) {
    bVar6 = false;
    this->m_bStartAmbienceAtBeginning = '\x01';
    this->m_bOverrideRadio = '\x01';
    fVar15 = -6.0;
    goto switchD_0056b498_caseD_6;
  }
  if (CWeather::Sandstorm <= 0.0) {
    bVar6 = false;
  }
  else {
    if (((CGame::currArea == AREA_MAIN_MAP) && (bVar6 = CCullZones::PlayerNoRain(), !bVar6)) &&
       (bVar6 = CCullZones::CamNoRain(), !bVar6)) {
      fVar15 = log10f(CWeather::Sandstorm);
      iVar13 = 0xa7;
      fVar15 = fVar15 * 20.0 + -6.0;
      bVar6 = true;
      goto switchD_0056b498_caseD_6;
    }
    bVar6 = true;
  }
  if (CAudioZones::m_NumActiveSpheres < 1) {
    if (CAudioZones::m_NumActiveBoxes < 1) {
      fVar15 = -6.0;
      iVar13 = -1;
      goto switchD_0056b498_caseD_6;
    }
    IVar9 = CAudioZones::m_aBoxes[CAudioZones::m_aActiveBoxes[0]].super_CAudioZoneData.m_Sound;
  }
  else {
    lVar11 = (long)CAudioZones::m_aActiveSpheres[0];
    local_60.z = CAudioZones::m_aSpheres[lVar11].m_Coors.super_RwV3d.z;
    local_60.x = CAudioZones::m_aSpheres[lVar11].m_Coors.super_RwV3d.x;
    local_60.y = CAudioZones::m_aSpheres[lVar11].m_Coors.super_RwV3d.y;
    IVar9 = CAudioZones::m_aSpheres[lVar11].super_CAudioZoneData.m_Sound;
  }
  fVar15 = -6.0;
  if (IVar9 < 0) {
    iVar13 = -1;
    goto switchD_0056b498_caseD_6;
  }
  iVar13 = -1;
  IVar5 = '\x02';
  switch((int)IVar9) {
  case 4:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar14 = (pCVar1->m_translate).super_RwV3d.z;
    if (fVar14 <= 1372.0) {
      fVar15 = (1372.0 - fVar14) * -9.0 + -6.0;
      iVar13 = 0x8f;
    }
    else {
      iVar13 = 0x8f;
    }
    break;
  case 5:
    CAEAudioEnvironment::GetPositionRelativeToCamera(&local_70,(CVector *)&local_60);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar15 = CAEAudioEnvironment::GetDistanceAttenuation
                       (SQRT(local_70.super_RwV3d.y * local_70.super_RwV3d.y +
                             local_70.super_RwV3d.x * local_70.super_RwV3d.x +
                             local_70.super_RwV3d.z * local_70.super_RwV3d.z) / 5.0);
    fVar15 = fVar15 + -6.0;
    iVar13 = 0x8c;
    break;
  case 8:
    iVar13 = 0xa5;
    break;
  case 10:
    CAEAudioEnvironment::GetPositionRelativeToCamera(&local_70,(CVector *)&local_60);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar15 = CAEAudioEnvironment::GetDistanceAttenuation
                       (SQRT(local_70.super_RwV3d.y * local_70.super_RwV3d.y +
                             local_70.super_RwV3d.x * local_70.super_RwV3d.x +
                             local_70.super_RwV3d.z * local_70.super_RwV3d.z) / 5.0);
    fVar15 = fVar15 + -6.0;
    iVar13 = 0x8b;
    break;
  case 0xc:
    iVar13 = 0xa8;
    break;
  case 0xd:
    CAEAudioEnvironment::GetPositionRelativeToCamera(&local_70,(CVector *)&local_60);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar15 = CAEAudioEnvironment::GetDistanceAttenuation
                       (SQRT(local_70.super_RwV3d.y * local_70.super_RwV3d.y +
                             local_70.super_RwV3d.x * local_70.super_RwV3d.x +
                             local_70.super_RwV3d.z * local_70.super_RwV3d.z) / 5.0);
    fVar15 = fVar15 + -6.0;
    this->m_bOverrideRadio = '\x01';
    iVar13 = 0x9d;
    break;
  case 0xf:
    iVar13 = 0xa4;
    break;
  case 0x11:
    iVar13 = 0x92;
    break;
  case 0x13:
    iVar13 = 0x8a;
    break;
  case 0x14:
    iVar13 = 0x88;
    break;
  case 0x15:
    iVar13 = 0x87;
    break;
  case 0x17:
    iVar13 = 0x94;
    break;
  case 0x18:
    iVar13 = 0x9f;
    break;
  case 0x19:
    iVar13 = 0x9e;
    break;
  case 0x1a:
    iVar13 = 0x9a;
    break;
  case 0x1c:
  case 0x1d:
    iVar13 = 0x93;
    break;
  case 0x1e:
    IVar8 = CStats::FindMostFavoriteRadioStation();
    cVar2 = (char)IVar8;
    this->m_nAmbienceRadioStation = cVar2;
    fVar15 = -6.0;
    iVar13 = -1;
    goto joined_r0x0056b644;
  case 0x22:
    iVar13 = 0xa2;
    break;
  case 0x24:
    iVar13 = 0x9b;
    break;
  case 0x25:
    this->m_bStartAmbienceAtBeginning = '\x01';
    iVar13 = 0x90;
    break;
  case 0x27:
    iVar13 = 0xa3;
    break;
  case 0x29:
    this->m_bOverrideRadio = '\x01';
    iVar13 = 0xa9;
    break;
  case 0x2c:
    iVar13 = 0x98;
    break;
  case 0x30:
    iVar13 = 0x89;
    break;
  case 0x32:
    iVar13 = 0xad;
    break;
  case 0x33:
    iVar13 = 0x9c;
    break;
  case 0x34:
    IVar5 = '\x01';
  case 0x35:
    goto switchD_0056b498_caseD_35;
  case 0x36:
    IVar5 = '\x03';
    goto switchD_0056b498_caseD_35;
  case 0x37:
    IVar5 = '\x04';
    goto switchD_0056b498_caseD_35;
  case 0x38:
    IVar5 = '\x05';
    goto switchD_0056b498_caseD_35;
  case 0x39:
    IVar5 = '\x06';
    goto switchD_0056b498_caseD_35;
  case 0x3a:
    IVar5 = '\a';
    goto switchD_0056b498_caseD_35;
  case 0x3b:
    IVar5 = '\b';
    goto switchD_0056b498_caseD_35;
  case 0x3c:
    IVar5 = '\t';
    goto switchD_0056b498_caseD_35;
  case 0x3d:
    IVar5 = '\n';
    goto switchD_0056b498_caseD_35;
  case 0x3e:
    IVar5 = '\v';
switchD_0056b498_caseD_35:
    this->m_nAmbienceRadioStation = IVar5;
    goto LAB_0056b358;
  case 0x40:
    iVar13 = 0x97;
    break;
  case 0x42:
    iVar13 = 0xaa;
    break;
  case 0x43:
    iVar13 = 0xab;
  }
switchD_0056b498_caseD_6:
  cVar2 = this->m_nAmbienceRadioStation;
joined_r0x0056b644:
  if (-1 < cVar2) {
LAB_0056b358:
    BVar4 = CAudioEngine::IsRadioOn(&AudioEngine);
    if (BVar4 == '\0') {
      CAudioEngine::StartRadio(&AudioEngine,this->m_nAmbienceRadioStation,'\x02');
      return;
    }
    IVar5 = CAudioEngine::GetCurrentRadioStationID(&AudioEngine);
    if (IVar5 == this->m_nAmbienceRadioStation) {
      return;
    }
LAB_0056b660:
    CAudioEngine::StopRadio(&AudioEngine,(tVehicleAudioSettings *)0x0,'\0');
    return;
  }
  BVar4 = CAudioEngine::IsRadioOn(&AudioEngine);
  if (-1 < cVar3) {
    if (BVar4 == '\0') {
      return;
    }
    goto LAB_0056b660;
  }
  if (BVar4 != '\0') {
    BVar4 = '\0';
    if (this->m_bOverrideRadio != '\0') {
      CAudioEngine::StopRadio(&AudioEngine,(tVehicleAudioSettings *)0x0,'\0');
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
      BVar4 = this->m_bOverrideRadio;
    }
    this->m_bLastAmbienceOverrodeRadio = BVar4;
    return;
  }
  if (iVar13 < 0) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float fWaterAmbienceVolume@[???]
                       Unresolved local var: float fWaterAmbienceFrequencyScalingFactor@[???] */
    if (0.5 <= CWeather::UnderWaterness) {
      fVar15 = 0.0625;
      fVar14 = 14.0;
      bVar7 = IsPostLoading();
joined_r0x0056b7f0:
      if (!bVar7) {
        if (this->m_nAmbienceStatus == 8) {
          this->m_nAmbienceStatus = 0;
          (this->m_RequestedSettings).TrackID = 0xae;
          this->m_fAmbienceVolume = -34.0;
          fVar14 = 0.0625;
          if (CWeather::UnderWaterness < 0.5) {
            fVar14 = 1.0;
          }
          this->m_fAmbienceFrequencyScalingFactor = fVar14;
        }
        else {
          fVar16 = this->m_fAmbienceVolume;
          if ((this->m_RequestedSettings).TrackID == 0xae) {
            if (fVar14 <= fVar16) {
              if (fVar16 <= fVar14) goto LAB_0056bae0;
              fVar17 = fVar16 + -1.0;
              if (fVar16 + -1.0 <= fVar14) {
                fVar17 = fVar14;
              }
            }
            else {
              fVar17 = (float)NEON_fminnm(fVar16 + 1.0,fVar14);
            }
          }
          else {
            if (fVar16 <= -40.0) {
                    /* Begin: inline void StopAmbienceTrack(CAEAmbienceTrackManager * this) */
              if ((uint)this->m_nAmbienceStatus < 4) {
                this->m_nAmbienceStatus = 4;
              }
              this->m_bOverrideRadio = '\0';
              this->m_bLastAmbienceOverrodeRadio = '\0';
              this->m_bStartAmbienceAtBeginning = '\0';
              goto LAB_0056bae0;
            }
            fVar17 = fVar16 + -0.4;
          }
          this->m_fAmbienceVolume = fVar17;
        }
LAB_0056bae0:
        fVar14 = this->m_fAmbienceFrequencyScalingFactor;
        if (fVar14 < fVar15) {
          fVar15 = (float)NEON_fminnm(fVar14 + 0.25,fVar15);
          this->m_fAmbienceFrequencyScalingFactor = fVar15;
          return;
        }
        if (fVar14 <= fVar15) {
          return;
        }
        fVar16 = fVar14 + -0.25;
        if (fVar14 + -0.25 <= fVar15) {
          fVar16 = fVar15;
        }
        this->m_fAmbienceFrequencyScalingFactor = fVar16;
        return;
      }
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      fVar15 = (pCVar1->m_translate).super_RwV3d.z - TheCamera.HeightOfNearestWater;
      fVar14 = CAEAudioEnvironment::GetDistanceAttenuation
                         (SQRT(fVar15 * fVar15 +
                               TheCamera.DistanceToWater * TheCamera.DistanceToWater) / 1.75);
      fVar14 = fVar14 + -12.0;
      if (-34.0 < fVar14) {
        fVar15 = 1.0;
        bVar7 = IsPostLoading();
        goto joined_r0x0056b7f0;
      }
    }
    bVar7 = CGameLogic::LaRiotsActiveHere();
    uVar10 = this->m_nAmbienceStatus;
    if ((!bVar7) || (CGame::currArea != AREA_MAIN_MAP)) {
      if (uVar10 == 8) {
        return;
      }
      if ((this->m_RequestedSettings).TrackID == 0xae) {
        if (fVar14 < -40.0) {
                    /* Begin: inline void StopAmbienceTrack(CAEAmbienceTrackManager * this) */
          if (uVar10 < 4) {
            this->m_nAmbienceStatus = 4;
          }
          this->m_bOverrideRadio = '\0';
          this->m_bLastAmbienceOverrodeRadio = '\0';
          this->m_bStartAmbienceAtBeginning = '\0';
        }
        this->m_fAmbienceVolume = -100.0;
      }
      else if ((!bVar6) || (this->m_fAmbienceVolume <= -40.0)) {
                    /* Begin: inline void StopAmbienceTrack(CAEAmbienceTrackManager * this) */
        if (uVar10 < 4) {
          this->m_nAmbienceStatus = 4;
        }
        this->m_bOverrideRadio = '\0';
        this->m_bLastAmbienceOverrodeRadio = '\0';
        this->m_bStartAmbienceAtBeginning = '\0';
        BVar4 = CAudioEngine::IsVehicleRadioActive(&AudioEngine);
        if (BVar4 != '\0') {
          IVar5 = CAudioEngine::GetCurrentRadioStationID(&AudioEngine);
          CAudioEngine::StartRadio(&AudioEngine,IVar5,'\0');
        }
      }
      else {
        this->m_fAmbienceVolume = this->m_fAmbienceVolume + -0.4;
      }
      this->m_fAmbienceFrequencyScalingFactor = 1.0;
      return;
    }
    if (uVar10 == 8) {
      this->m_nAmbienceStatus = 0;
      (this->m_RequestedSettings).TrackID = 0xa6;
      this->m_fAmbienceVolume = -34.0;
      this->m_fAmbienceFrequencyScalingFactor = 1.0;
      return;
    }
    fVar14 = this->m_fAmbienceVolume;
    if ((this->m_RequestedSettings).TrackID == 0xa6) {
      fVar15 = (float)NEON_fminnm(fVar14 + 1.0,0xc1400000);
      this->m_fAmbienceVolume = fVar15;
      return;
    }
  }
  else {
    uVar10 = this->m_nAmbienceStatus;
    if (iVar13 == this->m_nSpecialMissionAmbienceTrackID) {
      if (uVar10 == 8) {
        uVar12 = 0x3f800000c0000000;
LAB_0056b854:
        (this->m_RequestedSettings).TrackID = iVar13;
        this->m_nAmbienceStatus = 0;
        this->m_fAmbienceVolume = (float)(int)uVar12;
        this->m_fAmbienceFrequencyScalingFactor = (float)(int)((ulong)uVar12 >> 0x20);
        return;
      }
      if ((this->m_RequestedSettings).TrackID == iVar13) {
        return;
      }
      goto LAB_0056b8d0;
    }
    if (uVar10 == 8) {
      uVar12 = 0x3f800000c2080000;
      goto LAB_0056b854;
    }
    fVar14 = this->m_fAmbienceVolume;
    if ((this->m_RequestedSettings).TrackID == iVar13) {
      fVar15 = (float)NEON_fminnm(fVar14 + 1.0,fVar15);
      this->m_fAmbienceVolume = fVar15;
      return;
    }
  }
  if (-40.0 < fVar14) {
    this->m_fAmbienceVolume = fVar14 + -0.4;
    return;
  }
LAB_0056b8d0:
                    /* Begin: inline void StopAmbienceTrack(CAEAmbienceTrackManager * this) */
  if (uVar10 < 4) {
    this->m_nAmbienceStatus = 4;
  }
  this->m_bOverrideRadio = '\0';
  this->m_bLastAmbienceOverrodeRadio = '\0';
  this->m_bStartAmbienceAtBeginning = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56b2fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56b2fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56b2fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56b31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x56b31c` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56b31c` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x56b31c` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56b31c` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56b31c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x56b31c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x56b31c` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56b31c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x56b31c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x56b31c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56b31c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56b320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x56b320` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56b320` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56b320` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56b320` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56b320` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56b320` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56b320` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56b320` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56b320` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x56b320` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x56b320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56b324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x56b324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56b328` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x56b328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x56b330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 32 | `0x56b330` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56b330` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56b330` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x56b330` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x56b330` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x56b330` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x56b330` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x56b330` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x56b330` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x56b330` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x56b330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56b334` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 44 | `0x56b334` | **CBRANCH** | `` | `(ram, 0x56b38c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x56b33c` | **COPY** | `(unique, 0x100001c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x56b340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x56b340` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x56b340` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x56b340` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x56b340` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x56b340` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x56b340` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x56b340` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x56b340` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x56b340` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x56b340` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x56b340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x56b344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x1, 1)` | Store value to memory address |
| 59 | `0x56b344` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x56b344` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x56b344` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x56b344` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x56b344` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x56b344` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56b344` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x56b344` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x56b344` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x56b344` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x56b344` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56b348` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 71 | `0x56b34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x56b34c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x56b34c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x56b34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x56b34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x56b34c` | **MULTIEQUAL** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001c4, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x56b34c` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x56b34c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x56b358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100001dc, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x56b358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001e4, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x56b358` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x56b360` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3e0, 8), (unique, 0x10000208, 8)` | Direct function call |
| 101 | `0x56b360` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x56b360` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x56b360` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x56b360` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x56b360` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x56b360` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x56b360` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x56b360` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x56b360` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x56b360` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x56b360` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x56b360` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x56b360` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x56b368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x56b368` | **CBRANCH** | `` | `(ram, 0x56b3c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x56b374` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3d0, 8), (unique, 0x10000210, 8)` | Direct function call |
| 117 | `0x56b374` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x56b374` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x56b374` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x56b374` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x56b374` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x56b374` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x56b374` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x56b374` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x56b374` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x56b374` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x56b374` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x56b374` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x56b374` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x56b378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x56b378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x56b380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 133 | `0x56b384` | **CBRANCH** | `` | `(ram, 0x56b660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x56b39c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xe21724, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 135 | `0x56b39c` | **CBRANCH** | `` | `(ram, 0x56b3e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x56b3ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x56b3ac` | **CBRANCH** | `` | `(ram, 0x56b3c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x56b3b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 139 | `0x56b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x56b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x56b3b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x56b3b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x56b3b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x56b3b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x56b3b0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x56b3b0` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x56b3b4` | **CBRANCH** | `` | `(ram, 0x56b3c0, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 155 | `0x56b3b4` | **BOOL_NEGATE** | `(unique, 0x10000195, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 156 | `0x56b3b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 157 | `0x56b3b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x56b3b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x56b3b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x56b3b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x56b3b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x56b3b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x56b3b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x56b3b8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x56b3bc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 173 | `0x56b3bc` | **CBRANCH** | `` | `(ram, 0x56b4b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x56b3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x56b3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x56b3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x56b3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x56b3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x56b3c0` | **COPY** | `(unique, 0x100001c1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 180 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x56b3c0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x56b3c4` | **BRANCH** | `` | `(ram, 0x56b3e4, 1)` | Unconditional jump to target address |
| 191 | `0x56b3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x56b3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x56b3d8` | **CALL** | `` | `(ram, 0x3277f0, 8), (unique, 0x10000218, 8), (unique, 0x4a100, 1), (c...` | Direct function call |
| 194 | `0x56b3d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x56b3d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x56b3d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x56b3d8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x56b3d8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x56b3d8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x56b3e0` | **COPY** | `(unique, 0x100001c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x56b3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x56b3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x56b3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x56b3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x56b3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x56b3e4` | **MULTIEQUAL** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001c1, 1), (unique, 0x100001c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x56b3e4` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x56b3f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xcba47c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 225 | `0x56b3f4` | **CBRANCH** | `` | `(ram, 0x56b430, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x56b408` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba484, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x56b418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x56b418` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x56b418` | **PTRADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x56b418` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x56b418` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x56b418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x56b41c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x56b41c` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x56b41c` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000568, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x56b41c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x56b41c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x56b41c` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000568, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x56b41c` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x56b41c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x56b41c` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 242 | `0x56b41c` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000651, 8)` | Load value from memory address |
| 243 | `0x56b41c` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000669, 8)` | Load value from memory address |
| 244 | `0x56b420` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 245 | `0x56b420` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x56b420` | **PTRADD** | `(unique, 0x10000578, 8)` | `(unique, 0x10000258, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x56b420` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x56b420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000580, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x56b42c` | **BRANCH** | `` | `(ram, 0x56b468, 1)` | Unconditional jump to target address |
| 250 | `0x56b440` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xcba480, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 251 | `0x56b440` | **CBRANCH** | `` | `(ram, 0x56b4ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 252 | `0x56b454` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba4ac, 4)` | Sign-extend integer to a larger bit-width |
| 253 | `0x56b464` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 254 | `0x56b464` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x56b464` | **PTRADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x56b464` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x56b464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000598, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x56b468` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x56b468` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x56b468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x56b468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x56b46c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 263 | `0x56b470` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 264 | `0x56b470` | **CBRANCH** | `` | `(ram, 0x56b4a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x56b47c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 266 | `0x56b494` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 267 | `0x56b498` | **BRANCHIND** | `` | `(unique, 0x7cb00, 4)` | Indirect (computed) branch; target from register/memory |
| 268 | `0x56b49c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x93, 4)` | Direct copy/assignment of a value |
| 269 | `0x56b4a0` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 270 | `0x56b4a4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 271 | `0x56b4a8` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 272 | `0x56b4ac` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 273 | `0x56b4b0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 274 | `0x56b4b4` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 275 | `0x56b4bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (ram, 0xe21724, 4)` | Direct function call |
| 276 | `0x56b4bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x56b4bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x56b4bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x56b4bc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x56b4bc` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x56b4c8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| 289 | `0x56b4cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 290 | `0x56b4cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 291 | `0x56b4d0` | **COPY** | `(unique, 0x100001c3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x56b4d4` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 293 | `0x56b4ec` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x56b4ec` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x56b4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x56b4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x56b4f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x56b4f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x56b4f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d9, 8), (unique, 0x100006e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x56b4f8` | **COPY** | `(unique, 0x100006d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 301 | `0x56b4f8` | **COPY** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000725, 8)` | Direct copy/assignment of a value |
| 302 | `0x56b4f8` | **CAST** | `(unique, 0x10000725, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 303 | `0x56b4fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x56b4fc` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x56b4fc` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x56b4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x56b504` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44ab8000, 4)` | Floating-point less-than-or-equal |
| 308 | `0x56b504` | **CBRANCH** | `` | `(ram, 0x56b9f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 309 | `0x56b508` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8f, 4)` | Direct copy/assignment of a value |
| 310 | `0x56b50c` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 311 | `0x56b514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x56b518` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x1000071d, 8)` | Direct function call |
| 313 | `0x56b518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x56b518` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x56b518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x56b518` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x56b518` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x56b518` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x56b518` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x56b518` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x56b518` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x56b518` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x56b518` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x56b518` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x56b518` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x56b518` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x56b518` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x56b518` | **CAST** | `(unique, 0x1000071d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 329 | `0x56b524` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 330 | `0x56b528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 331 | `0x56b528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 332 | `0x56b52c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 333 | `0x56b52c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 334 | `0x56b530` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 335 | `0x56b538` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 336 | `0x56b53c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 337 | `0x56b53c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x56b53c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x56b53c` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x56b53c` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x56b53c` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x56b53c` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x56b53c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x56b53c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x56b53c` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x56b53c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x56b53c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x56b53c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x56b544` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 350 | `0x56b548` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 351 | `0x56b54c` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 352 | `0x56b550` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa5, 4)` | Direct copy/assignment of a value |
| 353 | `0x56b554` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 354 | `0x56b55c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x56b560` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x10000715, 8)` | Direct function call |
| 356 | `0x56b560` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x56b560` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x56b560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x56b560` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x56b560` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x56b560` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x56b560` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x56b560` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x56b560` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x56b560` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x56b560` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x56b560` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x56b560` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x56b560` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x56b560` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x56b560` | **CAST** | `(unique, 0x10000715, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 372 | `0x56b56c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 373 | `0x56b570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 374 | `0x56b570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 375 | `0x56b574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 376 | `0x56b574` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 377 | `0x56b578` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 378 | `0x56b580` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 379 | `0x56b584` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 380 | `0x56b584` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x56b584` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x56b584` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x56b584` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x56b584` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x56b584` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x56b584` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x56b584` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x56b584` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x56b584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x56b584` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x56b584` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x56b58c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 393 | `0x56b590` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8b, 4)` | Direct copy/assignment of a value |
| 394 | `0x56b594` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 395 | `0x56b598` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa8, 4)` | Direct copy/assignment of a value |
| 396 | `0x56b59c` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 397 | `0x56b5a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x56b5a8` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x1000070d, 8)` | Direct function call |
| 399 | `0x56b5a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x56b5a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x56b5a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x56b5a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x56b5a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x56b5a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x56b5a8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x56b5a8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x56b5a8` | **CAST** | `(unique, 0x1000070d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 415 | `0x56b5b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 416 | `0x56b5b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 417 | `0x56b5b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x56b5bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 419 | `0x56b5bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 420 | `0x56b5c0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 421 | `0x56b5c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 422 | `0x56b5cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 423 | `0x56b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x56b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x56b5cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x56b5cc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x56b5cc` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x56b5d8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 436 | `0x56b5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x1, 1)` | Store value to memory address |
| 437 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x56b5dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x56b5dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x56b5dc` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x56b5dc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x56b5e0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x9d, 4)` | Direct copy/assignment of a value |
| 449 | `0x56b5e4` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 450 | `0x56b5e8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa4, 4)` | Direct copy/assignment of a value |
| 451 | `0x56b5ec` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 452 | `0x56b5f0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x92, 4)` | Direct copy/assignment of a value |
| 453 | `0x56b5f4` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 454 | `0x56b5f8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| 455 | `0x56b5fc` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 456 | `0x56b600` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x88, 4)` | Direct copy/assignment of a value |
| 457 | `0x56b604` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 458 | `0x56b608` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x87, 4)` | Direct copy/assignment of a value |
| 459 | `0x56b60c` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 460 | `0x56b610` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| 461 | `0x56b614` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 462 | `0x56b618` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x9f, 4)` | Direct copy/assignment of a value |
| 463 | `0x56b61c` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 464 | `0x56b620` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x9e, 4)` | Direct copy/assignment of a value |
| 465 | `0x56b624` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 466 | `0x56b628` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x9a, 4)` | Direct copy/assignment of a value |
| 467 | `0x56b62c` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 468 | `0x56b630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa40, 8)` | Direct function call |
| 469 | `0x56b630` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x56b630` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x56b630` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x56b630` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x56b630` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x56b630` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x56b630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x56b630` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x56b630` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x56b630` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x56b630` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x56b630` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x56b634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 482 | `0x56b634` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x56b634` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x56b634` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x56b634` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x56b634` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x56b634` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x56b634` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x56b634` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x56b634` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x56b634` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x56b634` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x56b634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x56b638` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 495 | `0x56b63c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 496 | `0x56b644` | **INT_SLESS** | `(unique, 0x100001d3, 1)` | `(const, 0xff, 1), (unique, 0x10000203, 1)` | Signed integer less-than (<) |
| 497 | `0x56b644` | **CBRANCH** | `` | `(ram, 0x56b358, 1), (unique, 0x100001d3, 1)` | Conditional branch based on boolean condition |
| 498 | `0x56b644` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x56b644` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x56b644` | **MULTIEQUAL** | `(unique, 0x100001dc, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x56b644` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x56b644` | **MULTIEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001bf, 1), (unique, 0x100001c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x56b644` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x56b644` | **MULTIEQUAL** | `(unique, 0x10000203, 1)` | `(unique, 0x74700, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x56b650` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3e0, 8), (unique, 0x10000220, 8)` | Direct function call |
| 515 | `0x56b650` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100001dc, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x56b650` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001e4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x56b650` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x56b650` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x56b650` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x56b650` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x56b650` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x56b650` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x56b650` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x56b650` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x56b650` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x56b650` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x56b650` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x56b658` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 529 | `0x56b658` | **CBRANCH** | `` | `(ram, 0x56b690, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 530 | `0x56b65c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 531 | `0x56b65c` | **CBRANCH** | `` | `(ram, 0x56b674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 532 | `0x56b660` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x56b660` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x56b660` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x56b670` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x10000228, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 545 | `0x56b670` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x56b670` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x56b670` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x56b670` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x56b670` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x56b670` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x56b670` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x56b670` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x56b670` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x56b670` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x56b670` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x56b670` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x56b670` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x56b674` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 559 | `0x56b674` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 560 | `0x56b674` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 561 | `0x56b674` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 562 | `0x56b674` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 563 | `0x56b674` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 564 | `0x56b674` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 565 | `0x56b674` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 566 | `0x56b674` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 567 | `0x56b674` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 568 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 569 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 570 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 571 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 572 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 573 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 574 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 575 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 576 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 577 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 578 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 579 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 580 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 581 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 582 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 583 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 584 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 585 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 586 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 587 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 588 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 589 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 590 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 591 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 592 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 593 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 594 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 595 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 596 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 597 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 598 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 599 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 600 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 601 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 602 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 603 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 604 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 605 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 606 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 607 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 608 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 609 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 610 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 611 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 612 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 613 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 614 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 615 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 616 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 617 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 618 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 619 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 620 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 621 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 622 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 623 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 624 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 625 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 626 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 627 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 628 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 629 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 630 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 631 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 632 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 633 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 634 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 635 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 636 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 637 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 638 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 639 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 640 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 641 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 642 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 643 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 644 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 645 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 646 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 647 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 648 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 649 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 650 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 651 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 652 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 653 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 654 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 655 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 656 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 657 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 658 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 659 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 660 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 661 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 662 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 663 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 664 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 665 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 666 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 667 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 668 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 669 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 670 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 671 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 672 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 673 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 674 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 675 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 676 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 677 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 678 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 679 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 680 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 681 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 682 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 683 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 684 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 685 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 686 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 687 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 688 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 689 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 690 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 691 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 692 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 693 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 694 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 695 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 696 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 697 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 698 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 699 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 700 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 701 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 702 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 703 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 704 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 705 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 706 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 707 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 708 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 709 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 710 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 711 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 712 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 713 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 714 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 715 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 716 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 717 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 718 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 719 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 720 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 721 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 722 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 723 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 724 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 725 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 726 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 727 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 728 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 729 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 730 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 731 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 732 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 733 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 734 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 735 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 736 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 737 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 738 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 739 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 740 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 741 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 742 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 743 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 744 | `0x56b68c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 745 | `0x56b68c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 746 | `0x56b68c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 747 | `0x56b68c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 748 | `0x56b68c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 749 | `0x56b68c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 750 | `0x56b68c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4)` | Direct copy/assignment of a value |
| 751 | `0x56b68c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 752 | `0x56b68c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 753 | `0x56b68c` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 754 | `0x56b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 755 | `0x56b690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 756 | `0x56b690` | **CBRANCH** | `` | `(ram, 0x56b6d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 757 | `0x56b694` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 758 | `0x56b694` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x56b698` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 760 | `0x56b698` | **CBRANCH** | `` | `(ram, 0x56b6cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 761 | `0x56b698` | **COPY** | `(unique, 0x10000202, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 762 | `0x56b6b0` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x10000230, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 763 | `0x56b6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x56b6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x56b6b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x56b6b0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x56b6b0` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x56b6b0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x56b6c4` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000238, 8), (const, 0x23, 4), (const...` | Direct function call |
| 777 | `0x56b6c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x56b6c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x56b6c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x56b6c4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x56b6c4` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x56b6c4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x56b6c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 791 | `0x56b6c8` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x56b6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 793 | `0x56b6cc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x10000202, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x56b6cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x56b6cc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x56b6cc` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x56b6cc` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x56b6cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x56b6d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 816 | `0x56b6d4` | **CBRANCH** | `` | `(ram, 0x56b6fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 817 | `0x56b6d8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 818 | `0x56b6d8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 819 | `0x56b6d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x56b6d8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x56b6dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001d8, 4), (unique, 0x48000, 4)` | Integer equality comparison (==) |
| 822 | `0x56b6e0` | **CBRANCH** | `` | `(ram, 0x56b7b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 823 | `0x56b6e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 824 | `0x56b6e8` | **CBRANCH** | `` | `(ram, 0x56b840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 825 | `0x56b6ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8)` | Load value from memory address |
| 826 | `0x56b6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x56b6ec` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x56b6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100001d8, 4)` | Integer equality comparison (==) |
| 829 | `0x56b6f4` | **CBRANCH** | `` | `(ram, 0x56b674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 830 | `0x56b710` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 831 | `0x56b714` | **CBRANCH** | `` | `(ram, 0x56b7e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 832 | `0x56b724` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x56b724` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x56b724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x56b72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x56b730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 837 | `0x56b734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x56b734` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006e9, 8), (unique, 0x100006f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x56b734` | **COPY** | `(unique, 0x100006e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 840 | `0x56b734` | **COPY** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000741, 8)` | Direct copy/assignment of a value |
| 841 | `0x56b734` | **CAST** | `(unique, 0x10000741, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 842 | `0x56b738` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x56b738` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x56b738` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x56b738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x56b73c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcba9bc, 4)` | Floating-point subtraction |
| 847 | `0x56b740` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 848 | `0x56b744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | Floating-point multiplication |
| 849 | `0x56b744` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 850 | `0x56b748` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 851 | `0x56b750` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fe00000, 4)` | Floating-point division |
| 852 | `0x56b754` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 853 | `0x56b754` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x56b754` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x56b754` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x56b754` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x56b754` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x56b754` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x56b754` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x56b754` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x56b754` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x56b754` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x56b754` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x56b754` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x56b764` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xc1400000, 4)` | Floating-point addition |
| 866 | `0x56b76c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc2080000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 867 | `0x56b76c` | **CBRANCH** | `` | `(ram, 0x56b7f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 868 | `0x56b770` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 869 | `0x56b774` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325df0, 8)` | Direct function call |
| 870 | `0x56b774` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x56b774` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x56b774` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x56b774` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x56b774` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x56b774` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x56b774` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x56b774` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x56b774` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x56b774` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x56b774` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x56b774` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x56b77c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 883 | `0x56b77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x56b780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 885 | `0x56b784` | **CBRANCH** | `` | `(ram, 0x56b9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x56b790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 887 | `0x56b790` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x56b790` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x56b790` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x56b790` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x56b790` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x56b790` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x56b790` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x56b790` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x56b790` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x56b790` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x56b790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x56b794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0xae, 4)` | Store value to memory address |
| 899 | `0x56b794` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x56b794` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x56b794` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x56b794` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x56b794` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x56b794` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x56b794` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x56b794` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x56b794` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x56b794` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x56b794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x56b794` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x56b798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2080000, 4)` | Store value to memory address |
| 912 | `0x56b798` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x56b798` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x56b798` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x56b798` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x56b798` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x56b798` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x56b798` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x56b798` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x56b798` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x56b798` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x56b798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x56b7a0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d800000, 4)` | Direct copy/assignment of a value |
| 924 | `0x56b7a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21714, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 925 | `0x56b7ac` | **CBRANCH** | `` | `(ram, 0x56b7b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 926 | `0x56b7ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 927 | `0x56b7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 928 | `0x56b7b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x56b7b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x56b7b0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x56b7b0` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x56b7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x56b7b4` | **BRANCH** | `` | `(ram, 0x56bae0, 1)` | Unconditional jump to target address |
| 941 | `0x56b7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 942 | `0x56b7bc` | **CBRANCH** | `` | `(ram, 0x56b84c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 943 | `0x56b7c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000408, 8)` | Load value from memory address |
| 944 | `0x56b7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x56b7c0` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x56b7c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 947 | `0x56b7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x56b7c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100001d8, 4)` | Integer equality comparison (==) |
| 949 | `0x56b7cc` | **CBRANCH** | `` | `(ram, 0x56b8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 950 | `0x56b7d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 951 | `0x56b7d8` | **CALLOTHER** | `(unique, 0x1000072d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (unique, 0x100001d4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 952 | `0x56b7d8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| 953 | `0x56b7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 954 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x56b7dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x56b7dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x56b7dc` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x56b7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x56b7e4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3d800000, 4)` | Direct copy/assignment of a value |
| 966 | `0x56b7e8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 967 | `0x56b7ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325df0, 8)` | Direct function call |
| 968 | `0x56b7ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x56b7ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x56b7ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x56b7ec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x56b7ec` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x56b7f0` | **BOOL_NEGATE** | `(unique, 0x100001ed, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 981 | `0x56b7f0` | **CBRANCH** | `` | `(ram, 0x56b77c, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 982 | `0x56b7f0` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x56b7f0` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x56b7f0` | **MULTIEQUAL** | `(unique, 0x100001f6, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x56b7f0` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x56b7f0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x56b7f0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x56b7f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 998 | `0x56b7f4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x56b7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x56b7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x100001f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x56b7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x56b7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x56b7f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x56b7f4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x56b7f4` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x56b7f4` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x56b7f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1024 | `0x56b7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x56b7fc` | **CBRANCH** | `` | `(ram, 0x56b864, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x56b7fc` | **BOOL_NEGATE** | `(unique, 0x10000206, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1027 | `0x56b80c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1028 | `0x56b80c` | **CBRANCH** | `` | `(ram, 0x56b864, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x56b810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 1030 | `0x56b814` | **CBRANCH** | `` | `(ram, 0x56b9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x56b818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000430, 8)` | Load value from memory address |
| 1032 | `0x56b818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x56b818` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x56b81c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1035 | `0x56b81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x56b820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa6, 4)` | Integer equality comparison (==) |
| 1037 | `0x56b824` | **CBRANCH** | `` | `(ram, 0x56b8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x56b82c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1039 | `0x56b834` | **CALLOTHER** | `(unique, 0x10000755, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0xc1400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1040 | `0x56b834` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| 1041 | `0x56b838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1042 | `0x56b838` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x56b838` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x56b838` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x56b838` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x56b838` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x56b838` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x56b838` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x56b838` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x56b838` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x56b838` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x56b838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x56b844` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3f800000c0000000, 8)` | Direct copy/assignment of a value |
| 1054 | `0x56b848` | **BRANCH** | `` | `(ram, 0x56b854, 1)` | Unconditional jump to target address |
| 1055 | `0x56b850` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3f800000c2080000, 8)` | Direct copy/assignment of a value |
| 1056 | `0x56b854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x100001d8, 4)` | Store value to memory address |
| 1057 | `0x56b854` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x56b854` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x56b854` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x56b854` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x56b854` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x56b854` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x56b854` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x56b854` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x56b854` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x56b854` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x56b854` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x56b854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x56b854` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x56b858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1071 | `0x56b858` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x56b858` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x56b858` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x56b858` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x56b858` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x56b858` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x56b858` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x56b858` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x56b858` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x56b858` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x56b858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x56b85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000671, 8), (unique, 0x10000739, 4)` | Store value to memory address |
| 1083 | `0x56b85c` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x56b85c` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x56b85c` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x56b85c` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x56b85c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x56b85c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x56b85c` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x56b85c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x56b85c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x56b85c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x56b85c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1094 | `0x56b85c` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000681, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1095 | `0x56b85c` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x56b85c` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x56b85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000679, 8), (unique, 0x1000073d, 4)` | Store value to memory address |
| 1098 | `0x56b85c` | **INT_RIGHT** | `(unique, 0x10000681, 8)` | `(unique, 0x10000731, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1099 | `0x56b85c` | **CAST** | `(unique, 0x10000731, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1100 | `0x56b85c` | **CAST** | `(unique, 0x10000739, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1101 | `0x56b85c` | **CAST** | `(unique, 0x1000073d, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1102 | `0x56b864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 1103 | `0x56b868` | **CBRANCH** | `` | `(ram, 0x56b674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1104 | `0x56b86c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 1105 | `0x56b86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x56b86c` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x56b870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xae, 4)` | Integer equality comparison (==) |
| 1108 | `0x56b874` | **CBRANCH** | `` | `(ram, 0x56ba2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x56b880` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xc2200000, 4)` | Floating-point less-than |
| 1110 | `0x56b884` | **CBRANCH** | `` | `(ram, 0x56b8a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x56b88c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1112 | `0x56b88c` | **CBRANCH** | `` | `(ram, 0x56b898, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x56b894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1114 | `0x56b894` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x56b894` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x56b894` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x56b894` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x56b894` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x56b894` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x56b894` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x56b894` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x56b894` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x56b894` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x56b894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x56b898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000689, 8), (const, 0x0, 1)` | Store value to memory address |
| 1126 | `0x56b898` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x56b898` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x56b898` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x56b898` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x56b898` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x56b898` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x56b898` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x56b898` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x56b898` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x56b898` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x56b898` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x56b898` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x56b898` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x56b898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000691, 8), (const, 0x0, 1)` | Store value to memory address |
| 1149 | `0x56b89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1150 | `0x56b89c` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x56b89c` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x56b89c` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x56b89c` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x56b89c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x56b89c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x56b89c` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x56b89c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x56b89c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x56b89c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x56b89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x56b8a0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x56b8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 1172 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x56b8a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x56b8a4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x56b8a4` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x56b8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x56b8a8` | **BRANCH** | `` | `(ram, 0x56baa4, 1)` | Unconditional jump to target address |
| 1184 | `0x56b8ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x56b8ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x56b8ac` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x56b8b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc2200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1197 | `0x56b8b8` | **CBRANCH** | `` | `(ram, 0x56b8d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x56b8c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 1199 | `0x56b8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1200 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x56b8c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x56b8c8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x56b8c8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x56b8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x56b8d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x56b8d0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x56b8d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1223 | `0x56b8d4` | **CBRANCH** | `` | `(ram, 0x56b8e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1224 | `0x56b8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1225 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x56b8dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x56b8dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x56b8dc` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x56b8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x56b8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000699, 8), (const, 0x0, 1)` | Store value to memory address |
| 1237 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x56b8e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x56b8e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x56b8e0` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x56b8e0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x56b8e0` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x56b8e0` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x56b8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 1260 | `0x56b8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1261 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x56b8e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x56b8e4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x56b8e4` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x56b8e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x56b8ec` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa2, 4)` | Direct copy/assignment of a value |
| 1273 | `0x56b8f0` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1274 | `0x56b8f4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| 1275 | `0x56b8f8` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1276 | `0x56b900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1277 | `0x56b900` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x56b900` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x56b900` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x56b900` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x56b900` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x56b900` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x56b900` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x56b900` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x56b900` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x56b900` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x56b900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x56b904` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x90, 4)` | Direct copy/assignment of a value |
| 1289 | `0x56b908` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1290 | `0x56b90c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| 1291 | `0x56b910` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1292 | `0x56b918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x1, 1)` | Store value to memory address |
| 1293 | `0x56b918` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x56b918` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x56b918` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x56b918` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x56b918` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x56b918` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x56b918` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x56b918` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x56b918` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x56b918` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x56b918` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x56b91c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa9, 4)` | Direct copy/assignment of a value |
| 1305 | `0x56b920` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1306 | `0x56b924` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x98, 4)` | Direct copy/assignment of a value |
| 1307 | `0x56b928` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1308 | `0x56b92c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x89, 4)` | Direct copy/assignment of a value |
| 1309 | `0x56b930` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1310 | `0x56b934` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xad, 4)` | Direct copy/assignment of a value |
| 1311 | `0x56b938` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1312 | `0x56b93c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x9c, 4)` | Direct copy/assignment of a value |
| 1313 | `0x56b940` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1314 | `0x56b944` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1315 | `0x56b948` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1316 | `0x56b94c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1317 | `0x56b950` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1318 | `0x56b954` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1319 | `0x56b958` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1320 | `0x56b95c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1321 | `0x56b960` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1322 | `0x56b964` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 1323 | `0x56b968` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1324 | `0x56b96c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 1325 | `0x56b970` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1326 | `0x56b974` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 1327 | `0x56b978` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1328 | `0x56b97c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1329 | `0x56b980` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1330 | `0x56b984` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 1331 | `0x56b988` | **BRANCH** | `` | `(ram, 0x56b990, 1)` | Unconditional jump to target address |
| 1332 | `0x56b98c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1333 | `0x56b990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1334 | `0x56b990` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x56b990` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x56b990` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x56b990` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x56b990` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x56b990` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x56b990` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x56b990` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x56b990` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x56b990` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x56b990` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x56b990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x56b994` | **BRANCH** | `` | `(ram, 0x56b358, 1)` | Unconditional jump to target address |
| 1347 | `0x56b998` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x97, 4)` | Direct copy/assignment of a value |
| 1348 | `0x56b99c` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1349 | `0x56b9a0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xaa, 4)` | Direct copy/assignment of a value |
| 1350 | `0x56b9a4` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1351 | `0x56b9a8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xab, 4)` | Direct copy/assignment of a value |
| 1352 | `0x56b9ac` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1353 | `0x56b9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8)` | Load value from memory address |
| 1354 | `0x56b9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x56b9b0` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x56b9b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1357 | `0x56b9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x56b9b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xae, 4)` | Integer equality comparison (==) |
| 1359 | `0x56b9bc` | **CBRANCH** | `` | `(ram, 0x56ba0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x56b9c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100001ee, 4)` | Floating-point less-than-or-equal |
| 1361 | `0x56b9c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100001ee, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1362 | `0x56b9c4` | **CBRANCH** | `` | `(ram, 0x56bab0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x56b9cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1364 | `0x56b9d0` | **CALLOTHER** | `(unique, 0x1000074d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (unique, 0x100001ee, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1365 | `0x56b9d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| 1366 | `0x56b9d4` | **BRANCH** | `` | `(ram, 0x56bac0, 1)` | Unconditional jump to target address |
| 1367 | `0x56b9d4` | **COPY** | `(unique, 0x100006f9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1368 | `0x56b9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1369 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x56b9e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x56b9e4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x56b9e4` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x56b9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x56b9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0xa6, 4)` | Store value to memory address |
| 1381 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x56b9e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x56b9e8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x56b9e8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x56b9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x56b9e8` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x56b9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8), (const, 0xc2080000, 4)` | Store value to memory address |
| 1394 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x56b9ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x56b9ec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x56b9ec` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x56b9ec` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x56b9ec` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x56b9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1407 | `0x56b9f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x44ab8000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1408 | `0x56ba00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc1100000, 4)` | Floating-point multiplication |
| 1409 | `0x56ba00` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1410 | `0x56ba04` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8f, 4)` | Direct copy/assignment of a value |
| 1411 | `0x56ba08` | **BRANCH** | `` | `(ram, 0x56b34c, 1)` | Unconditional jump to target address |
| 1412 | `0x56ba18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc2200000, 4)` | Floating-point less-than-or-equal |
| 1413 | `0x56ba18` | **CBRANCH** | `` | `(ram, 0x56bac8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x56ba24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 1415 | `0x56ba28` | **BRANCH** | `` | `(ram, 0x56bac0, 1)` | Unconditional jump to target address |
| 1416 | `0x56ba2c` | **CBRANCH** | `` | `(ram, 0x56ba58, 1), (unique, 0x10000601, 1)` | Conditional branch based on boolean condition |
| 1417 | `0x56ba2c` | **BOOL_NEGATE** | `(unique, 0x10000601, 1)` | `(unique, 0x100001e8, 1)` | Boolean NOT (logical negation) |
| 1418 | `0x56ba34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1419 | `0x56ba34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x56ba40` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc2200000, 4)` | Floating-point less-than-or-equal |
| 1421 | `0x56ba40` | **CBRANCH** | `` | `(ram, 0x56ba58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x56ba4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 1423 | `0x56ba50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1424 | `0x56ba50` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x56ba50` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x56ba50` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x56ba50` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x56ba50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x56ba50` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x56ba50` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x56ba50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x56ba50` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x56ba50` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x56ba50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x56ba54` | **BRANCH** | `` | `(ram, 0x56baa4, 1)` | Unconditional jump to target address |
| 1436 | `0x56ba5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1437 | `0x56ba5c` | **CBRANCH** | `` | `(ram, 0x56ba68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x56ba64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1439 | `0x56ba64` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x56ba64` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x56ba64` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x56ba64` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x56ba64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x56ba64` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x56ba64` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x56ba64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x56ba64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x56ba64` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x56ba64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x56ba68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 1451 | `0x56ba68` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x56ba68` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x56ba68` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x56ba68` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x56ba68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x56ba68` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x56ba68` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x56ba68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x56ba68` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x56ba68` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x56ba68` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x56ba68` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x56ba68` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x56ba68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 1474 | `0x56ba6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1475 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x56ba6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x56ba6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x56ba6c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x56ba6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x56ba78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329e80, 8), (unique, 0x10000240, 8)` | Direct function call |
| 1487 | `0x56ba78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x56ba78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x56ba78` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x56ba78` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x56ba78` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x56ba78` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x56ba78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x56ba78` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x56ba78` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x56ba78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x56ba78` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x56ba78` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x56ba78` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x56ba80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1501 | `0x56ba80` | **CBRANCH** | `` | `(ram, 0x56baa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1502 | `0x56ba90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3d0, 8), (unique, 0x10000248, 8)` | Direct function call |
| 1503 | `0x56ba90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x56ba90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x56ba90` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x56ba90` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x56ba90` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x56ba90` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x56ba90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x56ba90` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x56ba90` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x56ba90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x56ba90` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x56ba90` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x56ba90` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x56baa0` | **CALL** | `` | `(ram, 0x3277f0, 8), (unique, 0x10000250, 8), (register, 0x4000, 1), (...` | Direct function call |
| 1517 | `0x56baa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x56baa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x56baa0` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x56baa0` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x56baa0` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x56baa0` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x56baa0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x56baa0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x56baa0` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x56baa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x56baa0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x56baa0` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x56baa0` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x56baa4` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x56baa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1541 | `0x56baa8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x56baa8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x56baa8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x56baa8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x56baa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x56baa8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x56baa8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x56baa8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x56baa8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x56baa8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x56baa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x56bab0` | **CBRANCH** | `` | `(ram, 0x56bae0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1553 | `0x56bab8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1554 | `0x56babc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (unique, 0x100001ee, 4)` | Floating-point less-than-or-equal |
| 1555 | `0x56babc` | **CBRANCH** | `` | `(ram, 0x56bac0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x56babc` | **COPY** | `(unique, 0x100006fd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1557 | `0x56babc` | **COPY** | `(unique, 0x10000701, 4)` | `(unique, 0x100001ee, 4)` | Direct copy/assignment of a value |
| 1558 | `0x56bac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1559 | `0x56bac0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006f9, 4), (unique, 0x100006fd, 4), (unique, 0x10000701...` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x56bac0` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x56bac0` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x56bac0` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x56bac0` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x56bac0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x56bac0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x56bac0` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x56bac0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x56bac0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x56bac0` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x56bac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x56bac4` | **BRANCH** | `` | `(ram, 0x56bae0, 1)` | Unconditional jump to target address |
| 1572 | `0x56bacc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000749, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1573 | `0x56bacc` | **CBRANCH** | `` | `(ram, 0x56bad8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x56bacc` | **CAST** | `(unique, 0x10000749, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1575 | `0x56bad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1576 | `0x56bad4` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x56bad4` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x56bad4` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x56bad4` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x56bad4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x56bad4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x56bad4` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x56bad4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x56bad4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x56bad4` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x56bad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x56bad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 1588 | `0x56bad8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x56bad8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x56bad8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x56bad8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x56bad8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x56bad8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x56bad8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x56bad8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x56bad8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x56bad8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x56bad8` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x56bad8` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x56bad8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x56bad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 1611 | `0x56badc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1612 | `0x56badc` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x56badc` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x56badc` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x56badc` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x56badc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x56badc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x56badc` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x56badc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x56badc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x56badc` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x56badc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x56bae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1624 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x56bae0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x56bae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x56bae4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100001e9, 4)` | Floating-point less-than-or-equal |
| 1636 | `0x56bae8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x100001e9, 4)` | Floating-point less-than |
| 1637 | `0x56bae8` | **CBRANCH** | `` | `(ram, 0x56bb00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1638 | `0x56baf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 1639 | `0x56baf4` | **CALLOTHER** | `(unique, 0x10000751, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (unique, 0x100001e9, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1640 | `0x56baf4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| 1641 | `0x56baf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1642 | `0x56baf8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x56baf8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x56baf8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x56baf8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x56baf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x56baf8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x56baf8` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x56baf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x56baf8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x56baf8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x56baf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x56bb00` | **CBRANCH** | `` | `(ram, 0x56b674, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1654 | `0x56bb08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 1655 | `0x56bb0c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (unique, 0x100001e9, 4)` | Floating-point less-than-or-equal |
| 1656 | `0x56bb0c` | **CBRANCH** | `` | `(ram, 0x56bb10, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x56bb0c` | **COPY** | `(unique, 0x10000705, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1658 | `0x56bb0c` | **COPY** | `(unique, 0x10000709, 4)` | `(unique, 0x100001e9, 4)` | Direct copy/assignment of a value |
| 1659 | `0x56bb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1660 | `0x56bb10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000705, 4), (unique, 0x10000709, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x56bb10` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x56bb10` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x56bb10` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x56bb10` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x56bb10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x56bb10` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x56bb10` | **INDIRECT** | `(ram, 0xcba9bc, 4)` | `(ram, 0xcba9bc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x56bb10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x56bb10` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x56bb10` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x56bb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (unique, 0x100006f9, 4) | ? | — | 3162 | 6412 | 3250 |
| fVar17 | (unique, 0x100006fd, 4) | ? | — | 3162 | 6413 | 3251 |
| fVar17 | (unique, 0x10000701, 4) | ? | — | 3162 | 6414 | 3252 |
| fVar17 | (register, 0x5000, 4) | ? | — | 732 | 3162 | 2430 |
| fVar17 | (register, 0x5000, 4) | ? | — | 787 | 3162 | 2375 |
| fVar17 | (register, 0x5000, 4) | ? | — | 6412 | 6427 | 15 |
| fVar15 | (unique, 0x100001d4, 4) | ? | — | 354 | 5020 | 4666 |
| fVar15 | (unique, 0x100001e9, 4) | ? | — | 640 | 6416 | 5776 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1457 | 1464 | 7 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1529 | 1535 | 6 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1597 | 1603 | 6 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1286 | 1298 | 12 |
| fVar15 | (register, 0x5000, 4) | ? | — | 356 | 6421 | 6065 |
| fVar15 | (register, 0x5000, 4) | ? | — | 479 | 484 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 654 | 6428 | 5774 |
| fVar15 | (register, 0x5000, 4) | ? | — | 884 | 6429 | 5545 |
| fVar15 | (register, 0x5100, 4) | ? | — | 3774 | 5020 | 1246 |
| fVar15 | (register, 0x5100, 4) | ? | — | 4217 | 5020 | 803 |
| fVar15 | (register, 0x5100, 4) | ? | — | 3762 | 4217 | 455 |
| fVar15 | (register, 0x5100, 4) | ? | — | 4217 | 4226 | 9 |
| fVar15 | (register, 0x5100, 4) | ? | — | 4217 | 4225 | 8 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1299 | 4217 | 2918 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1464 | 4217 | 2753 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1535 | 4217 | 2682 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1603 | 4217 | 2614 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1689 | 4217 | 2528 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1071 | 5025 | 3954 |
| fVar15 | (register, 0x5100, 4) | ? | — | 3776 | 5025 | 1249 |
| fVar16 | (unique, 0x10000705, 4) | ? | — | 3163 | 6415 | 3252 |
| fVar16 | (unique, 0x10000709, 4) | ? | — | 3163 | 6416 | 3253 |
| fVar16 | (register, 0x5000, 4) | ? | — | 687 | 4364 | 3677 |
| fVar16 | (register, 0x5000, 4) | ? | — | 681 | 3163 | 2482 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 42 | 4167 | 4125 |
| iVar13 | (unique, 0x100001d8, 4) | ? | — | 228 | 5021 | 4793 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4169 | 5021 | 852 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 5021 | 854 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4202 | 35 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4201 | 34 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4200 | 33 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4199 | 32 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4198 | 31 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4197 | 30 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4196 | 29 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4195 | 28 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4194 | 27 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4193 | 26 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4192 | 25 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4191 | 24 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4190 | 23 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4189 | 22 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4188 | 21 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4187 | 20 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4186 | 19 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4185 | 18 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4184 | 17 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4183 | 16 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4182 | 15 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4181 | 14 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4180 | 13 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4179 | 12 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4178 | 11 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4177 | 10 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4176 | 9 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4175 | 8 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4174 | 7 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4173 | 6 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4172 | 5 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4171 | 4 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 4167 | 4170 | 3 |
| fVar14 | (unique, 0x100001ee, 4) | ? | — | 717 | 6414 | 5697 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1651 | 1673 | 22 |
| fVar14 | (register, 0x5000, 4) | ? | — | 378 | 3169 | 2791 |
| fVar14 | (register, 0x5000, 4) | ? | — | 328 | 3169 | 2841 |
| fVar14 | (register, 0x5000, 4) | ? | — | 850 | 3169 | 2319 |
| fVar14 | (register, 0x5000, 4) | ? | — | 507 | 520 | 13 |
| fVar14 | (register, 0x5000, 4) | ? | — | 619 | 3170 | 2551 |
| fVar14 | (register, 0x5000, 4) | ? | — | 613 | 3170 | 2557 |
| fVar14 | (register, 0x5000, 4) | ? | — | 622 | 4396 | 3774 |
| fVar14 | (register, 0x5020, 4) | ? | — | 583 | 3170 | 2587 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4298 | 4330 | 32 |
| fVar14 | (register, 0x5120, 4) | ? | — | 520 | 5027 | 4507 |
| fVar14 | (register, 0x5120, 4) | ? | — | 3921 | 5027 | 1106 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1164 | 6009 | 4845 |
| uVar12 | (register, 0x4040, 8) | ? | — | 2947 | 6422 | 3475 |
| uVar12 | (register, 0x4040, 8) | ? | — | 303 | 2947 | 2644 |
| uVar12 | (register, 0x4040, 8) | ? | — | 398 | 2947 | 2549 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 1175 | 4246 | 3071 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 1270 | 4246 | 2976 |
| IVar9 | (register, 0x4040, 2) | ? | — | 1183 | 4246 | 3063 |
| this | (register, 0x4000, 8) | ? | — | 5922 | 6406 | 484 |
| uVar10 | (unique, 0x47c00, 4) | ? | — | 232 | 4282 | 4050 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 820 | 4281 | 3461 |
| uVar10 | (register, 0x4040, 4) | ? | — | 286 | 4282 | 3996 |
| uVar10 | (register, 0x4040, 4) | ? | — | 4281 | 4282 | 1 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1085 | 5894 | 4809 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1082 | 5894 | 4812 |
| bVar7 | (register, 0x4000, 1) | ? | — | 546 | 5894 | 5348 |
| bVar7 | (register, 0x4000, 1) | ? | — | 818 | 5897 | 5079 |
| IVar8 | (register, 0x4000, 4) | ? | — | 1366 | 2184 | 818 |
| IVar5 | (register, 0x4000, 1) | ? | — | 1063 | 1069 | 6 |
| IVar5 | (register, 0x4000, 1) | ? | — | 96 | 106 | 10 |
| IVar5 | (register, 0x4040, 1) | ? | — | 1313 | 4990 | 3677 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4979 | 4990 | 11 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4980 | 4990 | 10 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4981 | 4990 | 9 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4982 | 4990 | 8 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4983 | 4990 | 7 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4984 | 4990 | 6 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4985 | 4990 | 5 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4986 | 4990 | 4 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4987 | 4990 | 3 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4988 | 4990 | 2 |
| IVar5 | (register, 0x4040, 1) | ? | — | 4989 | 4990 | 1 |
| bVar6 | (unique, 0x100001bf, 1) | ? | — | 4999 | 5024 | 25 |
| bVar6 | (unique, 0x100001c0, 1) | ? | — | 4999 | 5000 | 1 |
| bVar6 | (unique, 0x100001c1, 1) | ? | — | 4999 | 5001 | 2 |
| bVar6 | (unique, 0x100001c2, 1) | ? | — | 5002 | 5024 | 22 |
| bVar6 | (unique, 0x100001c3, 1) | ? | — | 5002 | 5003 | 1 |
| bVar6 | (unique, 0x100001c4, 1) | ? | — | 5002 | 5004 | 2 |
| bVar6 | (unique, 0x100001e8, 1) | ? | — | 5024 | 6027 | 1003 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1122 | 4945 | 3823 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1129 | 1132 | 3 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 45 | 183 | 138 |
| BVar4 | (unique, 0x4a100, 1) | ? | — | 224 | 4408 | 4184 |
| BVar4 | (unique, 0x4a100, 1) | ? | — | 220 | 4408 | 4188 |
| BVar4 | (unique, 0x10000202, 1) | ? | — | 4408 | 5031 | 623 |
| BVar4 | (register, 0x4000, 1) | ? | — | 178 | 188 | 10 |
| BVar4 | (register, 0x4000, 1) | ? | — | 1053 | 1056 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 87 | 90 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2099 | 6021 | 3922 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2101 | 6024 | 3923 |
| pCVar1 | (unique, 0x100006d9, 8) | ? | — | 2099 | 6408 | 4309 |
| pCVar1 | (unique, 0x100006e1, 8) | ? | — | 2099 | 6409 | 4310 |
| pCVar1 | (unique, 0x100006e9, 8) | ? | — | 2101 | 6410 | 4309 |
| pCVar1 | (unique, 0x100006f1, 8) | ? | — | 2101 | 6411 | 4310 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 73 | 5892 | 5819 |
| cVar2 | (unique, 0x74700, 1) | ? | — | 1369 | 5892 | 4523 |
| cVar2 | (unique, 0x10000203, 1) | ? | — | 1381 | 5892 | 4511 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4416 | 4449 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4416 | 4448 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4417 | 4448 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4448 | 4449 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4420 | 4449 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1577 | 4424 | 2847 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1509 | 4422 | 2913 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1437 | 4420 | 2983 |
| local_60 | (unique, 0x100001dc, 8) | ? | — | 4537 | 5022 | 485 |
| local_60 | (unique, 0x100001f6, 8) | ? | — | 4553 | 5029 | 476 |
| local_60 | (register, 0x4050, 8) | ? | — | 4563 | 6384 | 1821 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4527 | 4560 | 33 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4555 | 5022 | 467 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4547 | 4557 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4547 | 4549 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4549 | 4564 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4527 | 4559 | 32 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4528 | 4559 | 31 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4559 | 4560 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4548 | 4548 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4555 | 4563 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4530 | 4563 | 33 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4529 | 4555 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4535 | 4536 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4536 | 4555 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4533 | 4534 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4534 | 4555 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4531 | 4532 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4532 | 4555 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4530 | 5022 | 492 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4537 | 4564 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4550 | 4564 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4550 | 4550 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4545 | 4546 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4546 | 4546 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4539 | 4553 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4540 | 5029 | 489 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4538 | 5029 | 491 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4541 | 4542 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4541 | 4553 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4542 | 4543 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4543 | 4544 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4544 | 4544 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5000, 4) | 0x56bac0 | STORE@0x56bac0 |
| fVar15 | (unique, 0x100001d4, 4) | 0x56b644 | CALLOTHER@0x56b7d8 |
| fVar15 | (unique, 0x100001e9, 4) | 0x56b7f0 | FLOAT_LESSEQUAL@0x56bae4, FLOAT_LESS@0x56bae8, FLOAT_LESSEQUAL@0x56bb0c, COPY@0x56bb0c,... |
| fVar15 | (register, 0x5100, 4) | 0x56b34c | MULTIEQUAL@0x56b644 |
| fVar16 | (register, 0x5000, 4) | 0x56bb10 | STORE@0x56bb10 |
| iVar13 | (unique, 0x100001d8, 4) | 0x56b644 | INT_SLESS@0x56b6d4, INT_EQUAL@0x56b6dc, INT_EQUAL@0x56b7c8, STORE@0x56b854, INT_EQUAL@0... |
| iVar13 | (register, 0x40b0, 4) | 0x56b34c | MULTIEQUAL@0x56b644 |
| fVar14 | (unique, 0x100001ee, 4) | 0x56b7f0 | FLOAT_LESSEQUAL@0x56b9c0, FLOAT_LESSEQUAL@0x56b9c4, FLOAT_LESSEQUAL@0x56babc, COPY@0x56... |
| fVar14 | (register, 0x5000, 4) | 0x56b8ac | FLOAT_LESS@0x56b8b8, FLOAT_ADD@0x56b8c4 |
| fVar14 | (register, 0x5000, 4) | 0x56b7b0 | STORE@0x56b7b0 |
| fVar14 | (register, 0x5120, 4) | 0x56b7f4 | FLOAT_LESS@0x56b880 |
| uVar12 | (register, 0x4040, 8) | 0x56b854 | SUBPIECE@0x56b85c, CAST@0x56b85c |
| IVar9 | (register, 0x4040, 2) | 0x56b468 | INT_SEXT@0x56b468 |
| uVar10 | (register, 0x4040, 4) | 0x56b8d0 | INT_LESS@0x56b8d4 |
| uVar10 | (register, 0x4040, 4) | 0x56b8ac | MULTIEQUAL@0x56b8d0 |
| bVar7 | (register, 0x4000, 1) | 0x56b7f0 | BOOL_NEGATE@0x56b7f0 |
| IVar5 | (register, 0x4040, 1) | 0x56b990 | STORE@0x56b990 |
| bVar6 | (unique, 0x100001bf, 1) | 0x56b3e4 | MULTIEQUAL@0x56b34c, MULTIEQUAL@0x56b34c, MULTIEQUAL@0x56b34c, MULTIEQUAL@0x56b34c, MUL... |
| bVar6 | (unique, 0x100001c2, 1) | 0x56b34c | MULTIEQUAL@0x56b644 |
| bVar6 | (unique, 0x100001e8, 1) | 0x56b644 | BOOL_NEGATE@0x56ba2c |
| BVar4 | (unique, 0x4a100, 1) | 0x56b6cc | STORE@0x56b6cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x56b4f8 | PTRSUB@0x56b4fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x56b734 | PTRSUB@0x56b738 |
| cVar2 | (unique, 0x10000203, 1) | 0x56b644 | INT_SLESS@0x56b644 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x56b3c0 | MULTIEQUAL@0x56b3e4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x56b3e4 | INDIRECT@0x56b5a8, INDIRECT@0x56b560, INDIRECT@0x56b518 |
| local_60 | (unique, 0x100001dc, 8) | 0x56b644 | INDIRECT@0x56b650, MULTIEQUAL@0x56b358 |
| local_60 | (unique, 0x100001f6, 8) | 0x56b7f0 | MULTIEQUAL@0x56b7f4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x56b34c | MULTIEQUAL@0x56b644 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x56b358 | INDIRECT@0x56b360 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x56b3c0 | MULTIEQUAL@0x56b3e4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x56b3e4 | MULTIEQUAL@0x56b468, MULTIEQUAL@0x56b34c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x56b468 | INDIRECT@0x56b630, INDIRECT@0x56b5a8, INDIRECT@0x56b560, INDIRECT@0x56b518, MULTIEQUAL@... |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x56b660 | INDIRECT@0x56b670 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x56b7f4 | INDIRECT@0x56b7f4 |

### SSA Def-Use Graph

Nodes: 181 | Edges: 574

## Decompiler AST

Nodes: 3488 | Edges: 3487

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56b2fc | — |
| block_1 | BlockNode | B1 | 0x56b338 | — |
| block_2 | BlockNode | B2 | 0x56b38c | — |
| block_3 | BlockNode | B3 | 0x56b3e0 | — |
| block_4 | BlockNode | B4 | 0x56b3a0 | — |
| block_5 | BlockNode | B5 | 0x56b3b0 | — |
| block_6 | BlockNode | B6 | 0x56b3b8 | — |
| block_7 | BlockNode | B7 | 0x56b4b8 | — |
| block_8 | BlockNode | B8 | 0x56b3c0 | — |
| block_9 | BlockNode | B9 | 0x56b3e4 | — |
| block_10 | BlockNode | B10 | 0x56b430 | — |
| block_11 | BlockNode | B11 | 0x56b4ac | — |
| block_12 | BlockNode | B12 | 0x56b444 | — |
| block_13 | BlockNode | B13 | 0x56b3f8 | — |
| block_14 | BlockNode | B14 | 0x56b468 | — |
| block_15 | BlockNode | B15 | 0x56b4a4 | — |
| block_16 | BlockNode | B16 | 0x56b474 | — |
| block_17 | BlockNode | B17 | 0x56b9a8 | — |
| block_18 | BlockNode | B18 | 0x56b9a0 | — |
| block_19 | BlockNode | B19 | 0x56b998 | — |
| block_20 | BlockNode | B20 | 0x56b98c | — |
| block_21 | BlockNode | B21 | 0x56b984 | — |
| block_22 | BlockNode | B22 | 0x56b97c | — |
| block_23 | BlockNode | B23 | 0x56b974 | — |
| block_24 | BlockNode | B24 | 0x56b96c | — |
| block_25 | BlockNode | B25 | 0x56b964 | — |
| block_26 | BlockNode | B26 | 0x56b95c | — |
| block_27 | BlockNode | B27 | 0x56b954 | — |
| block_28 | BlockNode | B28 | 0x56b94c | — |
| block_29 | BlockNode | B29 | 0x56b944 | — |
| block_30 | BlockNode | B30 | 0x56b990 | — |
| block_31 | BlockNode | B31 | 0x56b93c | — |
| block_32 | BlockNode | B32 | 0x56b934 | — |
| block_33 | BlockNode | B33 | 0x56b92c | — |
| block_34 | BlockNode | B34 | 0x56b924 | — |
| block_35 | BlockNode | B35 | 0x56b914 | — |
| block_36 | BlockNode | B36 | 0x56b90c | — |
| block_37 | BlockNode | B37 | 0x56b8fc | — |
| block_38 | BlockNode | B38 | 0x56b8f4 | — |
| block_39 | BlockNode | B39 | 0x56b8ec | — |
| block_40 | BlockNode | B40 | 0x56b630 | — |
| block_41 | BlockNode | B41 | 0x56b49c | — |
| block_42 | BlockNode | B42 | 0x56b628 | — |
| block_43 | BlockNode | B43 | 0x56b620 | — |
| block_44 | BlockNode | B44 | 0x56b618 | — |
| block_45 | BlockNode | B45 | 0x56b610 | — |
| block_46 | BlockNode | B46 | 0x56b608 | — |
| block_47 | BlockNode | B47 | 0x56b600 | — |
| block_48 | BlockNode | B48 | 0x56b5f8 | — |
| block_49 | BlockNode | B49 | 0x56b5f0 | — |
| block_50 | BlockNode | B50 | 0x56b5e8 | — |
| block_51 | BlockNode | B51 | 0x56b5a0 | — |
| block_52 | BlockNode | B52 | 0x56b598 | — |
| block_53 | BlockNode | B53 | 0x56b558 | — |
| block_54 | BlockNode | B54 | 0x56b550 | — |
| block_55 | BlockNode | B55 | 0x56b510 | — |
| block_56 | BlockNode | B56 | 0x56b4d8 | — |
| block_57 | BlockNode | B57 | 0x56b4f8 | — |
| block_58 | BlockNode | B58 | 0x56b4f8 | — |
| block_59 | BlockNode | B59 | 0x56b9f4 | — |
| block_60 | BlockNode | B60 | 0x56b508 | — |
| block_61 | BlockNode | B61 | 0x56b34c | — |
| block_62 | BlockNode | B62 | 0x56b644 | — |
| block_63 | BlockNode | B63 | 0x56b648 | — |
| block_64 | BlockNode | B64 | 0x56b690 | — |
| block_65 | BlockNode | B65 | 0x56b694 | — |
| block_66 | BlockNode | B66 | 0x56b69c | — |
| block_67 | BlockNode | B67 | 0x56b674 | — |
| block_68 | BlockNode | B68 | 0x56b6d4 | — |
| block_69 | BlockNode | B69 | 0x56b6d8 | — |
| block_70 | BlockNode | B70 | 0x56b7b8 | — |
| block_71 | BlockNode | B71 | 0x56b84c | — |
| block_72 | BlockNode | B72 | 0x56b7c0 | — |
| block_73 | BlockNode | B73 | 0x56b674 | — |
| block_74 | BlockNode | B74 | 0x56b6e4 | — |
| block_75 | BlockNode | B75 | 0x56b840 | — |
| block_76 | BlockNode | B76 | 0x56b674 | — |
| block_77 | BlockNode | B77 | 0x56b6ec | — |
| block_78 | BlockNode | B78 | 0x56b674 | — |
| block_79 | BlockNode | B79 | 0x56b6fc | — |
| block_80 | BlockNode | B80 | 0x56b7e4 | — |
| block_81 | BlockNode | B81 | 0x56b718 | — |
| block_82 | BlockNode | B82 | 0x56b734 | — |
| block_83 | BlockNode | B83 | 0x56b734 | — |
| block_84 | BlockNode | B84 | 0x56b770 | — |
| block_85 | BlockNode | B85 | 0x56b7f0 | — |
| block_86 | BlockNode | B86 | 0x56b77c | — |
| block_87 | BlockNode | B87 | 0x56b9b0 | — |
| block_88 | BlockNode | B88 | 0x56ba0c | — |
| block_89 | BlockNode | B89 | 0x56bac8 | — |
| block_90 | BlockNode | B90 | 0x56bad0 | — |
| block_91 | BlockNode | B91 | 0x56bad8 | — |
| block_92 | BlockNode | B92 | 0x56ba1c | — |
| block_93 | BlockNode | B93 | 0x56b9c0 | — |
| block_94 | BlockNode | B94 | 0x56bab0 | — |
| block_95 | BlockNode | B95 | 0x56bab4 | — |
| block_96 | BlockNode | B96 | 0x56babc | — |
| block_97 | BlockNode | B97 | 0x56b9c8 | — |
| block_98 | BlockNode | B98 | 0x56bac0 | — |
| block_99 | BlockNode | B99 | 0x56b788 | — |
| block_100 | BlockNode | B100 | 0x56b7ac | — |
| block_101 | BlockNode | B101 | 0x56b7b0 | — |
| block_102 | BlockNode | B102 | 0x56bae0 | — |
| block_103 | BlockNode | B103 | 0x56bb00 | — |
| block_104 | BlockNode | B104 | 0x56bb04 | — |
| block_105 | BlockNode | B105 | 0x56bb0c | — |
| block_106 | BlockNode | B106 | 0x56b674 | — |
| block_107 | BlockNode | B107 | 0x56b674 | — |
| block_108 | BlockNode | B108 | 0x56b674 | — |
| block_109 | BlockNode | B109 | 0x56b7f4 | — |
| block_110 | BlockNode | B110 | 0x56b800 | — |
| block_111 | BlockNode | B111 | 0x56b864 | — |
| block_112 | BlockNode | B112 | 0x56b86c | — |
| block_113 | BlockNode | B113 | 0x56ba2c | — |
| block_114 | BlockNode | B114 | 0x56ba30 | — |
| block_115 | BlockNode | B115 | 0x56ba58 | — |
| block_116 | BlockNode | B116 | 0x56ba60 | — |
| block_117 | BlockNode | B117 | 0x56ba68 | — |
| block_118 | BlockNode | B118 | 0x56ba84 | — |
| block_119 | BlockNode | B119 | 0x56ba44 | — |
| block_120 | BlockNode | B120 | 0x56b878 | — |
| block_121 | BlockNode | B121 | 0x56b888 | — |
| block_122 | BlockNode | B122 | 0x56b890 | — |
| block_123 | BlockNode | B123 | 0x56b898 | — |
| block_124 | BlockNode | B124 | 0x56b8a0 | — |
| block_125 | BlockNode | B125 | 0x56b674 | — |
| block_126 | BlockNode | B126 | 0x56b674 | — |
| block_127 | BlockNode | B127 | 0x56b810 | — |
| block_128 | BlockNode | B128 | 0x56b674 | — |
| block_129 | BlockNode | B129 | 0x56b818 | — |
| block_130 | BlockNode | B130 | 0x56b674 | — |
| block_131 | BlockNode | B131 | 0x56b8ac | — |
| block_132 | BlockNode | B132 | 0x56b674 | — |
| block_133 | BlockNode | B133 | 0x56b8d0 | — |
| block_134 | BlockNode | B134 | 0x56b8d8 | — |
| block_135 | BlockNode | B135 | 0x56b674 | — |
| block_136 | BlockNode | B136 | 0x56b65c | — |
| block_137 | BlockNode | B137 | 0x56b674 | — |
| block_138 | BlockNode | B138 | 0x56b358 | — |
| block_139 | BlockNode | B139 | 0x56b3c8 | — |
| block_140 | BlockNode | B140 | 0x56b36c | — |
| block_141 | BlockNode | B141 | 0x56b674 | — |
| block_142 | BlockNode | B142 | 0x56b660 | — |
| stmt_0 | StmtNode | assignment | 0x56b2fc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56b2fc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56b2fc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | store | 0x56b31c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56b31c | 4 |
| expr_9 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56b31c | 5 |
| expr_11 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56b31c | 6 |
| expr_13 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56b31c | 7 |
| expr_15 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56b31c | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56b31c | 9 |
| expr_19 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56b31c | 10 |
| expr_21 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56b31c | 11 |
| expr_23 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56b31c | 12 |
| expr_25 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56b31c | 13 |
| expr_27 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56b31c | 14 |
| expr_29 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x56b320 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x56b320 | 16 |
| expr_33 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56b320 | 17 |
| expr_35 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x28, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56b320 | 18 |
| expr_37 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56b320 | 19 |
| expr_39 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56b320 | 20 |
| expr_41 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56b320 | 21 |
| expr_43 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x28, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56b320 | 22 |
| expr_45 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x28, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56b320 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56b320 | 24 |
| expr_49 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56b320 | 25 |
| expr_51 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x28, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56b320 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | load | 0x56b324 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56b324 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | load | 0x56b328 | 29 |
| expr_59 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56b328 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | store | 0x56b330 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x56b330 | 32 |
| expr_65 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56b330 | 33 |
| expr_67 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x34, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56b330 | 34 |
| expr_69 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x34, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56b330 | 35 |
| expr_71 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x34, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56b330 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56b330 | 37 |
| expr_75 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x34, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56b330 | 38 |
| expr_77 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x34, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x56b330 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x34, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x56b330 | 40 |
| expr_81 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x34, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56b330 | 41 |
| expr_83 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x34, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56b330 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56b334 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x56b334 | 44 |
| expr_89 | ExprNode | None (ram, 0x56b38c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x56b33c | 45 |
| expr_91 | ExprNode | (unique, 0x100001c4, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x56b340 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x56b340 | 47 |
| expr_95 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x3f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x56b340 | 48 |
| expr_97 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x3f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x56b340 | 49 |
| expr_99 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x3f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56b340 | 50 |
| expr_101 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x3f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56b340 | 51 |
| expr_103 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56b340 | 52 |
| expr_105 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x3f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56b340 | 53 |
| expr_107 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x3f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x56b340 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56b340 | 55 |
| expr_111 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x3f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56b340 | 56 |
| expr_113 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x3f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x56b340 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | store | 0x56b344 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x56b344 | 59 |
| expr_119 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x42, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x56b344 | 60 |
| expr_121 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x42, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56b344 | 61 |
| expr_123 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x42, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56b344 | 62 |
| expr_125 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x42, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56b344 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56b344 | 64 |
| expr_129 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x42, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56b344 | 65 |
| expr_131 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x42, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56b344 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x42, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56b344 | 67 |
| expr_135 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x42, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56b344 | 68 |
| expr_137 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x42, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56b344 | 69 |
| expr_139 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56b348 | 70 |
| expr_141 | ExprNode | (register, 0x5100, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_142 | StmtNode | load | 0x56b34c | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x56b34c | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4), (register,... | — | — |
| stmt_146 | StmtNode | assignment | 0x56b34c | 73 |
| expr_147 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x56b34c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x56b34c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x56b34c | 76 |
| expr_153 | ExprNode | (unique, 0x100001c2, 1) (unique, 0x100001c4, 1), (unique, 0x100001bf, 1), (un... | — | — |
| stmt_154 | StmtNode | assignment | 0x56b34c | 77 |
| expr_155 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)... | — | — |
| stmt_156 | StmtNode | assignment | 0x56b34c | 78 |
| expr_157 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x56b34c | 79 |
| expr_159 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4)... | — | — |
| stmt_160 | StmtNode | assignment | 0x56b34c | 80 |
| expr_161 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x56b34c | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_164 | StmtNode | assignment | 0x56b34c | 82 |
| expr_165 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)... | — | — |
| stmt_166 | StmtNode | assignment | 0x56b34c | 83 |
| expr_167 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)... | — | — |
| stmt_168 | StmtNode | assignment | 0x56b34c | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x56b34c | 85 |
| expr_171 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x56b34c | 86 |
| expr_173 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x56b34c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56b358 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100001dc, 8), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x56b358 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100001e4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x56b358 | 90 |
| expr_181 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56b358 | 91 |
| expr_183 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (ram, 0xcba480, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56b358 | 92 |
| expr_185 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (ram, 0xcba484, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56b358 | 93 |
| expr_187 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x56b358 | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56b358 | 95 |
| expr_191 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56b358 | 96 |
| expr_193 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56b358 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56b358 | 98 |
| expr_197 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x56b358 | 99 |
| expr_199 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (ram, 0xe21724, 4) | — | — |
| stmt_200 | StmtNode | call | 0x56b360 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3e0, 8), (unique, 0x10000208, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x56b360 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x57, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x56b360 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x57, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x56b360 | 103 |
| expr_207 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x57, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x56b360 | 104 |
| expr_209 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x57, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x56b360 | 105 |
| expr_211 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x57, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56b360 | 106 |
| expr_213 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x57, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x56b360 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x57, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x56b360 | 108 |
| expr_217 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x57, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x56b360 | 109 |
| expr_219 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x57, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x56b360 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x57, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x56b360 | 111 |
| expr_223 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x57, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x56b360 | 112 |
| expr_225 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x57, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x56b360 | 113 |
| expr_227 | ExprNode | (unique, 0x10000208, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x56b368 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x56b368 | 115 |
| expr_231 | ExprNode | None (ram, 0x56b3c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x56b374 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (ram, 0x32e3d0, 8), (unique, 0x10000210, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x56b374 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x60, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x56b374 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x56b374 | 119 |
| expr_239 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x60, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x56b374 | 120 |
| expr_241 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x60, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x56b374 | 121 |
| expr_243 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x60, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x56b374 | 122 |
| expr_245 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x60, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x56b374 | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x60, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x56b374 | 124 |
| expr_249 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x60, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x56b374 | 125 |
| expr_251 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x60, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56b374 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x60, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56b374 | 127 |
| expr_255 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x60, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x56b374 | 128 |
| expr_257 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x60, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56b374 | 129 |
| expr_259 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x56b378 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x56b378 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56b380 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x56b384 | 133 |
| expr_267 | ExprNode | None (ram, 0x56b660, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x56b39c | 134 |
| expr_269 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe21724, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x56b39c | 135 |
| expr_271 | ExprNode | None (ram, 0x56b3e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x56b3ac | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x56b3ac | 137 |
| expr_275 | ExprNode | None (ram, 0x56b3c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | call | 0x56b3b0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (ram, 0x31dce0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x56b3b0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x462, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x56b3b0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x462, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56b3b0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x462, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56b3b0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x462, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x56b3b0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x462, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56b3b0 | 144 |
| expr_289 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x462, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x56b3b0 | 145 |
| expr_291 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x462, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x56b3b0 | 146 |
| expr_293 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x462, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x56b3b0 | 147 |
| expr_295 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x462, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x56b3b0 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x462, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x56b3b0 | 149 |
| expr_299 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x462, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x56b3b0 | 150 |
| expr_301 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x462, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x56b3b0 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x462, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x56b3b0 | 152 |
| expr_305 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x462, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x56b3b0 | 153 |
| expr_307 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x462, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x56b3b4 | 154 |
| expr_309 | ExprNode | None (ram, 0x56b3c0, 1), (unique, 0x10000195, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x56b3b4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000195, 1) (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | call | 0x56b3b8 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (ram, 0x32d800, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x56b3b8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x469, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x56b3b8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x469, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x56b3b8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x469, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x56b3b8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x469, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x56b3b8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x469, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56b3b8 | 162 |
| expr_325 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x469, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x56b3b8 | 163 |
| expr_327 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x469, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x56b3b8 | 164 |
| expr_329 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x469, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x56b3b8 | 165 |
| expr_331 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x469, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x56b3b8 | 166 |
| expr_333 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x469, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x56b3b8 | 167 |
| expr_335 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x469, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x56b3b8 | 168 |
| expr_337 | ExprNode | (ram, 0xcba9bc, 4) (ram, 0xcba9bc, 4), (const, 0x469, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x56b3b8 | 169 |
| expr_339 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x469, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x56b3b8 | 170 |
| expr_341 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x469, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x56b3b8 | 171 |
| expr_343 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4), (const, 0x469, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x56b3bc | 172 |
| expr_345 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x56b3bc | 173 |
| expr_347 | ExprNode | None (ram, 0x56b4b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x56b3c0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x56b3c0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x56b3c0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x56b3c0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56b2fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x56b2fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x56b2fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x56b31c | *((unique, 0x100002c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1) | exact |
| 4 | 0x56b31c | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x24, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x24, 4) | inferred |
| 5 | 0x56b31c | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x24, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x24, 4) | inferred |
| 6 | 0x56b31c | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x24, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x24, 4) | inferred |
| 7 | 0x56b31c | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x24, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x24, 4) | inferred |
| 8 | 0x56b31c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24, 4) | inferred |
| 9 | 0x56b31c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x24, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x24, 4) | inferred |
| 10 | 0x56b31c | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x24, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x24, 4) | inferred |
| 11 | 0x56b31c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x24, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x24, 4) | inferred |
| 12 | 0x56b31c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x24, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x24, 4) | inferred |
| 13 | 0x56b31c | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x24, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x24, 4) | inferred |
| 14 | 0x56b31c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56b320 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x56b320 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x28, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x28, 4) | inferred |
| 17 | 0x56b320 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x28, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x28, 4) | inferred |
| 18 | 0x56b320 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x28, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x28, 4) | inferred |
| 19 | 0x56b320 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x28, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x28, 4) | inferred |
| 20 | 0x56b320 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28, 4) | inferred |
| 21 | 0x56b320 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x28, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x28, 4) | inferred |
| 22 | 0x56b320 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x28, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x28, 4) | inferred |
| 23 | 0x56b320 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x28, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x28, 4) | inferred |
| 24 | 0x56b320 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x28, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x28, 4) | inferred |
| 25 | 0x56b320 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x28, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x28, 4) | inferred |
| 26 | 0x56b320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 27 | 0x56b324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x56b324 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 29 | 0x56b328 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x56b328 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 31 | 0x56b330 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 32 | 0x56b330 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x34, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x34, 4) | inferred |
| 33 | 0x56b330 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x34, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x34, 4) | inferred |
| 34 | 0x56b330 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x34, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x34, 4) | inferred |
| 35 | 0x56b330 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x34, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x34, 4) | inferred |
| 36 | 0x56b330 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34, 4) | inferred |
| 37 | 0x56b330 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x34, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x34, 4) | inferred |
| 38 | 0x56b330 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x34, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x34, 4) | inferred |
| 39 | 0x56b330 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x34, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x34, 4) | inferred |
| 40 | 0x56b330 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x34, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x34, 4) | inferred |
| 41 | 0x56b330 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x34, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x34, 4) | inferred |
| 42 | 0x56b330 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 43 | 0x56b334 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x56b334 | if ((unique, 0x30c00, 1)) goto (ram, 0x56b38c, 1) |  | (ram, 0x56b38c, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x56b33c | (unique, 0x100001c4, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c4, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x56b340 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 47 | 0x56b340 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x3f, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x3f, 4) | inferred |
| 48 | 0x56b340 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x3f, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x3f, 4) | inferred |
| 49 | 0x56b340 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x3f, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x3f, 4) | inferred |
| 50 | 0x56b340 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x3f, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x3f, 4) | inferred |
| 51 | 0x56b340 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3f, 4) | inferred |
| 52 | 0x56b340 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x3f, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x3f, 4) | inferred |
| 53 | 0x56b340 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x3f, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x3f, 4) | inferred |
| 54 | 0x56b340 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3f, 4) | inferred |
| 55 | 0x56b340 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3f, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3f, 4) | inferred |
| 56 | 0x56b340 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x3f, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x3f, 4) | inferred |
| 57 | 0x56b340 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 58 | 0x56b344 | *((unique, 0x100002f0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x1, 1) | exact |
| 59 | 0x56b344 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x42, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x42, 4) | inferred |
| 60 | 0x56b344 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x42, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x42, 4) | inferred |
| 61 | 0x56b344 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x42, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x42, 4) | inferred |
| 62 | 0x56b344 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x42, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x42, 4) | inferred |
| 63 | 0x56b344 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42, 4) | inferred |
| 64 | 0x56b344 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x42, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x42, 4) | inferred |
| 65 | 0x56b344 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x42, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x42, 4) | inferred |
| 66 | 0x56b344 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x42, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x42, 4) | inferred |
| 67 | 0x56b344 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x42, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x42, 4) | inferred |
| 68 | 0x56b344 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x42, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x42, 4) | inferred |
| 69 | 0x56b344 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x56b348 | (register, 0x5100, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (const, 0xc0c00000, 4) | inferred |
| 71 | 0x56b34c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x56b34c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4),... | inferred |
| 73 | 0x56b34c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 74 | 0x56b34c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 75 | 0x56b34c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 76 | 0x56b34c | (unique, 0x100001c2, 1) = phi((unique, 0x100001c4, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001c3, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1), (unique, 0x100001bf, 1)) | (unique, 0x100001c2, 1) | (unique, 0x100001c4, 1), (unique, 0x100001bf, 1), (unique, 0x100001... | inferred |
| 77 | 0x56b34c | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0... | inferred |
| 78 | 0x56b34c | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0... | inferred |
| 79 | 0x56b34c | (ram, 0xcba484, 4) = phi((ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0... | inferred |
| 80 | 0x56b34c | (ram, 0xcba4ac, 4) = phi((ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0... | inferred |
| 81 | 0x56b34c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 82 | 0x56b34c | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0... | inferred |
| 83 | 0x56b34c | (ram, 0xcba9bc, 4) = phi((ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0... | inferred |
| 84 | 0x56b34c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 85 | 0x56b34c | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 86 | 0x56b34c | (ram, 0xe21724, 4) = phi((ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0... | inferred |
| 87 | 0x56b34c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 88 | 0x56b358 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x100001dc, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100001dc, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 89 | 0x56b358 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x100001e4, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100001e4, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 90 | 0x56b358 | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | inferred |
| 91 | 0x56b358 | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4) | inferred |
| 92 | 0x56b358 | (ram, 0xcba484, 4) = phi((ram, 0xcba484, 4), (ram, 0xcba484, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (ram, 0xcba484, 4) | inferred |
| 93 | 0x56b358 | (ram, 0xcba4ac, 4) = phi((ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4) | inferred |
| 94 | 0x56b358 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 95 | 0x56b358 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 96 | 0x56b358 | (ram, 0xcba9bc, 4) = phi((ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4) | inferred |
| 97 | 0x56b358 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 98 | 0x56b358 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 99 | 0x56b358 | (ram, 0xe21724, 4) = phi((ram, 0xe21724, 4), (ram, 0xe21724, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (ram, 0xe21724, 4) | inferred |
| 100 | 0x56b360 | (register, 0x4000, 1) = (ram, 0x31d3e0, 8)((unique, 0x10000208, 8)) | (register, 0x4000, 1) | (ram, 0x31d3e0, 8), (unique, 0x10000208, 8) | inferred |
| 101 | 0x56b360 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x57, 4) | inferred |
| 102 | 0x56b360 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x57, 4) | inferred |
| 103 | 0x56b360 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x57, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x57, 4) | inferred |
| 104 | 0x56b360 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x57, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x57, 4) | inferred |
| 105 | 0x56b360 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x57, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x57, 4) | inferred |
| 106 | 0x56b360 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x57, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x57, 4) | inferred |
| 107 | 0x56b360 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x57, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x57, 4) | inferred |
| 108 | 0x56b360 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x57, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x57, 4) | inferred |
| 109 | 0x56b360 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x57, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x57, 4) | inferred |
| 110 | 0x56b360 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x57, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x57, 4) | inferred |
| 111 | 0x56b360 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x57, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x57, 4) | inferred |
| 112 | 0x56b360 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x57, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x57, 4) | inferred |
| 113 | 0x56b360 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 114 | 0x56b368 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 115 | 0x56b368 | if ((unique, 0x31500, 1)) goto (ram, 0x56b3c8, 1) |  | (ram, 0x56b3c8, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x56b374 | (register, 0x4000, 1) = (ram, 0x32e3d0, 8)((unique, 0x10000210, 8)) | (register, 0x4000, 1) | (ram, 0x32e3d0, 8), (unique, 0x10000210, 8) | inferred |
| 117 | 0x56b374 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x60, 4) | inferred |
| 118 | 0x56b374 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x60, 4) | inferred |
| 119 | 0x56b374 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x60, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x60, 4) | inferred |
| 120 | 0x56b374 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x60, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x60, 4) | inferred |
| 121 | 0x56b374 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x60, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x60, 4) | inferred |
| 122 | 0x56b374 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x60, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x60, 4) | inferred |
| 123 | 0x56b374 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x60, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x60, 4) | inferred |
| 124 | 0x56b374 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x60, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x60, 4) | inferred |
| 125 | 0x56b374 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x60, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x60, 4) | inferred |
| 126 | 0x56b374 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x60, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x60, 4) | inferred |
| 127 | 0x56b374 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x60, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x60, 4) | inferred |
| 128 | 0x56b374 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x60, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x60, 4) | inferred |
| 129 | 0x56b374 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 130 | 0x56b378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x56b378 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 132 | 0x56b380 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (unique, 0x4a100, 1) | inferred |
| 133 | 0x56b384 | if ((register, 0x108, 1)) goto (ram, 0x56b660, 1) |  | (ram, 0x56b660, 1), (register, 0x108, 1) | inferred |
| 134 | 0x56b39c | (unique, 0x2b00, 1) = float_lessequal((ram, 0xe21724, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xe21724, 4), (const, 0x0, 4) | inferred |
| 135 | 0x56b39c | if ((unique, 0x2b00, 1)) goto (ram, 0x56b3e0, 1) |  | (ram, 0x56b3e0, 1), (unique, 0x2b00, 1) | inferred |
| 136 | 0x56b3ac | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 137 | 0x56b3ac | if ((unique, 0x31300, 1)) goto (ram, 0x56b3c0, 1) |  | (ram, 0x56b3c0, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x56b3b0 | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 139 | 0x56b3b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x462, 4) | inferred |
| 140 | 0x56b3b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x462, 4) | inferred |
| 141 | 0x56b3b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x462, 4) | inferred |
| 142 | 0x56b3b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x462, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x462, 4) | inferred |
| 143 | 0x56b3b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x462, 4) | inferred |
| 144 | 0x56b3b0 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x462, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x462, 4) | inferred |
| 145 | 0x56b3b0 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x462, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x462, 4) | inferred |
| 146 | 0x56b3b0 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x462, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x462, 4) | inferred |
| 147 | 0x56b3b0 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x462, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x462, 4) | inferred |
| 148 | 0x56b3b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x462, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x462, 4) | inferred |
| 149 | 0x56b3b0 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x462, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x462, 4) | inferred |
| 150 | 0x56b3b0 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x462, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x462, 4) | inferred |
| 151 | 0x56b3b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x462, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x462, 4) | inferred |
| 152 | 0x56b3b0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x462, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x462, 4) | inferred |
| 153 | 0x56b3b0 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x462, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x462, 4) | inferred |
| 154 | 0x56b3b4 | if ((unique, 0x10000195, 1)) goto (ram, 0x56b3c0, 1) |  | (ram, 0x56b3c0, 1), (unique, 0x10000195, 1) | inferred |
| 155 | 0x56b3b4 | (unique, 0x10000195, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000195, 1) | (register, 0x4000, 1) | inferred |
| 156 | 0x56b3b8 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 157 | 0x56b3b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x469, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x469, 4) | inferred |
| 158 | 0x56b3b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x469, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x469, 4) | inferred |
| 159 | 0x56b3b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x469, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x469, 4) | inferred |
| 160 | 0x56b3b8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x469, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x469, 4) | inferred |
| 161 | 0x56b3b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x469, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x469, 4) | inferred |
| 162 | 0x56b3b8 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x469, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x469, 4) | inferred |
| 163 | 0x56b3b8 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x469, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x469, 4) | inferred |
| 164 | 0x56b3b8 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x469, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x469, 4) | inferred |
| 165 | 0x56b3b8 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x469, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x469, 4) | inferred |
| 166 | 0x56b3b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x469, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x469, 4) | inferred |
| 167 | 0x56b3b8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x469, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x469, 4) | inferred |
| 168 | 0x56b3b8 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x469, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x469, 4) | inferred |
| 169 | 0x56b3b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x469, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x469, 4) | inferred |
| 170 | 0x56b3b8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x469, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x469, 4) | inferred |
| 171 | 0x56b3b8 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x469, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x469, 4) | inferred |
| 172 | 0x56b3bc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 173 | 0x56b3bc | if ((unique, 0x30c00, 1)) goto (ram, 0x56b4b8, 1) |  | (ram, 0x56b4b8, 1), (unique, 0x30c00, 1) | inferred |
| 174 | 0x56b3c0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 175 | 0x56b3c0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 176 | 0x56b3c0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 177 | 0x56b3c0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 178 | 0x56b3c0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 179 | 0x56b3c0 | (unique, 0x100001c1, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c1, 1) | (const, 0x1, 1) | inferred |
| 180 | 0x56b3c0 | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | inferred |
| 181 | 0x56b3c0 | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4), (ram, 0xcba480, 4) | inferred |
| 182 | 0x56b3c0 | (ram, 0xcba484, 4) = phi((ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (ram, 0xcba484, 4), (ram, 0xcba484, 4) | inferred |
| 183 | 0x56b3c0 | (ram, 0xcba4ac, 4) = phi((ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4) | inferred |
| 184 | 0x56b3c0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 185 | 0x56b3c0 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 186 | 0x56b3c0 | (ram, 0xcba9bc, 4) = phi((ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4) | inferred |
| 187 | 0x56b3c0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 188 | 0x56b3c0 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 189 | 0x56b3c0 | (ram, 0xe21724, 4) = phi((ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4) | inferred |
| 190 | 0x56b3c4 | branch((ram, 0x56b3e4, 1)) |  | (ram, 0x56b3e4, 1) | inferred |
| 191 | 0x56b3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x56b3cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 193 | 0x56b3d8 | (ram, 0x3277f0, 8)((unique, 0x10000218, 8), (unique, 0x4a100, 1), (const, 0x2, 1)) |  | (ram, 0x3277f0, 8), (unique, 0x10000218, 8), (unique, 0x4a100, 1), ... | inferred |
| 194 | 0x56b3d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xac, 4) | inferred |
| 195 | 0x56b3d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xac, 4) | inferred |
| 196 | 0x56b3d8 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0xac, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0xac, 4) | inferred |
| 197 | 0x56b3d8 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0xac, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0xac, 4) | inferred |
| 198 | 0x56b3d8 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0xac, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0xac, 4) | inferred |
| 199 | 0x56b3d8 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0xac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0xac, 4) | inferred |
| 200 | 0x56b3d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xac, 4) | inferred |
| 201 | 0x56b3d8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xac, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xac, 4) | inferred |
| 202 | 0x56b3d8 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0xac, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0xac, 4) | inferred |
| 203 | 0x56b3d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xac, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xac, 4) | inferred |
| 204 | 0x56b3d8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xac, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xac, 4) | inferred |
| 205 | 0x56b3d8 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0xac, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0xac, 4) | inferred |
| 206 | 0x56b3d8 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 207 | 0x56b3e0 | (unique, 0x100001c0, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c0, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x56b3e4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 209 | 0x56b3e4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 210 | 0x56b3e4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 211 | 0x56b3e4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 212 | 0x56b3e4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 213 | 0x56b3e4 | (unique, 0x100001bf, 1) = phi((unique, 0x100001c1, 1), (unique, 0x100001c0, 1)) | (unique, 0x100001bf, 1) | (unique, 0x100001c1, 1), (unique, 0x100001c0, 1) | inferred |
| 214 | 0x56b3e4 | (ram, 0xcba47c, 4) = phi((ram, 0xcba47c, 4), (ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (ram, 0xcba47c, 4) | inferred |
| 215 | 0x56b3e4 | (ram, 0xcba480, 4) = phi((ram, 0xcba480, 4), (ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (ram, 0xcba480, 4) | inferred |
| 216 | 0x56b3e4 | (ram, 0xcba484, 4) = phi((ram, 0xcba484, 4), (ram, 0xcba484, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (ram, 0xcba484, 4) | inferred |
| 217 | 0x56b3e4 | (ram, 0xcba4ac, 4) = phi((ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (ram, 0xcba4ac, 4) | inferred |
| 218 | 0x56b3e4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 219 | 0x56b3e4 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 220 | 0x56b3e4 | (ram, 0xcba9bc, 4) = phi((ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (ram, 0xcba9bc, 4) | inferred |
| 221 | 0x56b3e4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 222 | 0x56b3e4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 223 | 0x56b3e4 | (ram, 0xe21724, 4) = phi((ram, 0xe21724, 4), (ram, 0xe21724, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (ram, 0xe21724, 4) | inferred |
| 224 | 0x56b3f4 | (unique, 0x2400, 1) = int_sless((ram, 0xcba47c, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xcba47c, 4), (const, 0x1, 4) | inferred |
| 225 | 0x56b3f4 | if ((unique, 0x2400, 1)) goto (ram, 0x56b430, 1) |  | (ram, 0x56b430, 1), (unique, 0x2400, 1) | inferred |
| 226 | 0x56b408 | (register, 0x4040, 8) = int_sext((ram, 0xcba484, 4)) | (register, 0x4040, 8) | (ram, 0xcba484, 4) | inferred |
| 227 | 0x56b418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x56b418 | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 229 | 0x56b418 | (unique, 0x10000550, 8) = ptradd((unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 230 | 0x56b418 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000550, 8), (const, 0xc, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0xc, 8) | inferred |
| 231 | 0x56b418 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 232 | 0x56b418 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a8, 8), (const, 0x8, 8) | inferred |
| 233 | 0x56b41c | (unique, 0x10000268, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x10000268, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 234 | 0x56b41c | (unique, 0x10000568, 8) = ptradd((unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 235 | 0x56b41c | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000568, 8), (const, 0xc, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000568, 8), (const, 0xc, 8) | inferred |
| 236 | 0x56b41c | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 237 | 0x56b41c | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 238 | 0x56b41c | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000568, 8), (const, 0xc, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000568, 8), (const, 0xc, 8) | inferred |
| 239 | 0x56b41c | (unique, 0x10000661, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 240 | 0x56b41c | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x4, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x4, 8) | inferred |
| 241 | 0x56b41c | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 242 | 0x56b41c | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000651, 8) | exact |
| 243 | 0x56b41c | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000669, 8) | exact |
| 244 | 0x56b420 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 245 | 0x56b420 | (unique, 0x10000258, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (unique, 0x10000258, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 246 | 0x56b420 | (unique, 0x10000578, 8) = ptradd((unique, 0x10000258, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000258, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 247 | 0x56b420 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 248 | 0x56b420 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000580, 8), (const, 0x8, 8) | inferred |
| 249 | 0x56b42c | branch((ram, 0x56b468, 1)) |  | (ram, 0x56b468, 1) | inferred |
| 250 | 0x56b440 | (unique, 0x2400, 1) = int_sless((ram, 0xcba480, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xcba480, 4), (const, 0x1, 4) | inferred |
| 251 | 0x56b440 | if ((unique, 0x2400, 1)) goto (ram, 0x56b4ac, 1) |  | (ram, 0x56b4ac, 1), (unique, 0x2400, 1) | inferred |
| 252 | 0x56b454 | (register, 0x4040, 8) = int_sext((ram, 0xcba4ac, 4)) | (register, 0x4040, 8) | (ram, 0xcba4ac, 4) | inferred |
| 253 | 0x56b464 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 254 | 0x56b464 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 255 | 0x56b464 | (unique, 0x10000590, 8) = ptradd((unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 256 | 0x56b464 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 257 | 0x56b464 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000598, 8), (const, 0x8, 8) | inferred |
| 258 | 0x56b468 | (unique, 0x7cb00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x7cb00, 4) | (register, 0x4040, 2) | inferred |
| 259 | 0x56b468 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 260 | 0x56b468 | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 261 | 0x56b468 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 262 | 0x56b46c | (register, 0x5100, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (const, 0xc0c00000, 4) | inferred |
| 263 | 0x56b470 | (unique, 0x30c00, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x7cb00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x56b470 | if ((unique, 0x30c00, 1)) goto (ram, 0x56b4a4, 1) |  | (ram, 0x56b4a4, 1), (unique, 0x30c00, 1) | inferred |
| 265 | 0x56b47c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 266 | 0x56b494 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 267 | 0x56b498 | goto *((unique, 0x7cb00, 4)) |  | (unique, 0x7cb00, 4) | inferred |
| 268 | 0x56b49c | (register, 0x40b0, 4) = copy((const, 0x93, 4)) | (register, 0x40b0, 4) | (const, 0x93, 4) | inferred |
| 269 | 0x56b4a0 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 270 | 0x56b4a4 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 271 | 0x56b4a8 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 272 | 0x56b4ac | (register, 0x5100, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (const, 0xc0c00000, 4) | inferred |
| 273 | 0x56b4b0 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 274 | 0x56b4b4 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 275 | 0x56b4bc | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((ram, 0xe21724, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (ram, 0xe21724, 4) | inferred |
| 276 | 0x56b4bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x506, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x506, 4) | inferred |
| 277 | 0x56b4bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x506, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x506, 4) | inferred |
| 278 | 0x56b4bc | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x506, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x506, 4) | inferred |
| 279 | 0x56b4bc | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x506, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x506, 4) | inferred |
| 280 | 0x56b4bc | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x506, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x506, 4) | inferred |
| 281 | 0x56b4bc | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x506, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x506, 4) | inferred |
| 282 | 0x56b4bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x506, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x506, 4) | inferred |
| 283 | 0x56b4bc | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x506, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x506, 4) | inferred |
| 284 | 0x56b4bc | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x506, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x506, 4) | inferred |
| 285 | 0x56b4bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x506, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x506, 4) | inferred |
| 286 | 0x56b4bc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x506, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x506, 4) | inferred |
| 287 | 0x56b4bc | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x506, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x506, 4) | inferred |
| 288 | 0x56b4c8 | (register, 0x40b0, 4) = copy((const, 0xa7, 4)) | (register, 0x40b0, 4) | (const, 0xa7, 4) | inferred |
| 289 | 0x56b4cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 290 | 0x56b4cc | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xc0c00000, 4) | inferred |
| 291 | 0x56b4d0 | (unique, 0x100001c3, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c3, 1) | (const, 0x1, 1) | inferred |
| 292 | 0x56b4d4 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 293 | 0x56b4ec | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 294 | 0x56b4ec | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 295 | 0x56b4ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 296 | 0x56b4f0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 297 | 0x56b4f4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 298 | 0x56b4f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 299 | 0x56b4f8 | (unique, 0x3b500, 8) = phi((unique, 0x100006d9, 8), (unique, 0x100006e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006d9, 8), (unique, 0x100006e1, 8) | inferred |
| 300 | 0x56b4f8 | (unique, 0x100006d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006d9, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x56b4f8 | (unique, 0x100006e1, 8) = copy((unique, 0x10000725, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000725, 8) | inferred |
| 302 | 0x56b4f8 | (unique, 0x10000725, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000725, 8) | (unique, 0x23700, 8) | inferred |
| 303 | 0x56b4fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x56b4fc | (unique, 0x100005d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 305 | 0x56b4fc | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100005d8, 8), (const, 0x0, 8) | inferred |
| 306 | 0x56b4fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060b, 8), (const, 0x8, 8) | inferred |
| 307 | 0x56b504 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x44ab8000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x44ab8000, 4) | inferred |
| 308 | 0x56b504 | if ((unique, 0x2b00, 1)) goto (ram, 0x56b9f4, 1) |  | (ram, 0x56b9f4, 1), (unique, 0x2b00, 1) | inferred |
| 309 | 0x56b508 | (register, 0x40b0, 4) = copy((const, 0x8f, 4)) | (register, 0x40b0, 4) | (const, 0x8f, 4) | inferred |
| 310 | 0x56b50c | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 311 | 0x56b514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 312 | 0x56b518 | (ram, 0x31abb0, 8)((register, 0x8, 8), (unique, 0x1000071d, 8)) |  | (ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x1000071d, 8) | inferred |
| 313 | 0x56b518 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x611, 4) | inferred |
| 314 | 0x56b518 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x611, 4) | inferred |
| 315 | 0x56b518 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x611, 4) | inferred |
| 316 | 0x56b518 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x611, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x611, 4) | inferred |
| 317 | 0x56b518 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x611, 4) | inferred |
| 318 | 0x56b518 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x611, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x611, 4) | inferred |
| 319 | 0x56b518 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x611, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x611, 4) | inferred |
| 320 | 0x56b518 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x611, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x611, 4) | inferred |
| 321 | 0x56b518 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x611, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x611, 4) | inferred |
| 322 | 0x56b518 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x611, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x611, 4) | inferred |
| 323 | 0x56b518 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x611, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x611, 4) | inferred |
| 324 | 0x56b518 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x611, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x611, 4) | inferred |
| 325 | 0x56b518 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x611, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x611, 4) | inferred |
| 326 | 0x56b518 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x611, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x611, 4) | inferred |
| 327 | 0x56b518 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x611, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x611, 4) | inferred |
| 328 | 0x56b518 | (unique, 0x1000071d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000071d, 8) | (unique, 0x23700, 8) | inferred |
| 329 | 0x56b524 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 330 | 0x56b528 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 331 | 0x56b528 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 332 | 0x56b52c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 333 | 0x56b52c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 334 | 0x56b530 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 335 | 0x56b538 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 336 | 0x56b53c | (register, 0x5000, 4) = (ram, 0x322100, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322100, 8), (register, 0x5000, 4) | inferred |
| 337 | 0x56b53c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x63d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x63d, 4) | inferred |
| 338 | 0x56b53c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x63d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x63d, 4) | inferred |
| 339 | 0x56b53c | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x63d, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x63d, 4) | inferred |
| 340 | 0x56b53c | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x63d, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x63d, 4) | inferred |
| 341 | 0x56b53c | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x63d, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x63d, 4) | inferred |
| 342 | 0x56b53c | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x63d, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x63d, 4) | inferred |
| 343 | 0x56b53c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x63d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x63d, 4) | inferred |
| 344 | 0x56b53c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x63d, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x63d, 4) | inferred |
| 345 | 0x56b53c | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x63d, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x63d, 4) | inferred |
| 346 | 0x56b53c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x63d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x63d, 4) | inferred |
| 347 | 0x56b53c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x63d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x63d, 4) | inferred |
| 348 | 0x56b53c | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x63d, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x63d, 4) | inferred |
| 349 | 0x56b544 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 350 | 0x56b548 | (register, 0x40b0, 4) = copy((const, 0x8c, 4)) | (register, 0x40b0, 4) | (const, 0x8c, 4) | inferred |
| 351 | 0x56b54c | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 352 | 0x56b550 | (register, 0x40b0, 4) = copy((const, 0xa5, 4)) | (register, 0x40b0, 4) | (const, 0xa5, 4) | inferred |
| 353 | 0x56b554 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 354 | 0x56b55c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 355 | 0x56b560 | (ram, 0x31abb0, 8)((register, 0x8, 8), (unique, 0x10000715, 8)) |  | (ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x10000715, 8) | inferred |
| 356 | 0x56b560 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5cd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5cd, 4) | inferred |
| 357 | 0x56b560 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5cd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5cd, 4) | inferred |
| 358 | 0x56b560 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5cd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5cd, 4) | inferred |
| 359 | 0x56b560 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5cd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5cd, 4) | inferred |
| 360 | 0x56b560 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5cd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5cd, 4) | inferred |
| 361 | 0x56b560 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x5cd, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x5cd, 4) | inferred |
| 362 | 0x56b560 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x5cd, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x5cd, 4) | inferred |
| 363 | 0x56b560 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x5cd, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x5cd, 4) | inferred |
| 364 | 0x56b560 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x5cd, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x5cd, 4) | inferred |
| 365 | 0x56b560 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5cd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5cd, 4) | inferred |
| 366 | 0x56b560 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x5cd, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x5cd, 4) | inferred |
| 367 | 0x56b560 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x5cd, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x5cd, 4) | inferred |
| 368 | 0x56b560 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5cd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5cd, 4) | inferred |
| 369 | 0x56b560 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x5cd, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x5cd, 4) | inferred |
| 370 | 0x56b560 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x5cd, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x5cd, 4) | inferred |
| 371 | 0x56b560 | (unique, 0x10000715, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000715, 8) | (unique, 0x23700, 8) | inferred |
| 372 | 0x56b56c | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 373 | 0x56b570 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 374 | 0x56b570 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 375 | 0x56b574 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 376 | 0x56b574 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 377 | 0x56b578 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 378 | 0x56b580 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 379 | 0x56b584 | (register, 0x5000, 4) = (ram, 0x322100, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322100, 8), (register, 0x5000, 4) | inferred |
| 380 | 0x56b584 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5f9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5f9, 4) | inferred |
| 381 | 0x56b584 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5f9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5f9, 4) | inferred |
| 382 | 0x56b584 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x5f9, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x5f9, 4) | inferred |
| 383 | 0x56b584 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x5f9, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x5f9, 4) | inferred |
| 384 | 0x56b584 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x5f9, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x5f9, 4) | inferred |
| 385 | 0x56b584 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x5f9, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x5f9, 4) | inferred |
| 386 | 0x56b584 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5f9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5f9, 4) | inferred |
| 387 | 0x56b584 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x5f9, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x5f9, 4) | inferred |
| 388 | 0x56b584 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x5f9, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x5f9, 4) | inferred |
| 389 | 0x56b584 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5f9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5f9, 4) | inferred |
| 390 | 0x56b584 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x5f9, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x5f9, 4) | inferred |
| 391 | 0x56b584 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x5f9, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x5f9, 4) | inferred |
| 392 | 0x56b58c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 393 | 0x56b590 | (register, 0x40b0, 4) = copy((const, 0x8b, 4)) | (register, 0x40b0, 4) | (const, 0x8b, 4) | inferred |
| 394 | 0x56b594 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 395 | 0x56b598 | (register, 0x40b0, 4) = copy((const, 0xa8, 4)) | (register, 0x40b0, 4) | (const, 0xa8, 4) | inferred |
| 396 | 0x56b59c | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 397 | 0x56b5a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 398 | 0x56b5a8 | (ram, 0x31abb0, 8)((register, 0x8, 8), (unique, 0x1000070d, 8)) |  | (ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x1000070d, 8) | inferred |
| 399 | 0x56b5a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x585, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x585, 4) | inferred |
| 400 | 0x56b5a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x585, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x585, 4) | inferred |
| 401 | 0x56b5a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x585, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x585, 4) | inferred |
| 402 | 0x56b5a8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x585, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x585, 4) | inferred |
| 403 | 0x56b5a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x585, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x585, 4) | inferred |
| 404 | 0x56b5a8 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x585, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x585, 4) | inferred |
| 405 | 0x56b5a8 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x585, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x585, 4) | inferred |
| 406 | 0x56b5a8 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x585, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x585, 4) | inferred |
| 407 | 0x56b5a8 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x585, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x585, 4) | inferred |
| 408 | 0x56b5a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x585, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x585, 4) | inferred |
| 409 | 0x56b5a8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x585, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x585, 4) | inferred |
| 410 | 0x56b5a8 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x585, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x585, 4) | inferred |
| 411 | 0x56b5a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x585, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x585, 4) | inferred |
| 412 | 0x56b5a8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x585, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x585, 4) | inferred |
| 413 | 0x56b5a8 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x585, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x585, 4) | inferred |
| 414 | 0x56b5a8 | (unique, 0x1000070d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000070d, 8) | (unique, 0x23700, 8) | inferred |
| 415 | 0x56b5b4 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 416 | 0x56b5b8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 417 | 0x56b5b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 418 | 0x56b5bc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 419 | 0x56b5bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 420 | 0x56b5c0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 421 | 0x56b5c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 422 | 0x56b5cc | (register, 0x5000, 4) = (ram, 0x322100, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322100, 8), (register, 0x5000, 4) | inferred |
| 423 | 0x56b5cc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5b1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5b1, 4) | inferred |
| 424 | 0x56b5cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5b1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5b1, 4) | inferred |
| 425 | 0x56b5cc | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x5b1, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x5b1, 4) | inferred |
| 426 | 0x56b5cc | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x5b1, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x5b1, 4) | inferred |
| 427 | 0x56b5cc | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x5b1, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x5b1, 4) | inferred |
| 428 | 0x56b5cc | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x5b1, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x5b1, 4) | inferred |
| 429 | 0x56b5cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5b1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5b1, 4) | inferred |
| 430 | 0x56b5cc | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x5b1, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x5b1, 4) | inferred |
| 431 | 0x56b5cc | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x5b1, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x5b1, 4) | inferred |
| 432 | 0x56b5cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5b1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5b1, 4) | inferred |
| 433 | 0x56b5cc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x5b1, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x5b1, 4) | inferred |
| 434 | 0x56b5cc | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x5b1, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x5b1, 4) | inferred |
| 435 | 0x56b5d8 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 436 | 0x56b5dc | *((unique, 0x10000368, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x1, 1) | exact |
| 437 | 0x56b5dc | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x5bf, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x5bf, 4) | inferred |
| 438 | 0x56b5dc | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x5bf, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x5bf, 4) | inferred |
| 439 | 0x56b5dc | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x5bf, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x5bf, 4) | inferred |
| 440 | 0x56b5dc | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x5bf, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x5bf, 4) | inferred |
| 441 | 0x56b5dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5bf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5bf, 4) | inferred |
| 442 | 0x56b5dc | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x5bf, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x5bf, 4) | inferred |
| 443 | 0x56b5dc | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x5bf, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x5bf, 4) | inferred |
| 444 | 0x56b5dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5bf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5bf, 4) | inferred |
| 445 | 0x56b5dc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x5bf, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x5bf, 4) | inferred |
| 446 | 0x56b5dc | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x5bf, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x5bf, 4) | inferred |
| 447 | 0x56b5dc | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x56b5e0 | (register, 0x40b0, 4) = copy((const, 0x9d, 4)) | (register, 0x40b0, 4) | (const, 0x9d, 4) | inferred |
| 449 | 0x56b5e4 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 450 | 0x56b5e8 | (register, 0x40b0, 4) = copy((const, 0xa4, 4)) | (register, 0x40b0, 4) | (const, 0xa4, 4) | inferred |
| 451 | 0x56b5ec | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 452 | 0x56b5f0 | (register, 0x40b0, 4) = copy((const, 0x92, 4)) | (register, 0x40b0, 4) | (const, 0x92, 4) | inferred |
| 453 | 0x56b5f4 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 454 | 0x56b5f8 | (register, 0x40b0, 4) = copy((const, 0x8a, 4)) | (register, 0x40b0, 4) | (const, 0x8a, 4) | inferred |
| 455 | 0x56b5fc | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 456 | 0x56b600 | (register, 0x40b0, 4) = copy((const, 0x88, 4)) | (register, 0x40b0, 4) | (const, 0x88, 4) | inferred |
| 457 | 0x56b604 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 458 | 0x56b608 | (register, 0x40b0, 4) = copy((const, 0x87, 4)) | (register, 0x40b0, 4) | (const, 0x87, 4) | inferred |
| 459 | 0x56b60c | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 460 | 0x56b610 | (register, 0x40b0, 4) = copy((const, 0x94, 4)) | (register, 0x40b0, 4) | (const, 0x94, 4) | inferred |
| 461 | 0x56b614 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 462 | 0x56b618 | (register, 0x40b0, 4) = copy((const, 0x9f, 4)) | (register, 0x40b0, 4) | (const, 0x9f, 4) | inferred |
| 463 | 0x56b61c | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 464 | 0x56b620 | (register, 0x40b0, 4) = copy((const, 0x9e, 4)) | (register, 0x40b0, 4) | (const, 0x9e, 4) | inferred |
| 465 | 0x56b624 | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 466 | 0x56b628 | (register, 0x40b0, 4) = copy((const, 0x9a, 4)) | (register, 0x40b0, 4) | (const, 0x9a, 4) | inferred |
| 467 | 0x56b62c | branch((ram, 0x56b34c, 1)) |  | (ram, 0x56b34c, 1) | inferred |
| 468 | 0x56b630 | (register, 0x4000, 4) = (ram, 0x32aa40, 8)() | (register, 0x4000, 4) | (ram, 0x32aa40, 8) | inferred |
| 469 | 0x56b630 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x556, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x556, 4) | inferred |
| 470 | 0x56b630 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x556, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x556, 4) | inferred |
| 471 | 0x56b630 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x556, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x556, 4) | inferred |
| 472 | 0x56b630 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x556, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x556, 4) | inferred |
| 473 | 0x56b630 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x556, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x556, 4) | inferred |
| 474 | 0x56b630 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x556, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x556, 4) | inferred |
| 475 | 0x56b630 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x556, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x556, 4) | inferred |
| 476 | 0x56b630 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x556, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x556, 4) | inferred |
| 477 | 0x56b630 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x556, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x556, 4) | inferred |
| 478 | 0x56b630 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x556, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x556, 4) | inferred |
| 479 | 0x56b630 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x556, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x556, 4) | inferred |
| 480 | 0x56b630 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x556, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x556, 4) | inferred |
| 481 | 0x56b634 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 482 | 0x56b634 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 483 | 0x56b634 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x559, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x559, 4) | inferred |
| 484 | 0x56b634 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x559, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x559, 4) | inferred |
| 485 | 0x56b634 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x559, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x559, 4) | inferred |
| 486 | 0x56b634 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x559, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x559, 4) | inferred |
| 487 | 0x56b634 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x559, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x559, 4) | inferred |
| 488 | 0x56b634 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x559, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x559, 4) | inferred |
| 489 | 0x56b634 | (ram, 0xcba9bc, 4) = indirect((ram, 0xcba9bc, 4), (const, 0x559, 4)) | (ram, 0xcba9bc, 4) | (ram, 0xcba9bc, 4), (const, 0x559, 4) | inferred |
| 490 | 0x56b634 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x559, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x559, 4) | inferred |
| 491 | 0x56b634 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x559, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x559, 4) | inferred |
| 492 | 0x56b634 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x559, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x559, 4) | inferred |
| 493 | 0x56b634 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 494 | 0x56b638 | (register, 0x5100, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5100, 4) | (const, 0xc0c00000, 4) | inferred |
| 495 | 0x56b63c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 496 | 0x56b644 | (unique, 0x100001d3, 1) = int_sless((const, 0xff, 1), (unique, 0x10000203, 1)) | (unique, 0x100001d3, 1) | (const, 0xff, 1), (unique, 0x10000203, 1) | inferred |
| 497 | 0x56b644 | if ((unique, 0x100001d3, 1)) goto (ram, 0x56b358, 1) |  | (ram, 0x56b358, 1), (unique, 0x100001d3, 1) | inferred |
| 498 | 0x56b644 | (unique, 0x100001d4, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x100001d4, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 499 | 0x56b644 | (unique, 0x100001d8, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x100001d8, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 143 | **Edges:** 218

```mermaid
flowchart TD
    BB0["Block 0\n0x56b2fc\n0x56b334"]
    BB1["Block 1\n0x56b338\n0x56b348"]
    BB2["Block 2\n0x56b38c\n0x56b39c"]
    BB3["Block 3\n0x56b3e0\n0x56b3e0"]
    BB4["Block 4\n0x56b3a0\n0x56b3ac"]
    BB5["Block 5\n0x56b3b0\n0x56b3b4"]
    BB6["Block 6\n0x56b3b8\n0x56b3bc"]
    BB7["Block 7\n0x56b4b8\n0x56b4d4"]
    BB8["Block 8\n0x56b3c0\n0x56b3c4"]
    BB9["Block 9\n0x56b3e4\n0x56b3f4"]
    BB10["Block 10\n0x56b430\n0x56b440"]
    BB11["Block 11\n0x56b4ac\n0x56b4b4"]
    BB12["Block 12\n0x56b444\n0x56b464"]
    BB13["Block 13\n0x56b3f8\n0x56b42c"]
    BB14["Block 14\n0x56b468\n0x56b470"]
    BB15["Block 15\n0x56b4a4\n0x56b4a8"]
    BB16["Block 16\n0x56b474\n0x56b498"]
    BB17["Block 17\n0x56b9a8\n0x56b9ac"]
    BB18["Block 18\n0x56b9a0\n0x56b9a4"]
    BB19["Block 19\n0x56b998\n0x56b99c"]
    BB20["Block 20\n0x56b98c\n0x56b98c"]
    BB21["Block 21\n0x56b984\n0x56b988"]
    BB22["Block 22\n0x56b97c\n0x56b980"]
    BB23["Block 23\n0x56b974\n0x56b978"]
    BB24["Block 24\n0x56b96c\n0x56b970"]
    BB25["Block 25\n0x56b964\n0x56b968"]
    BB26["Block 26\n0x56b95c\n0x56b960"]
    BB27["Block 27\n0x56b954\n0x56b958"]
    BB28["Block 28\n0x56b94c\n0x56b950"]
    BB29["Block 29\n0x56b944\n0x56b948"]
    BB30["Block 30\n0x56b990\n0x56b994"]
    BB31["Block 31\n0x56b93c\n0x56b940"]
    BB32["Block 32\n0x56b934\n0x56b938"]
    BB33["Block 33\n0x56b92c\n0x56b930"]
    BB34["Block 34\n0x56b924\n0x56b928"]
    BB35["Block 35\n0x56b914\n0x56b920"]
    BB36["Block 36\n0x56b90c\n0x56b910"]
    BB37["Block 37\n0x56b8fc\n0x56b908"]
    BB38["Block 38\n0x56b8f4\n0x56b8f8"]
    BB39["Block 39\n0x56b8ec\n0x56b8f0"]
    BB40["Block 40\n0x56b630\n0x56b644"]
    BB41["Block 41\n0x56b49c\n0x56b4a0"]
    BB42["Block 42\n0x56b628\n0x56b62c"]
    BB43["Block 43\n0x56b620\n0x56b624"]
    BB44["Block 44\n0x56b618\n0x56b61c"]
    BB45["Block 45\n0x56b610\n0x56b614"]
    BB46["Block 46\n0x56b608\n0x56b60c"]
    BB47["Block 47\n0x56b600\n0x56b604"]
    BB48["Block 48\n0x56b5f8\n0x56b5fc"]
    BB49["Block 49\n0x56b5f0\n0x56b5f4"]
    BB50["Block 50\n0x56b5e8\n0x56b5ec"]
    BB51["Block 51\n0x56b5a0\n0x56b5e4"]
    BB52["Block 52\n0x56b598\n0x56b59c"]
    BB53["Block 53\n0x56b558\n0x56b594"]
    BB54["Block 54\n0x56b550\n0x56b554"]
    BB55["Block 55\n0x56b510\n0x56b54c"]
    BB56["Block 56\n0x56b4d8\n0x56b4f8"]
    BB57["Block 57\n0x56b4f8\n0x56b4f8"]
    BB58["Block 58\n0x56b4f8\n0x56b504"]
    BB59["Block 59\n0x56b9f4\n0x56ba08"]
    BB60["Block 60\n0x56b508\n0x56b50c"]
    BB61["Block 61\n0x56b34c\n0x56b354"]
    BB62["Block 62\n0x56b644\n0x56b644"]
    BB63["Block 63\n0x56b648\n0x56b658"]
    BB64["Block 64\n0x56b690\n0x56b690"]
    BB65["Block 65\n0x56b694\n0x56b698"]
    BB66["Block 66\n0x56b69c\n0x56b6c8"]
    BB67["Block 67\n0x56b674\n0x56b6d0"]
    BB68["Block 68\n0x56b6d4\n0x56b6d4"]
    BB69["Block 69\n0x56b6d8\n0x56b6e0"]
    BB70["Block 70\n0x56b7b8\n0x56b7bc"]
    BB71["Block 71\n0x56b84c\n0x56b850"]
    BB72["Block 72\n0x56b7c0\n0x56b7cc"]
    BB73["Block 73\n0x56b674\n0x56b7e0"]
    BB74["Block 74\n0x56b6e4\n0x56b6e8"]
    BB75["Block 75\n0x56b840\n0x56b848"]
    BB76["Block 76\n0x56b674\n0x56b860"]
    BB77["Block 77\n0x56b6ec\n0x56b6f4"]
    BB78["Block 78\n0x56b674\n0x56b68c"]
    BB79["Block 79\n0x56b6fc\n0x56b714"]
    BB80["Block 80\n0x56b7e4\n0x56b7f0"]
    BB81["Block 81\n0x56b718\n0x56b734"]
    BB82["Block 82\n0x56b734\n0x56b734"]
    BB83["Block 83\n0x56b734\n0x56b76c"]
    BB84["Block 84\n0x56b770\n0x56b778"]
    BB85["Block 85\n0x56b7f0\n0x56b7f0"]
    BB86["Block 86\n0x56b77c\n0x56b784"]
    BB87["Block 87\n0x56b9b0\n0x56b9bc"]
    BB88["Block 88\n0x56ba0c\n0x56ba18"]
    BB89["Block 89\n0x56bac8\n0x56bacc"]
    BB90["Block 90\n0x56bad0\n0x56bad4"]
    BB91["Block 91\n0x56bad8\n0x56badc"]
    BB92["Block 92\n0x56ba1c\n0x56ba28"]
    BB93["Block 93\n0x56b9c0\n0x56b9c4"]
    BB94["Block 94\n0x56bab0\n0x56bab0"]
    BB95["Block 95\n0x56bab4\n0x56babc"]
    BB96["Block 96\n0x56babc\n0x56babc"]
    BB97["Block 97\n0x56b9c8\n0x56b9d4"]
    BB98["Block 98\n0x56bac0\n0x56bac4"]
    BB99["Block 99\n0x56b788\n0x56b7ac"]
    BB100["Block 100\n0x56b7ac\n0x56b7ac"]
    BB101["Block 101\n0x56b7b0\n0x56b7b4"]
    BB102["Block 102\n0x56bae0\n0x56bae8"]
    BB103["Block 103\n0x56bb00\n0x56bb00"]
    BB104["Block 104\n0x56bb04\n0x56bb0c"]
    BB105["Block 105\n0x56bb0c\n0x56bb0c"]
    BB106["Block 106\n0x56b674\n0x56bb14"]
    BB107["Block 107\n0x56b674\n0x56b68c"]
    BB108["Block 108\n0x56b674\n0x56bafc"]
    BB109["Block 109\n0x56b7f4\n0x56b7fc"]
    BB110["Block 110\n0x56b800\n0x56b80c"]
    BB111["Block 111\n0x56b864\n0x56b868"]
    BB112["Block 112\n0x56b86c\n0x56b874"]
    BB113["Block 113\n0x56ba2c\n0x56ba2c"]
    BB114["Block 114\n0x56ba30\n0x56ba40"]
    BB115["Block 115\n0x56ba58\n0x56ba5c"]
    BB116["Block 116\n0x56ba60\n0x56ba64"]
    BB117["Block 117\n0x56ba68\n0x56ba80"]
    BB118["Block 118\n0x56ba84\n0x56baa0"]
    BB119["Block 119\n0x56ba44\n0x56ba54"]
    BB120["Block 120\n0x56b878\n0x56b884"]
    BB121["Block 121\n0x56b888\n0x56b88c"]
    BB122["Block 122\n0x56b890\n0x56b894"]
    BB123["Block 123\n0x56b898\n0x56b89c"]
    BB124["Block 124\n0x56b8a0\n0x56b8a8"]
    BB125["Block 125\n0x56b674\n0x56baac"]
    BB126["Block 126\n0x56b674\n0x56b68c"]
    BB127["Block 127\n0x56b810\n0x56b814"]
    BB128["Block 128\n0x56b674\n0x56b9f0"]
    BB129["Block 129\n0x56b818\n0x56b824"]
    BB130["Block 130\n0x56b674\n0x56b83c"]
    BB131["Block 131\n0x56b8ac\n0x56b8b8"]
    BB132["Block 132\n0x56b674\n0x56b8cc"]
    BB133["Block 133\n0x56b8d0\n0x56b8d4"]
    BB134["Block 134\n0x56b8d8\n0x56b8dc"]
    BB135["Block 135\n0x56b674\n0x56b8e8"]
    BB136["Block 136\n0x56b65c\n0x56b65c"]
    BB137["Block 137\n0x56b674\n0x56b68c"]
    BB138["Block 138\n0x56b358\n0x56b368"]
    BB139["Block 139\n0x56b3c8\n0x56b68c"]
    BB140["Block 140\n0x56b36c\n0x56b384"]
    BB141["Block 141\n0x56b674\n0x56b68c"]
    BB142["Block 142\n0x56b660\n0x56b68c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB61
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB61
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB61
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB61
    BB16 -->|"switch case"| BB56
    BB16 -->|"switch case"| BB55
    BB16 -->|"switch case"| BB61
    BB16 -->|"switch case"| BB54
    BB16 -->|"switch case"| BB53
    BB16 -->|"switch case"| BB52
    BB16 -->|"switch case"| BB51
    BB16 -->|"switch case"| BB50
    BB16 -->|"switch case"| BB49
    BB16 -->|"switch case"| BB48
    BB16 -->|"switch case"| BB47
    BB16 -->|"switch case"| BB46
    BB16 -->|"switch case"| BB45
    BB16 -->|"switch case"| BB44
    BB16 -->|"switch case"| BB43
    BB16 -->|"switch case"| BB42
    BB16 -->|"switch case"| BB41
    BB16 -->|"switch case"| BB40
    BB16 -->|"switch case"| BB39
    BB16 -->|"switch case"| BB38
    BB16 -->|"switch case"| BB37
    BB16 -->|"switch case"| BB36
    BB16 -->|"switch case"| BB35
    BB16 -->|"switch case"| BB34
    BB16 -->|"switch case"| BB33
    BB16 -->|"switch case"| BB32
    BB16 -->|"switch case"| BB31
    BB16 -->|"switch case"| BB29
    BB16 -->|"switch case"| BB30
    BB16 -->|"switch case"| BB28
    BB16 -->|"switch case"| BB27
    BB16 -->|"switch case"| BB26
    BB16 -->|"switch case"| BB25
    BB16 -->|"switch case"| BB24
    BB16 -->|"switch case"| BB23
    BB16 -->|"switch case"| BB22
    BB16 -->|"switch case"| BB21
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB18
    BB16 -->|"switch case"| BB17
    BB17 -->|"fallthrough"| BB61
    BB18 -->|"fallthrough"| BB61
    BB19 -->|"fallthrough"| BB61
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB138
    BB31 -->|"fallthrough"| BB61
    BB32 -->|"fallthrough"| BB61
    BB33 -->|"fallthrough"| BB61
    BB34 -->|"fallthrough"| BB61
    BB35 -->|"fallthrough"| BB61
    BB36 -->|"fallthrough"| BB61
    BB37 -->|"fallthrough"| BB61
    BB38 -->|"fallthrough"| BB61
    BB39 -->|"fallthrough"| BB61
    BB40 -->|"fallthrough"| BB62
    BB41 -->|"fallthrough"| BB61
    BB42 -->|"fallthrough"| BB61
    BB43 -->|"fallthrough"| BB61
    BB44 -->|"fallthrough"| BB61
    BB45 -->|"fallthrough"| BB61
    BB46 -->|"fallthrough"| BB61
    BB47 -->|"fallthrough"| BB61
    BB48 -->|"fallthrough"| BB61
    BB49 -->|"fallthrough"| BB61
    BB50 -->|"fallthrough"| BB61
    BB51 -->|"fallthrough"| BB61
    BB52 -->|"fallthrough"| BB61
    BB53 -->|"fallthrough"| BB61
    BB54 -->|"fallthrough"| BB61
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB138
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB136
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB141
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB141
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB79
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB74
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB141
    BB72 -->|"branch false"| BB131
    BB72 -->|"branch true"| BB141
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB141
    BB77 -->|"branch false"| BB133
    BB77 -->|"branch true"| BB141
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB85
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB109
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB109
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB99
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB93
    BB88 -->|"branch false"| BB92
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB102
    BB92 -->|"fallthrough"| BB98
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB102
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB102
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB141
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB141
    BB104 -->|"branch false"| BB141
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB141
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB111
    BB110 -->|"branch false"| BB127
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB141
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB120
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB115
    BB114 -->|"branch false"| BB119
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB141
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB141
    BB119 -->|"fallthrough"| BB141
    BB120 -->|"branch false"| BB124
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB141
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB141
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB141
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB141
    BB133 -->|"branch false"| BB141
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB141
    BB136 -->|"branch false"| BB142
    BB136 -->|"branch true"| BB141
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56b2fc | 0x56b334 | 0 | 2 |
| 1 | 0x56b338 | 0x56b348 | 1 | 1 |
| 2 | 0x56b38c | 0x56b39c | 1 | 2 |
| 3 | 0x56b3e0 | 0x56b3e0 | 1 | 1 |
| 4 | 0x56b3a0 | 0x56b3ac | 1 | 2 |
| 5 | 0x56b3b0 | 0x56b3b4 | 1 | 2 |
| 6 | 0x56b3b8 | 0x56b3bc | 1 | 2 |
| 7 | 0x56b4b8 | 0x56b4d4 | 1 | 1 |
| 8 | 0x56b3c0 | 0x56b3c4 | 3 | 1 |
| 9 | 0x56b3e4 | 0x56b3f4 | 2 | 2 |
| 10 | 0x56b430 | 0x56b440 | 1 | 2 |
| 11 | 0x56b4ac | 0x56b4b4 | 1 | 1 |
| 12 | 0x56b444 | 0x56b464 | 1 | 1 |
| 13 | 0x56b3f8 | 0x56b42c | 1 | 1 |
| 14 | 0x56b468 | 0x56b470 | 2 | 2 |
| 15 | 0x56b4a4 | 0x56b4a8 | 1 | 1 |
| 16 | 0x56b474 | 0x56b498 | 1 | 41 |
| 17 | 0x56b9a8 | 0x56b9ac | 1 | 1 |
| 18 | 0x56b9a0 | 0x56b9a4 | 1 | 1 |
| 19 | 0x56b998 | 0x56b99c | 1 | 1 |
| 20 | 0x56b98c | 0x56b98c | 1 | 1 |
| 21 | 0x56b984 | 0x56b988 | 1 | 1 |
| 22 | 0x56b97c | 0x56b980 | 1 | 1 |
| 23 | 0x56b974 | 0x56b978 | 1 | 1 |
| 24 | 0x56b96c | 0x56b970 | 1 | 1 |
| 25 | 0x56b964 | 0x56b968 | 1 | 1 |
| 26 | 0x56b95c | 0x56b960 | 1 | 1 |
| 27 | 0x56b954 | 0x56b958 | 1 | 1 |
| 28 | 0x56b94c | 0x56b950 | 1 | 1 |
| 29 | 0x56b944 | 0x56b948 | 1 | 1 |
| 30 | 0x56b990 | 0x56b994 | 11 | 1 |
| 31 | 0x56b93c | 0x56b940 | 1 | 1 |
| 32 | 0x56b934 | 0x56b938 | 1 | 1 |
| 33 | 0x56b92c | 0x56b930 | 1 | 1 |
| 34 | 0x56b924 | 0x56b928 | 1 | 1 |
| 35 | 0x56b914 | 0x56b920 | 1 | 1 |
| 36 | 0x56b90c | 0x56b910 | 1 | 1 |
| 37 | 0x56b8fc | 0x56b908 | 1 | 1 |
| 38 | 0x56b8f4 | 0x56b8f8 | 1 | 1 |
| 39 | 0x56b8ec | 0x56b8f0 | 1 | 1 |
| 40 | 0x56b630 | 0x56b644 | 1 | 1 |
| 41 | 0x56b49c | 0x56b4a0 | 1 | 1 |
| 42 | 0x56b628 | 0x56b62c | 1 | 1 |
| 43 | 0x56b620 | 0x56b624 | 1 | 1 |
| 44 | 0x56b618 | 0x56b61c | 1 | 1 |
| 45 | 0x56b610 | 0x56b614 | 1 | 1 |
| 46 | 0x56b608 | 0x56b60c | 1 | 1 |
| 47 | 0x56b600 | 0x56b604 | 1 | 1 |
| 48 | 0x56b5f8 | 0x56b5fc | 1 | 1 |
| 49 | 0x56b5f0 | 0x56b5f4 | 1 | 1 |
| 50 | 0x56b5e8 | 0x56b5ec | 1 | 1 |
| 51 | 0x56b5a0 | 0x56b5e4 | 1 | 1 |
| 52 | 0x56b598 | 0x56b59c | 1 | 1 |
| 53 | 0x56b558 | 0x56b594 | 1 | 1 |
| 54 | 0x56b550 | 0x56b554 | 1 | 1 |
| 55 | 0x56b510 | 0x56b54c | 1 | 1 |
| 56 | 0x56b4d8 | 0x56b4f8 | 1 | 2 |
| 57 | 0x56b4f8 | 0x56b4f8 | 1 | 1 |
| 58 | 0x56b4f8 | 0x56b504 | 2 | 2 |
| 59 | 0x56b9f4 | 0x56ba08 | 1 | 1 |
| 60 | 0x56b508 | 0x56b50c | 1 | 1 |
| 61 | 0x56b34c | 0x56b354 | 34 | 1 |
| 62 | 0x56b644 | 0x56b644 | 2 | 2 |
| 63 | 0x56b648 | 0x56b658 | 1 | 2 |
| 64 | 0x56b690 | 0x56b690 | 1 | 2 |
| 65 | 0x56b694 | 0x56b698 | 1 | 2 |
| 66 | 0x56b69c | 0x56b6c8 | 1 | 1 |
| 67 | 0x56b674 | 0x56b6d0 | 2 | 0 |
| 68 | 0x56b6d4 | 0x56b6d4 | 1 | 2 |
| 69 | 0x56b6d8 | 0x56b6e0 | 1 | 2 |
| 70 | 0x56b7b8 | 0x56b7bc | 1 | 2 |
| 71 | 0x56b84c | 0x56b850 | 1 | 1 |
| 72 | 0x56b7c0 | 0x56b7cc | 1 | 2 |
| 73 | 0x56b674 | 0x56b7e0 | 1 | 0 |
| 74 | 0x56b6e4 | 0x56b6e8 | 1 | 2 |
| 75 | 0x56b840 | 0x56b848 | 1 | 1 |
| 76 | 0x56b674 | 0x56b860 | 2 | 0 |
| 77 | 0x56b6ec | 0x56b6f4 | 1 | 2 |
| 78 | 0x56b674 | 0x56b68c | 1 | 0 |
| 79 | 0x56b6fc | 0x56b714 | 1 | 2 |
| 80 | 0x56b7e4 | 0x56b7f0 | 1 | 1 |
| 81 | 0x56b718 | 0x56b734 | 1 | 2 |
| 82 | 0x56b734 | 0x56b734 | 1 | 1 |
| 83 | 0x56b734 | 0x56b76c | 2 | 2 |
| 84 | 0x56b770 | 0x56b778 | 1 | 1 |
| 85 | 0x56b7f0 | 0x56b7f0 | 2 | 2 |
| 86 | 0x56b77c | 0x56b784 | 1 | 2 |
| 87 | 0x56b9b0 | 0x56b9bc | 1 | 2 |
| 88 | 0x56ba0c | 0x56ba18 | 1 | 2 |
| 89 | 0x56bac8 | 0x56bacc | 1 | 2 |
| 90 | 0x56bad0 | 0x56bad4 | 1 | 1 |
| 91 | 0x56bad8 | 0x56badc | 2 | 1 |
| 92 | 0x56ba1c | 0x56ba28 | 1 | 1 |
| 93 | 0x56b9c0 | 0x56b9c4 | 1 | 2 |
| 94 | 0x56bab0 | 0x56bab0 | 1 | 2 |
| 95 | 0x56bab4 | 0x56babc | 1 | 2 |
| 96 | 0x56babc | 0x56babc | 1 | 1 |
| 97 | 0x56b9c8 | 0x56b9d4 | 1 | 1 |
| 98 | 0x56bac0 | 0x56bac4 | 4 | 1 |
| 99 | 0x56b788 | 0x56b7ac | 1 | 2 |
| 100 | 0x56b7ac | 0x56b7ac | 1 | 1 |
| 101 | 0x56b7b0 | 0x56b7b4 | 2 | 1 |
| 102 | 0x56bae0 | 0x56bae8 | 4 | 2 |
| 103 | 0x56bb00 | 0x56bb00 | 1 | 2 |
| 104 | 0x56bb04 | 0x56bb0c | 1 | 2 |
| 105 | 0x56bb0c | 0x56bb0c | 1 | 1 |
| 106 | 0x56b674 | 0x56bb14 | 2 | 0 |
| 107 | 0x56b674 | 0x56b68c | 1 | 0 |
| 108 | 0x56b674 | 0x56bafc | 1 | 0 |
| 109 | 0x56b7f4 | 0x56b7fc | 2 | 2 |
| 110 | 0x56b800 | 0x56b80c | 1 | 2 |
| 111 | 0x56b864 | 0x56b868 | 2 | 2 |
| 112 | 0x56b86c | 0x56b874 | 1 | 2 |
| 113 | 0x56ba2c | 0x56ba2c | 1 | 2 |
| 114 | 0x56ba30 | 0x56ba40 | 1 | 2 |
| 115 | 0x56ba58 | 0x56ba5c | 2 | 2 |
| 116 | 0x56ba60 | 0x56ba64 | 1 | 1 |
| 117 | 0x56ba68 | 0x56ba80 | 2 | 2 |
| 118 | 0x56ba84 | 0x56baa0 | 1 | 1 |
| 119 | 0x56ba44 | 0x56ba54 | 1 | 1 |
| 120 | 0x56b878 | 0x56b884 | 1 | 2 |
| 121 | 0x56b888 | 0x56b88c | 1 | 2 |
| 122 | 0x56b890 | 0x56b894 | 1 | 1 |
| 123 | 0x56b898 | 0x56b89c | 2 | 1 |
| 124 | 0x56b8a0 | 0x56b8a8 | 2 | 1 |
| 125 | 0x56b674 | 0x56baac | 4 | 0 |
| 126 | 0x56b674 | 0x56b68c | 1 | 0 |
| 127 | 0x56b810 | 0x56b814 | 1 | 2 |
| 128 | 0x56b674 | 0x56b9f0 | 1 | 0 |
| 129 | 0x56b818 | 0x56b824 | 1 | 2 |
| 130 | 0x56b674 | 0x56b83c | 1 | 0 |
| 131 | 0x56b8ac | 0x56b8b8 | 2 | 2 |
| 132 | 0x56b674 | 0x56b8cc | 1 | 0 |
| 133 | 0x56b8d0 | 0x56b8d4 | 2 | 2 |
| 134 | 0x56b8d8 | 0x56b8dc | 1 | 1 |
| 135 | 0x56b674 | 0x56b8e8 | 2 | 0 |
| 136 | 0x56b65c | 0x56b65c | 1 | 2 |
| 137 | 0x56b674 | 0x56b68c | 1 | 0 |
| 138 | 0x56b358 | 0x56b368 | 2 | 2 |
| 139 | 0x56b3c8 | 0x56b68c | 1 | 0 |
| 140 | 0x56b36c | 0x56b384 | 1 | 2 |
| 141 | 0x56b674 | 0x56b68c | 1 | 0 |
| 142 | 0x56b660 | 0x56b68c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 132 | **Edges:** 221

```mermaid
flowchart TD
    BB0["Block 0\n0x56b2fc\n0x56b337"]
    BB1["Block 1\n0x56b338\n0x56b34b"]
    BB2["Block 2\n0x56b34c\n0x56b357"]
    BB3["Block 3\n0x56b358\n0x56b36b"]
    BB4["Block 4\n0x56b36c\n0x56b387"]
    BB5["Block 5\n0x56b388\n0x56b38b"]
    BB6["Block 6\n0x56b38c\n0x56b39f"]
    BB7["Block 7\n0x56b3a0\n0x56b3af"]
    BB8["Block 8\n0x56b3b0\n0x56b3b7"]
    BB9["Block 9\n0x56b3b8\n0x56b3bf"]
    BB10["Block 10\n0x56b3c0\n0x56b3c7"]
    BB11["Block 11\n0x56b3c8\n0x56b3df"]
    BB12["Block 12\n0x56b3e0\n0x56b3e3"]
    BB13["Block 13\n0x56b3e4\n0x56b3f7"]
    BB14["Block 14\n0x56b3f8\n0x56b42f"]
    BB15["Block 15\n0x56b430\n0x56b443"]
    BB16["Block 16\n0x56b444\n0x56b467"]
    BB17["Block 17\n0x56b468\n0x56b473"]
    BB18["Block 18\n0x56b474\n0x56b483"]
    BB19["Block 19\n0x56b484\n0x56b497"]
    BB20["Block 20\n0x56b498\n0x56b49b"]
    BB21["Block 21\n0x56b49c\n0x56b4a3"]
    BB22["Block 22\n0x56b4a4\n0x56b4ab"]
    BB23["Block 23\n0x56b4ac\n0x56b4b7"]
    BB24["Block 24\n0x56b4b8\n0x56b4d7"]
    BB25["Block 25\n0x56b4d8\n0x56b507"]
    BB26["Block 26\n0x56b508\n0x56b50f"]
    BB27["Block 27\n0x56b510\n0x56b54f"]
    BB28["Block 28\n0x56b550\n0x56b557"]
    BB29["Block 29\n0x56b558\n0x56b597"]
    BB30["Block 30\n0x56b598\n0x56b59f"]
    BB31["Block 31\n0x56b5a0\n0x56b5e7"]
    BB32["Block 32\n0x56b5e8\n0x56b5ef"]
    BB33["Block 33\n0x56b5f0\n0x56b5f7"]
    BB34["Block 34\n0x56b5f8\n0x56b5ff"]
    BB35["Block 35\n0x56b600\n0x56b607"]
    BB36["Block 36\n0x56b608\n0x56b60f"]
    BB37["Block 37\n0x56b610\n0x56b617"]
    BB38["Block 38\n0x56b618\n0x56b61f"]
    BB39["Block 39\n0x56b620\n0x56b627"]
    BB40["Block 40\n0x56b628\n0x56b62f"]
    BB41["Block 41\n0x56b630\n0x56b647"]
    BB42["Block 42\n0x56b648\n0x56b65b"]
    BB43["Block 43\n0x56b65c\n0x56b65f"]
    BB44["Block 44\n0x56b660\n0x56b673"]
    BB45["Block 45\n0x56b674\n0x56b68f"]
    BB46["Block 46\n0x56b690\n0x56b693"]
    BB47["Block 47\n0x56b694\n0x56b69b"]
    BB48["Block 48\n0x56b69c\n0x56b6cb"]
    BB49["Block 49\n0x56b6cc\n0x56b6d3"]
    BB50["Block 50\n0x56b6d4\n0x56b6d7"]
    BB51["Block 51\n0x56b6d8\n0x56b6e3"]
    BB52["Block 52\n0x56b6e4\n0x56b6eb"]
    BB53["Block 53\n0x56b6ec\n0x56b6f7"]
    BB54["Block 54\n0x56b6f8\n0x56b6fb"]
    BB55["Block 55\n0x56b6fc\n0x56b717"]
    BB56["Block 56\n0x56b718\n0x56b76f"]
    BB57["Block 57\n0x56b770\n0x56b77b"]
    BB58["Block 58\n0x56b77c\n0x56b787"]
    BB59["Block 59\n0x56b788\n0x56b7b7"]
    BB60["Block 60\n0x56b7b8\n0x56b7bf"]
    BB61["Block 61\n0x56b7c0\n0x56b7cf"]
    BB62["Block 62\n0x56b7d0\n0x56b7e3"]
    BB63["Block 63\n0x56b7e4\n0x56b7f3"]
    BB64["Block 64\n0x56b7f4\n0x56b7ff"]
    BB65["Block 65\n0x56b800\n0x56b80f"]
    BB66["Block 66\n0x56b810\n0x56b817"]
    BB67["Block 67\n0x56b818\n0x56b827"]
    BB68["Block 68\n0x56b828\n0x56b83f"]
    BB69["Block 69\n0x56b840\n0x56b84b"]
    BB70["Block 70\n0x56b84c\n0x56b853"]
    BB71["Block 71\n0x56b854\n0x56b863"]
    BB72["Block 72\n0x56b864\n0x56b86b"]
    BB73["Block 73\n0x56b86c\n0x56b877"]
    BB74["Block 74\n0x56b878\n0x56b887"]
    BB75["Block 75\n0x56b888\n0x56b88f"]
    BB76["Block 76\n0x56b890\n0x56b897"]
    BB77["Block 77\n0x56b898\n0x56b89f"]
    BB78["Block 78\n0x56b8a0\n0x56b8ab"]
    BB79["Block 79\n0x56b8ac\n0x56b8bb"]
    BB80["Block 80\n0x56b8bc\n0x56b8cf"]
    BB81["Block 81\n0x56b8d0\n0x56b8d7"]
    BB82["Block 82\n0x56b8d8\n0x56b8df"]
    BB83["Block 83\n0x56b8e0\n0x56b8eb"]
    BB84["Block 84\n0x56b8ec\n0x56b8f3"]
    BB85["Block 85\n0x56b8f4\n0x56b8fb"]
    BB86["Block 86\n0x56b8fc\n0x56b90b"]
    BB87["Block 87\n0x56b90c\n0x56b913"]
    BB88["Block 88\n0x56b914\n0x56b923"]
    BB89["Block 89\n0x56b924\n0x56b92b"]
    BB90["Block 90\n0x56b92c\n0x56b933"]
    BB91["Block 91\n0x56b934\n0x56b93b"]
    BB92["Block 92\n0x56b93c\n0x56b943"]
    BB93["Block 93\n0x56b944\n0x56b94b"]
    BB94["Block 94\n0x56b94c\n0x56b953"]
    BB95["Block 95\n0x56b954\n0x56b95b"]
    BB96["Block 96\n0x56b95c\n0x56b963"]
    BB97["Block 97\n0x56b964\n0x56b96b"]
    BB98["Block 98\n0x56b96c\n0x56b973"]
    BB99["Block 99\n0x56b974\n0x56b97b"]
    BB100["Block 100\n0x56b97c\n0x56b983"]
    BB101["Block 101\n0x56b984\n0x56b98b"]
    BB102["Block 102\n0x56b98c\n0x56b98f"]
    BB103["Block 103\n0x56b990\n0x56b997"]
    BB104["Block 104\n0x56b998\n0x56b99f"]
    BB105["Block 105\n0x56b9a0\n0x56b9a7"]
    BB106["Block 106\n0x56b9a8\n0x56b9af"]
    BB107["Block 107\n0x56b9b0\n0x56b9bf"]
    BB108["Block 108\n0x56b9c0\n0x56b9c7"]
    BB109["Block 109\n0x56b9c8\n0x56b9d7"]
    BB110["Block 110\n0x56b9d8\n0x56b9f3"]
    BB111["Block 111\n0x56b9f4\n0x56ba0b"]
    BB112["Block 112\n0x56ba0c\n0x56ba1b"]
    BB113["Block 113\n0x56ba1c\n0x56ba2b"]
    BB114["Block 114\n0x56ba2c\n0x56ba2f"]
    BB115["Block 115\n0x56ba30\n0x56ba43"]
    BB116["Block 116\n0x56ba44\n0x56ba57"]
    BB117["Block 117\n0x56ba58\n0x56ba5f"]
    BB118["Block 118\n0x56ba60\n0x56ba67"]
    BB119["Block 119\n0x56ba68\n0x56ba83"]
    BB120["Block 120\n0x56ba84\n0x56baa3"]
    BB121["Block 121\n0x56baa4\n0x56baaf"]
    BB122["Block 122\n0x56bab0\n0x56bab3"]
    BB123["Block 123\n0x56bab4\n0x56babf"]
    BB124["Block 124\n0x56bac0\n0x56bac7"]
    BB125["Block 125\n0x56bac8\n0x56bacf"]
    BB126["Block 126\n0x56bad0\n0x56bad7"]
    BB127["Block 127\n0x56bad8\n0x56badf"]
    BB128["Block 128\n0x56bae0\n0x56baeb"]
    BB129["Block 129\n0x56baec\n0x56baff"]
    BB130["Block 130\n0x56bb00\n0x56bb03"]
    BB131["Block 131\n0x56bb04\n0x56bb17"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB42
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB44
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB45
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB45
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"COMPUTED JUMP"| BB25
    BB20 -->|"COMPUTED JUMP"| BB27
    BB20 -->|"COMPUTED JUMP"| BB2
    BB20 -->|"COMPUTED JUMP"| BB28
    BB20 -->|"COMPUTED JUMP"| BB29
    BB20 -->|"COMPUTED JUMP"| BB30
    BB20 -->|"COMPUTED JUMP"| BB31
    BB20 -->|"COMPUTED JUMP"| BB32
    BB20 -->|"COMPUTED JUMP"| BB33
    BB20 -->|"COMPUTED JUMP"| BB34
    BB20 -->|"COMPUTED JUMP"| BB35
    BB20 -->|"COMPUTED JUMP"| BB36
    BB20 -->|"COMPUTED JUMP"| BB37
    BB20 -->|"COMPUTED JUMP"| BB38
    BB20 -->|"COMPUTED JUMP"| BB39
    BB20 -->|"COMPUTED JUMP"| BB40
    BB20 -->|"COMPUTED JUMP"| BB21
    BB20 -->|"COMPUTED JUMP"| BB41
    BB20 -->|"COMPUTED JUMP"| BB84
    BB20 -->|"COMPUTED JUMP"| BB85
    BB20 -->|"COMPUTED JUMP"| BB86
    BB20 -->|"COMPUTED JUMP"| BB87
    BB20 -->|"COMPUTED JUMP"| BB88
    BB20 -->|"COMPUTED JUMP"| BB89
    BB20 -->|"COMPUTED JUMP"| BB90
    BB20 -->|"COMPUTED JUMP"| BB91
    BB20 -->|"COMPUTED JUMP"| BB92
    BB20 -->|"COMPUTED JUMP"| BB93
    BB20 -->|"COMPUTED JUMP"| BB103
    BB20 -->|"COMPUTED JUMP"| BB94
    BB20 -->|"COMPUTED JUMP"| BB95
    BB20 -->|"COMPUTED JUMP"| BB96
    BB20 -->|"COMPUTED JUMP"| BB97
    BB20 -->|"COMPUTED JUMP"| BB98
    BB20 -->|"COMPUTED JUMP"| BB99
    BB20 -->|"COMPUTED JUMP"| BB100
    BB20 -->|"COMPUTED JUMP"| BB101
    BB20 -->|"COMPUTED JUMP"| BB102
    BB20 -->|"COMPUTED JUMP"| BB104
    BB20 -->|"COMPUTED JUMP"| BB105
    BB20 -->|"COMPUTED JUMP"| BB106
    BB21 -->|"UNCONDITIONAL JUMP"| BB2
    BB22 -->|"UNCONDITIONAL JUMP"| BB2
    BB23 -->|"UNCONDITIONAL JUMP"| BB2
    BB24 -->|"UNCONDITIONAL JUMP"| BB2
    BB25 -->|"CONDITIONAL JUMP"| BB111
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB2
    BB27 -->|"UNCONDITIONAL JUMP"| BB2
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
    BB29 -->|"UNCONDITIONAL JUMP"| BB2
    BB30 -->|"UNCONDITIONAL JUMP"| BB2
    BB31 -->|"UNCONDITIONAL JUMP"| BB2
    BB32 -->|"UNCONDITIONAL JUMP"| BB2
    BB33 -->|"UNCONDITIONAL JUMP"| BB2
    BB34 -->|"UNCONDITIONAL JUMP"| BB2
    BB35 -->|"UNCONDITIONAL JUMP"| BB2
    BB36 -->|"UNCONDITIONAL JUMP"| BB2
    BB37 -->|"UNCONDITIONAL JUMP"| BB2
    BB38 -->|"UNCONDITIONAL JUMP"| BB2
    BB39 -->|"UNCONDITIONAL JUMP"| BB2
    BB40 -->|"UNCONDITIONAL JUMP"| BB2
    BB41 -->|"CONDITIONAL JUMP"| BB3
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB45
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB69
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB45
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB81
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB64
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB64
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB107
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB128
    BB60 -->|"CONDITIONAL JUMP"| BB70
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB79
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB45
    BB63 -->|"CONDITIONAL JUMP"| BB58
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB72
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB110
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB79
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB45
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB45
    BB72 -->|"CONDITIONAL JUMP"| BB45
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB114
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB121
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB45
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB45
    BB84 -->|"UNCONDITIONAL JUMP"| BB2
    BB85 -->|"UNCONDITIONAL JUMP"| BB2
    BB86 -->|"UNCONDITIONAL JUMP"| BB2
    BB87 -->|"UNCONDITIONAL JUMP"| BB2
    BB88 -->|"UNCONDITIONAL JUMP"| BB2
    BB89 -->|"UNCONDITIONAL JUMP"| BB2
    BB90 -->|"UNCONDITIONAL JUMP"| BB2
    BB91 -->|"UNCONDITIONAL JUMP"| BB2
    BB92 -->|"UNCONDITIONAL JUMP"| BB2
    BB93 -->|"UNCONDITIONAL JUMP"| BB103
    BB94 -->|"UNCONDITIONAL JUMP"| BB103
    BB95 -->|"UNCONDITIONAL JUMP"| BB103
    BB96 -->|"UNCONDITIONAL JUMP"| BB103
    BB97 -->|"UNCONDITIONAL JUMP"| BB103
    BB98 -->|"UNCONDITIONAL JUMP"| BB103
    BB99 -->|"UNCONDITIONAL JUMP"| BB103
    BB100 -->|"UNCONDITIONAL JUMP"| BB103
    BB101 -->|"UNCONDITIONAL JUMP"| BB103
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB3
    BB104 -->|"UNCONDITIONAL JUMP"| BB2
    BB105 -->|"UNCONDITIONAL JUMP"| BB2
    BB106 -->|"UNCONDITIONAL JUMP"| BB2
    BB107 -->|"CONDITIONAL JUMP"| BB112
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB122
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB124
    BB110 -->|"UNCONDITIONAL JUMP"| BB45
    BB111 -->|"UNCONDITIONAL JUMP"| BB2
    BB112 -->|"CONDITIONAL JUMP"| BB125
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB124
    BB114 -->|"CONDITIONAL JUMP"| BB117
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB121
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB121
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB45
    BB122 -->|"CONDITIONAL JUMP"| BB128
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB128
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"UNCONDITIONAL JUMP"| BB45
    BB130 -->|"CONDITIONAL JUMP"| BB45
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56b2fc | 0x56b337 | 15 |
| 1 | 0x56b338 | 0x56b34b | 5 |
| 2 | 0x56b34c | 0x56b357 | 3 |
| 3 | 0x56b358 | 0x56b36b | 5 |
| 4 | 0x56b36c | 0x56b387 | 7 |
| 5 | 0x56b388 | 0x56b38b | 1 |
| 6 | 0x56b38c | 0x56b39f | 5 |
| 7 | 0x56b3a0 | 0x56b3af | 4 |
| 8 | 0x56b3b0 | 0x56b3b7 | 2 |
| 9 | 0x56b3b8 | 0x56b3bf | 2 |
| 10 | 0x56b3c0 | 0x56b3c7 | 2 |
| 11 | 0x56b3c8 | 0x56b3df | 6 |
| 12 | 0x56b3e0 | 0x56b3e3 | 1 |
| 13 | 0x56b3e4 | 0x56b3f7 | 5 |
| 14 | 0x56b3f8 | 0x56b42f | 14 |
| 15 | 0x56b430 | 0x56b443 | 5 |
| 16 | 0x56b444 | 0x56b467 | 9 |
| 17 | 0x56b468 | 0x56b473 | 3 |
| 18 | 0x56b474 | 0x56b483 | 4 |
| 19 | 0x56b484 | 0x56b497 | 5 |
| 20 | 0x56b498 | 0x56b49b | 1 |
| 21 | 0x56b49c | 0x56b4a3 | 2 |
| 22 | 0x56b4a4 | 0x56b4ab | 2 |
| 23 | 0x56b4ac | 0x56b4b7 | 3 |
| 24 | 0x56b4b8 | 0x56b4d7 | 8 |
| 25 | 0x56b4d8 | 0x56b507 | 12 |
| 26 | 0x56b508 | 0x56b50f | 2 |
| 27 | 0x56b510 | 0x56b54f | 16 |
| 28 | 0x56b550 | 0x56b557 | 2 |
| 29 | 0x56b558 | 0x56b597 | 16 |
| 30 | 0x56b598 | 0x56b59f | 2 |
| 31 | 0x56b5a0 | 0x56b5e7 | 18 |
| 32 | 0x56b5e8 | 0x56b5ef | 2 |
| 33 | 0x56b5f0 | 0x56b5f7 | 2 |
| 34 | 0x56b5f8 | 0x56b5ff | 2 |
| 35 | 0x56b600 | 0x56b607 | 2 |
| 36 | 0x56b608 | 0x56b60f | 2 |
| 37 | 0x56b610 | 0x56b617 | 2 |
| 38 | 0x56b618 | 0x56b61f | 2 |
| 39 | 0x56b620 | 0x56b627 | 2 |
| 40 | 0x56b628 | 0x56b62f | 2 |
| 41 | 0x56b630 | 0x56b647 | 6 |
| 42 | 0x56b648 | 0x56b65b | 5 |
| 43 | 0x56b65c | 0x56b65f | 1 |
| 44 | 0x56b660 | 0x56b673 | 5 |
| 45 | 0x56b674 | 0x56b68f | 7 |
| 46 | 0x56b690 | 0x56b693 | 1 |
| 47 | 0x56b694 | 0x56b69b | 2 |
| 48 | 0x56b69c | 0x56b6cb | 12 |
| 49 | 0x56b6cc | 0x56b6d3 | 2 |
| 50 | 0x56b6d4 | 0x56b6d7 | 1 |
| 51 | 0x56b6d8 | 0x56b6e3 | 3 |
| 52 | 0x56b6e4 | 0x56b6eb | 2 |
| 53 | 0x56b6ec | 0x56b6f7 | 3 |
| 54 | 0x56b6f8 | 0x56b6fb | 1 |
| 55 | 0x56b6fc | 0x56b717 | 7 |
| 56 | 0x56b718 | 0x56b76f | 22 |
| 57 | 0x56b770 | 0x56b77b | 3 |
| 58 | 0x56b77c | 0x56b787 | 3 |
| 59 | 0x56b788 | 0x56b7b7 | 12 |
| 60 | 0x56b7b8 | 0x56b7bf | 2 |
| 61 | 0x56b7c0 | 0x56b7cf | 4 |
| 62 | 0x56b7d0 | 0x56b7e3 | 5 |
| 63 | 0x56b7e4 | 0x56b7f3 | 4 |
| 64 | 0x56b7f4 | 0x56b7ff | 3 |
| 65 | 0x56b800 | 0x56b80f | 4 |
| 66 | 0x56b810 | 0x56b817 | 2 |
| 67 | 0x56b818 | 0x56b827 | 4 |
| 68 | 0x56b828 | 0x56b83f | 6 |
| 69 | 0x56b840 | 0x56b84b | 3 |
| 70 | 0x56b84c | 0x56b853 | 2 |
| 71 | 0x56b854 | 0x56b863 | 4 |
| 72 | 0x56b864 | 0x56b86b | 2 |
| 73 | 0x56b86c | 0x56b877 | 3 |
| 74 | 0x56b878 | 0x56b887 | 4 |
| 75 | 0x56b888 | 0x56b88f | 2 |
| 76 | 0x56b890 | 0x56b897 | 2 |
| 77 | 0x56b898 | 0x56b89f | 2 |
| 78 | 0x56b8a0 | 0x56b8ab | 3 |
| 79 | 0x56b8ac | 0x56b8bb | 4 |
| 80 | 0x56b8bc | 0x56b8cf | 5 |
| 81 | 0x56b8d0 | 0x56b8d7 | 2 |
| 82 | 0x56b8d8 | 0x56b8df | 2 |
| 83 | 0x56b8e0 | 0x56b8eb | 3 |
| 84 | 0x56b8ec | 0x56b8f3 | 2 |
| 85 | 0x56b8f4 | 0x56b8fb | 2 |
| 86 | 0x56b8fc | 0x56b90b | 4 |
| 87 | 0x56b90c | 0x56b913 | 2 |
| 88 | 0x56b914 | 0x56b923 | 4 |
| 89 | 0x56b924 | 0x56b92b | 2 |
| 90 | 0x56b92c | 0x56b933 | 2 |
| 91 | 0x56b934 | 0x56b93b | 2 |
| 92 | 0x56b93c | 0x56b943 | 2 |
| 93 | 0x56b944 | 0x56b94b | 2 |
| 94 | 0x56b94c | 0x56b953 | 2 |
| 95 | 0x56b954 | 0x56b95b | 2 |
| 96 | 0x56b95c | 0x56b963 | 2 |
| 97 | 0x56b964 | 0x56b96b | 2 |
| 98 | 0x56b96c | 0x56b973 | 2 |
| 99 | 0x56b974 | 0x56b97b | 2 |
| 100 | 0x56b97c | 0x56b983 | 2 |
| 101 | 0x56b984 | 0x56b98b | 2 |
| 102 | 0x56b98c | 0x56b98f | 1 |
| 103 | 0x56b990 | 0x56b997 | 2 |
| 104 | 0x56b998 | 0x56b99f | 2 |
| 105 | 0x56b9a0 | 0x56b9a7 | 2 |
| 106 | 0x56b9a8 | 0x56b9af | 2 |
| 107 | 0x56b9b0 | 0x56b9bf | 4 |
| 108 | 0x56b9c0 | 0x56b9c7 | 2 |
| 109 | 0x56b9c8 | 0x56b9d7 | 4 |
| 110 | 0x56b9d8 | 0x56b9f3 | 7 |
| 111 | 0x56b9f4 | 0x56ba0b | 6 |
| 112 | 0x56ba0c | 0x56ba1b | 4 |
| 113 | 0x56ba1c | 0x56ba2b | 4 |
| 114 | 0x56ba2c | 0x56ba2f | 1 |
| 115 | 0x56ba30 | 0x56ba43 | 5 |
| 116 | 0x56ba44 | 0x56ba57 | 5 |
| 117 | 0x56ba58 | 0x56ba5f | 2 |
| 118 | 0x56ba60 | 0x56ba67 | 2 |
| 119 | 0x56ba68 | 0x56ba83 | 7 |
| 120 | 0x56ba84 | 0x56baa3 | 8 |
| 121 | 0x56baa4 | 0x56baaf | 3 |
| 122 | 0x56bab0 | 0x56bab3 | 1 |
| 123 | 0x56bab4 | 0x56babf | 3 |
| 124 | 0x56bac0 | 0x56bac7 | 2 |
| 125 | 0x56bac8 | 0x56bacf | 2 |
| 126 | 0x56bad0 | 0x56bad7 | 2 |
| 127 | 0x56bad8 | 0x56badf | 2 |
| 128 | 0x56bae0 | 0x56baeb | 3 |
| 129 | 0x56baec | 0x56baff | 5 |
| 130 | 0x56bb00 | 0x56bb03 | 1 |
| 131 | 0x56bb04 | 0x56bb17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 16 | 20 |
| 16 | 21 |
| 16 | 22 |
| 16 | 23 |
| 16 | 24 |
| 16 | 25 |
| 16 | 26 |
| 16 | 27 |
| 16 | 28 |
| 16 | 29 |
| 16 | 30 |
| 16 | 31 |
| 16 | 32 |
| 16 | 33 |
| 16 | 34 |
| 16 | 35 |
| 16 | 36 |
| 16 | 37 |
| 16 | 38 |
| 16 | 39 |
| 16 | 40 |
| 16 | 41 |
| 16 | 42 |
| 16 | 43 |
| 16 | 44 |
| 16 | 45 |
| 16 | 46 |
| 16 | 47 |
| 16 | 48 |
| 16 | 49 |
| 16 | 50 |
| 16 | 51 |
| 16 | 52 |
| 16 | 53 |
| 16 | 54 |
| 16 | 55 |
| 16 | 56 |
| 58 | 59 |
| 58 | 60 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 69 | 74 |
| 74 | 75 |
| 74 | 77 |
| 68 | 79 |
| 79 | 80 |
| 79 | 81 |
| 83 | 84 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 88 | 92 |
| 87 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 93 | 97 |
| 87 | 98 |
| 86 | 99 |
| 99 | 100 |
| 99 | 101 |
| 86 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 115 | 117 |
| 117 | 118 |
| 114 | 119 |
| 112 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 120 | 124 |
| 110 | 127 |
| 127 | 129 |
| 133 | 134 |
| 63 | 136 |
| 138 | 139 |
| 138 | 140 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 41 | 0..40 | 56, 55, 61, 54, 53, 52, 51, 50, 49, 48, 47, 46, 45, 44, 43, 42, 41, 40, 39, 3... | out_edges=41 |
| jump_table_candidate | 16 | 0x56b498 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| call_arg | callee: (ram, 0x31d3e0, 8) |
| call_arg | callee: (ram, 0x32e3d0, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x3277f0, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (ram, 0x322100, 8) |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (ram, 0x322100, 8) |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (ram, 0x322100, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| call_arg | callee: (ram, 0x32aa40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d3e0, 8) |
| call_arg | callee: (ram, 0x31c370, 8) |
| return | ['(const, 0x0, 8)'] |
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
    UpdateAmbienceTrackAndVolume["UpdateAmbienceTrackAndVolume"]
    Service_caller["Service"]
    Service_caller --> UpdateAmbienceTrackAndVolume
    IsRadioOn_callee["IsRadioOn"]
    UpdateAmbienceTrackAndVolume -->|"call"| IsRadioOn_callee
    GetCurrentRadioStationID_callee["GetCurrentRadioStationID"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetCurrentRadioStationID_callee
    PlayerNoRain_callee["PlayerNoRain"]
    UpdateAmbienceTrackAndVolume -->|"call"| PlayerNoRain_callee
    CamNoRain_callee["CamNoRain"]
    UpdateAmbienceTrackAndVolume -->|"call"| CamNoRain_callee
    StartRadio_callee["StartRadio"]
    UpdateAmbienceTrackAndVolume -->|"call"| StartRadio_callee
    log10f_callee["log10f"]
    UpdateAmbienceTrackAndVolume -->|"call"| log10f_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetPositionRelativeToCamera_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetDistanceAttenuation_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetPositionRelativeToCamera_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetDistanceAttenuation_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetPositionRelativeToCamera_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetDistanceAttenuation_callee
    FindMostFavoriteRadioStation_callee["FindMostFavoriteRadioStation"]
    UpdateAmbienceTrackAndVolume -->|"call"| FindMostFavoriteRadioStation_callee
    IsRadioOn_callee["IsRadioOn"]
    UpdateAmbienceTrackAndVolume -->|"call"| IsRadioOn_callee
    StopRadio_callee["StopRadio"]
    UpdateAmbienceTrackAndVolume -->|"call"| StopRadio_callee
    StopRadio_callee["StopRadio"]
    UpdateAmbienceTrackAndVolume -->|"call"| StopRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    UpdateAmbienceTrackAndVolume -->|"call"| ReportFrontendAudioEvent_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetDistanceAttenuation_callee
    IsPostLoading_callee["IsPostLoading"]
    UpdateAmbienceTrackAndVolume -->|"call"| IsPostLoading_callee
    None_callee[""]
    UpdateAmbienceTrackAndVolume -->|"call"| None_callee
    IsPostLoading_callee["IsPostLoading"]
    UpdateAmbienceTrackAndVolume -->|"call"| IsPostLoading_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    UpdateAmbienceTrackAndVolume -->|"call"| LaRiotsActiveHere_callee
    None_callee[""]
    UpdateAmbienceTrackAndVolume -->|"call"| None_callee
    None_callee[""]
    UpdateAmbienceTrackAndVolume -->|"call"| None_callee
    IsVehicleRadioActive_callee["IsVehicleRadioActive"]
    UpdateAmbienceTrackAndVolume -->|"call"| IsVehicleRadioActive_callee
    GetCurrentRadioStationID_callee["GetCurrentRadioStationID"]
    UpdateAmbienceTrackAndVolume -->|"call"| GetCurrentRadioStationID_callee
    StartRadio_callee["StartRadio"]
    UpdateAmbienceTrackAndVolume -->|"call"| StartRadio_callee
    None_callee[""]
    UpdateAmbienceTrackAndVolume -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioOn` | `CAudioEngine` | `0x31d3e0` | `0x56b360` | No | Yes | IsRadioOn |
| `GetCurrentRadioStationID` | `CAudioEngine` | `0x32e3d0` | `0x56b374` | No | Yes | GetCurrentRadioStationID |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x56b3b0` | No | Yes | PlayerNoRain |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x56b3b8` | No | Yes | CamNoRain |
| `StartRadio` | `CAudioEngine` | `0x3277f0` | `0x56b3d8` | No | Yes | StartRadio |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x56b4bc` | No | Yes | log10f |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x56b518` | No | Yes | GetPositionRelativeToCamera |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x56b53c` | No | Yes | GetDistanceAttenuation |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x56b560` | No | Yes | GetPositionRelativeToCamera |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x56b584` | No | Yes | GetDistanceAttenuation |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x56b5a8` | No | Yes | GetPositionRelativeToCamera |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x56b5cc` | No | Yes | GetDistanceAttenuation |
| `FindMostFavoriteRadioStation` | `CStats` | `0x32aa40` | `0x56b630` | No | Yes | FindMostFavoriteRadioStation |
| `IsRadioOn` | `CAudioEngine` | `0x31d3e0` | `0x56b650` | No | Yes | IsRadioOn |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x56b670` | No | Yes | StopRadio |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x56b6b0` | No | Yes | StopRadio |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x56b6c4` | No | Yes | ReportFrontendAudioEvent |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x56b754` | No | Yes | GetDistanceAttenuation |
| `IsPostLoading` | `—` | `0x325df0` | `0x56b774` | No | Yes | IsPostLoading |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56b7d8` | No | No |  |
| `IsPostLoading` | `—` | `0x325df0` | `0x56b7ec` | No | Yes | IsPostLoading |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x56b7f4` | No | Yes | LaRiotsActiveHere |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56b834` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56b9d0` | No | No |  |
| `IsVehicleRadioActive` | `CAudioEngine` | `0x329e80` | `0x56ba78` | No | Yes | IsVehicleRadioActive |
| `GetCurrentRadioStationID` | `CAudioEngine` | `0x32e3d0` | `0x56ba90` | No | Yes | GetCurrentRadioStationID |
| `StartRadio` | `CAudioEngine` | `0x3277f0` | `0x56baa0` | No | Yes | StartRadio |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56baf4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8761e8` | — | — | INDIRECTION | No | Yes |
| `0x8c6510` | — | — | DATA | No | Yes |
| `0x56b0a4` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

