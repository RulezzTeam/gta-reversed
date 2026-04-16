# Function: `ProcessVehicleRoadNoise`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessVehicleRoadNoise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58c4cc` |
| **Signature** | `void ProcessVehicleRoadNoise(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x58c4cc` .. `0x58c72f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5195
DWARF DIE: 91714c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessVehicleRoadNoise(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58c4cc
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessVehicleRoadNoise(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsAudioGrass @ 0x325ec0 | SurfaceInfos_c
 * CALLEE: IsAudioLongGrass @ 0x322a50 | SurfaceInfos_c
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayRoadNoiseSound @ 0x591c70 | CAEVehicleAudioEntity
 * CALLEE: IsAudioGravel @ 0x3225f0 | SurfaceInfos_c
 * CALLEE: IsAudioSand @ 0x32b5d0 | SurfaceInfos_c
 * CALLEE: IsAudioWater @ 0x323f60 | SurfaceInfos_c
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:5195
   DWARF DIE: 91714c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessVehicleRoadNoise(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessVehicleRoadNoise
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  bool8 bVar4;
  CVehicle *pCVar5;
  char cVar6;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  Int16 RoadNoiseSoundID;
  CVehicle **ppCVar9;
  float fVar10;
  undefined1[16] auVar11 [16];
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 unaff_d10;
  undefined8 in_register_00005148;
  
                    /* Unresolved local var: Int16 RoadNoiseSoundID@[???]
                       Unresolved local var: float Volume@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: Bool8 bDoRoadNoise@[???]
                       Unresolved local var: float fMaxSpeed@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float fMaxVolume@[???]
                       Unresolved local var: float fAbsVel@[???]
                       Unresolved local var: float fDistanceFromCamera@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: UInt8 NumContactWheels@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???] */
  if (VehicleParams->nBaseVehicleType == 0) {
    pCVar5 = VehicleParams->pVehicle;
    cVar6 = *(char *)&pCVar5[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                      m_ListenerVolume;
  }
  else if (VehicleParams->nBaseVehicleType == 9) {
    pCVar5 = VehicleParams->pVehicle;
    cVar6 = (char)pCVar5[1].m_VehicleAudioEntity.m_EngineSounds[2].EngineSoundType;
  }
  else {
    pCVar5 = VehicleParams->pVehicle;
    cVar6 = '\x04';
  }
  ppCVar9 = &VehicleParams->pVehicle;
  sVar3 = (pCVar5->super_CPhysical).super_CEntity.m_nModelIndex;
  if (sVar3 < 0x248) {
    if ((sVar3 == 0x1b3) || (sVar3 == 0x1c2)) goto LAB_0058c54c;
LAB_0058c69c:
    fVar18 = -100.0;
    fVar10 = 1.0;
    RoadNoiseSoundID = -1;
    if ((cVar6 == '\0') ||
       (RoadNoiseSoundID = -1, VehicleParams->pTransmission == (cTransmission *)0x0))
    goto LAB_0058c674;
LAB_0058c550:
    fVar18 = -100.0;
    if (VehicleParams->fSpeed != 0.0) {
      pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
      pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar14 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar16 = (pCVar2->m_translate).super_RwV3d.y;
      uVar17 = (pCVar2->m_translate).super_RwV3d.z;
      fVar13 = (float)uVar14 - (float)uVar16;
      fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar17;
      fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = ABS(VehicleParams->fSpeed);
      fVar12 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) / 72.0;
      fVar13 = (float)NEON_fminnm(fVar10 + fVar10,0x3f800000);
      auVar11._4_4_ = (int)((ulong)unaff_d10 >> 0x20);
      auVar11._0_4_ = fVar13;
      fVar10 = 1.25;
      if (1.0 <= fVar12) {
        fVar10 = fVar12 * 0.5 + 0.75;
      }
      bVar4 = SurfaceInfos_c::IsAudioGrass
                        (&g_surfaceInfos,
                         (uint)(pCVar5->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
      if ((bVar4 == '\0') &&
         (bVar4 = SurfaceInfos_c::IsAudioLongGrass
                            (&g_surfaceInfos,
                             (uint)((*ppCVar9)->super_CPhysical).m_LastMaterialToHaveBeenStandingOn)
         , bVar4 == '\0')) {
        bVar4 = SurfaceInfos_c::IsAudioGravel
                          (&g_surfaceInfos,
                           (uint)((*ppCVar9)->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
        fVar12 = -7.5;
        if ((bVar4 == '\0') &&
           (bVar4 = SurfaceInfos_c::IsAudioSand
                              (&g_surfaceInfos,
                               (uint)((*ppCVar9)->super_CPhysical).
                                     m_LastMaterialToHaveBeenStandingOn), bVar4 == '\0')) {
          bVar4 = SurfaceInfos_c::IsAudioWater
                            (&g_surfaceInfos,
                             (uint)((*ppCVar9)->super_CPhysical).m_LastMaterialToHaveBeenStandingOn)
          ;
          fVar12 = -12.0;
          RoadNoiseSoundID = 0x15;
          if (bVar4 != '\0') {
            RoadNoiseSoundID = 0x16;
            fVar12 = -7.5;
          }
        }
        else {
          RoadNoiseSoundID = 0x16;
        }
      }
      else {
        fVar12 = -12.0;
        RoadNoiseSoundID = 0x15;
        fVar10 = fVar10 * 1.3;
      }
      if (8e-05 < fVar13) {
        auVar11._8_8_ = in_register_00005148;
        fVar18 = CAEAudioUtility::AudioLog10((float)(float16)auVar11);
        fVar18 = fVar12 + fVar18 * 20.0;
      }
      goto LAB_0058c674;
    }
  }
  else {
    if ((sVar3 != 0x248) && (sVar3 != 0x24f)) goto LAB_0058c69c;
LAB_0058c54c:
    if (cVar6 != '\0') goto LAB_0058c550;
  }
  fVar18 = -100.0;
  fVar10 = 1.0;
  RoadNoiseSoundID = -1;
LAB_0058c674:
  PlayRoadNoiseSound(this,RoadNoiseSoundID,fVar10,fVar18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58c4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x58c4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58c4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x58c4f0` | **CBRANCH** | `` | `(ram, 0x58c508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58c4f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 5 | `0x58c4f8` | **CBRANCH** | `` | `(ram, 0x58c514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x58c4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 7 | `0x58c4fc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58c500` | **LOAD** | `(unique, 0x1000032d, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 9 | `0x58c500` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x58c500` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58c500` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58c500` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100000e5, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58c500` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x58c500` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000032d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x58c504` | **BRANCH** | `` | `(ram, 0x58c51c, 1)` | Unconditional jump to target address |
| 16 | `0x58c508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 17 | `0x58c508` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58c50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 19 | `0x58c50c` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x58c50c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58c50c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x1000010d, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58c50c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x58c50c` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58c50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000305, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58c50c` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 26 | `0x58c510` | **BRANCH** | `` | `(ram, 0x58c51c, 1)` | Unconditional jump to target address |
| 27 | `0x58c514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 28 | `0x58c514` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58c518` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 30 | `0x58c51c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x58c51c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x58c51c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x58c51c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x58c51c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58c51c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58c51c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000231, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58c524` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x248, 2)` | Signed integer less-than (<) |
| 38 | `0x58c524` | **CBRANCH** | `` | `(ram, 0x58c53c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x58c528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b3, 2)` | Integer equality comparison (==) |
| 40 | `0x58c52c` | **CBRANCH** | `` | `(ram, 0x58c54c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x58c530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1c2, 2)` | Integer equality comparison (==) |
| 42 | `0x58c534` | **CBRANCH** | `` | `(ram, 0x58c54c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x58c53c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x248, 2)` | Integer inequality comparison (!=) |
| 44 | `0x58c540` | **CBRANCH** | `` | `(ram, 0x58c54c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x58c544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x24f, 2)` | Integer inequality comparison (!=) |
| 46 | `0x58c548` | **CBRANCH** | `` | `(ram, 0x58c69c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x58c54c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x58c54c` | **CBRANCH** | `` | `(ram, 0x58c664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x58c550` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x58c550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x58c558` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 52 | `0x58c55c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 53 | `0x58c560` | **CBRANCH** | `` | `(ram, 0x58c66c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x58c564` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x58c564` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58c564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x58c574` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x58c574` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58c574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x58c578` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x58c578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58c580` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58c580` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x58c580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58c584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x58c588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58c58c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x58c58c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000037f, 8), (unique, 0x10000387, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x58c58c` | **COPY** | `(unique, 0x1000037f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x58c58c` | **COPY** | `(unique, 0x10000387, 8)` | `(unique, 0x100003a9, 8)` | Direct copy/assignment of a value |
| 71 | `0x58c58c` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x58c590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x58c594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x58c598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x58c598` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000036f, 8), (unique, 0x10000377, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x58c598` | **COPY** | `(unique, 0x1000036f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x58c598` | **COPY** | `(unique, 0x10000377, 8)` | `(unique, 0x100003b1, 8)` | Direct copy/assignment of a value |
| 78 | `0x58c598` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x58c59c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 80 | `0x58c59c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x58c59c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x58c59c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000261, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58c59c` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 84 | `0x58c5a0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58c5a0` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x58c5a0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x58c5a0` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58c5a0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x58c5a0` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x58c5a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 91 | `0x58c5a0` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 92 | `0x58c5a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 93 | `0x58c5a4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x58c5a4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x58c5a4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58c5a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 97 | `0x58c5a8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x58c5a8` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x58c5a8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x58c5b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x100003c9, 4)` | Floating-point subtraction |
| 101 | `0x58c5b0` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (unique, 0x100003cd, 4)` | Floating-point subtraction |
| 102 | `0x58c5b0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x58c5b0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000035f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x58c5b0` | **INT_RIGHT** | `(unique, 0x1000035f, 8)` | `(unique, 0x100003c1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x58c5b0` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 106 | `0x58c5b0` | **CAST** | `(unique, 0x100003c9, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 107 | `0x58c5b0` | **CAST** | `(unique, 0x100003cd, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 108 | `0x58c5b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 109 | `0x58c5bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 110 | `0x58c5bc` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 111 | `0x58c5c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 112 | `0x58c5c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x58c5c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5064, 4)` | Floating-point addition |
| 114 | `0x58c5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x58c5cc` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x58c5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x58c5d4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 118 | `0x58c5d8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 119 | `0x58c5e4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42900000, 4)` | Floating-point division |
| 120 | `0x58c5ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 121 | `0x58c5f0` | **CALLOTHER** | `(unique, 0x100003d9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x58c5f0` | **SUBPIECE** | `(register, 0x5144, 4)` | `(unique, 0x10000367, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x58c5f0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 124 | `0x58c5f0` | **INT_RIGHT** | `(unique, 0x10000367, 8)` | `(unique, 0x100003d1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x58c5f0` | **COPY** | `(register, 0x5004, 4)` | `(register, 0x5144, 4)` | Direct copy/assignment of a value |
| 126 | `0x58c5f0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 127 | `0x58c5f0` | **CAST** | `(unique, 0x100003d1, 8)` | `(register, 0x5140, 8)` | Type cast without changing bit representation |
| 128 | `0x58c5f0` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| 129 | `0x58c5f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 130 | `0x58c5f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 131 | `0x58c5f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 132 | `0x58c5fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 133 | `0x58c600` | **CBRANCH** | `` | `(ram, 0x58c604, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x58c600` | **COPY** | `(unique, 0x1000038f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 135 | `0x58c600` | **COPY** | `(unique, 0x10000393, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 136 | `0x58c604` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325ec0, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4)` | Direct function call |
| 137 | `0x58c604` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x58c604` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x58c604` | **MULTIEQUAL** | `(unique, 0x10000079, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000393, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x58c604` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x58c604` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x58c60c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x58c60c` | **CBRANCH** | `` | `(ram, 0x58c62c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x58c610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 145 | `0x58c618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x58c618` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x58c618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x58c620` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322a50, 8), (unique, 0x100000ad, 8), (register, 0x4008, 4)` | Direct function call |
| 149 | `0x58c620` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x58c620` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x58c620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x58c620` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x58c628` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 154 | `0x58c628` | **CBRANCH** | `` | `(ram, 0x58c6bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x58c62c` | **MULTIEQUAL** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (register, 0x5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x58c62c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x58c634` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 158 | `0x58c638` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x15, 2)` | Direct copy/assignment of a value |
| 159 | `0x58c63c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x10000079, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 160 | `0x58c640` | **MULTIEQUAL** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x58c640` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x10000079, 4), (unique, 0x10000079, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x58c640` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x58c640` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x58c640` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x58c64c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x38a7c5ac, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 166 | `0x58c64c` | **CBRANCH** | `` | `(ram, 0x58c674, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x58c64c` | **COPY** | `(unique, 0x10000399, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 168 | `0x58c650` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 169 | `0x58c650` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5148, 8)` | Direct copy/assignment of a value |
| 170 | `0x58c654` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 171 | `0x58c654` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003dd, 16)` | P-code operation |
| 172 | `0x58c654` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x58c654` | **CAST** | `(unique, 0x100003dd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 174 | `0x58c65c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 175 | `0x58c65c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x58c660` | **BRANCH** | `` | `(ram, 0x58c674, 1)` | Unconditional jump to target address |
| 177 | `0x58c660` | **COPY** | `(unique, 0x1000039b, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 178 | `0x58c66c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 179 | `0x58c66c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 180 | `0x58c670` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 181 | `0x58c670` | **COPY** | `(unique, 0x1000039d, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 182 | `0x58c674` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x58c674` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x58c674` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x10000397, 2), (unique, 0x10000399, 2), (unique, 0x1000039b...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x58c674` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x58c698` | **CALL** | `` | `(ram, 0x591c70, 8), (register, 0x4000, 8), (register, 0x40a0, 2), (re...` | Direct function call |
| 187 | `0x58c698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x58c698` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x58c698` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 190 | `0x58c6a0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 191 | `0x58c6a4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 192 | `0x58c6a8` | **COPY** | `(unique, 0x59b00, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 193 | `0x58c6a8` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 194 | `0x58c6ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 195 | `0x58c6ac` | **CBRANCH** | `` | `(ram, 0x58c674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x58c6ac` | **COPY** | `(unique, 0x10000397, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 197 | `0x58c6b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x58c6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x58c6b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x58c6b4` | **CBRANCH** | `` | `(ram, 0x58c550, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 201 | `0x58c6b4` | **COPY** | `(unique, 0x1000039f, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 202 | `0x58c6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 203 | `0x58c6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x58c6c4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x58c6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dd, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x58c6cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3225f0, 8), (unique, 0x100000b5, 8), (register, 0x4008, 4)` | Direct function call |
| 207 | `0x58c6cc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0x58c6cc` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x58c6cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x58c6cc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x58c6d4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0f00000, 4)` | Direct copy/assignment of a value |
| 212 | `0x58c6d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 213 | `0x58c6d8` | **CBRANCH** | `` | `(ram, 0x58c6f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x58c6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 215 | `0x58c6e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x58c6e4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x58c6e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ed, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x58c6ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b5d0, 8), (unique, 0x100000bd, 8), (register, 0x4008, 4)` | Direct function call |
| 219 | `0x58c6ec` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x58c6ec` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x58c6ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x58c6ec` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x58c6f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x58c6f4` | **CBRANCH** | `` | `(ram, 0x58c700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x58c6f8` | **MULTIEQUAL** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (register, 0x5148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x58c6f8` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x16, 2)` | Direct copy/assignment of a value |
| 227 | `0x58c6f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x58c6fc` | **BRANCH** | `` | `(ram, 0x58c640, 1)` | Unconditional jump to target address |
| 229 | `0x58c700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 230 | `0x58c708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x58c708` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x58c708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fd, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x58c710` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x100000c5, 8), (register, 0x4008, 4)` | Direct function call |
| 234 | `0x58c710` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x58c710` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x58c710` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x58c710` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x58c714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x58c720` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 240 | `0x58c724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x58c724` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x16, 2)` | Direct copy/assignment of a value |
| 242 | `0x58c724` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x15, 2)` | Direct copy/assignment of a value |
| 243 | `0x58c728` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc0f00000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar16 | (register, 0x5080, 4) | ? | — | 1961 | 1984 | 23 |
| uVar17 | (register, 0x5084, 4) | ? | — | 1962 | 1985 | 23 |
| uVar14 | (register, 0x5060, 8) | ? | — | 255 | 1983 | 1728 |
| fVar15 | (register, 0x5064, 4) | ? | — | 278 | 294 | 16 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1521 | 1965 | 444 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1521 | 1524 | 3 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1521 | 1523 | 2 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1518 | 1521 | 3 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1517 | 1523 | 6 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1516 | 1523 | 7 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1515 | 1524 | 9 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1514 | 1524 | 10 |
| in_register_00005148 | (register, 0x5148, 8) | ? | — | 1514 | 1514 | 0 |
| fVar18 | (register, 0x5000, 4) | ? | — | 447 | 453 | 6 |
| fVar18 | (register, 0x5100, 4) | ? | — | 159 | 1615 | 1456 |
| fVar18 | (register, 0x5100, 4) | ? | — | 96 | 1615 | 1519 |
| fVar18 | (register, 0x5100, 4) | ? | — | 169 | 1615 | 1446 |
| fVar18 | (register, 0x5100, 4) | ? | — | 454 | 1615 | 1161 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1614 | 1615 | 1 |
| unaff_d10 | (register, 0x5140, 8) | ? | — | 1986 | 1986 | 0 |
| RoadNoiseSoundID | (unique, 0x34700, 2) | ? | — | 1834 | 1840 | 6 |
| RoadNoiseSoundID | (unique, 0x10000397, 2) | ? | — | 1830 | 1974 | 144 |
| RoadNoiseSoundID | (unique, 0x10000399, 2) | ? | — | 1830 | 1975 | 145 |
| RoadNoiseSoundID | (unique, 0x1000039b, 2) | ? | — | 1830 | 1976 | 146 |
| RoadNoiseSoundID | (unique, 0x1000039d, 2) | ? | — | 1830 | 1977 | 147 |
| RoadNoiseSoundID | (unique, 0x1000039f, 2) | ? | — | 1830 | 1978 | 148 |
| RoadNoiseSoundID | (register, 0x4040, 2) | ? | — | 1834 | 1841 | 7 |
| RoadNoiseSoundID | (register, 0x40a0, 2) | ? | — | 159 | 1830 | 1671 |
| RoadNoiseSoundID | (register, 0x40a0, 2) | ? | — | 1834 | 1976 | 142 |
| RoadNoiseSoundID | (register, 0x40a0, 2) | ? | — | 1834 | 1843 | 9 |
| RoadNoiseSoundID | (register, 0x40a0, 2) | ? | — | 1834 | 1842 | 8 |
| ppCVar9 | (register, 0x40a8, 8) | ? | — | 390 | 1883 | 1493 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 189 | 1889 | 1700 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 195 | 1893 | 1698 |
| fVar12 | (register, 0x5020, 4) | ? | — | 288 | 298 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 335 | 1647 | 1312 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1156 | 1668 | 512 |
| fVar12 | (register, 0x5160, 4) | ? | — | 454 | 1668 | 1214 |
| fVar12 | (register, 0x5160, 4) | ? | — | 1556 | 1668 | 112 |
| fVar12 | (register, 0x5160, 4) | ? | — | 1558 | 1668 | 110 |
| fVar12 | (register, 0x5160, 4) | ? | — | 1562 | 1668 | 106 |
| fVar13 | (register, 0x5060, 4) | ? | — | 277 | 293 | 16 |
| fVar13 | (register, 0x5140, 4) | ? | — | 441 | 1987 | 1546 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 1870 | 1903 | 33 |
| fVar10 | (unique, 0x10000079, 4) | ? | — | 416 | 1663 | 1247 |
| fVar10 | (unique, 0x1000038f, 4) | ? | — | 1663 | 1972 | 309 |
| fVar10 | (unique, 0x10000393, 4) | ? | — | 1663 | 1973 | 310 |
| fVar10 | (register, 0x5000, 4) | ? | — | 315 | 345 | 30 |
| fVar10 | (register, 0x5120, 4) | ? | — | 159 | 1656 | 1497 |
| fVar10 | (register, 0x5120, 4) | ? | — | 1458 | 1656 | 198 |
| fVar10 | (register, 0x5120, 4) | ? | — | 1655 | 1656 | 1 |
| fVar10 | (register, 0x5120, 4) | ? | — | 416 | 1655 | 1239 |
| fVar10 | (register, 0x5120, 4) | ? | — | 1656 | 1659 | 3 |
| auVar11 | (register, 0x5000, 16) | ? | — | 1030 | 1988 | 958 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 695 | 1898 | 1203 |
| pCVar1 | (unique, 0x1000037f, 8) | ? | — | 695 | 1970 | 1275 |
| pCVar1 | (unique, 0x10000387, 8) | ? | — | 695 | 1971 | 1276 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 693 | 1957 | 1264 |
| pCVar2 | (unique, 0x1000036f, 8) | ? | — | 693 | 1968 | 1275 |
| pCVar2 | (unique, 0x10000377, 8) | ? | — | 693 | 1969 | 1276 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 919 | 1899 | 980 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 49 | 1872 | 1823 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 579 | 919 | 340 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 582 | 1877 | 1295 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 1857 | 1953 | 96 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 584 | 1857 | 1273 |
| cVar6 | (register, 0x4048, 1) | ? | — | 109 | 1857 | 1748 |
| cVar6 | (register, 0x4048, 1) | ? | — | 1857 | 1859 | 2 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 55 | 571 | 516 |
| bVar4 | (register, 0x4000, 1) | ? | — | 384 | 387 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 398 | 401 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 465 | 473 | 8 |
| bVar4 | (register, 0x4000, 1) | ? | — | 484 | 487 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 500 | 503 | 3 |
| this | (register, 0x4000, 8) | ? | — | 159 | 1885 | 1726 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_register_00005148 | (register, 0x5148, 8) | 0x58c640 | COPY@0x58c650 |
| in_register_00005148 | (register, 0x5148, 8) | 0x58c62c | MULTIEQUAL@0x58c640 |
| in_register_00005148 | (register, 0x5148, 8) | 0x58c6f8 | MULTIEQUAL@0x58c640 |
| fVar18 | (register, 0x5100, 4) | 0x58c674 | CALL@0x58c698 |
| RoadNoiseSoundID | (register, 0x40a0, 2) | 0x58c674 | CALL@0x58c698 |
| RoadNoiseSoundID | (register, 0x40a0, 2) | 0x58c640 | COPY@0x58c64c, COPY@0x58c660 |
| fVar12 | (register, 0x5160, 4) | 0x58c640 | FLOAT_ADD@0x58c65c |
| fVar10 | (unique, 0x10000079, 4) | 0x58c604 | FLOAT_MULT@0x58c63c, MULTIEQUAL@0x58c640, MULTIEQUAL@0x58c640, MULTIEQUAL@0x58c640 |
| fVar10 | (register, 0x5120, 4) | 0x58c674 | CALL@0x58c698 |
| fVar10 | (register, 0x5120, 4) | 0x58c640 | MULTIEQUAL@0x58c674, MULTIEQUAL@0x58c674 |
| pCVar1 | (unique, 0x3b500, 8) | 0x58c58c | PTRSUB@0x58c59c, PTRSUB@0x58c5a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x58c598 | PTRSUB@0x58c5a0, PTRSUB@0x58c5a0, PTRSUB@0x58c5a8 |
| pCVar5 | (register, 0x4040, 8) | 0x58c51c | PTRSUB@0x58c51c, PTRSUB@0x58c5cc |
| cVar6 | (register, 0x4048, 1) | 0x58c51c | INT_EQUAL@0x58c6ac, INT_NOTEQUAL@0x58c54c |

### SSA Def-Use Graph

Nodes: 75 | Edges: 188

## Decompiler AST

Nodes: 521 | Edges: 520

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58c4cc | — |
| block_1 | BlockNode | B1 | 0x58c508 | — |
| block_2 | BlockNode | B2 | 0x58c4f4 | — |
| block_3 | BlockNode | B3 | 0x58c514 | — |
| block_4 | BlockNode | B4 | 0x58c4fc | — |
| block_5 | BlockNode | B5 | 0x58c51c | — |
| block_6 | BlockNode | B6 | 0x58c53c | — |
| block_7 | BlockNode | B7 | 0x58c544 | — |
| block_8 | BlockNode | B8 | 0x58c528 | — |
| block_9 | BlockNode | B9 | 0x58c530 | — |
| block_10 | BlockNode | B10 | 0x58c69c | — |
| block_11 | BlockNode | B11 | 0x58c6b0 | — |
| block_12 | BlockNode | B12 | 0x58c54c | — |
| block_13 | BlockNode | B13 | 0x58c550 | — |
| block_14 | BlockNode | B14 | 0x58c564 | — |
| block_15 | BlockNode | B15 | 0x58c58c | — |
| block_16 | BlockNode | B16 | 0x58c58c | — |
| block_17 | BlockNode | B17 | 0x58c598 | — |
| block_18 | BlockNode | B18 | 0x58c598 | — |
| block_19 | BlockNode | B19 | 0x58c600 | — |
| block_20 | BlockNode | B20 | 0x58c604 | — |
| block_21 | BlockNode | B21 | 0x58c610 | — |
| block_22 | BlockNode | B22 | 0x58c62c | — |
| block_23 | BlockNode | B23 | 0x58c6bc | — |
| block_24 | BlockNode | B24 | 0x58c6dc | — |
| block_25 | BlockNode | B25 | 0x58c6f8 | — |
| block_26 | BlockNode | B26 | 0x58c700 | — |
| block_27 | BlockNode | B27 | 0x58c724 | — |
| block_28 | BlockNode | B28 | 0x58c640 | — |
| block_29 | BlockNode | B29 | 0x58c650 | — |
| block_30 | BlockNode | B30 | 0x58c66c | — |
| block_31 | BlockNode | B31 | 0x58c674 | — |
| stmt_0 | StmtNode | load | 0x58c4e4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58c4e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58c4f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x58c4f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x58c508, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x58c4f4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x58c4f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x58c514, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x58c4fc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58c4fc | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x58c500 | 8 |
| expr_17 | ExprNode | (unique, 0x1000032d, 2) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58c500 | 9 |
| expr_19 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_20 | StmtNode | assignment | 0x58c500 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x198, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58c500 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58c500 | 12 |
| expr_25 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000e5, 8), (const, 0xf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58c500 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58c500 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000032d, 2), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x58c504 | 15 |
| expr_31 | ExprNode | None (ram, 0x58c51c, 1) | — | — |
| stmt_32 | StmtNode | load | 0x58c508 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58c508 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x58c50c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58c50c | 19 |
| expr_39 | ExprNode | (unique, 0x10000105, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_40 | StmtNode | assignment | 0x58c50c | 20 |
| expr_41 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x198, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58c50c | 21 |
| expr_43 | ExprNode | (unique, 0x10000221, 8) (unique, 0x1000010d, 8), (const, 0x228, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58c50c | 22 |
| expr_45 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58c50c | 23 |
| expr_47 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002c5, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58c50c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000305, 8), (const, 0x6c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58c50c | 25 |
| expr_51 | ExprNode | (unique, 0x100003a1, 8) (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x58c510 | 26 |
| expr_53 | ExprNode | None (ram, 0x58c51c, 1) | — | — |
| stmt_54 | StmtNode | load | 0x58c514 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58c514 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58c518 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | load | 0x58c51c | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58c51c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x58c51c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x58c51c | 33 |
| expr_67 | ExprNode | (unique, 0x10000125, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58c51c | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58c51c | 35 |
| expr_71 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58c51c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000231, 8), (const, 0x32, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58c524 | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x248, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x58c524 | 38 |
| expr_77 | ExprNode | None (ram, 0x58c53c, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x58c528 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b3, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x58c52c | 40 |
| expr_81 | ExprNode | None (ram, 0x58c54c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x58c530 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1c2, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x58c534 | 42 |
| expr_85 | ExprNode | None (ram, 0x58c54c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x58c53c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x248, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x58c540 | 44 |
| expr_89 | ExprNode | None (ram, 0x58c54c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x58c544 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x24f, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x58c548 | 46 |
| expr_93 | ExprNode | None (ram, 0x58c69c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x58c54c | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x58c54c | 48 |
| expr_97 | ExprNode | None (ram, 0x58c664, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x58c550 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58c550 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58c558 | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x58c55c | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x58c560 | 53 |
| expr_107 | ExprNode | None (ram, 0x58c66c, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | load | 0x58c564 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58c564 | 55 |
| expr_111 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58c564 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x58c574 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58c574 | 58 |
| expr_117 | ExprNode | (unique, 0x10000155, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58c574 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58c578 | 60 |
| expr_121 | ExprNode | (unique, 0x10000165, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x58c578 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58c580 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58c580 | 63 |
| expr_127 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58c580 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58c584 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58c588 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x58c58c | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x58c58c | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000037f, 8), (unique, 0x10000387, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58c58c | 69 |
| expr_139 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58c58c | 70 |
| expr_141 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58c58c | 71 |
| expr_143 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58c590 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58c594 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x58c598 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x58c598 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000036f, 8), (unique, 0x10000377, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x58c598 | 76 |
| expr_153 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58c598 | 77 |
| expr_155 | ExprNode | (unique, 0x10000377, 8) (unique, 0x100003b1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58c598 | 78 |
| expr_157 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x58c59c | 79 |
| expr_159 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58c59c | 80 |
| expr_161 | ExprNode | (unique, 0x10000195, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x58c59c | 81 |
| expr_163 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58c59c | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000261, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58c59c | 83 |
| expr_167 | ExprNode | (unique, 0x100003b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58c5a0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58c5a0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x58c5a0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x58c5a0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000347, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58c5a0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58c5a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000034f, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x58c5a0 | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_182 | StmtNode | load | 0x58c5a0 | 91 |
| expr_183 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000357, 8) | — | — |
| stmt_184 | StmtNode | load | 0x58c5a4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x58c5a4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58c5a4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58c5a4 | 95 |
| expr_191 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x58c5a8 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58c5a8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000289, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x58c5a8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x58c5a8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x58c5b0 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x100003c9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58c5b0 | 101 |
| expr_203 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (unique, 0x100003cd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x58c5b0 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x58c5b0 | 103 |
| expr_207 | ExprNode | (register, 0x5064, 4) (unique, 0x1000035f, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x58c5b0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100003c1, 8), (const, 0x20, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x58c5b0 | 105 |
| expr_211 | ExprNode | (unique, 0x100003c1, 8) (register, 0x5060, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58c5b0 | 106 |
| expr_213 | ExprNode | (unique, 0x100003c9, 4) (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x58c5b0 | 107 |
| expr_215 | ExprNode | (unique, 0x100003cd, 4) (register, 0x5084, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x58c5b8 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x58c5bc | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x58c5bc | 110 |
| expr_221 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x58c5c0 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x58c5c0 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58c5c8 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5064, 4) | — | — |
| stmt_228 | StmtNode | load | 0x58c5cc | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x58c5cc | 115 |
| expr_231 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x58c5cc | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0xea, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x58c5d4 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x58c5d8 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x58c5e4 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42900000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x58c5ec | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x58c5f0 | 121 |
| expr_243 | ExprNode | (unique, 0x100003d9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_244 | StmtNode | assignment | 0x58c5f0 | 122 |
| expr_245 | ExprNode | (register, 0x5144, 4) (unique, 0x10000367, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x58c5f0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x58c5f0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100003d1, 8), (const, 0x20, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x58c5f0 | 125 |
| expr_251 | ExprNode | (register, 0x5004, 4) (register, 0x5144, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x58c5f0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x58c5f0 | 127 |
| expr_255 | ExprNode | (unique, 0x100003d1, 8) (register, 0x5140, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x58c5f0 | 128 |
| expr_257 | ExprNode | (register, 0x5140, 4) (unique, 0x100003d9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x58c5f4 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x58c5f4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f400000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x58c5f8 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x58c5fc | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x3fa00000, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x58c600 | 133 |
| expr_267 | ExprNode | None (ram, 0x58c604, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x58c600 | 134 |
| expr_269 | ExprNode | (unique, 0x1000038f, 4) (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x58c600 | 135 |
| expr_271 | ExprNode | (unique, 0x10000393, 4) (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | call | 0x58c604 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (ram, 0x325ec0, 8), (unique, 0x100000a5, 8), (register,... | — | — |
| stmt_274 | StmtNode | assignment | 0x58c604 | 137 |
| expr_275 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x58c604 | 138 |
| expr_277 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x180, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58c604 | 139 |
| expr_279 | ExprNode | (unique, 0x10000079, 4) (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58c604 | 140 |
| expr_281 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x180, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x58c604 | 141 |
| expr_283 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x58c60c | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x58c60c | 143 |
| expr_287 | ExprNode | None (ram, 0x58c62c, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | load | 0x58c610 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x58c618 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x58c618 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x58c618 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0xea, 8) | — | — |
| stmt_296 | StmtNode | call | 0x58c620 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (ram, 0x322a50, 8), (unique, 0x100000ad, 8), (register,... | — | — |
| stmt_298 | StmtNode | assignment | 0x58c620 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x58c620 | 150 |
| expr_301 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x18e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x58c620 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x18e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x58c620 | 152 |
| expr_305 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x58c628 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x58c628 | 154 |
| expr_309 | ExprNode | None (ram, 0x58c6bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x58c62c | 155 |
| expr_311 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (register, 0x5148, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x58c62c | 156 |
| expr_313 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x58c634 | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (const, 0xc1400000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x58c638 | 158 |
| expr_317 | ExprNode | (register, 0x40a0, 2) (const, 0x15, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x58c63c | 159 |
| expr_319 | ExprNode | (register, 0x5120, 4) (unique, 0x10000079, 4), (const, 0x3fa66666, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58c640 | 160 |
| expr_321 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (register, 0x5148, 8), (register... | — | — |
| stmt_322 | StmtNode | assignment | 0x58c640 | 161 |
| expr_323 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x10000079, 4), (unique... | — | — |
| stmt_324 | StmtNode | assignment | 0x58c640 | 162 |
| expr_325 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_326 | StmtNode | assignment | 0x58c640 | 163 |
| expr_327 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (register, 0x40a0, 2), (register... | — | — |
| stmt_328 | StmtNode | assignment | 0x58c640 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x58c64c | 165 |
| expr_331 | ExprNode | (unique, 0x2b00, 1) (const, 0x38a7c5ac, 4), (register, 0x5140, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x58c64c | 166 |
| expr_333 | ExprNode | None (ram, 0x58c674, 1), (unique, 0x2b00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x58c64c | 167 |
| expr_335 | ExprNode | (unique, 0x10000399, 2) (register, 0x40a0, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x58c650 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x58c650 | 169 |
| expr_339 | ExprNode | (register, 0x5008, 8) (register, 0x5148, 8) | — | — |
| stmt_340 | StmtNode | call | 0x58c654 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x58c654 | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100003dd, 16) | — | — |
| stmt_344 | StmtNode | assignment | 0x58c654 | 172 |
| expr_345 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1bf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x58c654 | 173 |
| expr_347 | ExprNode | (unique, 0x100003dd, 16) (register, 0x5000, 16) | — | — |
| stmt_348 | StmtNode | assignment | 0x58c65c | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x58c65c | 175 |
| expr_351 | ExprNode | (register, 0x5100, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x58c660 | 176 |
| expr_353 | ExprNode | None (ram, 0x58c674, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x58c660 | 177 |
| expr_355 | ExprNode | (unique, 0x1000039b, 2) (register, 0x40a0, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x58c66c | 178 |
| expr_357 | ExprNode | (register, 0x5100, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x58c66c | 179 |
| expr_359 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x58c670 | 180 |
| expr_361 | ExprNode | (register, 0x40a0, 2) (const, 0xffff, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x58c670 | 181 |
| expr_363 | ExprNode | (unique, 0x1000039d, 2) (register, 0x40a0, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x58c674 | 182 |
| expr_365 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x58c674 | 183 |
| expr_367 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x58c674 | 184 |
| expr_369 | ExprNode | (register, 0x40a0, 2) (unique, 0x10000397, 2), (unique, 0x10000399, 2), (uniq... | — | — |
| stmt_370 | StmtNode | assignment | 0x58c674 | 185 |
| expr_371 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_372 | StmtNode | call | 0x58c698 | 186 |
| expr_373 | ExprNode | None (ram, 0x591c70, 8), (register, 0x4000, 8), (register, 0x40a0, 2), (regis... | — | — |
| stmt_374 | StmtNode | return | 0x58c698 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x58c698 | 188 |
| expr_377 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x58c698 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x58c6a0 | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x58c6a4 | 191 |
| expr_383 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x58c6a8 | 192 |
| expr_385 | ExprNode | (unique, 0x59b00, 2) (const, 0xffff, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x58c6a8 | 193 |
| expr_387 | ExprNode | (register, 0x40a0, 2) (const, 0xffff, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x58c6ac | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x58c6ac | 195 |
| expr_391 | ExprNode | None (ram, 0x58c674, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x58c6ac | 196 |
| expr_393 | ExprNode | (unique, 0x10000397, 2) (unique, 0x59b00, 2) | — | — |
| stmt_394 | StmtNode | load | 0x58c6b0 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x58c6b0 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x58c6b4 | 199 |
| expr_399 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x58c6b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x58c550, 1), (unique, 0x31400, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x58c6b4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000039f, 2) (register, 0x40a0, 2) | — | — |
| stmt_404 | StmtNode | load | 0x58c6bc | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_406 | StmtNode | load | 0x58c6c4 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x58c6c4 | 204 |
| expr_409 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x58c6c4 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dd, 8), (const, 0xea, 8) | — | — |
| stmt_412 | StmtNode | call | 0x58c6cc | 206 |
| expr_413 | ExprNode | (register, 0x4000, 1) (ram, 0x3225f0, 8), (unique, 0x100000b5, 8), (register,... | — | — |
| stmt_414 | StmtNode | assignment | 0x58c6cc | 207 |
| expr_415 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x58c6cc | 208 |
| expr_417 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x1d1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x58c6cc | 209 |
| expr_419 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x58c6cc | 210 |
| expr_421 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x58c6d4 | 211 |
| expr_423 | ExprNode | (register, 0x5160, 4) (const, 0xc0f00000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x58c6d8 | 212 |
| expr_425 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x58c6d8 | 213 |
| expr_427 | ExprNode | None (ram, 0x58c6f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_428 | StmtNode | load | 0x58c6dc | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x58c6e4 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x58c6e4 | 216 |
| expr_433 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x58c6e4 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ed, 8), (const, 0xea, 8) | — | — |
| stmt_436 | StmtNode | call | 0x58c6ec | 218 |
| expr_437 | ExprNode | (register, 0x4000, 1) (ram, 0x32b5d0, 8), (unique, 0x100000bd, 8), (register,... | — | — |
| stmt_438 | StmtNode | assignment | 0x58c6ec | 219 |
| expr_439 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x58c6ec | 220 |
| expr_441 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x1e4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x58c6ec | 221 |
| expr_443 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1e4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x58c6ec | 222 |
| expr_445 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x58c6f4 | 223 |
| expr_447 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x58c6f4 | 224 |
| expr_449 | ExprNode | None (ram, 0x58c700, 1), (unique, 0x31500, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x58c6f8 | 225 |
| expr_451 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (register, 0x5148, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x58c6f8 | 226 |
| expr_453 | ExprNode | (register, 0x40a0, 2) (const, 0x16, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x58c6f8 | 227 |
| expr_455 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x58c6fc | 228 |
| expr_457 | ExprNode | None (ram, 0x58c640, 1) | — | — |
| stmt_458 | StmtNode | load | 0x58c700 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_460 | StmtNode | load | 0x58c708 | 230 |
| expr_461 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x58c708 | 231 |
| expr_463 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x58c708 | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fd, 8), (const, 0xea, 8) | — | — |
| stmt_466 | StmtNode | call | 0x58c710 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58c4e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x58c4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 2 | 0x58c4f0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x58c4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x58c508, 1) |  | (ram, 0x58c508, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x58c4f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 5 | 0x58c4f8 | if ((register, 0x108, 1)) goto (ram, 0x58c514, 1) |  | (ram, 0x58c514, 1), (register, 0x108, 1) | inferred |
| 6 | 0x58c4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 7 | 0x58c4fc | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x58c500 | (unique, 0x1000032d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000032d, 2) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 9 | 0x58c500 | (unique, 0x100000dd, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 10 | 0x58c500 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x198, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x198, 8) | inferred |
| 11 | 0x58c500 | (unique, 0x100000f5, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x58c500 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0xf8, 8)) | (unique, 0x10000211, 8) | (unique, 0x100000e5, 8), (const, 0xf8, 8) | inferred |
| 13 | 0x58c500 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000211, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 14 | 0x58c500 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000032d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000032d, 2), (const, 0x0, 4) | inferred |
| 15 | 0x58c504 | branch((ram, 0x58c51c, 1)) |  | (ram, 0x58c51c, 1) | inferred |
| 16 | 0x58c508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 17 | 0x58c508 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 18 | 0x58c50c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 19 | 0x58c50c | (unique, 0x10000105, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000105, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 20 | 0x58c50c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x198, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x198, 8) | inferred |
| 21 | 0x58c50c | (unique, 0x10000221, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x228, 8)) | (unique, 0x10000221, 8) | (unique, 0x1000010d, 8), (const, 0x228, 8) | inferred |
| 22 | 0x58c50c | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 23 | 0x58c50c | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x10, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002c5, 8), (const, 0x10, 8) | inferred |
| 24 | 0x58c50c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000305, 8), (const, 0x6c, 8) | inferred |
| 25 | 0x58c50c | (unique, 0x100003a1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003a1, 8) | (unique, 0xbc00, 8) | inferred |
| 26 | 0x58c510 | branch((ram, 0x58c51c, 1)) |  | (ram, 0x58c51c, 1) | inferred |
| 27 | 0x58c514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 28 | 0x58c514 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 29 | 0x58c518 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 30 | 0x58c51c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x58c51c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x58c51c | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 33 | 0x58c51c | (unique, 0x10000125, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x58c51c | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 35 | 0x58c51c | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 36 | 0x58c51c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000231, 8), (const, 0x32, 8) | inferred |
| 37 | 0x58c524 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x248, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x248, 2) | inferred |
| 38 | 0x58c524 | if ((unique, 0x2800, 1)) goto (ram, 0x58c53c, 1) |  | (ram, 0x58c53c, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x58c528 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1b3, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b3, 2) | inferred |
| 40 | 0x58c52c | if ((register, 0x108, 1)) goto (ram, 0x58c54c, 1) |  | (ram, 0x58c54c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x58c530 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1c2, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1c2, 2) | inferred |
| 42 | 0x58c534 | if ((register, 0x108, 1)) goto (ram, 0x58c54c, 1) |  | (ram, 0x58c54c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x58c53c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x248, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x248, 2) | inferred |
| 44 | 0x58c540 | if ((register, 0x108, 1)) goto (ram, 0x58c54c, 1) |  | (ram, 0x58c54c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x58c544 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x24f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x24f, 2) | inferred |
| 46 | 0x58c548 | if ((register, 0x108, 1)) goto (ram, 0x58c69c, 1) |  | (ram, 0x58c69c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x58c54c | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 48 | 0x58c54c | if ((unique, 0x31500, 1)) goto (ram, 0x58c664, 1) |  | (ram, 0x58c664, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x58c550 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x58c550 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 51 | 0x58c558 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 52 | 0x58c55c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x58c560 | if ((register, 0x101, 1)) goto (ram, 0x58c66c, 1) |  | (ram, 0x58c66c, 1), (register, 0x101, 1) | inferred |
| 54 | 0x58c564 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x58c564 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x58c564 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 57 | 0x58c574 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x58c574 | (unique, 0x10000155, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x58c574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x18, 8) | inferred |
| 60 | 0x58c578 | (unique, 0x10000165, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x58c578 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 62 | 0x58c580 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 63 | 0x58c580 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 64 | 0x58c580 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 65 | 0x58c584 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 66 | 0x58c588 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 67 | 0x58c58c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x58c58c | (unique, 0x3b500, 8) = phi((unique, 0x1000037f, 8), (unique, 0x10000387, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000037f, 8), (unique, 0x10000387, 8) | inferred |
| 69 | 0x58c58c | (unique, 0x1000037f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000037f, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x58c58c | (unique, 0x10000387, 8) = copy((unique, 0x100003a9, 8)) | (unique, 0x10000387, 8) | (unique, 0x100003a9, 8) | inferred |
| 71 | 0x58c58c | (unique, 0x100003a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a9, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x58c590 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 73 | 0x58c594 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x58c598 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x58c598 | (unique, 0x3b500, 8) = phi((unique, 0x1000036f, 8), (unique, 0x10000377, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000036f, 8), (unique, 0x10000377, 8) | inferred |
| 76 | 0x58c598 | (unique, 0x1000036f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036f, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x58c598 | (unique, 0x10000377, 8) = copy((unique, 0x100003b1, 8)) | (unique, 0x10000377, 8) | (unique, 0x100003b1, 8) | inferred |
| 78 | 0x58c598 | (unique, 0x100003b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b1, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x58c59c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 80 | 0x58c59c | (unique, 0x10000195, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x58c59c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 82 | 0x58c59c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000261, 8), (const, 0x4, 8) | inferred |
| 83 | 0x58c59c | (unique, 0x100003b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b9, 8) | (unique, 0xcb00, 8) | inferred |
| 84 | 0x58c5a0 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x58c5a0 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x58c5a0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x4, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x4, 8) | inferred |
| 87 | 0x58c5a0 | (unique, 0x10000347, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x58c5a0 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 89 | 0x58c5a0 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x8, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (const, 0x8, 8) | inferred |
| 90 | 0x58c5a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 91 | 0x58c5a0 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 92 | 0x58c5a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 93 | 0x58c5a4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x58c5a4 | (unique, 0x10000281, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 95 | 0x58c5a4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 96 | 0x58c5a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 97 | 0x58c5a8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x58c5a8 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 99 | 0x58c5a8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 100 | 0x58c5b0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x100003c9, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x100003c9, 4) | inferred |
| 101 | 0x58c5b0 | (register, 0x5064, 4) = float_sub((register, 0x5064, 4), (unique, 0x100003cd, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (unique, 0x100003cd, 4) | inferred |
| 102 | 0x58c5b0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 103 | 0x58c5b0 | (register, 0x5064, 4) = subpiece((unique, 0x1000035f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000035f, 8), (const, 0x0, 4) | inferred |
| 104 | 0x58c5b0 | (unique, 0x1000035f, 8) = int_right((unique, 0x100003c1, 8), (const, 0x20, 4)) | (unique, 0x1000035f, 8) | (unique, 0x100003c1, 8), (const, 0x20, 4) | inferred |
| 105 | 0x58c5b0 | (unique, 0x100003c1, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003c1, 8) | (register, 0x5060, 8) | inferred |
| 106 | 0x58c5b0 | (unique, 0x100003c9, 4) = cast((register, 0x5080, 4)) | (unique, 0x100003c9, 4) | (register, 0x5080, 4) | inferred |
| 107 | 0x58c5b0 | (unique, 0x100003cd, 4) = cast((register, 0x5084, 4)) | (unique, 0x100003cd, 4) | (register, 0x5084, 4) | inferred |
| 108 | 0x58c5b8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x58c5bc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x58c5bc | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 111 | 0x58c5c0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x58c5c0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x58c5c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5064, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5064, 4) | inferred |
| 114 | 0x58c5cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x58c5cc | (unique, 0x100001b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x58c5cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0xea, 8) | inferred |
| 117 | 0x58c5d4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x58c5d8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 119 | 0x58c5e4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42900000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42900000, 4) | inferred |
| 120 | 0x58c5ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x58c5f0 | (unique, 0x100003d9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003d9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 122 | 0x58c5f0 | (register, 0x5144, 4) = subpiece((unique, 0x10000367, 8), (const, 0x0, 4)) | (register, 0x5144, 4) | (unique, 0x10000367, 8), (const, 0x0, 4) | inferred |
| 123 | 0x58c5f0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x58c5f0 | (unique, 0x10000367, 8) = int_right((unique, 0x100003d1, 8), (const, 0x20, 4)) | (unique, 0x10000367, 8) | (unique, 0x100003d1, 8), (const, 0x20, 4) | inferred |
| 125 | 0x58c5f0 | (register, 0x5004, 4) = copy((register, 0x5144, 4)) | (register, 0x5004, 4) | (register, 0x5144, 4) | inferred |
| 126 | 0x58c5f0 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 127 | 0x58c5f0 | (unique, 0x100003d1, 8) = cast((register, 0x5140, 8)) | (unique, 0x100003d1, 8) | (register, 0x5140, 8) | inferred |
| 128 | 0x58c5f0 | (register, 0x5140, 4) = cast((unique, 0x100003d9, 4)) | (register, 0x5140, 4) | (unique, 0x100003d9, 4) | inferred |
| 129 | 0x58c5f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 130 | 0x58c5f4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f400000, 4) | inferred |
| 131 | 0x58c5f8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x58c5fc | (register, 0x5020, 4) = copy((const, 0x3fa00000, 4)) | (register, 0x5020, 4) | (const, 0x3fa00000, 4) | inferred |
| 133 | 0x58c600 | if ((register, 0x100, 1)) goto (ram, 0x58c604, 1) |  | (ram, 0x58c604, 1), (register, 0x100, 1) | inferred |
| 134 | 0x58c600 | (unique, 0x1000038f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000038f, 4) | (register, 0x5020, 4) | inferred |
| 135 | 0x58c600 | (unique, 0x10000393, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000393, 4) | (register, 0x5000, 4) | inferred |
| 136 | 0x58c604 | (register, 0x4000, 1) = (ram, 0x325ec0, 8)((unique, 0x100000a5, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x325ec0, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4) | inferred |
| 137 | 0x58c604 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x58c604 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x180, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x180, 4) | inferred |
| 139 | 0x58c604 | (unique, 0x10000079, 4) = phi((unique, 0x1000038f, 4), (unique, 0x10000393, 4)) | (unique, 0x10000079, 4) | (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | inferred |
| 140 | 0x58c604 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x180, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x180, 4) | inferred |
| 141 | 0x58c604 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 142 | 0x58c60c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 143 | 0x58c60c | if ((unique, 0x31300, 1)) goto (ram, 0x58c62c, 1) |  | (ram, 0x58c62c, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x58c610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 145 | 0x58c618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x58c618 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x58c618 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0xea, 8) | inferred |
| 148 | 0x58c620 | (register, 0x4000, 1) = (ram, 0x322a50, 8)((unique, 0x100000ad, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322a50, 8), (unique, 0x100000ad, 8), (register, 0x4008, 4) | inferred |
| 149 | 0x58c620 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x58c620 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x18e, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x18e, 4) | inferred |
| 151 | 0x58c620 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18e, 4) | inferred |
| 152 | 0x58c620 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 153 | 0x58c628 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 154 | 0x58c628 | if ((unique, 0x31500, 1)) goto (ram, 0x58c6bc, 1) |  | (ram, 0x58c6bc, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x58c62c | (register, 0x5148, 8) = phi((register, 0x5148, 8), (register, 0x5148, 8)) | (register, 0x5148, 8) | (register, 0x5148, 8), (register, 0x5148, 8) | inferred |
| 156 | 0x58c62c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 157 | 0x58c634 | (register, 0x5160, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5160, 4) | (const, 0xc1400000, 4) | inferred |
| 158 | 0x58c638 | (register, 0x40a0, 2) = copy((const, 0x15, 2)) | (register, 0x40a0, 2) | (const, 0x15, 2) | inferred |
| 159 | 0x58c63c | (register, 0x5120, 4) = float_mult((unique, 0x10000079, 4), (const, 0x3fa66666, 4)) | (register, 0x5120, 4) | (unique, 0x10000079, 4), (const, 0x3fa66666, 4) | inferred |
| 160 | 0x58c640 | (register, 0x5148, 8) = phi((register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8)) | (register, 0x5148, 8) | (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8)... | inferred |
| 161 | 0x58c640 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x10000079, 4), (unique, 0x10000079, 4), (unique, 0x10000079, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x10000079, 4), (unique, 0x10000079... | inferred |
| 162 | 0x58c640 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5020, 4)... | inferred |
| 163 | 0x58c640 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x4040, 2), (unique, 0x34700, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x4040, 2)... | inferred |
| 164 | 0x58c640 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 165 | 0x58c64c | (unique, 0x2b00, 1) = float_less((const, 0x38a7c5ac, 4), (register, 0x5140, 4)) | (unique, 0x2b00, 1) | (const, 0x38a7c5ac, 4), (register, 0x5140, 4) | inferred |
| 166 | 0x58c64c | if ((unique, 0x2b00, 1)) goto (ram, 0x58c674, 1) |  | (ram, 0x58c674, 1), (unique, 0x2b00, 1) | inferred |
| 167 | 0x58c64c | (unique, 0x10000399, 2) = copy((register, 0x40a0, 2)) | (unique, 0x10000399, 2) | (register, 0x40a0, 2) | inferred |
| 168 | 0x58c650 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 169 | 0x58c650 | (register, 0x5008, 8) = copy((register, 0x5148, 8)) | (register, 0x5008, 8) | (register, 0x5148, 8) | inferred |
| 170 | 0x58c654 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 171 | 0x58c654 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003dd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003dd, 16) | inferred |
| 172 | 0x58c654 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bf, 4) | inferred |
| 173 | 0x58c654 | (unique, 0x100003dd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003dd, 16) | (register, 0x5000, 16) | inferred |
| 174 | 0x58c65c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 175 | 0x58c65c | (register, 0x5100, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x58c660 | branch((ram, 0x58c674, 1)) |  | (ram, 0x58c674, 1) | inferred |
| 177 | 0x58c660 | (unique, 0x1000039b, 2) = copy((register, 0x40a0, 2)) | (unique, 0x1000039b, 2) | (register, 0x40a0, 2) | inferred |
| 178 | 0x58c66c | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 179 | 0x58c66c | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 180 | 0x58c670 | (register, 0x40a0, 2) = copy((const, 0xffff, 2)) | (register, 0x40a0, 2) | (const, 0xffff, 2) | inferred |
| 181 | 0x58c670 | (unique, 0x1000039d, 2) = copy((register, 0x40a0, 2)) | (unique, 0x1000039d, 2) | (register, 0x40a0, 2) | inferred |
| 182 | 0x58c674 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 183 | 0x58c674 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 184 | 0x58c674 | (register, 0x40a0, 2) = phi((unique, 0x10000397, 2), (unique, 0x10000399, 2), (unique, 0x1000039b, 2), (unique, 0x1000039d, 2), (unique, 0x1000039f, 2)) | (register, 0x40a0, 2) | (unique, 0x10000397, 2), (unique, 0x10000399, 2), (unique, 0x100003... | inferred |
| 185 | 0x58c674 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 186 | 0x58c698 | (ram, 0x591c70, 8)((register, 0x4000, 8), (register, 0x40a0, 2), (register, 0x5120, 4), (register, 0x5100, 4)) |  | (ram, 0x591c70, 8), (register, 0x4000, 8), (register, 0x40a0, 2), (... | inferred |
| 187 | 0x58c698 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x58c698 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9f, 4) | inferred |
| 189 | 0x58c698 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 190 | 0x58c6a0 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 191 | 0x58c6a4 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 192 | 0x58c6a8 | (unique, 0x59b00, 2) = copy((const, 0xffff, 2)) | (unique, 0x59b00, 2) | (const, 0xffff, 2) | inferred |
| 193 | 0x58c6a8 | (register, 0x40a0, 2) = copy((const, 0xffff, 2)) | (register, 0x40a0, 2) | (const, 0xffff, 2) | inferred |
| 194 | 0x58c6ac | (unique, 0x31500, 1) = int_equal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 195 | 0x58c6ac | if ((unique, 0x31500, 1)) goto (ram, 0x58c674, 1) |  | (ram, 0x58c674, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x58c6ac | (unique, 0x10000397, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000397, 2) | (unique, 0x59b00, 2) | inferred |
| 197 | 0x58c6b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x58c6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 199 | 0x58c6b4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 200 | 0x58c6b4 | if ((unique, 0x31400, 1)) goto (ram, 0x58c550, 1) |  | (ram, 0x58c550, 1), (unique, 0x31400, 1) | inferred |
| 201 | 0x58c6b4 | (unique, 0x1000039f, 2) = copy((register, 0x40a0, 2)) | (unique, 0x1000039f, 2) | (register, 0x40a0, 2) | inferred |
| 202 | 0x58c6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 203 | 0x58c6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x58c6c4 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x58c6c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dd, 8), (const, 0xea, 8) | inferred |
| 206 | 0x58c6cc | (register, 0x4000, 1) = (ram, 0x3225f0, 8)((unique, 0x100000b5, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3225f0, 8), (unique, 0x100000b5, 8), (register, 0x4008, 4) | inferred |
| 207 | 0x58c6cc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 208 | 0x58c6cc | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x1d1, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x1d1, 4) | inferred |
| 209 | 0x58c6cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d1, 4) | inferred |
| 210 | 0x58c6cc | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 211 | 0x58c6d4 | (register, 0x5160, 4) = copy((const, 0xc0f00000, 4)) | (register, 0x5160, 4) | (const, 0xc0f00000, 4) | inferred |
| 212 | 0x58c6d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 213 | 0x58c6d8 | if ((unique, 0x31300, 1)) goto (ram, 0x58c6f8, 1) |  | (ram, 0x58c6f8, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x58c6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 215 | 0x58c6e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x58c6e4 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x58c6e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ed, 8), (const, 0xea, 8) | inferred |
| 218 | 0x58c6ec | (register, 0x4000, 1) = (ram, 0x32b5d0, 8)((unique, 0x100000bd, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32b5d0, 8), (unique, 0x100000bd, 8), (register, 0x4008, 4) | inferred |
| 219 | 0x58c6ec | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 220 | 0x58c6ec | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x1e4, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x1e4, 4) | inferred |
| 221 | 0x58c6ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e4, 4) | inferred |
| 222 | 0x58c6ec | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 223 | 0x58c6f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 224 | 0x58c6f4 | if ((unique, 0x31500, 1)) goto (ram, 0x58c700, 1) |  | (ram, 0x58c700, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x58c6f8 | (register, 0x5148, 8) = phi((register, 0x5148, 8), (register, 0x5148, 8)) | (register, 0x5148, 8) | (register, 0x5148, 8), (register, 0x5148, 8) | inferred |
| 226 | 0x58c6f8 | (register, 0x40a0, 2) = copy((const, 0x16, 2)) | (register, 0x40a0, 2) | (const, 0x16, 2) | inferred |
| 227 | 0x58c6f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 228 | 0x58c6fc | branch((ram, 0x58c640, 1)) |  | (ram, 0x58c640, 1) | inferred |
| 229 | 0x58c700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 230 | 0x58c708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x58c708 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 232 | 0x58c708 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fd, 8), (const, 0xea, 8) | inferred |
| 233 | 0x58c710 | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x100000c5, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x100000c5, 8), (register, 0x4008, 4) | inferred |
| 234 | 0x58c710 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 235 | 0x58c710 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x1f4, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x1f4, 4) | inferred |
| 236 | 0x58c710 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f4, 4) | inferred |
| 237 | 0x58c710 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 238 | 0x58c714 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 239 | 0x58c720 | (register, 0x5020, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5020, 4) | (const, 0xc1400000, 4) | inferred |
| 240 | 0x58c724 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 241 | 0x58c724 | (unique, 0x34700, 2) = copy((const, 0x16, 2)) | (unique, 0x34700, 2) | (const, 0x16, 2) | inferred |
| 242 | 0x58c724 | (register, 0x4040, 2) = copy((const, 0x15, 2)) | (register, 0x4040, 2) | (const, 0x15, 2) | inferred |
| 243 | 0x58c728 | (register, 0x5160, 4) = copy((const, 0xc0f00000, 4)) | (register, 0x5160, 4) | (const, 0xc0f00000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x58c4cc\n0x58c4f0"]
    BB1["Block 1\n0x58c508\n0x58c510"]
    BB2["Block 2\n0x58c4f4\n0x58c4f8"]
    BB3["Block 3\n0x58c514\n0x58c518"]
    BB4["Block 4\n0x58c4fc\n0x58c504"]
    BB5["Block 5\n0x58c51c\n0x58c524"]
    BB6["Block 6\n0x58c53c\n0x58c540"]
    BB7["Block 7\n0x58c544\n0x58c548"]
    BB8["Block 8\n0x58c528\n0x58c52c"]
    BB9["Block 9\n0x58c530\n0x58c534"]
    BB10["Block 10\n0x58c69c\n0x58c6ac"]
    BB11["Block 11\n0x58c6b0\n0x58c6b4"]
    BB12["Block 12\n0x58c54c\n0x58c54c"]
    BB13["Block 13\n0x58c550\n0x58c560"]
    BB14["Block 14\n0x58c564\n0x58c58c"]
    BB15["Block 15\n0x58c58c\n0x58c58c"]
    BB16["Block 16\n0x58c58c\n0x58c598"]
    BB17["Block 17\n0x58c598\n0x58c598"]
    BB18["Block 18\n0x58c598\n0x58c600"]
    BB19["Block 19\n0x58c600\n0x58c600"]
    BB20["Block 20\n0x58c604\n0x58c60c"]
    BB21["Block 21\n0x58c610\n0x58c628"]
    BB22["Block 22\n0x58c62c\n0x58c63c"]
    BB23["Block 23\n0x58c6bc\n0x58c6d8"]
    BB24["Block 24\n0x58c6dc\n0x58c6f4"]
    BB25["Block 25\n0x58c6f8\n0x58c6fc"]
    BB26["Block 26\n0x58c700\n0x58c724"]
    BB27["Block 27\n0x58c724\n0x58c728"]
    BB28["Block 28\n0x58c640\n0x58c64c"]
    BB29["Block 29\n0x58c650\n0x58c660"]
    BB30["Block 30\n0x58c66c\n0x58c670"]
    BB31["Block 31\n0x58c674\n0x58c698"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB31
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58c4cc | 0x58c4f0 | 0 | 2 |
| 1 | 0x58c508 | 0x58c510 | 1 | 1 |
| 2 | 0x58c4f4 | 0x58c4f8 | 1 | 2 |
| 3 | 0x58c514 | 0x58c518 | 1 | 1 |
| 4 | 0x58c4fc | 0x58c504 | 1 | 1 |
| 5 | 0x58c51c | 0x58c524 | 3 | 2 |
| 6 | 0x58c53c | 0x58c540 | 1 | 2 |
| 7 | 0x58c544 | 0x58c548 | 1 | 2 |
| 8 | 0x58c528 | 0x58c52c | 1 | 2 |
| 9 | 0x58c530 | 0x58c534 | 1 | 2 |
| 10 | 0x58c69c | 0x58c6ac | 2 | 2 |
| 11 | 0x58c6b0 | 0x58c6b4 | 1 | 2 |
| 12 | 0x58c54c | 0x58c54c | 4 | 2 |
| 13 | 0x58c550 | 0x58c560 | 2 | 2 |
| 14 | 0x58c564 | 0x58c58c | 1 | 2 |
| 15 | 0x58c58c | 0x58c58c | 1 | 1 |
| 16 | 0x58c58c | 0x58c598 | 2 | 2 |
| 17 | 0x58c598 | 0x58c598 | 1 | 1 |
| 18 | 0x58c598 | 0x58c600 | 2 | 2 |
| 19 | 0x58c600 | 0x58c600 | 1 | 1 |
| 20 | 0x58c604 | 0x58c60c | 2 | 2 |
| 21 | 0x58c610 | 0x58c628 | 1 | 2 |
| 22 | 0x58c62c | 0x58c63c | 2 | 1 |
| 23 | 0x58c6bc | 0x58c6d8 | 1 | 2 |
| 24 | 0x58c6dc | 0x58c6f4 | 1 | 2 |
| 25 | 0x58c6f8 | 0x58c6fc | 2 | 1 |
| 26 | 0x58c700 | 0x58c724 | 1 | 2 |
| 27 | 0x58c724 | 0x58c728 | 1 | 1 |
| 28 | 0x58c640 | 0x58c64c | 4 | 2 |
| 29 | 0x58c650 | 0x58c660 | 1 | 1 |
| 30 | 0x58c66c | 0x58c670 | 2 | 1 |
| 31 | 0x58c674 | 0x58c698 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x58c4cc\n0x58c4f3"]
    BB1["Block 1\n0x58c4f4\n0x58c4fb"]
    BB2["Block 2\n0x58c4fc\n0x58c507"]
    BB3["Block 3\n0x58c508\n0x58c513"]
    BB4["Block 4\n0x58c514\n0x58c51b"]
    BB5["Block 5\n0x58c51c\n0x58c527"]
    BB6["Block 6\n0x58c528\n0x58c52f"]
    BB7["Block 7\n0x58c530\n0x58c537"]
    BB8["Block 8\n0x58c538\n0x58c53b"]
    BB9["Block 9\n0x58c53c\n0x58c543"]
    BB10["Block 10\n0x58c544\n0x58c54b"]
    BB11["Block 11\n0x58c54c\n0x58c54f"]
    BB12["Block 12\n0x58c550\n0x58c563"]
    BB13["Block 13\n0x58c564\n0x58c60f"]
    BB14["Block 14\n0x58c610\n0x58c62b"]
    BB15["Block 15\n0x58c62c\n0x58c63f"]
    BB16["Block 16\n0x58c640\n0x58c64f"]
    BB17["Block 17\n0x58c650\n0x58c663"]
    BB18["Block 18\n0x58c664\n0x58c66b"]
    BB19["Block 19\n0x58c66c\n0x58c673"]
    BB20["Block 20\n0x58c674\n0x58c69b"]
    BB21["Block 21\n0x58c69c\n0x58c6af"]
    BB22["Block 22\n0x58c6b0\n0x58c6b7"]
    BB23["Block 23\n0x58c6b8\n0x58c6bb"]
    BB24["Block 24\n0x58c6bc\n0x58c6db"]
    BB25["Block 25\n0x58c6dc\n0x58c6f7"]
    BB26["Block 26\n0x58c6f8\n0x58c6ff"]
    BB27["Block 27\n0x58c700\n0x58c72f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB12
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB20
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB16
    BB27 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58c4cc | 0x58c4f3 | 10 |
| 1 | 0x58c4f4 | 0x58c4fb | 2 |
| 2 | 0x58c4fc | 0x58c507 | 3 |
| 3 | 0x58c508 | 0x58c513 | 3 |
| 4 | 0x58c514 | 0x58c51b | 2 |
| 5 | 0x58c51c | 0x58c527 | 3 |
| 6 | 0x58c528 | 0x58c52f | 2 |
| 7 | 0x58c530 | 0x58c537 | 2 |
| 8 | 0x58c538 | 0x58c53b | 1 |
| 9 | 0x58c53c | 0x58c543 | 2 |
| 10 | 0x58c544 | 0x58c54b | 2 |
| 11 | 0x58c54c | 0x58c54f | 1 |
| 12 | 0x58c550 | 0x58c563 | 5 |
| 13 | 0x58c564 | 0x58c60f | 43 |
| 14 | 0x58c610 | 0x58c62b | 7 |
| 15 | 0x58c62c | 0x58c63f | 5 |
| 16 | 0x58c640 | 0x58c64f | 4 |
| 17 | 0x58c650 | 0x58c663 | 5 |
| 18 | 0x58c664 | 0x58c66b | 2 |
| 19 | 0x58c66c | 0x58c673 | 2 |
| 20 | 0x58c674 | 0x58c69b | 10 |
| 21 | 0x58c69c | 0x58c6af | 5 |
| 22 | 0x58c6b0 | 0x58c6b7 | 2 |
| 23 | 0x58c6b8 | 0x58c6bb | 1 |
| 24 | 0x58c6bc | 0x58c6db | 8 |
| 25 | 0x58c6dc | 0x58c6f7 | 7 |
| 26 | 0x58c6f8 | 0x58c6ff | 2 |
| 27 | 0x58c700 | 0x58c72f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 5 | 12 |
| 5 | 13 |
| 13 | 14 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 24 | 26 |
| 26 | 27 |
| 20 | 28 |
| 28 | 29 |
| 5 | 30 |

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
| call_arg | callee: (ram, 0x325ec0, 8) |
| call_arg | callee: (ram, 0x322a50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x591c70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3225f0, 8) |
| call_arg | callee: (ram, 0x32b5d0, 8) |
| call_arg | callee: (ram, 0x323f60, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessVehicleRoadNoise["ProcessVehicleRoadNoise"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessVehicleRoadNoise
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessVehicleRoadNoise
    None_callee[""]
    ProcessVehicleRoadNoise -->|"call"| None_callee
    IsAudioGrass_callee["IsAudioGrass"]
    ProcessVehicleRoadNoise -->|"call"| IsAudioGrass_callee
    IsAudioLongGrass_callee["IsAudioLongGrass"]
    ProcessVehicleRoadNoise -->|"call"| IsAudioLongGrass_callee
    AudioLog10_callee["AudioLog10"]
    ProcessVehicleRoadNoise -->|"call"| AudioLog10_callee
    PlayRoadNoiseSound_callee["PlayRoadNoiseSound"]
    ProcessVehicleRoadNoise -->|"call"| PlayRoadNoiseSound_callee
    IsAudioGravel_callee["IsAudioGravel"]
    ProcessVehicleRoadNoise -->|"call"| IsAudioGravel_callee
    IsAudioSand_callee["IsAudioSand"]
    ProcessVehicleRoadNoise -->|"call"| IsAudioSand_callee
    IsAudioWater_callee["IsAudioWater"]
    ProcessVehicleRoadNoise -->|"call"| IsAudioWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58c5f0` | No | No |  |
| `IsAudioGrass` | `SurfaceInfos_c` | `0x325ec0` | `0x58c604` | No | Yes | IsAudioGrass |
| `IsAudioLongGrass` | `SurfaceInfos_c` | `0x322a50` | `0x58c620` | No | Yes | IsAudioLongGrass |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58c654` | No | Yes | AudioLog10 |
| `PlayRoadNoiseSound` | `CAEVehicleAudioEntity` | `0x591c70` | `0x58c698` | No | No |  |
| `IsAudioGravel` | `SurfaceInfos_c` | `0x3225f0` | `0x58c6cc` | No | Yes | IsAudioGravel |
| `IsAudioSand` | `SurfaceInfos_c` | `0x32b5d0` | `0x58c6ec` | No | Yes | IsAudioSand |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x58c710` | No | Yes | IsAudioWater |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877140` | — | — | INDIRECTION | No | Yes |
| `0x8ca180` | — | — | DATA | No | Yes |
| `0x58b84c` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b424` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b53c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b87c` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::ProcessVehicleRoadNoise | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
