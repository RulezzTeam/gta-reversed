# Function: `ProcessVehicleSkidding`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessVehicleSkidding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58c730` |
| **Signature** | `void ProcessVehicleSkidding(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 253 |
| **Body Range** | `0x58c730` .. `0x58cb23` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5367
DWARF DIE: 91745f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessVehicleSkidding(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58c730
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessVehicleSkidding(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsAudioGrass @ 0x325ec0 | SurfaceInfos_c
 * CALLEE: IsAudioLongGrass @ 0x322a50 | SurfaceInfos_c
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlaySkidSound @ 0x58988c | CAEVehicleAudioEntity
 * CALLEE: IsAudioGravel @ 0x3225f0 | SurfaceInfos_c
 * CALLEE: IsAudioSand @ 0x32b5d0 | SurfaceInfos_c
 * CALLEE: IsAudioWater @ 0x323f60 | SurfaceInfos_c
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: char | char
 * TYPE: CAESound * * | CAESound
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:5367
   DWARF DIE: 91745f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessVehicleSkidding(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessVehicleSkidding
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  int iVar1;
  bool bVar2;
  bool8 bVar3;
  CVehicle *pCVar4;
  CAESound **ppCVar5;
  CAESound **ppCVar6;
  char cVar7;
  uint uVar8;
  ulong uVar9;
  Int16 SurfaceSoundID;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float Frequency;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: float VolumeAdjustment@[???]
                       Unresolved local var: float Volume@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: Int16 SurfaceSoundID@[???]
                       Unresolved local var: UInt8 IgnoreFrontWheelSkid@[???]
                       Unresolved local var: float fMaxRatio@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: UInt8 TotalWheels@[???]
                       Unresolved local var: float fGasPedalAudioRevs@[???]
                       Unresolved local var: tWheelState * pWheelState@[???]
                       Unresolved local var: float * pWheelCounts@[???]
                       Unresolved local var: UInt8 i@[???]
                       Unresolved local var: UInt8 NumContactWheels@[???] */
  if (VehicleParams->nBaseVehicleType == 9) {
    pCVar4 = VehicleParams->pVehicle;
    uVar10 = 2;
    cVar7 = (char)pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[2].EngineSoundType;
    fVar11 = *(float *)&pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[2].field_0x4;
    ppCVar5 = &pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[2].SoundPtr;
    bVar2 = *(int *)((long)&pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[2].SoundPtr + 4) != 2;
    ppCVar6 = (CAESound **)
              &pCVar4[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_EmittedVolume;
  }
  else {
    if (VehicleParams->nBaseVehicleType != 0) {
      return;
    }
    pCVar4 = VehicleParams->pVehicle;
    cVar7 = *(char *)&pCVar4[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                      m_ListenerVolume;
    fVar11 = pCVar4[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
             m_RelativePlaybackFrequency;
    ppCVar5 = (CAESound **)
              &pCVar4[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
               m_bRequestedStopped;
    ppCVar6 = &pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[2].SoundPtr;
    if ((pCVar4[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.m_fHeadroom ==
         2.8026e-45) ||
       (iVar1._0_2_ = pCVar4[1].m_VehicleAudioEntity.m_SkidSound.m_BankSlotID,
       iVar1._2_2_ = pCVar4[1].m_VehicleAudioEntity.m_SkidSound.m_FirstSoundID, iVar1 == 2)) {
      bVar2 = false;
      uVar10 = 4;
    }
    else {
      bVar2 = true;
      uVar10 = 4;
    }
  }
  Frequency = 1.0;
  SurfaceSoundID = -1;
  fVar14 = 0.0;
  if (cVar7 == '\0') {
    fVar12 = 0.0;
    goto LAB_0058ca20;
  }
                    /* Begin: inline float GetTimeScale(void) */
  fVar12 = 0.0;
  Frequency = 1.0;
  fVar14 = 0.0;
  if (CTimer::ms_fTimeScale == 0.0) goto LAB_0058ca20;
  Frequency = 1.0;
                    /* Begin: inline float GetVehicleNonDriveWheelSkidValue(CAEVehicleAudioEntity *
                       this, CVehicle * pVehicle, int32 WheelState, cTransmission * pTransmission,
                       float fSpeed)
                       Unresolved local var: float fAbsVel@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fSpin@[???]
                       Unresolved local var: float fGas@[???]
                       Begin: inline float Abs(float f) */
  fVar13 = ABS(VehicleParams->fSpeed);
  fVar12 = 0.75;
  if (fVar13 <= 1.0) {
    fVar12 = fVar13 * 0.75;
  }
  fVar15 = (float)NEON_fminnm(fVar13 * 5.0,0x3f800000);
  uVar9 = 0;
  fVar14 = 0.0;
  fVar16 = 0.0;
  do {
    iVar1 = *(int *)((long)ppCVar5 + uVar9 * 4);
    if (((iVar1 != 0) && (0.0 < *(float *)((long)ppCVar6 + uVar9 * 4))) &&
       ((uVar8 = (uint)uVar9, !bVar2 || (((uVar8 & 0xff | 2) != 2 || (iVar1 != 2)))))) {
      cVar7 = VehicleParams->pTransmission->m_nDriveType;
      if (cVar7 == '4') {
LAB_0058c8c0:
                    /* Begin: inline float GetVehicleDriveWheelSkidValue(CAEVehicleAudioEntity *
                       this, CVehicle * pVehicle, int32 WheelState, float fGasPedalAudioRevs,
                       cTransmission * pTransmission, float fSpeed)
                       Unresolved local var: float fAbsVel@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fGas@[???]
                       Unresolved local var: float fSpin@[???] */
        if (iVar1 == 3) {
LAB_0058c920:
          fVar16 = 0.0;
          if (0.04 < fVar13) {
            fVar16 = fVar15 * 1.2;
          }
        }
        else if (iVar1 == 2) {
                    /* Begin: inline float GetVehicleDriveWheelSkidValue(CAEVehicleAudioEntity *
                       this, CVehicle * pVehicle, int32 WheelState, float fGasPedalAudioRevs,
                       cTransmission * pTransmission, float fSpeed)
                       Unresolved local var: float fAbsVel@[???]
                       Unresolved local var: float fRatio@[???] */
          fVar16 = 0.75;
          if (fVar13 <= 1.0) {
            fVar16 = fVar13 * 0.75;
          }
        }
        else {
          fVar16 = 0.0;
          if ((iVar1 == 1) && (fVar16 = 0.0, 0.4 < fVar11)) {
            fVar16 = ((fVar11 + -0.4) / 0.6) * 0.75;
          }
        }
      }
      else {
        if (cVar7 == 'F') {
          if ((uVar8 & 0xff | 2) == 2) goto LAB_0058c8c0;
LAB_0058c8fc:
          if (iVar1 != 3) {
            fVar16 = 0.0;
            if ((iVar1 == 2) &&
               (fVar16 = fVar12 * 0.2, (this->m_VehicleAudioSetting).VehicleAudioType != '\x02')) {
              fVar16 = fVar12;
            }
            goto LAB_0058c940;
          }
          goto LAB_0058c920;
        }
        if (cVar7 == 'R') {
          if ((uVar8 & 0xff | 2) != 3) goto LAB_0058c8fc;
          goto LAB_0058c8c0;
        }
      }
LAB_0058c940:
      fVar14 = fVar14 + fVar16;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < uVar10);
  if (fVar14 <= 0.0) {
    fVar12 = 0.0;
    SurfaceSoundID = -1;
    goto LAB_0058ca20;
  }
  if ((this->m_VehicleAudioSetting).VehicleAudioType == '\x02') {
    SurfaceSoundID = 0;
    fVar12 = -12.0;
    Frequency = fVar14 * 0.25 + 0.9;
    goto LAB_0058ca20;
  }
  bVar3 = SurfaceInfos_c::IsAudioGrass
                    (&g_surfaceInfos,
                     (uint)(pCVar4->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
  if ((bVar3 == '\0') &&
     (bVar3 = SurfaceInfos_c::IsAudioLongGrass
                        (&g_surfaceInfos,
                         (uint)(VehicleParams->pVehicle->super_CPhysical).
                               m_LastMaterialToHaveBeenStandingOn), bVar3 == '\0')) {
    bVar3 = SurfaceInfos_c::IsAudioGravel
                      (&g_surfaceInfos,
                       (uint)(VehicleParams->pVehicle->super_CPhysical).
                             m_LastMaterialToHaveBeenStandingOn);
    if (((bVar3 != '\0') ||
        (bVar3 = SurfaceInfos_c::IsAudioSand
                           (&g_surfaceInfos,
                            (uint)(VehicleParams->pVehicle->super_CPhysical).
                                  m_LastMaterialToHaveBeenStandingOn), bVar3 != '\0')) ||
       (bVar3 = SurfaceInfos_c::IsAudioWater
                          (&g_surfaceInfos,
                           (uint)(VehicleParams->pVehicle->super_CPhysical).
                                 m_LastMaterialToHaveBeenStandingOn), bVar3 != '\0')) {
      fVar11 = -9.0;
      SurfaceSoundID = 8;
      goto LAB_0058c9fc;
    }
    fVar11 = 0.0;
    fVar12 = fVar14 * 0.125 + 0.8;
    Frequency = fVar12 * 1.2;
    if ((this->m_VehicleAudioSetting).VehicleAudioType != '\x01') {
      Frequency = fVar12;
    }
    SurfaceSoundID = 0x18;
  }
  else {
    fVar11 = -12.0;
    SurfaceSoundID = 6;
LAB_0058c9fc:
    Frequency = fVar14 * 0.2 + 0.9;
  }
  fVar12 = fVar11 + 12.0;
  if (((this->m_VehicleAudioSetting).VehicleAudioType & 0xfeU) != 4) {
    fVar12 = fVar11;
  }
  fVar12 = fVar12 + 0.0;
LAB_0058ca20:
  if (fVar14 / (float)uVar10 <= 1e-05) {
    fVar12 = -100.0;
    SurfaceSoundID = -1;
  }
  else {
    fVar11 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(fVar14 / (float)uVar10)));
    fVar12 = fVar12 + fVar11 * 20.0;
    if (fVar12 < -100.0) {
      SurfaceSoundID = -1;
      fVar12 = -100.0;
    }
  }
  PlaySkidSound(this,SurfaceSoundID,Frequency,fVar12);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58c74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x58c74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58c754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3 | `0x58c758` | **CBRANCH** | `` | `(ram, 0x58c798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58c75c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x58c75c` | **CBRANCH** | `` | `(ram, 0x58c980, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x58c760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x58c760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58c764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x58c764` | **PTRADD** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x58c764` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58c764` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000204, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58c764` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58c764` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x100004b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58c764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055c, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58c768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8)` | Load value from memory address |
| 16 | `0x58c768` | **PTRADD** | `(unique, 0x10000214, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x58c768` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58c768` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x1000021c, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x58c768` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58c768` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x100004c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58c768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58c768` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x58c76c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x58c76c` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x58c76c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58c76c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000234, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58c76c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58c76c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100004d4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58c76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x58c770` | **PTRADD** | `(unique, 0x10000244, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x58c770` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58c770` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000024c, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58c770` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x58c770` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x100004e4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58c770` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000058c, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58c770` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000682, 8)` | Type cast without changing bit representation |
| 37 | `0x58c774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 38 | `0x58c778` | **PTRADD** | `(unique, 0x1000025c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x58c778` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x58c778` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000264, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x58c778` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x1000041c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x58c778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58c77c` | **CBRANCH** | `` | `(ram, 0x58c78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x58c780` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x58c780` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58c780` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005cc, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x58c780` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x58c780` | **PTRADD** | `(unique, 0x100005e4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x58c780` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005e4, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58c780` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x58c780` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58c780` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 53 | `0x58c780` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8)` | Load value from memory address |
| 54 | `0x58c780` | **LOAD** | `(unique, 0x48f02, 2)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 55 | `0x58c784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 56 | `0x58c788` | **CBRANCH** | `` | `(ram, 0x58c9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x58c78c` | **COPY** | `(unique, 0x100001a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x58c790` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 59 | `0x58c794` | **BRANCH** | `` | `(ram, 0x58c7bc, 1)` | Unconditional jump to target address |
| 60 | `0x58c798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x58c798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58c79c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 63 | `0x58c7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x58c7a0` | **PTRADD** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x58c7a0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58c7a0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000029c, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58c7a0` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(unique, 0x1000043c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x58c7a0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x58c7a0` | **INT_ADD** | `(unique, 0x10000662, 8)` | `(unique, 0x1000065a, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x58c7a0` | **CAST** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000514, 8)` | Type cast without changing bit representation |
| 71 | `0x58c7a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000662, 8)` | Type cast without changing bit representation |
| 72 | `0x58c7a4` | **LOAD** | `(unique, 0x10000604, 2)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 73 | `0x58c7a4` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x58c7a4` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x58c7a4` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x58c7a4` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x100002b4, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58c7a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x58c7a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000604, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x58c7a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8)` | Load value from memory address |
| 80 | `0x58c7a8` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x58c7a8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x58c7a8` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100002d4, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58c7a8` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000045c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x58c7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58c7a8` | **CAST** | `(unique, 0x1000066a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 86 | `0x58c7ac` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x58c7ac` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58c7ac` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100002ec, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x58c7ac` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x1000046c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x58c7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x58c7b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 92 | `0x58c7b4` | **PTRADD** | `(unique, 0x100002fc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x58c7b4` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x58c7b4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x58c7b4` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x1000047c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58c7b4` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000054c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x58c7b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000672, 8)` | Type cast without changing bit representation |
| 98 | `0x58c7bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x58c7bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x58c7bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x58c7bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x58c7bc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 103 | `0x58c7bc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 104 | `0x58c7bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x58c7bc` | **MULTIEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x58c7bc` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x58c7c0` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 108 | `0x58c7c4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x58c7c4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x58c7c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x58c7c8` | **CBRANCH** | `` | `(ram, 0x58c998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x58c7d4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x58c7dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xcdc578, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 114 | `0x58c7e0` | **CBRANCH** | `` | `(ram, 0x58ca20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 115 | `0x58c7e0` | **COPY** | `(unique, 0x1000060e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 116 | `0x58c7e0` | **COPY** | `(unique, 0x10000612, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 117 | `0x58c7f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x58c7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58c814` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x58c814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x58c818` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 122 | `0x58c81c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 123 | `0x58c828` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 124 | `0x58c82c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 125 | `0x58c834` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 126 | `0x58c838` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 127 | `0x58c83c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 128 | `0x58c83c` | **CBRANCH** | `` | `(ram, 0x58c840, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x58c83c` | **COPY** | `(unique, 0x10000606, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 130 | `0x58c83c` | **COPY** | `(unique, 0x1000060a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 131 | `0x58c840` | **CALLOTHER** | `(unique, 0x1000068a, 4)` | `(const, 0xa9, 4), (register, 0x5220, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x58c840` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000606, 4), (unique, 0x1000060a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x58c840` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| 134 | `0x58c844` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (const, 0x3f19999a, 4)` | Floating-point division |
| 135 | `0x58c848` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x58c850` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x58c854` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 138 | `0x58c858` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 139 | `0x58c85c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 140 | `0x58c860` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x58c864` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 142 | `0x58c864` | **INT_ADD** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (unique, 0xda00, 8)` | Integer addition |
| 143 | `0x58c864` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x58c864` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x58c864` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x58c864` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x58c864` | **CAST** | `(unique, 0x1000068e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 148 | `0x58c864` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000696, 8)` | Type cast without changing bit representation |
| 149 | `0x58c868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x58c868` | **CBRANCH** | `` | `(ram, 0x58c944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x58c86c` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 152 | `0x58c86c` | **INT_ADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000069e, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 153 | `0x58c86c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 154 | `0x58c86c` | **CAST** | `(unique, 0x1000069e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 155 | `0x58c86c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100006a6, 8)` | Type cast without changing bit representation |
| 156 | `0x58c874` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Floating-point less-than |
| 157 | `0x58c874` | **CBRANCH** | `` | `(ram, 0x58c944, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x58c878` | **CBRANCH** | `` | `(ram, 0x58c894, 1), (unique, 0x100001a3, 1)` | Conditional branch based on boolean condition |
| 159 | `0x58c878` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x58c878` | **BOOL_NEGATE** | `(unique, 0x100001a3, 1)` | `(unique, 0x100001a2, 1)` | Boolean NOT (logical negation) |
| 161 | `0x58c880` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x1000017f, 4), (const, 0x2, 4)` | Bitwise OR |
| 162 | `0x58c880` | **INT_AND** | `(unique, 0x1000017f, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 163 | `0x58c884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 164 | `0x58c888` | **CBRANCH** | `` | `(ram, 0x58c894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x58c88c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 166 | `0x58c890` | **CBRANCH** | `` | `(ram, 0x58c944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x58c894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x58c894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x58c898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| 170 | `0x58c89c` | **CBRANCH** | `` | `(ram, 0x58c8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x58c8a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x46, 1)` | Integer equality comparison (==) |
| 172 | `0x58c8a4` | **CBRANCH** | `` | `(ram, 0x58c8ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x58c8a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| 174 | `0x58c8ac` | **CBRANCH** | `` | `(ram, 0x58c940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x58c8ac` | **COPY** | `(unique, 0x10000616, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 176 | `0x58c8b4` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x10000187, 4), (const, 0x2, 4)` | Bitwise OR |
| 177 | `0x58c8b4` | **INT_AND** | `(unique, 0x10000187, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 178 | `0x58c8b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 179 | `0x58c8bc` | **CBRANCH** | `` | `(ram, 0x58c8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x58c8c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 181 | `0x58c8c4` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x58c8c4` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x58c8c8` | **CBRANCH** | `` | `(ram, 0x58c920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x58c8cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 185 | `0x58c8d0` | **CBRANCH** | `` | `(ram, 0x58c930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x58c8d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 187 | `0x58c8d8` | **CBRANCH** | `` | `(ram, 0x58c940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x58c8d8` | **COPY** | `(unique, 0x1000061a, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 189 | `0x58c8e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 190 | `0x58c8e0` | **CBRANCH** | `` | `(ram, 0x58c940, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x58c8e0` | **COPY** | `(unique, 0x1000061e, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 192 | `0x58c8e8` | **BRANCH** | `` | `(ram, 0x58c940, 1)` | Unconditional jump to target address |
| 193 | `0x58c8e8` | **COPY** | `(unique, 0x10000622, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 194 | `0x58c8f0` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x1000018f, 4), (const, 0x2, 4)` | Bitwise OR |
| 195 | `0x58c8f0` | **INT_AND** | `(unique, 0x1000018f, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 196 | `0x58c8f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 197 | `0x58c8f8` | **CBRANCH** | `` | `(ram, 0x58c8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x58c8fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 199 | `0x58c900` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x58c904` | **CBRANCH** | `` | `(ram, 0x58c920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x58c908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 202 | `0x58c90c` | **CBRANCH** | `` | `(ram, 0x58c940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x58c90c` | **COPY** | `(unique, 0x10000636, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 204 | `0x58c910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 205 | `0x58c910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x58c910` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x58c914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 208 | `0x58c918` | **CBRANCH** | `` | `(ram, 0x58c91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x58c918` | **COPY** | `(unique, 0x1000063a, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 210 | `0x58c918` | **COPY** | `(unique, 0x1000063e, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 211 | `0x58c920` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x58c924` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70a, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 213 | `0x58c924` | **CBRANCH** | `` | `(ram, 0x58c940, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x58c924` | **COPY** | `(unique, 0x1000062e, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 215 | `0x58c92c` | **BRANCH** | `` | `(ram, 0x58c940, 1)` | Unconditional jump to target address |
| 216 | `0x58c92c` | **COPY** | `(unique, 0x10000632, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 217 | `0x58c934` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 218 | `0x58c938` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 219 | `0x58c938` | **CBRANCH** | `` | `(ram, 0x58c940, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 220 | `0x58c938` | **COPY** | `(unique, 0x10000626, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 221 | `0x58c93c` | **COPY** | `(unique, 0x1000062a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 222 | `0x58c940` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5240, 4)` | Floating-point addition |
| 223 | `0x58c940` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10000616, 4), (unique, 0x1000061a, 4), (unique, 0x1000061e...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x58c944` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 225 | `0x58c944` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x58c944` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x58c948` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 228 | `0x58c94c` | **CBRANCH** | `` | `(ram, 0x58c864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 229 | `0x58c954` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 230 | `0x58c954` | **CBRANCH** | `` | `(ram, 0x58c9a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x58c958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 232 | `0x58c958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x58c958` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x58c95c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 235 | `0x58c960` | **CBRANCH** | `` | `(ram, 0x58c9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x58c970` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 237 | `0x58c974` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 238 | `0x58c978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 239 | `0x58c978` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 240 | `0x58c97c` | **BRANCH** | `` | `(ram, 0x58ca20, 1)` | Unconditional jump to target address |
| 241 | `0x58c994` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 242 | `0x58c994` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 243 | `0x58c998` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x58c99c` | **BRANCH** | `` | `(ram, 0x58ca20, 1)` | Unconditional jump to target address |
| 245 | `0x58c9a0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x58c9a4` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 247 | `0x58c9a8` | **BRANCH** | `` | `(ram, 0x58ca20, 1)` | Unconditional jump to target address |
| 248 | `0x58c9ac` | **COPY** | `(unique, 0x100001a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 249 | `0x58c9b0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 250 | `0x58c9b4` | **BRANCH** | `` | `(ram, 0x58c7bc, 1)` | Unconditional jump to target address |
| 251 | `0x58c9bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x58c9bc` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x58c9bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034c, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x58c9c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325ec0, 8), (unique, 0x100001c4, 8), (register, 0x4008, 4)` | Direct function call |
| 255 | `0x58c9c4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x58c9c4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x58c9c4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x58c9cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 259 | `0x58c9cc` | **CBRANCH** | `` | `(ram, 0x58c9ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 260 | `0x58c9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x58c9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x58c9d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x58c9d8` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x58c9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000364, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x58c9e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322a50, 8), (unique, 0x100001cc, 8), (register, 0x4008, 4)` | Direct function call |
| 266 | `0x58c9e0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x58c9e0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x58c9e0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x58c9e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 270 | `0x58c9e8` | **CBRANCH** | `` | `(ram, 0x58ca90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 271 | `0x58c9ec` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x58c9f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 273 | `0x58c9f8` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 274 | `0x58c9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 275 | `0x58c9fc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 276 | `0x58c9fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x58c9fc` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x58c9fc` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x58ca00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 280 | `0x58ca00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x58ca00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x58ca00` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x58ca00` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x58ca00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x58ca00` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x58ca08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 287 | `0x58ca0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 288 | `0x58ca10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 289 | `0x58ca14` | **CBRANCH** | `` | `(ram, 0x58ca18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x58ca14` | **COPY** | `(unique, 0x10000652, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 291 | `0x58ca14` | **COPY** | `(unique, 0x10000656, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 292 | `0x58ca18` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(unique, 0x10000652, 4), (unique, 0x10000656, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x58ca1c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Floating-point addition |
| 294 | `0x58ca20` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000060e, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x58ca20` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000612, 4), (register, 0x5120, 4), (register, 0x5120, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x58ca20` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x58ca20` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x58ca20` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x58ca2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 8)` | P-code operation |
| 300 | `0x58ca30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 301 | `0x58ca30` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100006ae, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x58ca30` | **CAST** | `(unique, 0x100006ae, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 303 | `0x58ca3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 304 | `0x58ca3c` | **CBRANCH** | `` | `(ram, 0x58ca64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x58ca40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 306 | `0x58ca40` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006b2, 16)` | P-code operation |
| 307 | `0x58ca40` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x58ca40` | **CAST** | `(unique, 0x100006b2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 309 | `0x58ca44` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 310 | `0x58ca4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 311 | `0x58ca4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 312 | `0x58ca50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 313 | `0x58ca54` | **CBRANCH** | `` | `(ram, 0x58ca6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 314 | `0x58ca54` | **COPY** | `(unique, 0x10000642, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 315 | `0x58ca58` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 316 | `0x58ca60` | **BRANCH** | `` | `(ram, 0x58ca6c, 1)` | Unconditional jump to target address |
| 317 | `0x58ca60` | **COPY** | `(unique, 0x10000646, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 318 | `0x58ca64` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 319 | `0x58ca68` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 320 | `0x58ca6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000642, 4), (unique, 0x10000646, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x58ca6c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x58ca6c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x58ca8c` | **CALL** | `` | `(ram, 0x58988c, 8), (register, 0x4000, 8), (register, 0x40a8, 2), (re...` | Direct function call |
| 324 | `0x58ca8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x58ca8c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x58ca8c` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 327 | `0x58ca90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x58ca90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x58ca98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 330 | `0x58ca98` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x58ca98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x58caa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3225f0, 8), (unique, 0x100001d4, 8), (register, 0x4008, 4)` | Direct function call |
| 333 | `0x58caa0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 334 | `0x58caa0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x58caa0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x58caa8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 337 | `0x58caa8` | **CBRANCH** | `` | `(ram, 0x58cae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 338 | `0x58caac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x58caac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x58cab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x58cab4` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x58cab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a4, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x58cabc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b5d0, 8), (unique, 0x100001dc, 8), (register, 0x4008, 4)` | Direct function call |
| 344 | `0x58cabc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x58cabc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x58cabc` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x58cac4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x58cac4` | **CBRANCH** | `` | `(ram, 0x58cae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 349 | `0x58cac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x58cac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x58cad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 352 | `0x58cad0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x58cad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bc, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x58cad8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x100001e4, 8), (register, 0x4008, 4)` | Direct function call |
| 355 | `0x58cad8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x58cad8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x58cad8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x58cae0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 359 | `0x58cae0` | **CBRANCH** | `` | `(ram, 0x58caf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 360 | `0x58cae4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x58caec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| 362 | `0x58caf0` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 363 | `0x58caf4` | **BRANCH** | `` | `(ram, 0x58c9fc, 1)` | Unconditional jump to target address |
| 364 | `0x58cb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 365 | `0x58cb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x58cb00` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x58cb08` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x58cb0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 369 | `0x58cb0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 370 | `0x58cb10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 371 | `0x58cb14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 372 | `0x58cb18` | **CBRANCH** | `` | `(ram, 0x58cb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x58cb18` | **COPY** | `(unique, 0x1000064a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 374 | `0x58cb18` | **COPY** | `(unique, 0x1000064e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 375 | `0x58cb1c` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(unique, 0x1000064a, 4), (unique, 0x1000064e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x58cb1c` | **COPY** | `(unique, 0x59b00, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 377 | `0x58cb20` | **BRANCH** | `` | `(ram, 0x58ca00, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| INT_MULT | Integer multiplication |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (unique, 0x10000616, 4) | ? | — | 3112 | 3668 | 556 |
| fVar16 | (unique, 0x1000061a, 4) | ? | — | 3112 | 3669 | 557 |
| fVar16 | (unique, 0x1000061e, 4) | ? | — | 3112 | 3670 | 558 |
| fVar16 | (unique, 0x10000622, 4) | ? | — | 3112 | 3671 | 559 |
| fVar16 | (unique, 0x10000626, 4) | ? | — | 3112 | 3672 | 560 |
| fVar16 | (unique, 0x1000062a, 4) | ? | — | 3112 | 3673 | 561 |
| fVar16 | (unique, 0x1000062e, 4) | ? | — | 3112 | 3674 | 562 |
| fVar16 | (unique, 0x10000632, 4) | ? | — | 3112 | 3675 | 563 |
| fVar16 | (unique, 0x10000636, 4) | ? | — | 3112 | 3676 | 564 |
| fVar16 | (unique, 0x1000063a, 4) | ? | — | 3112 | 3677 | 565 |
| fVar16 | (unique, 0x1000063e, 4) | ? | — | 3112 | 3678 | 566 |
| fVar16 | (register, 0x5240, 4) | ? | — | 3113 | 3126 | 13 |
| fVar16 | (register, 0x5240, 4) | ? | — | 3113 | 3668 | 555 |
| fVar16 | (register, 0x5240, 4) | ? | — | 474 | 3113 | 2639 |
| fVar16 | (register, 0x5240, 4) | ? | — | 2877 | 3126 | 249 |
| Frequency | (unique, 0x10000177, 4) | ? | — | 3063 | 3283 | 220 |
| Frequency | (unique, 0x1000060e, 4) | ? | — | 3059 | 3666 | 607 |
| Frequency | (unique, 0x1000064a, 4) | ? | — | 3283 | 3681 | 398 |
| Frequency | (unique, 0x1000064e, 4) | ? | — | 3283 | 3682 | 399 |
| Frequency | (register, 0x5100, 4) | ? | — | 666 | 3059 | 2393 |
| Frequency | (register, 0x5100, 4) | ? | — | 548 | 3059 | 2511 |
| Frequency | (register, 0x5100, 4) | ? | — | 3059 | 3063 | 4 |
| Frequency | (register, 0x5100, 4) | ? | — | 3059 | 3062 | 3 |
| Frequency | (register, 0x5100, 4) | ? | — | 3058 | 3059 | 1 |
| Frequency | (register, 0x5100, 4) | ? | — | 719 | 3063 | 2344 |
| fVar13 | (register, 0x5080, 4) | ? | — | 219 | 923 | 704 |
| fVar15 | (register, 0x5220, 4) | ? | — | 286 | 3691 | 3405 |
| fVar14 | (unique, 0x10000612, 4) | ? | — | 3084 | 3667 | 583 |
| fVar14 | (register, 0x5120, 4) | ? | — | 565 | 3084 | 2519 |
| fVar14 | (register, 0x5120, 4) | ? | — | 511 | 3087 | 2576 |
| fVar14 | (register, 0x5120, 4) | ? | — | 3083 | 3084 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 474 | 3087 | 2613 |
| fVar14 | (register, 0x5120, 4) | ? | — | 474 | 3085 | 2611 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2570 | 3087 | 517 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 486 | 1804 | 1318 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 107 | 1804 | 1697 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 1007 | 1804 | 797 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 1052 | 1804 | 752 |
| SurfaceSoundID | (unique, 0x59b00, 2) | ? | — | 3499 | 3500 | 1 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 666 | 3491 | 2825 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3491 | 3494 | 3 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3489 | 3491 | 2 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3490 | 3491 | 1 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3494 | 3505 | 11 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3494 | 3504 | 10 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3494 | 3499 | 5 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3494 | 3498 | 4 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3499 | 3501 | 2 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3501 | 3503 | 2 |
| SurfaceSoundID | (register, 0x40a8, 2) | ? | — | 3501 | 3502 | 1 |
| fVar12 | (unique, 0x10000197, 4) | ? | — | 763 | 3292 | 2529 |
| fVar12 | (unique, 0x10000606, 4) | ? | — | 2361 | 3664 | 1303 |
| fVar12 | (unique, 0x1000060a, 4) | ? | — | 2361 | 3665 | 1304 |
| fVar12 | (unique, 0x10000642, 4) | ? | — | 3258 | 3679 | 421 |
| fVar12 | (unique, 0x10000646, 4) | ? | — | 3258 | 3680 | 422 |
| fVar12 | (unique, 0x10000652, 4) | ? | — | 3292 | 3683 | 391 |
| fVar12 | (unique, 0x10000656, 4) | ? | — | 3292 | 3684 | 392 |
| fVar12 | (register, 0x5020, 4) | ? | — | 666 | 3258 | 2592 |
| fVar12 | (register, 0x5020, 4) | ? | — | 669 | 3258 | 2589 |
| fVar12 | (register, 0x5020, 4) | ? | — | 600 | 3679 | 3079 |
| fVar12 | (register, 0x5020, 4) | ? | — | 846 | 3682 | 2836 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 281 | 3678 | 3397 |
| fVar12 | (register, 0x5140, 4) | ? | — | 600 | 3095 | 2495 |
| fVar12 | (register, 0x5140, 4) | ? | — | 2631 | 3095 | 464 |
| fVar12 | (register, 0x5140, 4) | ? | — | 3095 | 3099 | 4 |
| fVar12 | (register, 0x5140, 4) | ? | — | 763 | 3095 | 2332 |
| fVar12 | (register, 0x5140, 4) | ? | — | 3095 | 3097 | 2 |
| fVar12 | (register, 0x5140, 4) | ? | — | 3095 | 3096 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 246 | 3295 | 3049 |
| fVar11 | (register, 0x5000, 4) | ? | — | 60 | 3295 | 3235 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1060 | 3295 | 2235 |
| fVar11 | (register, 0x5000, 4) | ? | — | 728 | 3684 | 2956 |
| fVar11 | (register, 0x5000, 4) | ? | — | 3296 | 3304 | 8 |
| fVar11 | (register, 0x5000, 4) | ? | — | 3296 | 3300 | 4 |
| fVar11 | (register, 0x5000, 4) | ? | — | 3304 | 3312 | 8 |
| fVar11 | (register, 0x5000, 4) | ? | — | 3304 | 3308 | 4 |
| fVar11 | (register, 0x5000, 4) | ? | — | 587 | 599 | 12 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 57 | 3522 | 3465 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 3522 | 3663 | 141 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 363 | 392 | 29 |
| cVar7 | (register, 0x4060, 1) | ? | — | 123 | 3522 | 3399 |
| ppCVar6 | (unique, 0x23700, 8) | ? | — | 1650 | 3627 | 1977 |
| ppCVar6 | (unique, 0x23700, 8) | ? | — | 1650 | 3688 | 2038 |
| ppCVar6 | (register, 0x4050, 8) | ? | — | 1650 | 3694 | 2044 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 482 | 1689 | 1207 |
| uVar9 | (register, 0x4060, 8) | ? | — | 304 | 3157 | 2853 |
| uVar9 | (register, 0x4060, 8) | ? | — | 272 | 1689 | 1417 |
| uVar8 | (register, 0x4060, 4) | ? | — | 3157 | 3290 | 133 |
| bVar3 | (register, 0x4000, 1) | ? | — | 684 | 687 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 698 | 701 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 777 | 780 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 791 | 794 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 805 | 808 | 3 |
| bVar2 | (unique, 0x100001a2, 1) | ? | — | 3453 | 3454 | 1 |
| bVar2 | (unique, 0x100001a5, 1) | ? | — | 3453 | 3456 | 3 |
| bVar2 | (unique, 0x100001a6, 1) | ? | — | 3453 | 3457 | 4 |
| bVar2 | (register, 0x108, 1) | ? | — | 1077 | 3453 | 2376 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 1633 | 3690 | 2057 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 1633 | 3636 | 2003 |
| ppCVar5 | (register, 0x4048, 8) | ? | — | 1633 | 3692 | 2059 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 3529 | 3586 | 57 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1613 | 3573 | 1960 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 52 | 3656 | 3604 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1051 | 3563 | 2512 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 98 | 3660 | 3562 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 306 | 951 | 645 |
| this | (register, 0x4000, 8) | ? | — | 666 | 3589 | 2923 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar16 | (register, 0x5240, 4) | 0x58c944 | MULTIEQUAL@0x58c864 |
| fVar16 | (register, 0x5240, 4) | 0x58c864 | COPY@0x58c8ac, MULTIEQUAL@0x58c944, MULTIEQUAL@0x58c944, MULTIEQUAL@0x58c944 |
| fVar16 | (register, 0x5240, 4) | 0x58c940 | FLOAT_ADD@0x58c940, MULTIEQUAL@0x58c944 |
| Frequency | (unique, 0x10000177, 4) | 0x58cb1c | MULTIEQUAL@0x58ca00 |
| Frequency | (register, 0x5100, 4) | 0x58ca20 | CALL@0x58ca8c |
| Frequency | (register, 0x5100, 4) | 0x58ca00 | MULTIEQUAL@0x58ca20 |
| fVar14 | (register, 0x5120, 4) | 0x58ca20 | FLOAT_DIV@0x58ca30 |
| fVar14 | (register, 0x5120, 4) | 0x58c944 | MULTIEQUAL@0x58c864, FLOAT_LESSEQUAL@0x58c954, FLOAT_MULT@0x58c978, FLOAT_MULT@0x58c9fc... |
| fVar14 | (register, 0x5120, 4) | 0x58c864 | FLOAT_ADD@0x58c940, MULTIEQUAL@0x58c944, MULTIEQUAL@0x58c944, MULTIEQUAL@0x58c944 |
| uVar10 | (register, 0x40b0, 8) | 0x58c7bc | INT_LESS@0x58c948, INT2FLOAT@0x58ca2c |
| SurfaceSoundID | (register, 0x40a8, 2) | 0x58ca6c | CALL@0x58ca8c |
| SurfaceSoundID | (register, 0x40a8, 2) | 0x58ca20 | MULTIEQUAL@0x58ca6c |
| SurfaceSoundID | (register, 0x40a8, 2) | 0x58ca00 | MULTIEQUAL@0x58ca20 |
| SurfaceSoundID | (register, 0x40a8, 2) | 0x58c9fc | MULTIEQUAL@0x58ca00 |
| fVar12 | (unique, 0x10000197, 4) | 0x58ca18 | FLOAT_ADD@0x58ca1c |
| fVar12 | (register, 0x5020, 4) | 0x58ca6c | CALL@0x58ca8c |
| fVar12 | (register, 0x50c0, 4) | 0x58c840 | FLOAT_MULT@0x58c854, COPY@0x58c918 |
| fVar12 | (register, 0x5140, 4) | 0x58ca20 | FLOAT_ADD@0x58ca4c |
| fVar11 | (register, 0x5000, 4) | 0x58c7bc | FLOAT_ADD@0x58c838, FLOAT_LESS@0x58c8e0 |
| fVar11 | (register, 0x5000, 4) | 0x58ca00 | FLOAT_ADD@0x58ca08, COPY@0x58ca14 |
| fVar11 | (register, 0x5000, 4) | 0x58c9fc | MULTIEQUAL@0x58ca00 |
| cVar7 | (register, 0x4060, 1) | 0x58c7bc | INT_EQUAL@0x58c7c8 |
| ppCVar6 | (register, 0x4050, 8) | 0x58c7bc | CAST@0x58c86c |
| uVar9 | (register, 0x4060, 8) | 0x58c864 | INT_MULT@0x58c864, INT_MULT@0x58c86c, SUBPIECE@0x58c878, INT_ADD@0x58c944 |
| bVar2 | (unique, 0x100001a2, 1) | 0x58c7bc | BOOL_NEGATE@0x58c878 |
| ppCVar5 | (register, 0x4048, 8) | 0x58c7bc | CAST@0x58c864 |
| pCVar4 | (register, 0x4040, 8) | 0x58c7bc | PTRSUB@0x58c9bc |

### SSA Def-Use Graph

Nodes: 107 | Edges: 280

## Decompiler AST

Nodes: 819 | Edges: 818

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58c730 | — |
| block_1 | BlockNode | B1 | 0x58c798 | — |
| block_2 | BlockNode | B2 | 0x58c75c | — |
| block_3 | BlockNode | B3 | 0x58c980 | — |
| block_4 | BlockNode | B4 | 0x58c760 | — |
| block_5 | BlockNode | B5 | 0x58c780 | — |
| block_6 | BlockNode | B6 | 0x58c78c | — |
| block_7 | BlockNode | B7 | 0x58c9ac | — |
| block_8 | BlockNode | B8 | 0x58c7bc | — |
| block_9 | BlockNode | B9 | 0x58c998 | — |
| block_10 | BlockNode | B10 | 0x58c7cc | — |
| block_11 | BlockNode | B11 | 0x58c7e4 | — |
| block_12 | BlockNode | B12 | 0x58c83c | — |
| block_13 | BlockNode | B13 | 0x58c840 | — |
| block_14 | BlockNode | B14 | 0x58c864 | — |
| block_15 | BlockNode | B15 | 0x58c86c | — |
| block_16 | BlockNode | B16 | 0x58c878 | — |
| block_17 | BlockNode | B17 | 0x58c87c | — |
| block_18 | BlockNode | B18 | 0x58c88c | — |
| block_19 | BlockNode | B19 | 0x58c894 | — |
| block_20 | BlockNode | B20 | 0x58c8a0 | — |
| block_21 | BlockNode | B21 | 0x58c8ec | — |
| block_22 | BlockNode | B22 | 0x58c8a8 | — |
| block_23 | BlockNode | B23 | 0x58c8b0 | — |
| block_24 | BlockNode | B24 | 0x58c8fc | — |
| block_25 | BlockNode | B25 | 0x58c908 | — |
| block_26 | BlockNode | B26 | 0x58c910 | — |
| block_27 | BlockNode | B27 | 0x58c918 | — |
| block_28 | BlockNode | B28 | 0x58c8c0 | — |
| block_29 | BlockNode | B29 | 0x58c920 | — |
| block_30 | BlockNode | B30 | 0x58c928 | — |
| block_31 | BlockNode | B31 | 0x58c8cc | — |
| block_32 | BlockNode | B32 | 0x58c930 | — |
| block_33 | BlockNode | B33 | 0x58c93c | — |
| block_34 | BlockNode | B34 | 0x58c8d4 | — |
| block_35 | BlockNode | B35 | 0x58c8dc | — |
| block_36 | BlockNode | B36 | 0x58c8e4 | — |
| block_37 | BlockNode | B37 | 0x58c940 | — |
| block_38 | BlockNode | B38 | 0x58c944 | — |
| block_39 | BlockNode | B39 | 0x58c950 | — |
| block_40 | BlockNode | B40 | 0x58c9a0 | — |
| block_41 | BlockNode | B41 | 0x58c958 | — |
| block_42 | BlockNode | B42 | 0x58c964 | — |
| block_43 | BlockNode | B43 | 0x58c9b8 | — |
| block_44 | BlockNode | B44 | 0x58c9d0 | — |
| block_45 | BlockNode | B45 | 0x58c9ec | — |
| block_46 | BlockNode | B46 | 0x58ca90 | — |
| block_47 | BlockNode | B47 | 0x58caac | — |
| block_48 | BlockNode | B48 | 0x58cac8 | — |
| block_49 | BlockNode | B49 | 0x58cae4 | — |
| block_50 | BlockNode | B50 | 0x58c9fc | — |
| block_51 | BlockNode | B51 | 0x58caf8 | — |
| block_52 | BlockNode | B52 | 0x58cb18 | — |
| block_53 | BlockNode | B53 | 0x58cb1c | — |
| block_54 | BlockNode | B54 | 0x58ca00 | — |
| block_55 | BlockNode | B55 | 0x58ca14 | — |
| block_56 | BlockNode | B56 | 0x58ca18 | — |
| block_57 | BlockNode | B57 | 0x58ca20 | — |
| block_58 | BlockNode | B58 | 0x58ca64 | — |
| block_59 | BlockNode | B59 | 0x58ca40 | — |
| block_60 | BlockNode | B60 | 0x58ca58 | — |
| block_61 | BlockNode | B61 | 0x58ca6c | — |
| stmt_0 | StmtNode | load | 0x58c74c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58c74c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58c754 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x58c758 | 3 |
| expr_7 | ExprNode | None (ram, 0x58c798, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x58c75c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x58c75c | 5 |
| expr_11 | ExprNode | None (ram, 0x58c980, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x58c760 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58c760 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x58c764 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58c764 | 9 |
| expr_19 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_20 | StmtNode | assignment | 0x58c764 | 10 |
| expr_21 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x198, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58c764 | 11 |
| expr_23 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000204, 8), (const, 0x228, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58c764 | 12 |
| expr_25 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58c764 | 13 |
| expr_27 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x100004b4, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58c764 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055c, 8), (const, 0x78, 8) | — | — |
| stmt_30 | StmtNode | load | 0x58c768 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000067a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58c768 | 16 |
| expr_33 | ExprNode | (unique, 0x10000214, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_34 | StmtNode | assignment | 0x58c768 | 17 |
| expr_35 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x198, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x58c768 | 18 |
| expr_37 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x1000021c, 8), (const, 0x228, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58c768 | 19 |
| expr_39 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58c768 | 20 |
| expr_41 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x100004c4, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58c768 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056c, 8), (const, 0x6c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58c768 | 22 |
| expr_45 | ExprNode | (unique, 0x1000067a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x58c76c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58c76c | 24 |
| expr_49 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_50 | StmtNode | assignment | 0x58c76c | 25 |
| expr_51 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x198, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58c76c | 26 |
| expr_53 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x10000234, 8), (const, 0x228, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58c76c | 27 |
| expr_55 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58c76c | 28 |
| expr_57 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x100004d4, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58c76c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057c, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58c770 | 30 |
| expr_61 | ExprNode | (unique, 0x10000244, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_62 | StmtNode | assignment | 0x58c770 | 31 |
| expr_63 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x198, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58c770 | 32 |
| expr_65 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x1000024c, 8), (const, 0x228, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58c770 | 33 |
| expr_67 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58c770 | 34 |
| expr_69 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x100004e4, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58c770 | 35 |
| expr_71 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000058c, 8), (const, 0x74, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58c770 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000682, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58c774 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x58c778 | 38 |
| expr_77 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_78 | StmtNode | assignment | 0x58c778 | 39 |
| expr_79 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x198, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58c778 | 40 |
| expr_81 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000264, 8), (const, 0xf8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58c778 | 41 |
| expr_83 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x1000041c, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x58c778 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f4, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x58c77c | 43 |
| expr_87 | ExprNode | None (ram, 0x58c78c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x58c780 | 44 |
| expr_89 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_90 | StmtNode | assignment | 0x58c780 | 45 |
| expr_91 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100005c4, 8), (const, 0x198, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58c780 | 46 |
| expr_93 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100005cc, 8), (const, 0x228, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58c780 | 47 |
| expr_95 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100005d4, 8), (const, 0x90, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58c780 | 48 |
| expr_97 | ExprNode | (unique, 0x100005e4, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_98 | StmtNode | assignment | 0x58c780 | 49 |
| expr_99 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100005e4, 8), (const, 0x198, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58c780 | 50 |
| expr_101 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100005ec, 8), (const, 0x228, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58c780 | 51 |
| expr_103 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100005f4, 8), (const, 0x92, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58c780 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_106 | StmtNode | load | 0x58c780 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x100005dc, 8) | — | — |
| stmt_108 | StmtNode | load | 0x58c780 | 54 |
| expr_109 | ExprNode | (unique, 0x48f02, 2) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58c784 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x58c788 | 56 |
| expr_113 | ExprNode | None (ram, 0x58c9ac, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x58c78c | 57 |
| expr_115 | ExprNode | (unique, 0x100001a6, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x58c790 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x58c794 | 59 |
| expr_119 | ExprNode | None (ram, 0x58c7bc, 1) | — | — |
| stmt_120 | StmtNode | load | 0x58c798 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x58c798 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58c79c | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 8) (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | load | 0x58c7a0 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58c7a0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000294, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_130 | StmtNode | assignment | 0x58c7a0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0x198, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58c7a0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x1000029c, 8), (const, 0xf8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58c7a0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x1000043c, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x58c7a0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000514, 8) (unique, 0x1000050c, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58c7a0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000662, 8) (unique, 0x1000065a, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58c7a0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000514, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58c7a0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000662, 8) | — | — |
| stmt_144 | StmtNode | load | 0x58c7a4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000604, 2) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58c7a4 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_148 | StmtNode | assignment | 0x58c7a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x198, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x58c7a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100002c4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x58c7a4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100002b4, 8), (const, 0xf8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58c7a4 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044c, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58c7a4 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000604, 2), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | load | 0x58c7a8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000066a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58c7a8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_162 | StmtNode | assignment | 0x58c7a8 | 81 |
| expr_163 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x198, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58c7a8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100002d4, 8), (const, 0xf8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58c7a8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000045c, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x58c7a8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052c, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58c7a8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000066a, 8) (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x58c7ac | 86 |
| expr_173 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_174 | StmtNode | assignment | 0x58c7ac | 87 |
| expr_175 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x198, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58c7ac | 88 |
| expr_177 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100002ec, 8), (const, 0xf8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58c7ac | 89 |
| expr_179 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x1000046c, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x58c7ac | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053c, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58c7b0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x58c7b4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_186 | StmtNode | assignment | 0x58c7b4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x198, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58c7b4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58c7b4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x1000047c, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58c7b4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000054c, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58c7b4 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000672, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x58c7bc | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x58c7bc | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x58c7bc | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x58c7bc | 101 |
| expr_203 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x58c7bc | 102 |
| expr_205 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x58c7bc | 103 |
| expr_207 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x58c7bc | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x58c7bc | 105 |
| expr_211 | ExprNode | (unique, 0x100001a2, 1) (unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (re... | — | — |
| stmt_212 | StmtNode | assignment | 0x58c7bc | 106 |
| expr_213 | ExprNode | (register, 0x4060, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x58c7c0 | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 2) (const, 0xffff, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x58c7c4 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x58c7c4 | 109 |
| expr_219 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x58c7c8 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x58c7c8 | 111 |
| expr_223 | ExprNode | None (ram, 0x58c998, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x58c7d4 | 112 |
| expr_225 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58c7dc | 113 |
| expr_227 | ExprNode | (register, 0x101, 1) (ram, 0xcdc578, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x58c7e0 | 114 |
| expr_229 | ExprNode | None (ram, 0x58ca20, 1), (register, 0x101, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x58c7e0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000060e, 4) (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x58c7e0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000612, 4) (register, 0x5120, 4) | — | — |
| stmt_234 | StmtNode | load | 0x58c7f0 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58c7f0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_238 | StmtNode | load | 0x58c814 | 119 |
| expr_239 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x58c814 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58c818 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x3f400000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x58c81c | 122 |
| expr_245 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x58c828 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x58c82c | 124 |
| expr_249 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x3f400000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x58c834 | 125 |
| expr_251 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (const, 0x40a00000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x58c838 | 126 |
| expr_253 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (const, 0xbecccccd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x58c83c | 127 |
| expr_255 | ExprNode | (unique, 0x4100, 1) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x58c83c | 128 |
| expr_257 | ExprNode | None (ram, 0x58c840, 1), (unique, 0x4100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x58c83c | 129 |
| expr_259 | ExprNode | (unique, 0x10000606, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x58c83c | 130 |
| expr_261 | ExprNode | (unique, 0x1000060a, 4) (register, 0x50a0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x58c840 | 131 |
| expr_263 | ExprNode | (unique, 0x1000068a, 4) (const, 0xa9, 4), (register, 0x5220, 4), (const, 0x3f... | — | — |
| stmt_264 | StmtNode | assignment | 0x58c840 | 132 |
| expr_265 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000606, 4), (unique, 0x1000060a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x58c840 | 133 |
| expr_267 | ExprNode | (register, 0x5220, 4) (unique, 0x1000068a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58c844 | 134 |
| expr_269 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x58c848 | 135 |
| expr_271 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x58c850 | 136 |
| expr_273 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x58c854 | 137 |
| expr_275 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58c858 | 138 |
| expr_277 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58c85c | 139 |
| expr_279 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (const, 0x3f400000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58c860 | 140 |
| expr_281 | ExprNode | (register, 0x5240, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x58c864 | 141 |
| expr_283 | ExprNode | (unique, 0xda00, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x58c864 | 142 |
| expr_285 | ExprNode | (unique, 0x10000696, 8) (unique, 0x1000068e, 8), (unique, 0xda00, 8) | — | — |
| stmt_286 | StmtNode | load | 0x58c864 | 143 |
| expr_287 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x58c864 | 144 |
| expr_289 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x58c864 | 145 |
| expr_291 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x58c864 | 146 |
| expr_293 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x58c864 | 147 |
| expr_295 | ExprNode | (unique, 0x1000068e, 8) (register, 0x4048, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x58c864 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000696, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x58c868 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x58c868 | 150 |
| expr_301 | ExprNode | None (ram, 0x58c944, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x58c86c | 151 |
| expr_303 | ExprNode | (unique, 0x1a5900, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x58c86c | 152 |
| expr_305 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000069e, 8), (unique, 0x1a5900, 8) | — | — |
| stmt_306 | StmtNode | load | 0x58c86c | 153 |
| expr_307 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x58c86c | 154 |
| expr_309 | ExprNode | (unique, 0x1000069e, 8) (register, 0x4050, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x58c86c | 155 |
| expr_311 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100006a6, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x58c874 | 156 |
| expr_313 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5260, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x58c874 | 157 |
| expr_315 | ExprNode | None (ram, 0x58c944, 1), (unique, 0x2b00, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x58c878 | 158 |
| expr_317 | ExprNode | None (ram, 0x58c894, 1), (unique, 0x100001a3, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x58c878 | 159 |
| expr_319 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58c878 | 160 |
| expr_321 | ExprNode | (unique, 0x100001a3, 1) (unique, 0x100001a2, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x58c880 | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000017f, 4), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x58c880 | 162 |
| expr_325 | ExprNode | (unique, 0x1000017f, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x58c884 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x58c888 | 164 |
| expr_329 | ExprNode | None (ram, 0x58c894, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x58c88c | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x58c890 | 166 |
| expr_333 | ExprNode | None (ram, 0x58c944, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x58c894 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x58c894 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x48, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x58c898 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x34, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x58c89c | 170 |
| expr_341 | ExprNode | None (ram, 0x58c8c0, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x58c8a0 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x46, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x58c8a4 | 172 |
| expr_345 | ExprNode | None (ram, 0x58c8ec, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x58c8a8 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x52, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x58c8ac | 174 |
| expr_349 | ExprNode | None (ram, 0x58c940, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x58c8ac | 175 |
| expr_351 | ExprNode | (unique, 0x10000616, 4) (register, 0x5240, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x58c8b4 | 176 |
| expr_353 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000187, 4), (const, 0x2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x58c8b4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000187, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x58c8b8 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x58c8bc | 179 |
| expr_359 | ExprNode | None (ram, 0x58c8fc, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x58c8c0 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x58c8c4 | 181 |
| expr_363 | ExprNode | (register, 0x5240, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x58c8c4 | 182 |
| expr_365 | ExprNode | (register, 0x5240, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x58c8c8 | 183 |
| expr_367 | ExprNode | None (ram, 0x58c920, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x58c8cc | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x58c8d0 | 185 |
| expr_371 | ExprNode | None (ram, 0x58c930, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x58c8d4 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x58c8d8 | 187 |
| expr_375 | ExprNode | None (ram, 0x58c940, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x58c8d8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000061a, 4) (register, 0x5240, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x58c8e0 | 189 |
| expr_379 | ExprNode | (unique, 0x2b00, 1) (const, 0x3ecccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x58c8e0 | 190 |
| expr_381 | ExprNode | None (ram, 0x58c940, 1), (unique, 0x2b00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x58c8e0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000061e, 4) (register, 0x5240, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x58c8e8 | 192 |
| expr_385 | ExprNode | None (ram, 0x58c940, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x58c8e8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000622, 4) (register, 0x5220, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x58c8f0 | 194 |
| expr_389 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000018f, 4), (const, 0x2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x58c8f0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000018f, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x58c8f4 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x58c8f8 | 197 |
| expr_395 | ExprNode | None (ram, 0x58c8c0, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x58c8fc | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x58c900 | 199 |
| expr_399 | ExprNode | (register, 0x5240, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x58c904 | 200 |
| expr_401 | ExprNode | None (ram, 0x58c920, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x58c908 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x58c90c | 202 |
| expr_405 | ExprNode | None (ram, 0x58c940, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x58c90c | 203 |
| expr_407 | ExprNode | (unique, 0x10000636, 4) (register, 0x5240, 4) | — | — |
| stmt_408 | StmtNode | load | 0x58c910 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x58c910 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x58c910 | 206 |
| expr_413 | ExprNode | (unique, 0x10000334, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x58c914 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x58c918 | 208 |
| expr_417 | ExprNode | None (ram, 0x58c91c, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x58c918 | 209 |
| expr_419 | ExprNode | (unique, 0x1000063a, 4) (register, 0x50e0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x58c918 | 210 |
| expr_421 | ExprNode | (unique, 0x1000063e, 4) (register, 0x50c0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x58c920 | 211 |
| expr_423 | ExprNode | (register, 0x5240, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x58c924 | 212 |
| expr_425 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d23d70a, 4), (register, 0x5080, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x58c924 | 213 |
| expr_427 | ExprNode | None (ram, 0x58c940, 1), (unique, 0x2b00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x58c924 | 214 |
| expr_429 | ExprNode | (unique, 0x1000062e, 4) (register, 0x5240, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x58c92c | 215 |
| expr_431 | ExprNode | None (ram, 0x58c940, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x58c92c | 216 |
| expr_433 | ExprNode | (unique, 0x10000632, 4) (register, 0x5200, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x58c934 | 217 |
| expr_435 | ExprNode | (register, 0x5240, 4) (const, 0x3f400000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x58c938 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58c74c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x58c74c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 2 | 0x58c754 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 3 | 0x58c758 | if ((register, 0x108, 1)) goto (ram, 0x58c798, 1) |  | (ram, 0x58c798, 1), (register, 0x108, 1) | inferred |
| 4 | 0x58c75c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x58c75c | if ((unique, 0x31300, 1)) goto (ram, 0x58c980, 1) |  | (ram, 0x58c980, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x58c760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x58c760 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x58c764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x58c764 | (unique, 0x100001fc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 10 | 0x58c764 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x198, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x198, 8) | inferred |
| 11 | 0x58c764 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x228, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000204, 8), (const, 0x228, 8) | inferred |
| 12 | 0x58c764 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 13 | 0x58c764 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x10, 8)) | (unique, 0x1000055c, 8) | (unique, 0x100004b4, 8), (const, 0x10, 8) | inferred |
| 14 | 0x58c764 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055c, 8), (const, 0x78, 8) | inferred |
| 15 | 0x58c768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000067a, 8) | exact |
| 16 | 0x58c768 | (unique, 0x10000214, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000214, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 17 | 0x58c768 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x198, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x198, 8) | inferred |
| 18 | 0x58c768 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x228, 8)) | (unique, 0x100003ec, 8) | (unique, 0x1000021c, 8), (const, 0x228, 8) | inferred |
| 19 | 0x58c768 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 20 | 0x58c768 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x10, 8)) | (unique, 0x1000056c, 8) | (unique, 0x100004c4, 8), (const, 0x10, 8) | inferred |
| 21 | 0x58c768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056c, 8), (const, 0x6c, 8) | inferred |
| 22 | 0x58c768 | (unique, 0x1000067a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000067a, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x58c76c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x58c76c | (unique, 0x1000022c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 25 | 0x58c76c | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x198, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x198, 8) | inferred |
| 26 | 0x58c76c | (unique, 0x100003fc, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x228, 8)) | (unique, 0x100003fc, 8) | (unique, 0x10000234, 8), (const, 0x228, 8) | inferred |
| 27 | 0x58c76c | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 28 | 0x58c76c | (unique, 0x1000057c, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x10, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100004d4, 8), (const, 0x10, 8) | inferred |
| 29 | 0x58c76c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057c, 8), (const, 0x70, 8) | inferred |
| 30 | 0x58c770 | (unique, 0x10000244, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000244, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 31 | 0x58c770 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x198, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x198, 8) | inferred |
| 32 | 0x58c770 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x228, 8)) | (unique, 0x1000040c, 8) | (unique, 0x1000024c, 8), (const, 0x228, 8) | inferred |
| 33 | 0x58c770 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x58c770 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x10, 8)) | (unique, 0x1000058c, 8) | (unique, 0x100004e4, 8), (const, 0x10, 8) | inferred |
| 35 | 0x58c770 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x74, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000058c, 8), (const, 0x74, 8) | inferred |
| 36 | 0x58c770 | (unique, 0x23700, 8) = cast((unique, 0x10000682, 8)) | (unique, 0x23700, 8) | (unique, 0x10000682, 8) | inferred |
| 37 | 0x58c774 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 38 | 0x58c778 | (unique, 0x1000025c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000025c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 39 | 0x58c778 | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x198, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x198, 8) | inferred |
| 40 | 0x58c778 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0xf8, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000264, 8), (const, 0xf8, 8) | inferred |
| 41 | 0x58c778 | (unique, 0x100004f4, 8) = ptradd((unique, 0x1000041c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100004f4, 8) | (unique, 0x1000041c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x58c778 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x58c77c | if ((register, 0x108, 1)) goto (ram, 0x58c78c, 1) |  | (ram, 0x58c78c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x58c780 | (unique, 0x100005c4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100005c4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 45 | 0x58c780 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x198, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x198, 8) | inferred |
| 46 | 0x58c780 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x228, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100005cc, 8), (const, 0x228, 8) | inferred |
| 47 | 0x58c780 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x90, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100005d4, 8), (const, 0x90, 8) | inferred |
| 48 | 0x58c780 | (unique, 0x100005e4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100005e4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 49 | 0x58c780 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x198, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100005e4, 8), (const, 0x198, 8) | inferred |
| 50 | 0x58c780 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x228, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x228, 8) | inferred |
| 51 | 0x58c780 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x92, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x92, 8) | inferred |
| 52 | 0x58c780 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 53 | 0x58c780 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100005dc, 8) | exact |
| 54 | 0x58c780 | (unique, 0x48f02, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 2) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 55 | 0x58c784 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 56 | 0x58c788 | if ((register, 0x108, 1)) goto (ram, 0x58c9ac, 1) |  | (ram, 0x58c9ac, 1), (register, 0x108, 1) | inferred |
| 57 | 0x58c78c | (unique, 0x100001a6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001a6, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x58c790 | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 59 | 0x58c794 | branch((ram, 0x58c7bc, 1)) |  | (ram, 0x58c7bc, 1) | inferred |
| 60 | 0x58c798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x58c798 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 62 | 0x58c79c | (register, 0x40b0, 8) = copy((const, 0x2, 8)) | (register, 0x40b0, 8) | (const, 0x2, 8) | inferred |
| 63 | 0x58c7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x58c7a0 | (unique, 0x10000294, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000294, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 65 | 0x58c7a0 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x198, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0x198, 8) | inferred |
| 66 | 0x58c7a0 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0xf8, 8)) | (unique, 0x1000043c, 8) | (unique, 0x1000029c, 8), (const, 0xf8, 8) | inferred |
| 67 | 0x58c7a0 | (unique, 0x1000050c, 8) = ptradd((unique, 0x1000043c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000050c, 8) | (unique, 0x1000043c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x58c7a0 | (unique, 0x10000514, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x8, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000050c, 8), (const, 0x8, 8) | inferred |
| 69 | 0x58c7a0 | (unique, 0x10000662, 8) = (unique, 0x1000065a, 8) + (const, 0x4, 8) | (unique, 0x10000662, 8) | (unique, 0x1000065a, 8), (const, 0x4, 8) | exact |
| 70 | 0x58c7a0 | (unique, 0x1000065a, 8) = cast((unique, 0x10000514, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000514, 8) | inferred |
| 71 | 0x58c7a0 | (unique, 0xc000, 8) = cast((unique, 0x10000662, 8)) | (unique, 0xc000, 8) | (unique, 0x10000662, 8) | inferred |
| 72 | 0x58c7a4 | (unique, 0x10000604, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000604, 2) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 73 | 0x58c7a4 | (unique, 0x100002ac, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002ac, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 74 | 0x58c7a4 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x198, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x198, 8) | inferred |
| 75 | 0x58c7a4 | (unique, 0x100002c4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x58c7a4 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0xf8, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100002b4, 8), (const, 0xf8, 8) | inferred |
| 77 | 0x58c7a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000044c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x58c7a4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000604, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000604, 2), (const, 0x0, 4) | inferred |
| 79 | 0x58c7a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000066a, 8) | exact |
| 80 | 0x58c7a8 | (unique, 0x100002cc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 81 | 0x58c7a8 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x198, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x198, 8) | inferred |
| 82 | 0x58c7a8 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0xf8, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100002d4, 8), (const, 0xf8, 8) | inferred |
| 83 | 0x58c7a8 | (unique, 0x1000052c, 8) = ptradd((unique, 0x1000045c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000045c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x58c7a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052c, 8), (const, 0x4, 8) | inferred |
| 85 | 0x58c7a8 | (unique, 0x1000066a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000066a, 8) | (unique, 0xc000, 8) | inferred |
| 86 | 0x58c7ac | (unique, 0x100002e4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002e4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 87 | 0x58c7ac | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x198, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x198, 8) | inferred |
| 88 | 0x58c7ac | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0xf8, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100002ec, 8), (const, 0xf8, 8) | inferred |
| 89 | 0x58c7ac | (unique, 0x1000053c, 8) = ptradd((unique, 0x1000046c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000053c, 8) | (unique, 0x1000046c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 90 | 0x58c7ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053c, 8), (const, 0x8, 8) | inferred |
| 91 | 0x58c7b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 92 | 0x58c7b4 | (unique, 0x100002fc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002fc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 93 | 0x58c7b4 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x198, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x198, 8) | inferred |
| 94 | 0x58c7b4 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 95 | 0x58c7b4 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x10, 8)) | (unique, 0x1000054c, 8) | (unique, 0x1000047c, 8), (const, 0x10, 8) | inferred |
| 96 | 0x58c7b4 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x20, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000054c, 8), (const, 0x20, 8) | inferred |
| 97 | 0x58c7b4 | (unique, 0x23700, 8) = cast((unique, 0x10000672, 8)) | (unique, 0x23700, 8) | (unique, 0x10000672, 8) | inferred |
| 98 | 0x58c7bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 99 | 0x58c7bc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x58c7bc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x58c7bc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 102 | 0x58c7bc | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 103 | 0x58c7bc | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 104 | 0x58c7bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x58c7bc | (unique, 0x100001a2, 1) = phi((unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (register, 0x108, 1)) | (unique, 0x100001a2, 1) | (unique, 0x100001a6, 1), (unique, 0x100001a5, 1), (register, 0x108, 1) | inferred |
| 106 | 0x58c7bc | (register, 0x4060, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4060, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 107 | 0x58c7c0 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 108 | 0x58c7c4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x58c7c4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x58c7c8 | (unique, 0x31500, 1) = int_equal((register, 0x4060, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4060, 1), (const, 0x0, 1) | inferred |
| 111 | 0x58c7c8 | if ((unique, 0x31500, 1)) goto (ram, 0x58c998, 1) |  | (ram, 0x58c998, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x58c7d4 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x58c7dc | (register, 0x101, 1) = float_equal((ram, 0xcdc578, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcdc578, 4), (const, 0x0, 4) | inferred |
| 114 | 0x58c7e0 | if ((register, 0x101, 1)) goto (ram, 0x58ca20, 1) |  | (ram, 0x58ca20, 1), (register, 0x101, 1) | inferred |
| 115 | 0x58c7e0 | (unique, 0x1000060e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000060e, 4) | (register, 0x5100, 4) | inferred |
| 116 | 0x58c7e0 | (unique, 0x10000612, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000612, 4) | (register, 0x5120, 4) | inferred |
| 117 | 0x58c7f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x58c7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 119 | 0x58c814 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x58c814 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 121 | 0x58c818 | (register, 0x5020, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5020, 4) | (const, 0x3f400000, 4) | inferred |
| 122 | 0x58c81c | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 123 | 0x58c828 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 124 | 0x58c82c | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (const, 0x3f400000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x3f400000, 4) | inferred |
| 125 | 0x58c834 | (register, 0x5220, 4) = float_mult((register, 0x5080, 4), (const, 0x40a00000, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (const, 0x40a00000, 4) | inferred |
| 126 | 0x58c838 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (const, 0xbecccccd, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (const, 0xbecccccd, 4) | inferred |
| 127 | 0x58c83c | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 128 | 0x58c83c | if ((unique, 0x4100, 1)) goto (ram, 0x58c840, 1) |  | (ram, 0x58c840, 1), (unique, 0x4100, 1) | inferred |
| 129 | 0x58c83c | (unique, 0x10000606, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000606, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x58c83c | (unique, 0x1000060a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000060a, 4) | (register, 0x50a0, 4) | inferred |
| 131 | 0x58c840 | (unique, 0x1000068a, 4) = (const, 0xa9, 4)((register, 0x5220, 4), (const, 0x3f800000, 4)) | (unique, 0x1000068a, 4) | (const, 0xa9, 4), (register, 0x5220, 4), (const, 0x3f800000, 4) | inferred |
| 132 | 0x58c840 | (register, 0x50c0, 4) = phi((unique, 0x10000606, 4), (unique, 0x1000060a, 4)) | (register, 0x50c0, 4) | (unique, 0x10000606, 4), (unique, 0x1000060a, 4) | inferred |
| 133 | 0x58c840 | (register, 0x5220, 4) = cast((unique, 0x1000068a, 4)) | (register, 0x5220, 4) | (unique, 0x1000068a, 4) | inferred |
| 134 | 0x58c844 | (register, 0x5240, 4) = float_div((register, 0x50e0, 4), (const, 0x3f19999a, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (const, 0x3f19999a, 4) | inferred |
| 135 | 0x58c848 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x58c850 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x58c854 | (register, 0x50e0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 138 | 0x58c858 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (const, 0x3f99999a, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (const, 0x3f99999a, 4) | inferred |
| 139 | 0x58c85c | (register, 0x5220, 4) = float_mult((register, 0x5240, 4), (const, 0x3f400000, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (const, 0x3f400000, 4) | inferred |
| 140 | 0x58c860 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x58c864 | (unique, 0xda00, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 142 | 0x58c864 | (unique, 0x10000696, 8) = (unique, 0x1000068e, 8) + (unique, 0xda00, 8) | (unique, 0x10000696, 8) | (unique, 0x1000068e, 8), (unique, 0xda00, 8) | exact |
| 143 | 0x58c864 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x58c864 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x58c864 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 146 | 0x58c864 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 147 | 0x58c864 | (unique, 0x1000068e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000068e, 8) | (register, 0x4048, 8) | inferred |
| 148 | 0x58c864 | (unique, 0xe300, 8) = cast((unique, 0x10000696, 8)) | (unique, 0xe300, 8) | (unique, 0x10000696, 8) | inferred |
| 149 | 0x58c868 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x58c868 | if ((unique, 0x31500, 1)) goto (ram, 0x58c944, 1) |  | (ram, 0x58c944, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x58c86c | (unique, 0x1a5900, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 152 | 0x58c86c | (unique, 0x100006a6, 8) = (unique, 0x1000069e, 8) + (unique, 0x1a5900, 8) | (unique, 0x100006a6, 8) | (unique, 0x1000069e, 8), (unique, 0x1a5900, 8) | exact |
| 153 | 0x58c86c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 154 | 0x58c86c | (unique, 0x1000069e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000069e, 8) | (register, 0x4050, 8) | inferred |
| 155 | 0x58c86c | (unique, 0x1a5b00, 8) = cast((unique, 0x100006a6, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100006a6, 8) | inferred |
| 156 | 0x58c874 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5260, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5260, 4) | inferred |
| 157 | 0x58c874 | if ((unique, 0x2b00, 1)) goto (ram, 0x58c944, 1) |  | (ram, 0x58c944, 1), (unique, 0x2b00, 1) | inferred |
| 158 | 0x58c878 | if ((unique, 0x100001a3, 1)) goto (ram, 0x58c894, 1) |  | (ram, 0x58c894, 1), (unique, 0x100001a3, 1) | inferred |
| 159 | 0x58c878 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 160 | 0x58c878 | (unique, 0x100001a3, 1) = bool_negate((unique, 0x100001a2, 1)) | (unique, 0x100001a3, 1) | (unique, 0x100001a2, 1) | inferred |
| 161 | 0x58c880 | (unique, 0x24300, 4) = int_or((unique, 0x1000017f, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x1000017f, 4), (const, 0x2, 4) | inferred |
| 162 | 0x58c880 | (unique, 0x1000017f, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x1000017f, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 163 | 0x58c884 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 164 | 0x58c888 | if ((register, 0x108, 1)) goto (ram, 0x58c894, 1) |  | (ram, 0x58c894, 1), (register, 0x108, 1) | inferred |
| 165 | 0x58c88c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 166 | 0x58c890 | if ((register, 0x108, 1)) goto (ram, 0x58c944, 1) |  | (ram, 0x58c944, 1), (register, 0x108, 1) | inferred |
| 167 | 0x58c894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x58c894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x48, 8) | inferred |
| 169 | 0x58c898 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x34, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x34, 1) | inferred |
| 170 | 0x58c89c | if ((register, 0x108, 1)) goto (ram, 0x58c8c0, 1) |  | (ram, 0x58c8c0, 1), (register, 0x108, 1) | inferred |
| 171 | 0x58c8a0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x46, 1) | inferred |
| 172 | 0x58c8a4 | if ((register, 0x108, 1)) goto (ram, 0x58c8ec, 1) |  | (ram, 0x58c8ec, 1), (register, 0x108, 1) | inferred |
| 173 | 0x58c8a8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x52, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x52, 1) | inferred |
| 174 | 0x58c8ac | if ((register, 0x108, 1)) goto (ram, 0x58c940, 1) |  | (ram, 0x58c940, 1), (register, 0x108, 1) | inferred |
| 175 | 0x58c8ac | (unique, 0x10000616, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000616, 4) | (register, 0x5240, 4) | inferred |
| 176 | 0x58c8b4 | (unique, 0x24300, 4) = int_or((unique, 0x10000187, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x10000187, 4), (const, 0x2, 4) | inferred |
| 177 | 0x58c8b4 | (unique, 0x10000187, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x10000187, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 178 | 0x58c8b8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 179 | 0x58c8bc | if ((register, 0x108, 1)) goto (ram, 0x58c8fc, 1) |  | (ram, 0x58c8fc, 1), (register, 0x108, 1) | inferred |
| 180 | 0x58c8c0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 181 | 0x58c8c4 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x58c8c4 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x58c8c8 | if ((register, 0x108, 1)) goto (ram, 0x58c920, 1) |  | (ram, 0x58c920, 1), (register, 0x108, 1) | inferred |
| 184 | 0x58c8cc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 185 | 0x58c8d0 | if ((register, 0x108, 1)) goto (ram, 0x58c930, 1) |  | (ram, 0x58c930, 1), (register, 0x108, 1) | inferred |
| 186 | 0x58c8d4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 187 | 0x58c8d8 | if ((register, 0x108, 1)) goto (ram, 0x58c940, 1) |  | (ram, 0x58c940, 1), (register, 0x108, 1) | inferred |
| 188 | 0x58c8d8 | (unique, 0x1000061a, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000061a, 4) | (register, 0x5240, 4) | inferred |
| 189 | 0x58c8e0 | (unique, 0x2b00, 1) = float_less((const, 0x3ecccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3ecccccd, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x58c8e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x58c940, 1) |  | (ram, 0x58c940, 1), (unique, 0x2b00, 1) | inferred |
| 191 | 0x58c8e0 | (unique, 0x1000061e, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000061e, 4) | (register, 0x5240, 4) | inferred |
| 192 | 0x58c8e8 | branch((ram, 0x58c940, 1)) |  | (ram, 0x58c940, 1) | inferred |
| 193 | 0x58c8e8 | (unique, 0x10000622, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000622, 4) | (register, 0x5220, 4) | inferred |
| 194 | 0x58c8f0 | (unique, 0x24300, 4) = int_or((unique, 0x1000018f, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x1000018f, 4), (const, 0x2, 4) | inferred |
| 195 | 0x58c8f0 | (unique, 0x1000018f, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x1000018f, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 196 | 0x58c8f4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 197 | 0x58c8f8 | if ((register, 0x108, 1)) goto (ram, 0x58c8c0, 1) |  | (ram, 0x58c8c0, 1), (register, 0x108, 1) | inferred |
| 198 | 0x58c8fc | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 199 | 0x58c900 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x58c904 | if ((register, 0x108, 1)) goto (ram, 0x58c920, 1) |  | (ram, 0x58c920, 1), (register, 0x108, 1) | inferred |
| 201 | 0x58c908 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 202 | 0x58c90c | if ((register, 0x108, 1)) goto (ram, 0x58c940, 1) |  | (ram, 0x58c940, 1), (register, 0x108, 1) | inferred |
| 203 | 0x58c90c | (unique, 0x10000636, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000636, 4) | (register, 0x5240, 4) | inferred |
| 204 | 0x58c910 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 205 | 0x58c910 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 206 | 0x58c910 | (unique, 0x10000334, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 207 | 0x58c914 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 208 | 0x58c918 | if ((register, 0x108, 1)) goto (ram, 0x58c91c, 1) |  | (ram, 0x58c91c, 1), (register, 0x108, 1) | inferred |
| 209 | 0x58c918 | (unique, 0x1000063a, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000063a, 4) | (register, 0x50e0, 4) | inferred |
| 210 | 0x58c918 | (unique, 0x1000063e, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000063e, 4) | (register, 0x50c0, 4) | inferred |
| 211 | 0x58c920 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x58c924 | (unique, 0x2b00, 1) = float_less((const, 0x3d23d70a, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x3d23d70a, 4), (register, 0x5080, 4) | inferred |
| 213 | 0x58c924 | if ((unique, 0x2b00, 1)) goto (ram, 0x58c940, 1) |  | (ram, 0x58c940, 1), (unique, 0x2b00, 1) | inferred |
| 214 | 0x58c924 | (unique, 0x1000062e, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000062e, 4) | (register, 0x5240, 4) | inferred |
| 215 | 0x58c92c | branch((ram, 0x58c940, 1)) |  | (ram, 0x58c940, 1) | inferred |
| 216 | 0x58c92c | (unique, 0x10000632, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000632, 4) | (register, 0x5200, 4) | inferred |
| 217 | 0x58c934 | (register, 0x5240, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5240, 4) | (const, 0x3f400000, 4) | inferred |
| 218 | 0x58c938 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 219 | 0x58c938 | if ((unique, 0x2800, 1)) goto (ram, 0x58c940, 1) |  | (ram, 0x58c940, 1), (unique, 0x2800, 1) | inferred |
| 220 | 0x58c938 | (unique, 0x10000626, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000626, 4) | (register, 0x5240, 4) | inferred |
| 221 | 0x58c93c | (unique, 0x1000062a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000062a, 4) | (register, 0x50a0, 4) | inferred |
| 222 | 0x58c940 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5240, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5240, 4) | inferred |
| 223 | 0x58c940 | (register, 0x5240, 4) = phi((unique, 0x10000616, 4), (unique, 0x1000061a, 4), (unique, 0x1000061e, 4), (unique, 0x10000622, 4), (unique, 0x10000626, 4), (unique, 0x1000062a, 4), (unique, 0x1000062e, 4), (unique, 0x10000632, 4), (unique, 0x10000636, 4), (unique, 0x1000063a, 4), (unique, 0x1000063e, 4)) | (register, 0x5240, 4) | (unique, 0x10000616, 4), (unique, 0x1000061a, 4), (unique, 0x100006... | inferred |
| 224 | 0x58c944 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 225 | 0x58c944 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 226 | 0x58c944 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)... | inferred |
| 227 | 0x58c948 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 228 | 0x58c94c | if ((register, 0x105, 1)) goto (ram, 0x58c864, 1) |  | (ram, 0x58c864, 1), (register, 0x105, 1) | inferred |
| 229 | 0x58c954 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 230 | 0x58c954 | if ((unique, 0x2b00, 1)) goto (ram, 0x58c9a0, 1) |  | (ram, 0x58c9a0, 1), (unique, 0x2b00, 1) | inferred |
| 231 | 0x58c958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 232 | 0x58c958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 233 | 0x58c958 | (unique, 0x10000344, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 234 | 0x58c95c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 235 | 0x58c960 | if ((register, 0x108, 1)) goto (ram, 0x58c9b8, 1) |  | (ram, 0x58c9b8, 1), (register, 0x108, 1) | inferred |
| 236 | 0x58c970 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 237 | 0x58c974 | (register, 0x5140, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5140, 4) | (const, 0xc1400000, 4) | inferred |
| 238 | 0x58c978 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3e800000, 4) | inferred |
| 239 | 0x58c978 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 240 | 0x58c97c | branch((ram, 0x58ca20, 1)) |  | (ram, 0x58ca20, 1) | inferred |
| 241 | 0x58c994 | return  |  | (const, 0x0, 8) | inferred |
| 242 | 0x58c994 | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |
| 243 | 0x58c998 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x58c99c | branch((ram, 0x58ca20, 1)) |  | (ram, 0x58ca20, 1) | inferred |
| 245 | 0x58c9a0 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x58c9a4 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 247 | 0x58c9a8 | branch((ram, 0x58ca20, 1)) |  | (ram, 0x58ca20, 1) | inferred |
| 248 | 0x58c9ac | (unique, 0x100001a5, 1) = copy((const, 0x1, 1)) | (unique, 0x100001a5, 1) | (const, 0x1, 1) | inferred |
| 249 | 0x58c9b0 | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 250 | 0x58c9b4 | branch((ram, 0x58c7bc, 1)) |  | (ram, 0x58c7bc, 1) | inferred |
| 251 | 0x58c9bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x58c9bc | (unique, 0x1000034c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x58c9bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034c, 8), (const, 0xea, 8) | inferred |
| 254 | 0x58c9c4 | (register, 0x4000, 1) = (ram, 0x325ec0, 8)((unique, 0x100001c4, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x325ec0, 8), (unique, 0x100001c4, 8), (register, 0x4008, 4) | inferred |
| 255 | 0x58c9c4 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 256 | 0x58c9c4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x2ac, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x2ac, 4) | inferred |
| 257 | 0x58c9c4 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 258 | 0x58c9cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 259 | 0x58c9cc | if ((unique, 0x31300, 1)) goto (ram, 0x58c9ec, 1) |  | (ram, 0x58c9ec, 1), (unique, 0x31300, 1) | inferred |
| 260 | 0x58c9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x58c9d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 262 | 0x58c9d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x58c9d8 | (unique, 0x10000364, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x58c9d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000364, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000364, 8), (const, 0xea, 8) | inferred |
| 265 | 0x58c9e0 | (register, 0x4000, 1) = (ram, 0x322a50, 8)((unique, 0x100001cc, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322a50, 8), (unique, 0x100001cc, 8), (register, 0x4008, 4) | inferred |
| 266 | 0x58c9e0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 267 | 0x58c9e0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x2ba, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x2ba, 4) | inferred |
| 268 | 0x58c9e0 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 269 | 0x58c9e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 270 | 0x58c9e8 | if ((unique, 0x31500, 1)) goto (ram, 0x58ca90, 1) |  | (ram, 0x58ca90, 1), (unique, 0x31500, 1) | inferred |
| 271 | 0x58c9ec | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 272 | 0x58c9f4 | (register, 0x5000, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5000, 4) | (const, 0xc1400000, 4) | inferred |
| 273 | 0x58c9f8 | (register, 0x40a8, 2) = copy((const, 0x6, 2)) | (register, 0x40a8, 2) | (const, 0x6, 2) | inferred |
| 274 | 0x58c9fc | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3e4ccccd, 4) | inferred |
| 275 | 0x58c9fc | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 276 | 0x58c9fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x58c9fc | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 278 | 0x58c9fc | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 279 | 0x58ca00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 280 | 0x58ca00 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x10000177, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x10000177, 4) | inferred |
| 281 | 0x58ca00 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x58ca00 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x59b00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x59b00, 2) | inferred |
| 283 | 0x58ca00 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 284 | 0x58ca00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 285 | 0x58ca00 | (unique, 0x1000037c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 286 | 0x58ca08 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x41400000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41400000, 4) | inferred |
| 287 | 0x58ca0c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 288 | 0x58ca10 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 289 | 0x58ca14 | if ((register, 0x108, 1)) goto (ram, 0x58ca18, 1) |  | (ram, 0x58ca18, 1), (register, 0x108, 1) | inferred |
| 290 | 0x58ca14 | (unique, 0x10000652, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000652, 4) | (register, 0x5020, 4) | inferred |
| 291 | 0x58ca14 | (unique, 0x10000656, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000656, 4) | (register, 0x5000, 4) | inferred |
| 292 | 0x58ca18 | (unique, 0x10000197, 4) = phi((unique, 0x10000652, 4), (unique, 0x10000656, 4)) | (unique, 0x10000197, 4) | (unique, 0x10000652, 4), (unique, 0x10000656, 4) | inferred |
| 293 | 0x58ca1c | (register, 0x5140, 4) = float_add((unique, 0x10000197, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (unique, 0x10000197, 4), (const, 0x0, 4) | inferred |
| 294 | 0x58ca20 | (register, 0x5100, 4) = phi((unique, 0x1000060e, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000060e, 4), (register, 0x5100, 4), (register, 0x5100, ... | inferred |
| 295 | 0x58ca20 | (register, 0x5120, 4) = phi((unique, 0x10000612, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x10000612, 4), (register, 0x5120, 4), (register, 0x5120, ... | inferred |
| 296 | 0x58ca20 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 297 | 0x58ca20 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2)... | inferred |
| 298 | 0x58ca20 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0... | inferred |
| 299 | 0x58ca2c | (register, 0x5000, 4) = int2float((register, 0x40b0, 8)) | (register, 0x5000, 4) | (register, 0x40b0, 8) | inferred |
| 300 | 0x58ca30 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x58ca30 | (register, 0x5000, 16) = int_zext((unique, 0x100006ae, 4)) | (register, 0x5000, 16) | (unique, 0x100006ae, 4) | inferred |
| 302 | 0x58ca30 | (unique, 0x100006ae, 4) = cast((register, 0x5000, 4)) | (unique, 0x100006ae, 4) | (register, 0x5000, 4) | inferred |
| 303 | 0x58ca3c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3727c5ac, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3727c5ac, 4) | inferred |
| 304 | 0x58ca3c | if ((unique, 0x2b00, 1)) goto (ram, 0x58ca64, 1) |  | (ram, 0x58ca64, 1), (unique, 0x2b00, 1) | inferred |
| 305 | 0x58ca40 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 306 | 0x58ca40 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006b2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006b2, 16) | inferred |
| 307 | 0x58ca40 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x24b, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x24b, 4) | inferred |
| 308 | 0x58ca40 | (unique, 0x100006b2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006b2, 16) | (register, 0x5000, 16) | inferred |
| 309 | 0x58ca44 | (register, 0x5040, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5040, 4) | (const, 0xc2c80000, 4) | inferred |
| 310 | 0x58ca4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 311 | 0x58ca4c | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 312 | 0x58ca50 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc2c80000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc2c80000, 4) | inferred |
| 313 | 0x58ca54 | if ((register, 0x100, 1)) goto (ram, 0x58ca6c, 1) |  | (ram, 0x58ca6c, 1), (register, 0x100, 1) | inferred |
| 314 | 0x58ca54 | (unique, 0x10000642, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000642, 4) | (register, 0x5020, 4) | inferred |
| 315 | 0x58ca58 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 316 | 0x58ca60 | branch((ram, 0x58ca6c, 1)) |  | (ram, 0x58ca6c, 1) | inferred |
| 317 | 0x58ca60 | (unique, 0x10000646, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000646, 4) | (register, 0x5040, 4) | inferred |
| 318 | 0x58ca64 | (register, 0x5020, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (const, 0xc2c80000, 4) | inferred |
| 319 | 0x58ca68 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 320 | 0x58ca6c | (register, 0x5020, 4) = phi((unique, 0x10000642, 4), (unique, 0x10000646, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000642, 4), (unique, 0x10000646, 4), (register, 0x5020... | inferred |
| 321 | 0x58ca6c | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 322 | 0x58ca6c | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 323 | 0x58ca8c | (ram, 0x58988c, 8)((register, 0x4000, 8), (register, 0x40a8, 2), (register, 0x5100, 4), (register, 0x5020, 4)) |  | (ram, 0x58988c, 8), (register, 0x4000, 8), (register, 0x40a8, 2), (... | inferred |
| 324 | 0x58ca8c | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x58ca8c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x29a, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x29a, 4) | inferred |
| 326 | 0x58ca8c | (ram, 0xcdc578, 4) = copy((ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4) | inferred |
| 327 | 0x58ca90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x58ca90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 329 | 0x58ca98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 330 | 0x58ca98 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 331 | 0x58ca98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0xea, 8) | inferred |
| 332 | 0x58caa0 | (register, 0x4000, 1) = (ram, 0x3225f0, 8)((unique, 0x100001d4, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3225f0, 8), (unique, 0x100001d4, 8), (register, 0x4008, 4) | inferred |
| 333 | 0x58caa0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 334 | 0x58caa0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x309, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x309, 4) | inferred |
| 335 | 0x58caa0 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 336 | 0x58caa8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 337 | 0x58caa8 | if ((unique, 0x31300, 1)) goto (ram, 0x58cae4, 1) |  | (ram, 0x58cae4, 1), (unique, 0x31300, 1) | inferred |
| 338 | 0x58caac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x58caac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 340 | 0x58cab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x58cab4 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 342 | 0x58cab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a4, 8), (const, 0xea, 8) | inferred |
| 343 | 0x58cabc | (register, 0x4000, 1) = (ram, 0x32b5d0, 8)((unique, 0x100001dc, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32b5d0, 8), (unique, 0x100001dc, 8), (register, 0x4008, 4) | inferred |
| 344 | 0x58cabc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 345 | 0x58cabc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x317, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x317, 4) | inferred |
| 346 | 0x58cabc | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 347 | 0x58cac4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 348 | 0x58cac4 | if ((unique, 0x31300, 1)) goto (ram, 0x58cae4, 1) |  | (ram, 0x58cae4, 1), (unique, 0x31300, 1) | inferred |
| 349 | 0x58cac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x58cac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 351 | 0x58cad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 352 | 0x58cad0 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 353 | 0x58cad0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bc, 8), (const, 0xea, 8) | inferred |
| 354 | 0x58cad8 | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x100001e4, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x100001e4, 8), (register, 0x4008, 4) | inferred |
| 355 | 0x58cad8 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 356 | 0x58cad8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x325, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x325, 4) | inferred |
| 357 | 0x58cad8 | (unique, 0x100001e4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001e4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 358 | 0x58cae0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 359 | 0x58cae0 | if ((unique, 0x31500, 1)) goto (ram, 0x58caf8, 1) |  | (ram, 0x58caf8, 1), (unique, 0x31500, 1) | inferred |
| 360 | 0x58cae4 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 361 | 0x58caec | (register, 0x5000, 4) = copy((const, 0xc1100000, 4)) | (register, 0x5000, 4) | (const, 0xc1100000, 4) | inferred |
| 362 | 0x58caf0 | (register, 0x40a8, 2) = copy((const, 0x8, 2)) | (register, 0x40a8, 2) | (const, 0x8, 2) | inferred |
| 363 | 0x58caf4 | branch((ram, 0x58c9fc, 1)) |  | (ram, 0x58c9fc, 1) | inferred |
| 364 | 0x58cb00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 365 | 0x58cb00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 366 | 0x58cb00 | (unique, 0x100003d4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 367 | 0x58cb08 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 368 | 0x58cb0c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3e000000, 4) | inferred |
| 369 | 0x58cb0c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 370 | 0x58cb10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 371 | 0x58cb14 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3f99999a, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3f99999a, 4) | inferred |
| 372 | 0x58cb18 | if ((register, 0x108, 1)) goto (ram, 0x58cb1c, 1) |  | (ram, 0x58cb1c, 1), (register, 0x108, 1) | inferred |
| 373 | 0x58cb18 | (unique, 0x1000064a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000064a, 4) | (register, 0x5040, 4) | inferred |
| 374 | 0x58cb18 | (unique, 0x1000064e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000064e, 4) | (register, 0x5020, 4) | inferred |
| 375 | 0x58cb1c | (unique, 0x10000177, 4) = phi((unique, 0x1000064a, 4), (unique, 0x1000064e, 4)) | (unique, 0x10000177, 4) | (unique, 0x1000064a, 4), (unique, 0x1000064e, 4) | inferred |
| 376 | 0x58cb1c | (unique, 0x59b00, 2) = copy((const, 0x18, 2)) | (unique, 0x59b00, 2) | (const, 0x18, 2) | inferred |
| 377 | 0x58cb20 | branch((ram, 0x58ca00, 1)) |  | (ram, 0x58ca00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x58c730\n0x58c758"]
    BB1["Block 1\n0x58c798\n0x58c7b8"]
    BB2["Block 2\n0x58c75c\n0x58c75c"]
    BB3["Block 3\n0x58c980\n0x58c994"]
    BB4["Block 4\n0x58c760\n0x58c77c"]
    BB5["Block 5\n0x58c780\n0x58c788"]
    BB6["Block 6\n0x58c78c\n0x58c794"]
    BB7["Block 7\n0x58c9ac\n0x58c9b4"]
    BB8["Block 8\n0x58c7bc\n0x58c7c8"]
    BB9["Block 9\n0x58c998\n0x58c99c"]
    BB10["Block 10\n0x58c7cc\n0x58c7e0"]
    BB11["Block 11\n0x58c7e4\n0x58c83c"]
    BB12["Block 12\n0x58c83c\n0x58c83c"]
    BB13["Block 13\n0x58c840\n0x58c860"]
    BB14["Block 14\n0x58c864\n0x58c868"]
    BB15["Block 15\n0x58c86c\n0x58c874"]
    BB16["Block 16\n0x58c878\n0x58c878"]
    BB17["Block 17\n0x58c87c\n0x58c888"]
    BB18["Block 18\n0x58c88c\n0x58c890"]
    BB19["Block 19\n0x58c894\n0x58c89c"]
    BB20["Block 20\n0x58c8a0\n0x58c8a4"]
    BB21["Block 21\n0x58c8ec\n0x58c8f8"]
    BB22["Block 22\n0x58c8a8\n0x58c8ac"]
    BB23["Block 23\n0x58c8b0\n0x58c8bc"]
    BB24["Block 24\n0x58c8fc\n0x58c904"]
    BB25["Block 25\n0x58c908\n0x58c90c"]
    BB26["Block 26\n0x58c910\n0x58c918"]
    BB27["Block 27\n0x58c918\n0x58c918"]
    BB28["Block 28\n0x58c8c0\n0x58c8c8"]
    BB29["Block 29\n0x58c920\n0x58c924"]
    BB30["Block 30\n0x58c928\n0x58c92c"]
    BB31["Block 31\n0x58c8cc\n0x58c8d0"]
    BB32["Block 32\n0x58c930\n0x58c938"]
    BB33["Block 33\n0x58c93c\n0x58c93c"]
    BB34["Block 34\n0x58c8d4\n0x58c8d8"]
    BB35["Block 35\n0x58c8dc\n0x58c8e0"]
    BB36["Block 36\n0x58c8e4\n0x58c8e8"]
    BB37["Block 37\n0x58c940\n0x58c940"]
    BB38["Block 38\n0x58c944\n0x58c94c"]
    BB39["Block 39\n0x58c950\n0x58c954"]
    BB40["Block 40\n0x58c9a0\n0x58c9a8"]
    BB41["Block 41\n0x58c958\n0x58c960"]
    BB42["Block 42\n0x58c964\n0x58c97c"]
    BB43["Block 43\n0x58c9b8\n0x58c9cc"]
    BB44["Block 44\n0x58c9d0\n0x58c9e8"]
    BB45["Block 45\n0x58c9ec\n0x58c9f8"]
    BB46["Block 46\n0x58ca90\n0x58caa8"]
    BB47["Block 47\n0x58caac\n0x58cac4"]
    BB48["Block 48\n0x58cac8\n0x58cae0"]
    BB49["Block 49\n0x58cae4\n0x58caf4"]
    BB50["Block 50\n0x58c9fc\n0x58c9fc"]
    BB51["Block 51\n0x58caf8\n0x58cb18"]
    BB52["Block 52\n0x58cb18\n0x58cb18"]
    BB53["Block 53\n0x58cb1c\n0x58cb20"]
    BB54["Block 54\n0x58ca00\n0x58ca14"]
    BB55["Block 55\n0x58ca14\n0x58ca14"]
    BB56["Block 56\n0x58ca18\n0x58ca1c"]
    BB57["Block 57\n0x58ca20\n0x58ca3c"]
    BB58["Block 58\n0x58ca64\n0x58ca68"]
    BB59["Block 59\n0x58ca40\n0x58ca54"]
    BB60["Block 60\n0x58ca58\n0x58ca60"]
    BB61["Block 61\n0x58ca6c\n0x58ca8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB57
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB57
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB37
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB14
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB57
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB57
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58c730 | 0x58c758 | 0 | 2 |
| 1 | 0x58c798 | 0x58c7b8 | 1 | 1 |
| 2 | 0x58c75c | 0x58c75c | 1 | 2 |
| 3 | 0x58c980 | 0x58c994 | 1 | 0 |
| 4 | 0x58c760 | 0x58c77c | 1 | 2 |
| 5 | 0x58c780 | 0x58c788 | 1 | 2 |
| 6 | 0x58c78c | 0x58c794 | 2 | 1 |
| 7 | 0x58c9ac | 0x58c9b4 | 1 | 1 |
| 8 | 0x58c7bc | 0x58c7c8 | 3 | 2 |
| 9 | 0x58c998 | 0x58c99c | 1 | 1 |
| 10 | 0x58c7cc | 0x58c7e0 | 1 | 2 |
| 11 | 0x58c7e4 | 0x58c83c | 1 | 2 |
| 12 | 0x58c83c | 0x58c83c | 1 | 1 |
| 13 | 0x58c840 | 0x58c860 | 2 | 1 |
| 14 | 0x58c864 | 0x58c868 | 2 | 2 |
| 15 | 0x58c86c | 0x58c874 | 1 | 2 |
| 16 | 0x58c878 | 0x58c878 | 1 | 2 |
| 17 | 0x58c87c | 0x58c888 | 1 | 2 |
| 18 | 0x58c88c | 0x58c890 | 1 | 2 |
| 19 | 0x58c894 | 0x58c89c | 3 | 2 |
| 20 | 0x58c8a0 | 0x58c8a4 | 1 | 2 |
| 21 | 0x58c8ec | 0x58c8f8 | 1 | 2 |
| 22 | 0x58c8a8 | 0x58c8ac | 1 | 2 |
| 23 | 0x58c8b0 | 0x58c8bc | 1 | 2 |
| 24 | 0x58c8fc | 0x58c904 | 2 | 2 |
| 25 | 0x58c908 | 0x58c90c | 1 | 2 |
| 26 | 0x58c910 | 0x58c918 | 1 | 2 |
| 27 | 0x58c918 | 0x58c918 | 1 | 1 |
| 28 | 0x58c8c0 | 0x58c8c8 | 3 | 2 |
| 29 | 0x58c920 | 0x58c924 | 2 | 2 |
| 30 | 0x58c928 | 0x58c92c | 1 | 1 |
| 31 | 0x58c8cc | 0x58c8d0 | 1 | 2 |
| 32 | 0x58c930 | 0x58c938 | 1 | 2 |
| 33 | 0x58c93c | 0x58c93c | 1 | 1 |
| 34 | 0x58c8d4 | 0x58c8d8 | 1 | 2 |
| 35 | 0x58c8dc | 0x58c8e0 | 1 | 2 |
| 36 | 0x58c8e4 | 0x58c8e8 | 1 | 1 |
| 37 | 0x58c940 | 0x58c940 | 11 | 1 |
| 38 | 0x58c944 | 0x58c94c | 4 | 2 |
| 39 | 0x58c950 | 0x58c954 | 1 | 2 |
| 40 | 0x58c9a0 | 0x58c9a8 | 1 | 1 |
| 41 | 0x58c958 | 0x58c960 | 1 | 2 |
| 42 | 0x58c964 | 0x58c97c | 1 | 1 |
| 43 | 0x58c9b8 | 0x58c9cc | 1 | 2 |
| 44 | 0x58c9d0 | 0x58c9e8 | 1 | 2 |
| 45 | 0x58c9ec | 0x58c9f8 | 2 | 1 |
| 46 | 0x58ca90 | 0x58caa8 | 1 | 2 |
| 47 | 0x58caac | 0x58cac4 | 1 | 2 |
| 48 | 0x58cac8 | 0x58cae0 | 1 | 2 |
| 49 | 0x58cae4 | 0x58caf4 | 3 | 1 |
| 50 | 0x58c9fc | 0x58c9fc | 2 | 1 |
| 51 | 0x58caf8 | 0x58cb18 | 1 | 2 |
| 52 | 0x58cb18 | 0x58cb18 | 1 | 1 |
| 53 | 0x58cb1c | 0x58cb20 | 2 | 1 |
| 54 | 0x58ca00 | 0x58ca14 | 2 | 2 |
| 55 | 0x58ca14 | 0x58ca14 | 1 | 1 |
| 56 | 0x58ca18 | 0x58ca1c | 2 | 1 |
| 57 | 0x58ca20 | 0x58ca3c | 5 | 2 |
| 58 | 0x58ca64 | 0x58ca68 | 1 | 1 |
| 59 | 0x58ca40 | 0x58ca54 | 1 | 2 |
| 60 | 0x58ca58 | 0x58ca60 | 1 | 1 |
| 61 | 0x58ca6c | 0x58ca8c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x58c730\n0x58c75b"]
    BB1["Block 1\n0x58c75c\n0x58c75f"]
    BB2["Block 2\n0x58c760\n0x58c77f"]
    BB3["Block 3\n0x58c780\n0x58c78b"]
    BB4["Block 4\n0x58c78c\n0x58c797"]
    BB5["Block 5\n0x58c798\n0x58c7bb"]
    BB6["Block 6\n0x58c7bc\n0x58c7cb"]
    BB7["Block 7\n0x58c7cc\n0x58c7e3"]
    BB8["Block 8\n0x58c7e4\n0x58c863"]
    BB9["Block 9\n0x58c864\n0x58c86b"]
    BB10["Block 10\n0x58c86c\n0x58c877"]
    BB11["Block 11\n0x58c878\n0x58c87b"]
    BB12["Block 12\n0x58c87c\n0x58c88b"]
    BB13["Block 13\n0x58c88c\n0x58c893"]
    BB14["Block 14\n0x58c894\n0x58c89f"]
    BB15["Block 15\n0x58c8a0\n0x58c8a7"]
    BB16["Block 16\n0x58c8a8\n0x58c8af"]
    BB17["Block 17\n0x58c8b0\n0x58c8bf"]
    BB18["Block 18\n0x58c8c0\n0x58c8cb"]
    BB19["Block 19\n0x58c8cc\n0x58c8d3"]
    BB20["Block 20\n0x58c8d4\n0x58c8db"]
    BB21["Block 21\n0x58c8dc\n0x58c8e3"]
    BB22["Block 22\n0x58c8e4\n0x58c8eb"]
    BB23["Block 23\n0x58c8ec\n0x58c8fb"]
    BB24["Block 24\n0x58c8fc\n0x58c907"]
    BB25["Block 25\n0x58c908\n0x58c90f"]
    BB26["Block 26\n0x58c910\n0x58c91f"]
    BB27["Block 27\n0x58c920\n0x58c927"]
    BB28["Block 28\n0x58c928\n0x58c92f"]
    BB29["Block 29\n0x58c930\n0x58c93b"]
    BB30["Block 30\n0x58c93c\n0x58c93f"]
    BB31["Block 31\n0x58c940\n0x58c943"]
    BB32["Block 32\n0x58c944\n0x58c94f"]
    BB33["Block 33\n0x58c950\n0x58c957"]
    BB34["Block 34\n0x58c958\n0x58c963"]
    BB35["Block 35\n0x58c964\n0x58c97f"]
    BB36["Block 36\n0x58c980\n0x58c997"]
    BB37["Block 37\n0x58c998\n0x58c99f"]
    BB38["Block 38\n0x58c9a0\n0x58c9ab"]
    BB39["Block 39\n0x58c9ac\n0x58c9b7"]
    BB40["Block 40\n0x58c9b8\n0x58c9cf"]
    BB41["Block 41\n0x58c9d0\n0x58c9eb"]
    BB42["Block 42\n0x58c9ec\n0x58c9fb"]
    BB43["Block 43\n0x58c9fc\n0x58c9ff"]
    BB44["Block 44\n0x58ca00\n0x58ca1f"]
    BB45["Block 45\n0x58ca20\n0x58ca3f"]
    BB46["Block 46\n0x58ca40\n0x58ca57"]
    BB47["Block 47\n0x58ca58\n0x58ca63"]
    BB48["Block 48\n0x58ca64\n0x58ca6b"]
    BB49["Block 49\n0x58ca6c\n0x58ca8f"]
    BB50["Block 50\n0x58ca90\n0x58caab"]
    BB51["Block 51\n0x58caac\n0x58cac7"]
    BB52["Block 52\n0x58cac8\n0x58cae3"]
    BB53["Block 53\n0x58cae4\n0x58caf7"]
    BB54["Block 54\n0x58caf8\n0x58cb23"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB36
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB39
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB37
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB45
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB9
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB45
    BB37 -->|"UNCONDITIONAL JUMP"| BB45
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"UNCONDITIONAL JUMP"| BB6
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB43
    BB54 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58c730 | 0x58c75b | 11 |
| 1 | 0x58c75c | 0x58c75f | 1 |
| 2 | 0x58c760 | 0x58c77f | 8 |
| 3 | 0x58c780 | 0x58c78b | 3 |
| 4 | 0x58c78c | 0x58c797 | 3 |
| 5 | 0x58c798 | 0x58c7bb | 9 |
| 6 | 0x58c7bc | 0x58c7cb | 4 |
| 7 | 0x58c7cc | 0x58c7e3 | 6 |
| 8 | 0x58c7e4 | 0x58c863 | 32 |
| 9 | 0x58c864 | 0x58c86b | 2 |
| 10 | 0x58c86c | 0x58c877 | 3 |
| 11 | 0x58c878 | 0x58c87b | 1 |
| 12 | 0x58c87c | 0x58c88b | 4 |
| 13 | 0x58c88c | 0x58c893 | 2 |
| 14 | 0x58c894 | 0x58c89f | 3 |
| 15 | 0x58c8a0 | 0x58c8a7 | 2 |
| 16 | 0x58c8a8 | 0x58c8af | 2 |
| 17 | 0x58c8b0 | 0x58c8bf | 4 |
| 18 | 0x58c8c0 | 0x58c8cb | 3 |
| 19 | 0x58c8cc | 0x58c8d3 | 2 |
| 20 | 0x58c8d4 | 0x58c8db | 2 |
| 21 | 0x58c8dc | 0x58c8e3 | 2 |
| 22 | 0x58c8e4 | 0x58c8eb | 2 |
| 23 | 0x58c8ec | 0x58c8fb | 4 |
| 24 | 0x58c8fc | 0x58c907 | 3 |
| 25 | 0x58c908 | 0x58c90f | 2 |
| 26 | 0x58c910 | 0x58c91f | 4 |
| 27 | 0x58c920 | 0x58c927 | 2 |
| 28 | 0x58c928 | 0x58c92f | 2 |
| 29 | 0x58c930 | 0x58c93b | 3 |
| 30 | 0x58c93c | 0x58c93f | 1 |
| 31 | 0x58c940 | 0x58c943 | 1 |
| 32 | 0x58c944 | 0x58c94f | 3 |
| 33 | 0x58c950 | 0x58c957 | 2 |
| 34 | 0x58c958 | 0x58c963 | 3 |
| 35 | 0x58c964 | 0x58c97f | 7 |
| 36 | 0x58c980 | 0x58c997 | 6 |
| 37 | 0x58c998 | 0x58c99f | 2 |
| 38 | 0x58c9a0 | 0x58c9ab | 3 |
| 39 | 0x58c9ac | 0x58c9b7 | 3 |
| 40 | 0x58c9b8 | 0x58c9cf | 6 |
| 41 | 0x58c9d0 | 0x58c9eb | 7 |
| 42 | 0x58c9ec | 0x58c9fb | 4 |
| 43 | 0x58c9fc | 0x58c9ff | 1 |
| 44 | 0x58ca00 | 0x58ca1f | 8 |
| 45 | 0x58ca20 | 0x58ca3f | 8 |
| 46 | 0x58ca40 | 0x58ca57 | 6 |
| 47 | 0x58ca58 | 0x58ca63 | 3 |
| 48 | 0x58ca64 | 0x58ca6b | 2 |
| 49 | 0x58ca6c | 0x58ca8f | 9 |
| 50 | 0x58ca90 | 0x58caab | 7 |
| 51 | 0x58caac | 0x58cac7 | 7 |
| 52 | 0x58cac8 | 0x58cae3 | 7 |
| 53 | 0x58cae4 | 0x58caf7 | 5 |
| 54 | 0x58caf8 | 0x58cb23 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 19 | 28 |
| 19 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 19 | 37 |
| 14 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 43 | 50 |
| 48 | 51 |
| 51 | 52 |
| 51 | 53 |
| 43 | 54 |
| 54 | 55 |
| 54 | 56 |
| 8 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 57 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleParams | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325ec0, 8) |
| call_arg | callee: (ram, 0x322a50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x58988c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3225f0, 8) |
| call_arg | callee: (ram, 0x32b5d0, 8) |
| call_arg | callee: (ram, 0x323f60, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessVehicleSkidding["ProcessVehicleSkidding"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessVehicleSkidding
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessVehicleSkidding
    None_callee[""]
    ProcessVehicleSkidding -->|"call"| None_callee
    IsAudioGrass_callee["IsAudioGrass"]
    ProcessVehicleSkidding -->|"call"| IsAudioGrass_callee
    IsAudioLongGrass_callee["IsAudioLongGrass"]
    ProcessVehicleSkidding -->|"call"| IsAudioLongGrass_callee
    AudioLog10_callee["AudioLog10"]
    ProcessVehicleSkidding -->|"call"| AudioLog10_callee
    PlaySkidSound_callee["PlaySkidSound"]
    ProcessVehicleSkidding -->|"call"| PlaySkidSound_callee
    IsAudioGravel_callee["IsAudioGravel"]
    ProcessVehicleSkidding -->|"call"| IsAudioGravel_callee
    IsAudioSand_callee["IsAudioSand"]
    ProcessVehicleSkidding -->|"call"| IsAudioSand_callee
    IsAudioWater_callee["IsAudioWater"]
    ProcessVehicleSkidding -->|"call"| IsAudioWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58c840` | No | No |  |
| `IsAudioGrass` | `SurfaceInfos_c` | `0x325ec0` | `0x58c9c4` | No | Yes | IsAudioGrass |
| `IsAudioLongGrass` | `SurfaceInfos_c` | `0x322a50` | `0x58c9e0` | No | Yes | IsAudioLongGrass |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58ca40` | No | Yes | AudioLog10 |
| `PlaySkidSound` | `CAEVehicleAudioEntity` | `0x58988c` | `0x58ca8c` | No | No |  |
| `IsAudioGravel` | `SurfaceInfos_c` | `0x3225f0` | `0x58caa0` | No | Yes | IsAudioGravel |
| `IsAudioSand` | `SurfaceInfos_c` | `0x32b5d0` | `0x58cabc` | No | Yes | IsAudioSand |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x58cad8` | No | Yes | IsAudioWater |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877148` | — | — | INDIRECTION | No | Yes |
| `0x8ca1b0` | — | — | DATA | No | Yes |
| `0x58b6d4` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b55c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b5f8` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b888` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::ProcessVehicleSkidding | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
