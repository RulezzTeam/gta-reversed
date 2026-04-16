# Function: `ProcessVehicle`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58b0ec` |
| **Signature** | `void ProcessVehicle(CAEVehicleAudioEntity * this, CPhysical * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 433 |
| **Body Range** | `0x58b0ec` .. `0x58b7af` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2026
DWARF DIE: 914831
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessVehicle(CAEVehicleAudioEntity * this, CPhysical * pObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58b0ec
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessVehicle(CAEVehicleAudioEntity * this, CPhysical * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessBoatEngine @ 0x58b914 | CAEVehicleAudioEntity
 * CALLEE: ProcessAircraft @ 0x58f2c0 | CAEVehicleAudioEntity
 * CALLEE: ProcessRainOnVehicle @ 0x58bc1c | CAEVehicleAudioEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ProcessTrainTrackSound @ 0x58be10 | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyTrainEngine @ 0x58bfcc | CAEVehicleAudioEntity
 * CALLEE: ProcessPlayerTrainBrakes @ 0x58c284 | CAEVehicleAudioEntity
 * CALLEE: ProcessSpecialVehicle @ 0x58b7b0 | CAEVehicleAudioEntity
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: UpdateBoatSound @ 0x5959bc | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleRoadNoise @ 0x58c4cc | CAEVehicleAudioEntity
 * CALLEE: ProcessMovingParts @ 0x58f560 | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleSkidding @ 0x58c730 | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleSirenAlarmHorn @ 0x58cb24 | CAEVehicleAudioEntity
 * CALLEE: ProcessPlayerVehicleEngine @ 0x58ccf0 | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyVehicleEngine @ 0x58e800 | CAEVehicleAudioEntity
 * CALLEE: ProcessEngineDamage @ 0x58e958 | CAEVehicleAudioEntity
 * CALLEE: ProcessVehicleFlatTyre @ 0x58eb68 | CAEVehicleAudioEntity
 * CALLEE: ProcessPlayerBicycle @ 0x58ed1c | CAEVehicleAudioEntity
 * CALLEE: ProcessDummyBicycle @ 0x58eff8 | CAEVehicleAudioEntity
 * CALLEE: PlayReverseSound @ 0x591a4c | CAEVehicleAudioEntity
 * CALLEE: ProcessNitro @ 0x58f87c | CAEVehicleAudioEntity
 * CALLEE: ProcessPlayerCombine @ 0x58fa34 | CAEVehicleAudioEntity
 * TYPE: /DWARF/AEVehicleAudioEntity.h/cVehicleParams
pack()
Structure cVehicleParams {
   0   Int32   4   nS | /DWARF/AEVehicleAudioEntity.h/cVehicleParams
pack()
Structure cVehicleParams {
   0   Int32   4   nSpecificVehicleType   ""
   4   int32   4   nBaseVehicleType   ""
   8   Bool8   1   bDistanceCalculated   ""
   12   float   4   fDistSqr   ""
   16   CVehicle *   8   pVehicle   ""
   24   cTransmission *   8   pTransmission   ""
   32   UInt32   4   nModelIndexMinusOffset   ""
   36   float   4   fSpeed   ""
   40   Int16   2   ThisAccel   ""
   42   Int16   2   ThisBrake   ""
   44   float   4   fAbsSpeed   ""
   48   float   4   fZOverSpeed   ""
   52   float   4   fSpeedRatio   ""
   56   float *   8   p_fGasPedalAudioRevs   ""
   64   float   4   fPrevSpeed   ""
   68   UInt8   1   RealGear   ""
   69   Bool8   1   bHandbrakeOn   ""
   72   float   4   fRealRevsRatio   ""
   76   float   4   fWheelSpin   ""
   80   Int16   2   NumGears   ""
   82   UInt8   1   NumDriveWheelsOnGround   ""
   83   UInt8   1   NumDriveWheelsOnGroundLastFrame   ""
   88   tWheelState *   8   pWheelState   ""
}
Length: 96 Alignment: 8
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CPhysical * | CPhysical
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: char | char
 * TYPE: CVector * | CVector
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:2026
   DWARF DIE: 914831
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessVehicle(CAEVehicleAudioEntity * this, CPhysical * pObject)
    */

void __thiscall
CAEVehicleAudioEntity::ProcessVehicle(CAEVehicleAudioEntity *this,CPhysical *pObject)

{
  long lVar1;
  Bool8 BVar2;
  char cVar3;
  CEntityInfo CVar4;
  CVehicle *pCVar5;
  CVector *pCVar6;
  CPhysical *pCVar7;
  CVehicle *pCVar8;
  cVehicleParams *extraout_x1;
  cVehicleParams *extraout_x1_00;
  cVehicleParams *VehicleParams;
  cVehicleParams *VehicleParams_00;
  cVehicleParams *extraout_x1_01;
  cVehicleParams *extraout_x1_02;
  cVehicleParams *extraout_x1_03;
  cVehicleParams *extraout_x1_04;
  cVehicleParams *extraout_x1_05;
  cVehicleParams *extraout_x1_06;
  cVehicleParams *extraout_x1_07;
  cVehicleParams *pcVar9;
  long lVar10;
  CMatrix *pCVar11;
  RwReal *pRVar12;
  Int16 ReverseSoundID;
  float fVar13;
  float fVar14;
  RwReal RVar15;
  float fVar16;
  undefined1[16] auVar17 [16];
  float fVar18;
  cVehicleParams local_a0;
  
                    /* Unresolved local var: tHandlingData * pHandlingData@[???]
                       Unresolved local var: cVehicleParams VehicleParams@[???] */
                    /* Begin: inline void cVehicleParams(cVehicleParams * this) */
  local_a0.bDistanceCalculated = '\0';
  local_a0.fRealRevsRatio = 0.0;
  local_a0.fWheelSpin = 0.0;
  local_a0.fDistSqr = 0.0;
  local_a0.fAbsSpeed = 0.0;
  local_a0.RealGear = '\0';
  local_a0.bHandbrakeOn = '\0';
  local_a0._60_8_ = 0;
  local_a0._52_8_ = 0;
  lVar10 = *(long *)&pObject[2].m_AttachQuat.imag.z;
  lVar1 = lVar10 + 0x2c;
  if (lVar10 == 0) {
    lVar1 = 0;
  }
  local_a0.pTransmission._0_4_ = (undefined4)lVar1;
  local_a0.pTransmission._4_4_ = (undefined4)((ulong)lVar1 >> 0x20);
  local_a0.nModelIndexMinusOffset = (int)(pObject->super_CEntity).m_nModelIndex - 400;
  if (((byte)(pObject->super_CEntity).m_info & 0xf8) == 0x10) {
    local_a0.fSpeed = *(float *)&pObject[3].super_CEntity.RandomSeed / 50.0;
  }
  else {
    pCVar11 = (pObject->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_a0.fSpeed =
         (pObject->m_vecMoveSpeed).super_RwV3d.y * pCVar11->yy +
         pCVar11->xy * (pObject->m_vecMoveSpeed).super_RwV3d.x +
         pCVar11->zy * (pObject->m_vecMoveSpeed).super_RwV3d.z;
  }
  local_a0._40_4_ = 0;
  local_a0.nBaseVehicleType = *(int32 *)&pObject[4].field_0xd4;
  local_a0.nSpecificVehicleType = *(Int32 *)&pObject[4].m_listEntryInfo.m_pHead;
  local_a0.pVehicle = (CVehicle *)pObject;
  switch((this->m_VehicleAudioSetting).VehicleAudioType) {
  case '\0':
                    /* Begin: inline void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle
                       * pVehicle, Int32 nVehicleType)
                       Unresolved local var: float * p_fVehicleGasPedalAudioRevs@[???]
                       Unresolved local var: float fAbsGas@[???] */
    if (local_a0.nBaseVehicleType == 9) {
      pCVar6 = &pObject[6].m_vecTurnSpeed;
LAB_0058b388:
      pRVar12 = &(pCVar6->super_RwV3d).z;
      fVar14 = *pRVar12;
      fVar13 = ABS(pObject[3].m_vecDamagePos.super_RwV3d.y);
      if (fVar13 <= fVar14) {
        RVar15 = fVar14 + -0.07;
      }
      else {
        RVar15 = (RwReal)NEON_fminnm(fVar14 + 0.09,fVar13);
      }
      *pRVar12 = RVar15;
    }
    else if (local_a0.nBaseVehicleType == 0) {
      pCVar6 = &pObject[7].m_vecMoveSpeed;
      goto LAB_0058b388;
    }
    if (this->m_bWreckedVehicle != '\x01') {
      ProcessVehicleRoadNoise(this,&local_a0);
      pCVar8 = local_a0.pVehicle;
      pCVar5 = local_a0.pVehicle;
      if (this->m_bPlayerDriven != '\0') {
                    /* Begin: inline void ProcessReverseGear(CAEVehicleAudioEntity * this,
                       cVehicleParams * VehicleParams)
                       Unresolved local var: float Volume@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: Int16 ReverseSoundID@[???]
                       Unresolved local var: float fRatio@[???] */
        fVar13 = -100.0;
        fVar14 = 1.0;
        if (((*(byte *)&(local_a0.pVehicle)->m_nVehicleFlags >> 4 & 1) == 0) ||
           ((fVar18 = (local_a0.pVehicle)->m_fGasPedal, 0.0 <= fVar18 &&
            ((local_a0.pVehicle)->m_nCurrentGear != '\0')))) {
          ReverseSoundID = -1;
        }
        else {
          if (*(char *)((long)&local_a0.pVehicle[1].m_VehicleAudioEntity.m_SkidSound.
                               super_CAEAudioEntity.ScratchSound.m_ListenerVolume + 1) == '\0') {
            fVar16 = local_a0.pVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                     ScratchSound.m_RelativePlaybackFrequency;
            if (*(char *)((long)&local_a0.pVehicle[1].m_VehicleAudioEntity.m_SkidSound.
                                 super_CAEAudioEntity.ScratchSound.m_ListenerVolume + 2) != '\0') {
              fVar16 = fVar16 * 0.4;
              local_a0.pVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
              ScratchSound.m_RelativePlaybackFrequency = fVar16;
            }
          }
          else {
            fVar16 = local_a0.fSpeed /
                     *(float *)(CONCAT44(local_a0.pTransmission._4_4_,local_a0.pTransmission._0_4_)
                               + 0x60);
          }
          fVar16 = ABS(fVar16);
          ReverseSoundID = 0x13;
          if (0.0 <= fVar18) {
            ReverseSoundID = 0x14;
          }
          fVar14 = fVar16 * 0.2 + 0.75;
          if (0.0 < fVar16) {
            fVar13 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)fVar16));
            fVar13 = fVar13 * 20.0 + -6.0;
          }
        }
        PlayReverseSound(this,ReverseSoundID,fVar14,fVar13);
        pCVar5 = local_a0.pVehicle;
      }
      local_a0.pVehicle = pCVar8;
      if (((byte)(pCVar8->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x10) {
        local_a0.pVehicle = pCVar5;
        ProcessVehicleSkidding(this,&local_a0);
        pCVar5 = local_a0.pVehicle;
      }
      pCVar7 = &(local_a0.pVehicle)->super_CPhysical;
      local_a0.pVehicle = pCVar5;
      if (((byte)(pCVar7->super_CEntity).m_info & 0xf8) != 0x10) {
        ProcessVehicleFlatTyre(this,&local_a0);
      }
      ProcessVehicleSirenAlarmHorn(this,&local_a0);
      if (this->m_bPlayerDriven == '\0') {
        ProcessDummyVehicleEngine(this,&local_a0);
        pcVar9 = extraout_x1_06;
      }
      else {
        ProcessPlayerVehicleEngine(this,&local_a0);
        pcVar9 = extraout_x1_05;
      }
      if (((byte)((local_a0.pVehicle)->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x10) {
        ProcessEngineDamage(this,&local_a0);
        pcVar9 = extraout_x1_07;
      }
      ProcessRainOnVehicle(this,pcVar9);
      if ((local_a0.pVehicle)->m_baseVehicleType == 0) {
        ProcessNitro(this,&local_a0);
      }
      ProcessMovingParts(this,&local_a0);
      if (((local_a0.pVehicle)->super_CPhysical).super_CEntity.m_nModelIndex == 0x214) {
        ProcessPlayerCombine(this,&local_a0);
      }
      pObject[6].m_vecDamagePos.super_RwV3d.x = local_a0.fSpeed;
    }
    break;
  case '\x01':
    if (this->m_bWreckedVehicle == '\x01') {
      return;
    }
                    /* Begin: inline void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle
                       * pVehicle, Int32 nVehicleType)
                       Unresolved local var: float * p_fVehicleGasPedalAudioRevs@[???]
                       Unresolved local var: float fAbsGas@[???] */
    if (local_a0.nBaseVehicleType == 9) {
      pCVar6 = &pObject[6].m_vecTurnSpeed;
LAB_0058b4d4:
      pRVar12 = &(pCVar6->super_RwV3d).z;
      fVar14 = *pRVar12;
      fVar13 = ABS(pObject[3].m_vecDamagePos.super_RwV3d.y);
      if (fVar13 <= fVar14) {
        RVar15 = fVar14 + -0.07;
      }
      else {
        RVar15 = (RwReal)NEON_fminnm(fVar14 + 0.09,fVar13);
      }
      *pRVar12 = RVar15;
    }
    else if (local_a0.nBaseVehicleType == 0) {
      pCVar6 = &pObject[7].m_vecMoveSpeed;
      goto LAB_0058b4d4;
    }
    ProcessVehicleRoadNoise(this,&local_a0);
    if (((byte)((local_a0.pVehicle)->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x10) {
      ProcessVehicleSkidding(this,&local_a0);
    }
    ProcessVehicleSirenAlarmHorn(this,&local_a0);
    if (this->m_bPlayerDriven == '\0') {
      ProcessDummyVehicleEngine(this,&local_a0);
      pcVar9 = extraout_x1_02;
    }
    else {
      ProcessPlayerVehicleEngine(this,&local_a0);
      pcVar9 = extraout_x1_01;
    }
    CVar4 = ((local_a0.pVehicle)->super_CPhysical).super_CEntity.m_info;
    if (((byte)CVar4 & 0xf8) != 0x10) {
      ProcessEngineDamage(this,&local_a0);
      CVar4 = ((local_a0.pVehicle)->super_CPhysical).super_CEntity.m_info;
      pcVar9 = extraout_x1_03;
    }
    if (((byte)CVar4 & 0xf8) != 0x10) {
      ProcessVehicleFlatTyre(this,&local_a0);
      pcVar9 = extraout_x1_04;
    }
    ProcessRainOnVehicle(this,pcVar9);
    goto LAB_0058b62c;
  case '\x02':
    if (this->m_bWreckedVehicle == '\x01') {
      return;
    }
                    /* Begin: inline void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle
                       * pVehicle, Int32 nVehicleType)
                       Unresolved local var: float * p_fVehicleGasPedalAudioRevs@[???]
                       Unresolved local var: float fAbsGas@[???] */
    if (local_a0.nBaseVehicleType == 9) {
      pCVar6 = &pObject[6].m_vecTurnSpeed;
LAB_0058b4fc:
      pRVar12 = &(pCVar6->super_RwV3d).z;
      fVar14 = *pRVar12;
      fVar13 = ABS(pObject[3].m_vecDamagePos.super_RwV3d.y);
      if (fVar13 <= fVar14) {
        RVar15 = fVar14 + -0.07;
      }
      else {
        RVar15 = (RwReal)NEON_fminnm(fVar14 + 0.09,fVar13);
      }
      *pRVar12 = RVar15;
    }
    else if (local_a0.nBaseVehicleType == 0) {
      pCVar6 = &pObject[7].m_vecMoveSpeed;
      goto LAB_0058b4fc;
    }
    ProcessVehicleSkidding(this,&local_a0);
    ProcessVehicleSirenAlarmHorn(this,&local_a0);
    if (this->m_bPlayerDriven == '\0') {
      ProcessDummyBicycle(this,&local_a0);
    }
    else {
      ProcessPlayerBicycle(this,&local_a0);
    }
LAB_0058b62c:
    *(float *)&pObject[6].super_CEntity.super_CPlaceable.m_pMat = local_a0.fSpeed;
    break;
  case '\x03':
    ProcessBoatEngine(this,&local_a0);
    pcVar9 = extraout_x1;
    goto LAB_0058b278;
  case '\x04':
                    /* Begin: inline void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle
                       * pVehicle, Int32 nVehicleType)
                       Unresolved local var: float * p_fVehicleGasPedalAudioRevs@[???]
                       Unresolved local var: float fAbsGas@[???] */
    if (local_a0.nBaseVehicleType == 9) {
      pCVar6 = &pObject[6].m_vecTurnSpeed;
LAB_0058b3b0:
      pRVar12 = &(pCVar6->super_RwV3d).z;
      fVar14 = *pRVar12;
      fVar13 = ABS(pObject[3].m_vecDamagePos.super_RwV3d.y);
      if (fVar13 <= fVar14) {
        RVar15 = fVar14 + -0.07;
      }
      else {
        RVar15 = (RwReal)NEON_fminnm(fVar14 + 0.09,fVar13);
      }
      *pRVar12 = RVar15;
    }
    else if (local_a0.nBaseVehicleType == 0) {
      pCVar6 = &pObject[7].m_vecMoveSpeed;
      goto LAB_0058b3b0;
    }
    ProcessAircraft(this,&local_a0);
    ProcessRainOnVehicle(this,VehicleParams);
    break;
  case '\x05':
                    /* Begin: inline void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle
                       * pVehicle, Int32 nVehicleType)
                       Unresolved local var: float * p_fVehicleGasPedalAudioRevs@[???]
                       Unresolved local var: float fAbsGas@[???] */
    if (local_a0.nBaseVehicleType == 9) {
      pCVar6 = &pObject[6].m_vecTurnSpeed;
LAB_0058b3d8:
      pRVar12 = &(pCVar6->super_RwV3d).z;
      fVar14 = *pRVar12;
      fVar13 = ABS(pObject[3].m_vecDamagePos.super_RwV3d.y);
      if (fVar13 <= fVar14) {
        RVar15 = fVar14 + -0.07;
      }
      else {
        RVar15 = (RwReal)NEON_fminnm(fVar14 + 0.09,fVar13);
      }
      *pRVar12 = RVar15;
    }
    else if (local_a0.nBaseVehicleType == 0) {
      pCVar6 = &pObject[7].m_vecMoveSpeed;
      goto LAB_0058b3d8;
    }
    ProcessAircraft(this,&local_a0);
    ProcessRainOnVehicle(this,VehicleParams_00);
    ProcessMovingParts(this,&local_a0);
    break;
  case '\x06':
    ProcessAircraft(this,&local_a0);
    pcVar9 = extraout_x1_00;
LAB_0058b278:
    ProcessRainOnVehicle(this,pcVar9);
                    /* Begin: inline void ProcessBoatMovingOverWater(CAEVehicleAudioEntity * this,
                       cVehicleParams * VehicleParams)
                       Unresolved local var: CBoat * pBoat@[???]
                       Unresolved local var: float fAbsSpeed@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFrequency@[???] */
    fVar13 = (float)NEON_fminnm(ABS(local_a0.fSpeed),0x3f400000);
    auVar17 = ZEXT816(0);
    if (((uint)local_a0.pVehicle[1].super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
               m_translate.super_RwV3d.y & 1) != 0) {
      auVar17 = ZEXT416((uint)(fVar13 / 0.75));
    }
    if (1e-05 <= auVar17._0_4_) {
      cVar3 = (this->m_VehicleAudioSetting).VehicleAudioType;
      fVar14 = CAEAudioUtility::AudioLog10((float)(float16)auVar17);
      if (cVar3 == '\x06') {
        fVar18 = 12.0;
      }
      else {
        fVar18 = 3.0;
      }
      fVar18 = fVar18 + fVar14 * 20.0;
    }
    else {
      fVar18 = -100.0;
    }
    fVar13 = (fVar13 / 0.75) * 0.19999999 + 0.8;
    if (0.5 <= CWeather::UnderWaterness) {
      fVar18 = fVar18 + 6.0;
    }
    if (0.5 <= CWeather::UnderWaterness) {
      fVar13 = fVar13 * 0.185;
    }
    UpdateBoatSound(this,6,2,3,fVar13,fVar18);
    break;
  case '\b':
    ProcessTrainTrackSound(this,&local_a0);
    BVar2 = this->m_bPlayerDriven;
    ProcessDummyTrainEngine(this,&local_a0);
    if (BVar2 != '\0') {
      ProcessPlayerTrainBrakes(this,&local_a0);
    }
    break;
  case '\t':
    ProcessSpecialVehicle(this,&local_a0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58b0ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x58b114` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x58b118` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 32 | `0x58b118` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x58b118` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x58b11c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x58b120` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x58b128` | **PIECE** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa4, 1)` | Concatenate two values into a larger one |
| 37 | `0x58b128` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x58b128` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x58b12c` | **COPY** | `(stack, 0xffffffffffffff9c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x58b130` | **COPY** | `(stack, 0xffffffffffffff94, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x58b134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d5e, 8)` | Load value from memory address |
| 42 | `0x58b134` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x58b134` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58b134` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x58b134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58b134` | **CAST** | `(unique, 0x10000d5e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 47 | `0x58b13c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer addition |
| 48 | `0x58b140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x58b144` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x58b144` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x58b144` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x58b148` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x58b148` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000c62, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x58b148` | **INT_RIGHT** | `(unique, 0x10000c62, 8)` | `(unique, 0x10000d66, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x58b148` | **CAST** | `(unique, 0x10000d66, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 56 | `0x58b14c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x58b14c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58b14c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58b150` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x190, 4)` | Integer subtraction |
| 60 | `0x58b150` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x58b158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x58b158` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58b158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000510, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x58b15c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d6e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 65 | `0x58b15c` | **CAST** | `(unique, 0x10000d6e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x58b160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 67 | `0x58b164` | **CBRANCH** | `` | `(ram, 0x58b17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x58b16c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d6f, 8)` | Load value from memory address |
| 69 | `0x58b16c` | **PTRADD** | `(unique, 0x10000520, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x58b16c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58b16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000528, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58b16c` | **CAST** | `(unique, 0x10000d6f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x58b174` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 74 | `0x58b178` | **BRANCH** | `` | `(ram, 0x58b19c, 1)` | Unconditional jump to target address |
| 75 | `0x58b17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x58b17c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58b17c` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x58b17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000909, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x58b180` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000919, 8)` | Load value from memory address |
| 80 | `0x58b180` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x58b180` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x58b180` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58b180` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x58b180` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58b180` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x58b180` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000921, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x58b184` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x58b184` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x58b184` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x58b184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000931, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x58b188` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 92 | `0x58b188` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x58b188` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x58b188` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x58b18c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x58b18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x58b190` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 98 | `0x58b194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x58b194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x58b198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 101 | `0x58b198` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x58b19c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x58b19c` | **PIECE** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff84, 4)` | Concatenate two values into a larger one |
| 104 | `0x58b19c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x58b19c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 106 | `0x58b1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d77, 8)` | Load value from memory address |
| 107 | `0x58b1a0` | **PTRADD** | `(unique, 0x10000590, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x58b1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000590, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x58b1a0` | **CAST** | `(unique, 0x10000d77, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x58b1a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7f, 8)` | Load value from memory address |
| 111 | `0x58b1a4` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x58b1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a0, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x58b1a4` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x58b1a4` | **CAST** | `(unique, 0x10000d7f, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 115 | `0x58b1a8` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 116 | `0x58b1a8` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 117 | `0x58b1a8` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 118 | `0x58b1ac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8)` | Load value from memory address |
| 119 | `0x58b1ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x58b1ac` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x58b1c8` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 122 | `0x58b1c8` | **COPY** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000d87, 8)` | Direct copy/assignment of a value |
| 123 | `0x58b1c8` | **CAST** | `(unique, 0x10000d87, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 124 | `0x58b1cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x58b1cc` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x58b1cc` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x58b1cc` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x58b1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000941, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x58b1d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 130 | `0x58b1d4` | **CBRANCH** | `` | `(ram, 0x58b384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x58b1d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x58b1d8` | **CBRANCH** | `` | `(ram, 0x58b410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 133 | `0x58b1dc` | **PTRADD** | `(unique, 0x100005e0, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x58b1dc` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x58b1dc` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x58b1dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000a92, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x58b1e0` | **BRANCH** | `` | `(ram, 0x58b388, 1)` | Unconditional jump to target address |
| 138 | `0x58b1e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x58b1e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x58b1e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 141 | `0x58b1ec` | **CBRANCH** | `` | `(ram, 0x58b798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x58b1f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x58b1f0` | **PTRADD** | `(unique, 0x10000600, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x58b1f0` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x58b1f0` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x58b1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000951, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x58b1f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 148 | `0x58b1f8` | **CBRANCH** | `` | `(ram, 0x58b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x58b1fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x58b1fc` | **CBRANCH** | `` | `(ram, 0x58b534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x58b200` | **PTRADD** | `(unique, 0x10000618, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x58b200` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x58b200` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x58b200` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000aaa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x58b204` | **BRANCH** | `` | `(ram, 0x58b4d4, 1)` | Unconditional jump to target address |
| 156 | `0x58b208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x58b208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x58b20c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 159 | `0x58b210` | **CBRANCH** | `` | `(ram, 0x58b798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x58b214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x58b214` | **PTRADD** | `(unique, 0x10000638, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x58b214` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000638, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x58b214` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x58b214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000961, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x58b218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 166 | `0x58b21c` | **CBRANCH** | `` | `(ram, 0x58b4f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x58b220` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x58b220` | **CBRANCH** | `` | `(ram, 0x58b5f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 169 | `0x58b224` | **PTRADD** | `(unique, 0x10000650, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x58b224` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x58b224` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x58b224` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000ac2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x58b228` | **BRANCH** | `` | `(ram, 0x58b4fc, 1)` | Unconditional jump to target address |
| 174 | `0x58b234` | **CALL** | `` | `(ram, 0x58b914, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 175 | `0x58b234` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x58b234` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x58b234` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x58b234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x58b234` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x58b238` | **BRANCH** | `` | `(ram, 0x58b278, 1)` | Unconditional jump to target address |
| 193 | `0x58b238` | **COPY** | `(unique, 0x10000cb6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 194 | `0x58b23c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x58b23c` | **PTRADD** | `(unique, 0x10000668, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x58b23c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x58b23c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x58b23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000971, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x58b240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 200 | `0x58b244` | **CBRANCH** | `` | `(ram, 0x58b3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x58b248` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x58b248` | **CBRANCH** | `` | `(ram, 0x58b478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x58b24c` | **PTRADD** | `(unique, 0x10000680, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x58b24c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x58b24c` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x100008c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x58b24c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000ada, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x58b250` | **BRANCH** | `` | `(ram, 0x58b3b0, 1)` | Unconditional jump to target address |
| 208 | `0x58b254` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x58b254` | **PTRADD** | `(unique, 0x10000698, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x58b254` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x58b254` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x58b254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000981, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x58b258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 214 | `0x58b25c` | **CBRANCH** | `` | `(ram, 0x58b3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x58b260` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x58b260` | **CBRANCH** | `` | `(ram, 0x58b4a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x58b264` | **PTRADD** | `(unique, 0x100006b0, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x58b264` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x58b264` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x100008c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x58b264` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000af2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x58b268` | **BRANCH** | `` | `(ram, 0x58b3d8, 1)` | Unconditional jump to target address |
| 222 | `0x58b274` | **CALL** | `` | `(ram, 0x58f2c0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 223 | `0x58b274` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x58b274` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x58b274` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x58b274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x58b274` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x58b274` | **COPY** | `(unique, 0x10000cae, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 241 | `0x58b278` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000cae, 8), (unique, 0x10000cb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x58b278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x58b278` | **MULTIEQUAL** | `(unique, 0x10000340, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x58b278` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x58b27c` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 257 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x58b27c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x58b27c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x58b27c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000340, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x58b27c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x58b284` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x58b290` | **LOAD** | `(unique, 0x10000c6a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x58b290` | **PTRADD** | `(unique, 0x100006c8, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x58b290` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x58b290` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x58b290` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000991, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x58b290` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000b02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x58b290` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(unique, 0x10000bba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x58b290` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x10000c0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x58b290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c4a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x58b298` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4)` | Floating-point absolute value |
| 284 | `0x58b29c` | **CALLOTHER** | `(unique, 0x10000d97, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 285 | `0x58b29c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d97, 4)` | Type cast without changing bit representation |
| 286 | `0x58b2a0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point division |
| 287 | `0x58b2a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000277, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x58b2a4` | **INT_AND** | `(unique, 0x10000277, 1)` | `(unique, 0x10000d9b, 4), (const, 0x1, 4)` | Bitwise AND |
| 289 | `0x58b2a4` | **CAST** | `(unique, 0x10000d9b, 4)` | `(unique, 0x10000c6a, 4)` | Type cast without changing bit representation |
| 290 | `0x58b2ac` | **CBRANCH** | `` | `(ram, 0x58b2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x58b2ac` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 292 | `0x58b2ac` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000d9f, 4)` | Zero-extend integer to a larger bit-width |
| 293 | `0x58b2ac` | **CAST** | `(unique, 0x10000d9f, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 294 | `0x58b2b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x58b2b0` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x58b2b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 297 | `0x58b2b4` | **CBRANCH** | `` | `(ram, 0x58b304, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x58b2bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 299 | `0x58b2c0` | **BRANCH** | `` | `(ram, 0x58b328, 1)` | Unconditional jump to target address |
| 300 | `0x58b2cc` | **CALL** | `` | `(ram, 0x58be10, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 301 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x58b2cc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x58b2cc` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x58b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x58b2cc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x58b2d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x58b2d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x58b2dc` | **CALL** | `` | `(ram, 0x58bfcc, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 320 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x58b2dc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x58b2dc` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x58b2dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x58b2dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x58b2e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 337 | `0x58b2e0` | **CBRANCH** | `` | `(ram, 0x58b798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 338 | `0x58b2ec` | **CALL** | `` | `(ram, 0x58c284, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 339 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x58b2ec` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x58b2ec` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x58b2ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x58b2ec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x58b2f0` | **BRANCH** | `` | `(ram, 0x58b798, 1)` | Unconditional jump to target address |
| 356 | `0x58b2fc` | **CALL** | `` | `(ram, 0x58b7b0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 357 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x58b2fc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x58b2fc` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x58b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x58b2fc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x58b300` | **BRANCH** | `` | `(ram, 0x58b798, 1)` | Unconditional jump to target address |
| 374 | `0x58b304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 375 | `0x58b304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x58b304` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x58b308` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 378 | `0x58b308` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000da3, 16)` | P-code operation |
| 379 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x58b308` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x58b308` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x58b308` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x58b308` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x58b308` | **CAST** | `(unique, 0x10000da3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 396 | `0x58b30c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 397 | `0x58b310` | **CBRANCH** | `` | `(ram, 0x58b31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x58b314` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 399 | `0x58b318` | **BRANCH** | `` | `(ram, 0x58b320, 1)` | Unconditional jump to target address |
| 400 | `0x58b31c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 401 | `0x58b320` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x58b324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 403 | `0x58b324` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 404 | `0x58b328` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x58b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x58b328` | **MULTIEQUAL** | `(unique, 0x10000350, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x58b328` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x58b344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3e4ccccc, 4)` | Floating-point multiplication |
| 420 | `0x58b344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 421 | `0x58b358` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 422 | `0x58b35c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 423 | `0x58b360` | **CBRANCH** | `` | `(ram, 0x58b364, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 424 | `0x58b360` | **COPY** | `(unique, 0x10000cc6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 425 | `0x58b360` | **COPY** | `(unique, 0x10000cca, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 426 | `0x58b364` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e3d70a4, 4)` | Floating-point multiplication |
| 427 | `0x58b364` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000cc6, 4), (unique, 0x10000cca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x58b368` | **CBRANCH** | `` | `(ram, 0x58b36c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 429 | `0x58b368` | **COPY** | `(unique, 0x10000cce, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 430 | `0x58b368` | **COPY** | `(unique, 0x10000cd2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 431 | `0x58b36c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cce, 4), (unique, 0x10000cd2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x58b37c` | **CALL** | `` | `(ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x6, 2), (const, 0...` | Direct function call |
| 433 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x58b37c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x58b37c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 438 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x58b37c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000350, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x58b37c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x58b380` | **BRANCH** | `` | `(ram, 0x58b798, 1)` | Unconditional jump to target address |
| 450 | `0x58b384` | **PTRADD** | `(unique, 0x100006f8, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x58b384` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x58b388` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 453 | `0x58b388` | **MULTIEQUAL** | `(unique, 0x100008b8, 8)` | `(unique, 0x100005e8, 8), (unique, 0x10000700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x58b38c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 455 | `0x58b394` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 456 | `0x58b394` | **CBRANCH** | `` | `(ram, 0x58b3fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x58b3a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3db851ec, 4)` | Floating-point addition |
| 458 | `0x58b3a4` | **CALLOTHER** | `(unique, 0x10000dc6, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 459 | `0x58b3a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000dc6, 4)` | Type cast without changing bit representation |
| 460 | `0x58b3a8` | **BRANCH** | `` | `(ram, 0x58b40c, 1)` | Unconditional jump to target address |
| 461 | `0x58b3ac` | **PTRADD** | `(unique, 0x10000710, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x58b3ac` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x58b3b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 464 | `0x58b3b0` | **MULTIEQUAL** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000688, 8), (unique, 0x10000718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x58b3b4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 466 | `0x58b3bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 467 | `0x58b3bc` | **CBRANCH** | `` | `(ram, 0x58b464, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 468 | `0x58b3c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3db851ec, 4)` | Floating-point addition |
| 469 | `0x58b3cc` | **CALLOTHER** | `(unique, 0x10000d93, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 470 | `0x58b3cc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d93, 4)` | Type cast without changing bit representation |
| 471 | `0x58b3d0` | **BRANCH** | `` | `(ram, 0x58b474, 1)` | Unconditional jump to target address |
| 472 | `0x58b3d4` | **PTRADD** | `(unique, 0x10000728, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x58b3d4` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x58b3d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 475 | `0x58b3d8` | **MULTIEQUAL** | `(unique, 0x100008c8, 8)` | `(unique, 0x100006b8, 8), (unique, 0x10000730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x58b3dc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 477 | `0x58b3e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 478 | `0x58b3e4` | **CBRANCH** | `` | `(ram, 0x58b490, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 479 | `0x58b3f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3db851ec, 4)` | Floating-point addition |
| 480 | `0x58b3f4` | **CALLOTHER** | `(unique, 0x10000d8f, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 481 | `0x58b3f4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d8f, 4)` | Type cast without changing bit representation |
| 482 | `0x58b3f8` | **BRANCH** | `` | `(ram, 0x58b4a0, 1)` | Unconditional jump to target address |
| 483 | `0x58b404` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd8f5c29, 4)` | Floating-point addition |
| 484 | `0x58b40c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 485 | `0x58b40c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x58b40c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x58b410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 488 | `0x58b410` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x58b410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x58b414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 491 | `0x58b418` | **CBRANCH** | `` | `(ram, 0x58b798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 492 | `0x58b424` | **CALL** | `` | `(ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 493 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x58b424` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x58b424` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 498 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x58b424` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x58b424` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x58b424` | **COPY** | `(unique, 0x10000c6e, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 510 | `0x58b428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 511 | `0x58b428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x58b42c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 513 | `0x58b42c` | **CBRANCH** | `` | `(ram, 0x58b4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 514 | `0x58b42c` | **COPY** | `(unique, 0x10000d26, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 515 | `0x58b438` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 516 | `0x58b43c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 517 | `0x58b440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dca, 8)` | Load value from memory address |
| 518 | `0x58b440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x58b440` | **CAST** | `(unique, 0x10000dca, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 520 | `0x58b444` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000027d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 521 | `0x58b444` | **CBRANCH** | `` | `(ram, 0x58b45c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 522 | `0x58b444` | **INT_RIGHT** | `(unique, 0x1000027c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 523 | `0x58b444` | **INT_AND** | `(unique, 0x1000027d, 1)` | `(unique, 0x1000027c, 1), (const, 0x1, 1)` | Bitwise AND |
| 524 | `0x58b448` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x58b448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x58b44c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 527 | `0x58b450` | **CBRANCH** | `` | `(ram, 0x58b638, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 528 | `0x58b454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 529 | `0x58b454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x58b458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 531 | `0x58b458` | **CBRANCH** | `` | `(ram, 0x58b638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 532 | `0x58b45c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 533 | `0x58b460` | **BRANCH** | `` | `(ram, 0x58b6ac, 1)` | Unconditional jump to target address |
| 534 | `0x58b46c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd8f5c29, 4)` | Floating-point addition |
| 535 | `0x58b474` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 536 | `0x58b474` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x58b474` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x58b478` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x58b480` | **CALL** | `` | `(ram, 0x58f2c0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 540 | `0x58b480` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x58b480` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x58b480` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 546 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x58b480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x58b480` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x58b488` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 558 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x58b488` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x58b488` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x58b488` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x58b488` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x58b48c` | **BRANCH** | `` | `(ram, 0x58b798, 1)` | Unconditional jump to target address |
| 575 | `0x58b498` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd8f5c29, 4)` | Floating-point addition |
| 576 | `0x58b4a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 577 | `0x58b4a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x58b4a0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x58b4a4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x58b4ac` | **CALL** | `` | `(ram, 0x58f2c0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 581 | `0x58b4ac` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x58b4ac` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x58b4ac` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x58b4ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x58b4ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x58b4b4` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 599 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x58b4b4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 603 | `0x58b4b4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 604 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x58b4b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x58b4b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x58b4c0` | **CALL** | `` | `(ram, 0x58f560, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 616 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x58b4c0` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 620 | `0x58b4c0` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 621 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x58b4c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x58b4c0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x58b4c4` | **BRANCH** | `` | `(ram, 0x58b798, 1)` | Unconditional jump to target address |
| 633 | `0x58b4d0` | **PTRADD** | `(unique, 0x10000768, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x58b4d0` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x58b4d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 636 | `0x58b4d4` | **MULTIEQUAL** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000620, 8), (unique, 0x10000770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x58b4d8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 638 | `0x58b4e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 639 | `0x58b4e0` | **CBRANCH** | `` | `(ram, 0x58b520, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 640 | `0x58b4ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3db851ec, 4)` | Floating-point addition |
| 641 | `0x58b4f0` | **CALLOTHER** | `(unique, 0x10000db7, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 642 | `0x58b4f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000db7, 4)` | Type cast without changing bit representation |
| 643 | `0x58b4f4` | **BRANCH** | `` | `(ram, 0x58b530, 1)` | Unconditional jump to target address |
| 644 | `0x58b4f8` | **PTRADD** | `(unique, 0x10000780, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x58b4f8` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000780, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x58b4fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 647 | `0x58b4fc` | **MULTIEQUAL** | `(unique, 0x100008d9, 8)` | `(unique, 0x10000658, 8), (unique, 0x10000788, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x58b500` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 649 | `0x58b508` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 650 | `0x58b508` | **CBRANCH** | `` | `(ram, 0x58b5dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 651 | `0x58b514` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3db851ec, 4)` | Floating-point addition |
| 652 | `0x58b518` | **CALLOTHER** | `(unique, 0x10000db3, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 653 | `0x58b518` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000db3, 4)` | Type cast without changing bit representation |
| 654 | `0x58b51c` | **BRANCH** | `` | `(ram, 0x58b5ec, 1)` | Unconditional jump to target address |
| 655 | `0x58b528` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd8f5c29, 4)` | Floating-point addition |
| 656 | `0x58b530` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 657 | `0x58b530` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x58b530` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x58b534` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x58b53c` | **CALL** | `` | `(ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 661 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x58b53c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x58b53c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 666 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x58b53c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x58b53c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x58b544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 678 | `0x58b544` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x58b544` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x58b544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x58b548` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000dbb, 1), (const, 0xf8, 1)` | Bitwise AND |
| 682 | `0x58b548` | **CAST** | `(unique, 0x10000dbb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 683 | `0x58b54c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 684 | `0x58b550` | **CBRANCH** | `` | `(ram, 0x58b560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x58b55c` | **CALL** | `` | `(ram, 0x58c730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 686 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x58b55c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 690 | `0x58b55c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x58b55c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x58b55c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x58b560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x58b560` | **MULTIEQUAL** | `(unique, 0x10000358, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x58b560` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x58b568` | **CALL** | `` | `(ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 717 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x58b568` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x58b568` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 722 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x58b568` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000358, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x58b568` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x58b56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 734 | `0x58b56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x58b570` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 736 | `0x58b570` | **CBRANCH** | `` | `(ram, 0x58b584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 737 | `0x58b57c` | **CALL** | `` | `(ram, 0x58ccf0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 738 | `0x58b57c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x58b57c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x58b57c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x58b57c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x58b57c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x58b580` | **BRANCH** | `` | `(ram, 0x58b590, 1)` | Unconditional jump to target address |
| 756 | `0x58b580` | **COPY** | `(unique, 0x10000c9e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 757 | `0x58b58c` | **CALL** | `` | `(ram, 0x58e800, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 758 | `0x58b58c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x58b58c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x58b58c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x58b58c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x58b58c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x58b58c` | **COPY** | `(unique, 0x10000ca6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 776 | `0x58b590` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000c9e, 8), (unique, 0x10000ca6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x58b590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x58b590` | **MULTIEQUAL** | `(unique, 0x10000368, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x58b590` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x58b594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 792 | `0x58b594` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x58b594` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x58b594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x58b598` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000dbc, 1), (const, 0xf8, 1)` | Bitwise AND |
| 796 | `0x58b598` | **CAST** | `(unique, 0x10000dbc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 797 | `0x58b59c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 798 | `0x58b5a0` | **CBRANCH** | `` | `(ram, 0x58b5b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 799 | `0x58b5ac` | **CALL** | `` | `(ram, 0x58e958, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 800 | `0x58b5ac` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x58b5ac` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 805 | `0x58b5ac` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x58b5ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000368, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x58b5ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x58b5b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 818 | `0x58b5b4` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x58b5b4` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x58b5b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x58b5b4` | **COPY** | `(unique, 0x10000c96, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 822 | `0x58b5b8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000c96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x58b5b8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x58b5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x58b5b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000dbd, 1), (const, 0xf8, 1)` | Bitwise AND |
| 837 | `0x58b5b8` | **MULTIEQUAL** | `(unique, 0x10000378, 8)` | `(unique, 0x10000368, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x58b5b8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x58b5b8` | **CAST** | `(unique, 0x10000dbd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 840 | `0x58b5bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 841 | `0x58b5c0` | **CBRANCH** | `` | `(ram, 0x58b5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 842 | `0x58b5cc` | **CALL** | `` | `(ram, 0x58eb68, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 843 | `0x58b5cc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x58b5cc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 848 | `0x58b5cc` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 849 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x58b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000378, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x58b5cc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x58b5cc` | **COPY** | `(unique, 0x10000c8e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 861 | `0x58b5d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000c8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x58b5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x58b5d0` | **MULTIEQUAL** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x58b5d0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x58b5d4` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 877 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x58b5d4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 881 | `0x58b5d4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 882 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x58b5d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000380, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x58b5d4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x58b5d8` | **BRANCH** | `` | `(ram, 0x58b62c, 1)` | Unconditional jump to target address |
| 894 | `0x58b5e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd8f5c29, 4)` | Floating-point addition |
| 895 | `0x58b5ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 896 | `0x58b5ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x58b5ec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x58b5f0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x58b5f8` | **CALL** | `` | `(ram, 0x58c730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 900 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x58b5f8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 904 | `0x58b5f8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 905 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x78c00, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x58b5f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d56, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x58b5f8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x58b604` | **CALL** | `` | `(ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 917 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x58b604` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 921 | `0x58b604` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 922 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x58b604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x58b604` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x58b608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 934 | `0x58b608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x58b60c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 936 | `0x58b60c` | **CBRANCH** | `` | `(ram, 0x58b620, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 937 | `0x58b618` | **CALL** | `` | `(ram, 0x58ed1c, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 938 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x58b618` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 942 | `0x58b618` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 943 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x58b618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x58b618` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x58b61c` | **BRANCH** | `` | `(ram, 0x58b62c, 1)` | Unconditional jump to target address |
| 955 | `0x58b628` | **CALL** | `` | `(ram, 0x58eff8, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 956 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x58b628` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 960 | `0x58b628` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 961 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x58b628` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x58b628` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x58b62c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 973 | `0x58b62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x58b62c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x58b630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbe, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 976 | `0x58b630` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x58b630` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x58b630` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x58b630` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x58b630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x58b630` | **CAST** | `(unique, 0x10000dbe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 982 | `0x58b634` | **BRANCH** | `` | `(ram, 0x58b798, 1)` | Unconditional jump to target address |
| 983 | `0x58b638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 984 | `0x58b638` | **PTRADD** | `(unique, 0x100007f0, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x58b638` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x58b638` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100007f8, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x58b638` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x100009e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x58b638` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000b32, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x58b638` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(unique, 0x10000bca, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x58b638` | **INT_ADD** | `(unique, 0x10000dda, 8)` | `(unique, 0x10000dd2, 8), (const, 0x1, 8)` | Integer addition |
| 991 | `0x58b638` | **CAST** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000c1a, 8)` | Type cast without changing bit representation |
| 992 | `0x58b638` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dda, 8)` | Type cast without changing bit representation |
| 993 | `0x58b63c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 994 | `0x58b63c` | **CBRANCH** | `` | `(ram, 0x58b654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 995 | `0x58b640` | **PIECE** | `(unique, 0x100002df, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 996 | `0x58b644` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 997 | `0x58b648` | **INT_ADD** | `(unique, 0x10000df2, 8)` | `(unique, 0x100002df, 8), (const, 0x60, 8)` | Integer addition |
| 998 | `0x58b648` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 999 | `0x58b648` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000df2, 8)` | Type cast without changing bit representation |
| 1000 | `0x58b64c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)` | Floating-point division |
| 1001 | `0x58b650` | **BRANCH** | `` | `(ram, 0x58b670, 1)` | Unconditional jump to target address |
| 1002 | `0x58b654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1003 | `0x58b654` | **PTRADD** | `(unique, 0x10000808, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x58b654` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000808, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x58b654` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x10000810, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x58b654` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x100009f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x58b654` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000b42, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x58b654` | **PTRSUB** | `(unique, 0x10000c2a, 8)` | `(unique, 0x10000bda, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x58b654` | **INT_ADD** | `(unique, 0x10000dea, 8)` | `(unique, 0x10000de2, 8), (const, 0x2, 8)` | Integer addition |
| 1010 | `0x58b654` | **CAST** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000c2a, 8)` | Type cast without changing bit representation |
| 1011 | `0x58b654` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dea, 8)` | Type cast without changing bit representation |
| 1012 | `0x58b658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1013 | `0x58b658` | **PTRADD** | `(unique, 0x10000820, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x58b658` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x10000820, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x58b658` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x10000828, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x58b658` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(unique, 0x10000a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x58b658` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(unique, 0x10000b52, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x58b658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bea, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x58b65c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1020 | `0x58b65c` | **CBRANCH** | `` | `(ram, 0x58b670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x58b668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1022 | `0x58b66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1023 | `0x58b66c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x58b66c` | **PTRADD** | `(unique, 0x10000838, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x58b66c` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000838, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x58b66c` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000840, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x58b66c` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x58b66c` | **PTRSUB** | `(unique, 0x10000bfa, 8)` | `(unique, 0x10000b62, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x58b66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfa, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x58b670` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x58b670` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x58b674` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1033 | `0x58b67c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1034 | `0x58b67c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000dfa, 4)` | Zero-extend integer to a larger bit-width |
| 1035 | `0x58b67c` | **CAST** | `(unique, 0x10000dfa, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1036 | `0x58b68c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x58b68c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4048, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x58b68c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x14, 2)` | Direct copy/assignment of a value |
| 1039 | `0x58b68c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 1040 | `0x58b694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1041 | `0x58b694` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 1042 | `0x58b698` | **CBRANCH** | `` | `(ram, 0x58b6ac, 1), (unique, 0x1000028e, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x58b698` | **FLOAT_LESS** | `(unique, 0x1000028e, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1044 | `0x58b69c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1045 | `0x58b69c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000dfe, 16)` | P-code operation |
| 1046 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x58b69c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1050 | `0x58b69c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x58b69c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x58b69c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x58b69c` | **CAST** | `(unique, 0x10000dfe, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1063 | `0x58b6a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 1064 | `0x58b6a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1065 | `0x58b6ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x58b6ac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x58b6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x58b6ac` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x58b6ac` | **MULTIEQUAL** | `(unique, 0x100003e8, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x58b6ac` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x58b6b8` | **CALL** | `` | `(ram, 0x591a4c, 8), (register, 0x4000, 8), (register, 0x40a8, 2), (re...` | Direct function call |
| 1083 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x58b6b8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1087 | `0x58b6b8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1088 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x58b6b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003e8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x58b6b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x58b6b8` | **COPY** | `(unique, 0x10000d1e, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 1100 | `0x58b6bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1101 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x58b6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x58b6bc` | **MULTIEQUAL** | `(unique, 0x10000390, 8)` | `(unique, 0x10000d1e, 8), (unique, 0x10000d26, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x58b6bc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x58b6bc` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000c6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x58b6bc` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x58b6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a21, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x58b6c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e0e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1119 | `0x58b6c0` | **CAST** | `(unique, 0x10000e0e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1120 | `0x58b6c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 1121 | `0x58b6c8` | **CBRANCH** | `` | `(ram, 0x58b6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x58b6c8` | **COPY** | `(unique, 0x10000cbe, 8)` | `(unique, 0x10000c6e, 8)` | Direct copy/assignment of a value |
| 1123 | `0x58b6c8` | **COPY** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000390, 8)` | Direct copy/assignment of a value |
| 1124 | `0x58b6d4` | **CALL** | `` | `(ram, 0x58c730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1125 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x58b6d4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1129 | `0x58b6d4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1130 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x58b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d46, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x58b6d4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x58b6d4` | **COPY** | `(unique, 0x10000d46, 8)` | `(unique, 0x10000390, 8)` | Direct copy/assignment of a value |
| 1142 | `0x58b6d8` | **COPY** | `(unique, 0x10000d36, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 1143 | `0x58b6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1144 | `0x58b6dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000cbe, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x58b6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x58b6dc` | **MULTIEQUAL** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000d2e, 8), (unique, 0x10000d36, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x58b6dc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x58b6dc` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x58b6dc` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x58b6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a31, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x58b6e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e0f, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1163 | `0x58b6e0` | **CAST** | `(unique, 0x10000e0f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1164 | `0x58b6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 1165 | `0x58b6e8` | **CBRANCH** | `` | `(ram, 0x58b6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x58b6e8` | **COPY** | `(unique, 0x10000d3e, 8)` | `(unique, 0x100003a0, 8)` | Direct copy/assignment of a value |
| 1167 | `0x58b6f4` | **CALL** | `` | `(ram, 0x58eb68, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1168 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x58b6f4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1172 | `0x58b6f4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1173 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x58b6f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d3e, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x58b6f4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x58b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x58b6f8` | **MULTIEQUAL** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000d3e, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x58b6f8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x58b700` | **CALL** | `` | `(ram, 0x58cb24, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1199 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x58b700` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1203 | `0x58b700` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1204 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x58b700` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003a8, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x58b700` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x58b704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1216 | `0x58b704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x58b708` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1218 | `0x58b708` | **CBRANCH** | `` | `(ram, 0x58b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x58b714` | **CALL** | `` | `(ram, 0x58ccf0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1220 | `0x58b714` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x58b714` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1225 | `0x58b714` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1226 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x58b714` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x58b714` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x58b718` | **BRANCH** | `` | `(ram, 0x58b728, 1)` | Unconditional jump to target address |
| 1238 | `0x58b718` | **COPY** | `(unique, 0x10000c7e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1239 | `0x58b724` | **CALL** | `` | `(ram, 0x58e800, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1240 | `0x58b724` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x58b724` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1245 | `0x58b724` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1246 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x58b724` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x58b724` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x58b724` | **COPY** | `(unique, 0x10000c86, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1258 | `0x58b728` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000c7e, 8), (unique, 0x10000c86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x58b728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x58b728` | **MULTIEQUAL** | `(unique, 0x100003b8, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x58b728` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x58b72c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1274 | `0x58b72c` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x58b72c` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x58b72c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a41, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x58b730` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e10, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1278 | `0x58b730` | **CAST** | `(unique, 0x10000e10, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1279 | `0x58b734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 1280 | `0x58b738` | **CBRANCH** | `` | `(ram, 0x58b748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x58b744` | **CALL** | `` | `(ram, 0x58e958, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1282 | `0x58b744` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x58b744` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1287 | `0x58b744` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1288 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x58b744` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003b8, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x58b744` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x58b744` | **COPY** | `(unique, 0x10000c76, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1300 | `0x58b748` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000c76, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x58b748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x58b748` | **MULTIEQUAL** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003b8, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x58b748` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x58b74c` | **CALL** | `` | `(ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1316 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x58b74c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1320 | `0x58b74c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1321 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x58b74c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003c8, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x58b74c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x58b754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1333 | `0x58b754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x58b758` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1335 | `0x58b758` | **CBRANCH** | `` | `(ram, 0x58b768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1336 | `0x58b764` | **CALL** | `` | `(ram, 0x58f87c, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1337 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x58b764` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1341 | `0x58b764` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1342 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x58b764` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x58b764` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x58b768` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x58b768` | **MULTIEQUAL** | `(unique, 0x100003d8, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x58b768` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x58b770` | **CALL** | `` | `(ram, 0x58f560, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1368 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x58b770` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1372 | `0x58b770` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1373 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x58b770` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100003d8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x58b770` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x58b778` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1385 | `0x58b778` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x58b778` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x58b778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a51, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x58b77c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| 1389 | `0x58b780` | **CBRANCH** | `` | `(ram, 0x58b790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x58b78c` | **CALL** | `` | `(ram, 0x58fa34, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 1391 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x58b78c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1395 | `0x58b78c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1396 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x58b78c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x58b78c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x58b790` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1408 | `0x58b790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x58b790` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x58b794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a61, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 1411 | `0x58b794` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x58b794` | **PTRADD** | `(unique, 0x100008a0, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x58b794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a0, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x58b794` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x58b794` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x100008b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x58b798` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x58b7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1418 | `0x58b7ac` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 1419 | `0x58b7ac` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 1420 | `0x58b7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1421 | `0x58b7ac` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 1422 | `0x58b7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (unique, 0x10000340, 8) | ? | — | 6798 | 6799 | 1 |
| local_a0 | (unique, 0x10000350, 8) | ? | — | 6801 | 6802 | 1 |
| local_a0 | (unique, 0x10000358, 8) | ? | — | 6814 | 6815 | 1 |
| local_a0 | (unique, 0x10000368, 8) | ? | — | 6818 | 7043 | 225 |
| local_a0 | (unique, 0x10000378, 8) | ? | — | 6819 | 6830 | 11 |
| local_a0 | (unique, 0x10000380, 8) | ? | — | 6821 | 6822 | 1 |
| local_a0 | (unique, 0x100003a8, 8) | ? | — | 6833 | 6834 | 1 |
| local_a0 | (unique, 0x100003b8, 8) | ? | — | 6837 | 7068 | 231 |
| local_a0 | (unique, 0x100003c8, 8) | ? | — | 6839 | 6840 | 1 |
| local_a0 | (unique, 0x100003d8, 8) | ? | — | 6842 | 6843 | 1 |
| local_a0 | (unique, 0x100003e8, 8) | ? | — | 6846 | 6847 | 1 |
| local_a0 | (unique, 0x10000cbe, 8) | ? | — | 2927 | 7222 | 4295 |
| local_a0 | (unique, 0x10000d3e, 8) | ? | — | 6833 | 7240 | 407 |
| local_a0 | (unique, 0x10000d46, 8) | ? | — | 6848 | 7241 | 393 |
| local_a0 | (unique, 0x10000d56, 8) | ? | — | 6787 | 7243 | 456 |
| local_a0 | (register, 0x40b0, 8) | ? | — | 2927 | 7065 | 4138 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5708 | 6808 | 1100 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5702 | 6798 | 1096 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5709 | 7014 | 1305 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5699 | 6794 | 1095 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5700 | 6795 | 1095 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5701 | 6795 | 1094 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5698 | 6787 | 1089 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5710 | 6801 | 1091 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5711 | 6802 | 1091 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5724 | 7237 | 1513 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5706 | 6807 | 1101 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5707 | 6807 | 1100 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5703 | 6804 | 1101 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5704 | 6805 | 1101 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5705 | 6805 | 1100 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5716 | 7040 | 1324 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5717 | 6827 | 1110 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5718 | 6828 | 1110 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5720 | 6828 | 1108 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5719 | 6818 | 1099 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5721 | 7045 | 1324 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5722 | 6830 | 1108 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5723 | 6822 | 1099 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5712 | 6810 | 1098 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5713 | 6823 | 1110 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5715 | 6823 | 1108 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5714 | 6811 | 1097 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5725 | 6853 | 1128 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5726 | 7236 | 1510 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2927 | 7239 | 4312 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5728 | 6849 | 1121 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5729 | 6850 | 1121 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5731 | 6850 | 1119 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5730 | 6837 | 1107 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5732 | 6851 | 1119 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5733 | 7070 | 1337 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5734 | 6852 | 1118 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5735 | 7071 | 1336 |
| local_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5736 | 6844 | 1108 |
| ReverseSoundID | (unique, 0x3b200, 2) | ? | — | 6775 | 6788 | 13 |
| ReverseSoundID | (register, 0x4040, 2) | ? | — | 6788 | 6791 | 3 |
| ReverseSoundID | (register, 0x4048, 2) | ? | — | 6788 | 6792 | 4 |
| ReverseSoundID | (register, 0x40a8, 2) | ? | — | 1239 | 6775 | 5536 |
| ReverseSoundID | (register, 0x40a8, 2) | ? | — | 6773 | 6775 | 2 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 544 | 7173 | 6629 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 656 | 7172 | 6516 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 783 | 7171 | 6388 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 925 | 7170 | 6245 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 1117 | 7169 | 6052 |
| fVar14 | (register, 0x5000, 4) | ? | — | 485 | 509 | 24 |
| fVar14 | (register, 0x5020, 4) | ? | — | 544 | 604 | 60 |
| fVar14 | (register, 0x5020, 4) | ? | — | 656 | 712 | 56 |
| fVar14 | (register, 0x5020, 4) | ? | — | 783 | 859 | 76 |
| fVar14 | (register, 0x5020, 4) | ? | — | 925 | 1065 | 140 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1117 | 1495 | 378 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1239 | 5330 | 4091 |
| fVar14 | (register, 0x5100, 4) | ? | — | 5078 | 5330 | 252 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1442 | 5330 | 3888 |
| fVar13 | (unique, 0x10000cce, 4) | ? | — | 5297 | 7225 | 1928 |
| fVar13 | (unique, 0x10000cd2, 4) | ? | — | 5297 | 7226 | 1929 |
| fVar13 | (register, 0x5000, 4) | ? | — | 549 | 581 | 32 |
| fVar13 | (register, 0x5000, 4) | ? | — | 661 | 693 | 32 |
| fVar13 | (register, 0x5000, 4) | ? | — | 328 | 7253 | 6925 |
| fVar13 | (register, 0x5000, 4) | ? | — | 479 | 5297 | 4818 |
| fVar13 | (register, 0x5000, 4) | ? | — | 403 | 7225 | 6822 |
| fVar13 | (register, 0x5000, 4) | ? | — | 788 | 820 | 32 |
| fVar13 | (register, 0x5000, 4) | ? | — | 930 | 962 | 32 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1122 | 1154 | 32 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1447 | 1458 | 11 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1239 | 3587 | 2348 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1185 | 3587 | 2402 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1459 | 3587 | 2128 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1411 | 7270 | 5859 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1411 | 5416 | 4005 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1385 | 5416 | 4031 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1464 | 5416 | 3952 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1478 | 5416 | 3938 |
| RVar15 | (register, 0x5000, 4) | ? | — | 584 | 5454 | 4870 |
| RVar15 | (register, 0x5000, 4) | ? | — | 5454 | 7251 | 1797 |
| RVar15 | (register, 0x5000, 4) | ? | — | 696 | 5436 | 4740 |
| RVar15 | (register, 0x5000, 4) | ? | — | 5436 | 7252 | 1816 |
| RVar15 | (register, 0x5000, 4) | ? | — | 823 | 5490 | 4667 |
| RVar15 | (register, 0x5000, 4) | ? | — | 5490 | 7257 | 1767 |
| RVar15 | (register, 0x5000, 4) | ? | — | 965 | 5472 | 4507 |
| RVar15 | (register, 0x5000, 4) | ? | — | 5472 | 7258 | 1786 |
| RVar15 | (register, 0x5000, 4) | ? | — | 1157 | 5418 | 4261 |
| RVar15 | (register, 0x5000, 4) | ? | — | 5418 | 7263 | 1845 |
| RVar15 | (register, 0x5020, 4) | ? | — | 604 | 5454 | 4850 |
| RVar15 | (register, 0x5020, 4) | ? | — | 712 | 5436 | 4724 |
| RVar15 | (register, 0x5020, 4) | ? | — | 859 | 5490 | 4631 |
| RVar15 | (register, 0x5020, 4) | ? | — | 1065 | 5472 | 4407 |
| RVar15 | (register, 0x5020, 4) | ? | — | 1495 | 5418 | 3923 |
| fVar18 | (unique, 0x10000cc6, 4) | ? | — | 3597 | 7223 | 3626 |
| fVar18 | (unique, 0x10000cca, 4) | ? | — | 3597 | 7224 | 3627 |
| fVar18 | (register, 0x5020, 4) | ? | — | 479 | 3597 | 3118 |
| fVar18 | (register, 0x5020, 4) | ? | — | 422 | 7223 | 6801 |
| fVar18 | (register, 0x5020, 4) | ? | — | 374 | 3605 | 3231 |
| fVar18 | (register, 0x5020, 4) | ? | — | 510 | 3605 | 3095 |
| fVar18 | (register, 0x5020, 4) | ? | — | 510 | 3606 | 3096 |
| fVar18 | (register, 0x5020, 4) | ? | — | 498 | 3606 | 3108 |
| fVar18 | (register, 0x5020, 4) | ? | — | 511 | 3606 | 3095 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1204 | 5377 | 4173 |
| auVar17 | (register, 0x5000, 16) | ? | — | 2954 | 7256 | 4302 |
| auVar17 | (register, 0x5000, 16) | ? | — | 3290 | 3407 | 117 |
| auVar17 | (register, 0x5000, 16) | ? | — | 3292 | 3407 | 115 |
| extraout_x1_04 | (register, 0x4008, 8) | ? | — | 2504 | 7216 | 4712 |
| extraout_x1_03 | (register, 0x4008, 8) | ? | — | 2503 | 7217 | 4714 |
| extraout_x1_06 | (register, 0x4008, 8) | ? | — | 2512 | 7215 | 4703 |
| extraout_x1_05 | (register, 0x4008, 8) | ? | — | 2513 | 7214 | 4701 |
| pcVar9 | (unique, 0x10000c76, 8) | ? | — | 2523 | 7213 | 4690 |
| pcVar9 | (unique, 0x10000c7e, 8) | ? | — | 2525 | 7214 | 4689 |
| pcVar9 | (unique, 0x10000c86, 8) | ? | — | 2525 | 7215 | 4690 |
| pcVar9 | (unique, 0x10000c8e, 8) | ? | — | 2526 | 7216 | 4690 |
| pcVar9 | (unique, 0x10000c96, 8) | ? | — | 2528 | 7217 | 4689 |
| pcVar9 | (unique, 0x10000c9e, 8) | ? | — | 2531 | 7218 | 4687 |
| pcVar9 | (unique, 0x10000ca6, 8) | ? | — | 2531 | 7219 | 4688 |
| pcVar9 | (unique, 0x10000cae, 8) | ? | — | 2534 | 7220 | 4686 |
| pcVar9 | (unique, 0x10000cb6, 8) | ? | — | 2534 | 7221 | 4687 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 298 | 2534 | 2236 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 1052 | 2526 | 1474 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 2526 | 2528 | 2 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 2528 | 2531 | 3 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 1320 | 2523 | 1203 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 2523 | 2525 | 2 |
| extraout_x1_07 | (register, 0x4008, 8) | ? | — | 2514 | 7213 | 4699 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 223 | 6974 | 6751 |
| lVar10 | (register, 0x4040, 8) | ? | — | 64 | 78 | 14 |
| pObject | (register, 0x4008, 8) | ? | — | 6954 | 7250 | 296 |
| pCVar8 | (unique, 0x10000c6e, 8) | ? | — | 7063 | 7222 | 159 |
| pCVar7 | (unique, 0x10000860, 8) | ? | — | 7065 | 7124 | 59 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 2484 | 7220 | 4736 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 2490 | 7221 | 4731 |
| VehicleParams_00 | (register, 0x4008, 8) | ? | — | 591 | 2485 | 1894 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 703 | 2488 | 1785 |
| extraout_x1_02 | (register, 0x4008, 8) | ? | — | 2501 | 7219 | 4718 |
| extraout_x1_01 | (register, 0x4008, 8) | ? | — | 2502 | 7218 | 4716 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 279 | 285 | 6 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 69 | 1784 | 1715 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 1784 | 7245 | 5461 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 86 | 1784 | 1698 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 5410 | 7261 | 1851 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 1009 | 7260 | 6251 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 1031 | 5410 | 4379 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 482 | 491 | 9 |
| pCVar6 | (unique, 0x100005e8, 8) | ? | — | 6986 | 7076 | 90 |
| pCVar6 | (unique, 0x10000620, 8) | ? | — | 6993 | 7080 | 87 |
| pCVar6 | (unique, 0x10000658, 8) | ? | — | 7000 | 7081 | 81 |
| pCVar6 | (unique, 0x10000688, 8) | ? | — | 7006 | 7077 | 71 |
| pCVar6 | (unique, 0x100006b8, 8) | ? | — | 7012 | 7078 | 66 |
| pCVar6 | (unique, 0x10000700, 8) | ? | — | 7021 | 7076 | 55 |
| pCVar6 | (unique, 0x10000718, 8) | ? | — | 7024 | 7077 | 53 |
| pCVar6 | (unique, 0x10000730, 8) | ? | — | 7027 | 7078 | 51 |
| pCVar6 | (unique, 0x10000770, 8) | ? | — | 7035 | 7080 | 45 |
| pCVar6 | (unique, 0x10000788, 8) | ? | — | 7038 | 7081 | 43 |
| pCVar6 | (unique, 0x100008b8, 8) | ? | — | 7076 | 7137 | 61 |
| pCVar6 | (unique, 0x100008c0, 8) | ? | — | 7077 | 7146 | 69 |
| pCVar6 | (unique, 0x100008c8, 8) | ? | — | 7078 | 7149 | 71 |
| pCVar6 | (unique, 0x100008d1, 8) | ? | — | 7080 | 7140 | 60 |
| pCVar6 | (unique, 0x100008d9, 8) | ? | — | 7081 | 7143 | 62 |
| pCVar5 | (unique, 0x10000390, 8) | ? | — | 6826 | 7241 | 415 |
| pCVar5 | (unique, 0x100003a0, 8) | ? | — | 6831 | 7240 | 409 |
| pCVar5 | (unique, 0x10000d1e, 8) | ? | — | 6826 | 7236 | 410 |
| pCVar5 | (unique, 0x10000d26, 8) | ? | — | 6826 | 7237 | 411 |
| pCVar5 | (unique, 0x10000d2e, 8) | ? | — | 6831 | 7238 | 407 |
| pCVar5 | (unique, 0x10000d36, 8) | ? | — | 6831 | 7239 | 408 |
| this | (register, 0x4000, 8) | ? | — | 272 | 7067 | 6795 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CPhysical * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (unique, 0x10000340, 8) | 0x58b278 | INDIRECT@0x58b27c |
| local_a0 | (unique, 0x10000350, 8) | 0x58b328 | INDIRECT@0x58b37c |
| local_a0 | (unique, 0x10000358, 8) | 0x58b560 | INDIRECT@0x58b568 |
| local_a0 | (unique, 0x10000368, 8) | 0x58b590 | PTRSUB@0x58b594, INDIRECT@0x58b5ac, MULTIEQUAL@0x58b5b8 |
| local_a0 | (unique, 0x10000378, 8) | 0x58b5b8 | INDIRECT@0x58b5cc, MULTIEQUAL@0x58b5d0 |
| local_a0 | (unique, 0x10000380, 8) | 0x58b5d0 | INDIRECT@0x58b5d4 |
| local_a0 | (unique, 0x100003a8, 8) | 0x58b6f8 | INDIRECT@0x58b700 |
| local_a0 | (unique, 0x100003b8, 8) | 0x58b728 | PTRSUB@0x58b72c, INDIRECT@0x58b744, MULTIEQUAL@0x58b748 |
| local_a0 | (unique, 0x100003c8, 8) | 0x58b748 | INDIRECT@0x58b74c |
| local_a0 | (unique, 0x100003d8, 8) | 0x58b768 | INDIRECT@0x58b770 |
| local_a0 | (unique, 0x100003e8, 8) | 0x58b6ac | INDIRECT@0x58b6b8 |
| local_a0 | (register, 0x40b0, 8) | 0x58b6dc | PTRSUB@0x58b6dc |
| ReverseSoundID | (unique, 0x3b200, 2) | 0x58b68c | MULTIEQUAL@0x58b6ac, MULTIEQUAL@0x58b6ac |
| ReverseSoundID | (register, 0x40a8, 2) | 0x58b6ac | CALL@0x58b6b8 |
| fVar14 | (register, 0x5100, 4) | 0x58b6ac | CALL@0x58b6b8 |
| fVar13 | (register, 0x5000, 4) | 0x58b36c | CALL@0x58b37c |
| fVar13 | (register, 0x5020, 4) | 0x58b6ac | CALL@0x58b6b8 |
| fVar16 | (register, 0x5000, 4) | 0x58b670 | FLOAT_ABS@0x58b67c |
| RVar15 | (register, 0x5000, 4) | 0x58b4a0 | STORE@0x58b4a0 |
| RVar15 | (register, 0x5000, 4) | 0x58b474 | STORE@0x58b474 |
| RVar15 | (register, 0x5000, 4) | 0x58b5ec | STORE@0x58b5ec |
| RVar15 | (register, 0x5000, 4) | 0x58b530 | STORE@0x58b530 |
| RVar15 | (register, 0x5000, 4) | 0x58b40c | STORE@0x58b40c |
| fVar18 | (register, 0x5020, 4) | 0x58b364 | CALL@0x58b37c |
| fVar18 | (register, 0x5020, 4) | 0x58b328 | FLOAT_ADD@0x58b358, COPY@0x58b360 |
| fVar18 | (register, 0x5020, 4) | 0x58b320 | FLOAT_ADD@0x58b324 |
| auVar17 | (register, 0x5000, 16) | 0x58b2b0 | SUBPIECE@0x58b2b0, CAST@0x58b308 |
| pcVar9 | (register, 0x4008, 8) | 0x58b278 | CALL@0x58b27c |
| pcVar9 | (register, 0x4008, 8) | 0x58b5d0 | CALL@0x58b5d4 |
| pcVar9 | (register, 0x4008, 8) | 0x58b5b8 | MULTIEQUAL@0x58b5d0 |
| pcVar9 | (register, 0x4008, 8) | 0x58b590 | MULTIEQUAL@0x58b5b8 |
| pcVar9 | (register, 0x4008, 8) | 0x58b748 | CALL@0x58b74c |
| pcVar9 | (register, 0x4008, 8) | 0x58b728 | MULTIEQUAL@0x58b748 |
| lVar1 | (unique, 0x3b500, 8) | 0x58b144 | SUBPIECE@0x58b148, CAST@0x58b148 |
| CVar4 | (unique, 0x4a100, 1) | 0x58b5b8 | CAST@0x58b5b8 |
| pCVar6 | (unique, 0x100008b8, 8) | 0x58b388 | PTRSUB@0x58b1dc |
| pCVar6 | (unique, 0x100008c0, 8) | 0x58b3b0 | PTRSUB@0x58b24c |
| pCVar6 | (unique, 0x100008c8, 8) | 0x58b3d8 | PTRSUB@0x58b264 |
| pCVar6 | (unique, 0x100008d1, 8) | 0x58b4d4 | PTRSUB@0x58b200 |
| pCVar6 | (unique, 0x100008d9, 8) | 0x58b4fc | PTRSUB@0x58b224 |
| pCVar5 | (unique, 0x10000390, 8) | 0x58b6bc | COPY@0x58b6c8, COPY@0x58b6d4 |
| pCVar5 | (unique, 0x100003a0, 8) | 0x58b6dc | COPY@0x58b6e8 |

### SSA Def-Use Graph

Nodes: 182 | Edges: 579

## Decompiler AST

Nodes: 2961 | Edges: 2960

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58b0ec | — |
| block_1 | BlockNode | B1 | 0x58b144 | — |
| block_2 | BlockNode | B2 | 0x58b144 | — |
| block_3 | BlockNode | B3 | 0x58b17c | — |
| block_4 | BlockNode | B4 | 0x58b168 | — |
| block_5 | BlockNode | B5 | 0x58b19c | — |
| block_6 | BlockNode | B6 | 0x58b2f4 | — |
| block_7 | BlockNode | B7 | 0x58b2c4 | — |
| block_8 | BlockNode | B8 | 0x58b2e4 | — |
| block_9 | BlockNode | B9 | 0x58b26c | — |
| block_10 | BlockNode | B10 | 0x58b254 | — |
| block_11 | BlockNode | B11 | 0x58b3d4 | — |
| block_12 | BlockNode | B12 | 0x58b260 | — |
| block_13 | BlockNode | B13 | 0x58b264 | — |
| block_14 | BlockNode | B14 | 0x58b3d8 | — |
| block_15 | BlockNode | B15 | 0x58b490 | — |
| block_16 | BlockNode | B16 | 0x58b3e8 | — |
| block_17 | BlockNode | B17 | 0x58b4a0 | — |
| block_18 | BlockNode | B18 | 0x58b4a4 | — |
| block_19 | BlockNode | B19 | 0x58b23c | — |
| block_20 | BlockNode | B20 | 0x58b3ac | — |
| block_21 | BlockNode | B21 | 0x58b248 | — |
| block_22 | BlockNode | B22 | 0x58b24c | — |
| block_23 | BlockNode | B23 | 0x58b3b0 | — |
| block_24 | BlockNode | B24 | 0x58b464 | — |
| block_25 | BlockNode | B25 | 0x58b3c0 | — |
| block_26 | BlockNode | B26 | 0x58b474 | — |
| block_27 | BlockNode | B27 | 0x58b478 | — |
| block_28 | BlockNode | B28 | 0x58b22c | — |
| block_29 | BlockNode | B29 | 0x58b278 | — |
| block_30 | BlockNode | B30 | 0x58b2ac | — |
| block_31 | BlockNode | B31 | 0x58b2b0 | — |
| block_32 | BlockNode | B32 | 0x58b304 | — |
| block_33 | BlockNode | B33 | 0x58b31c | — |
| block_34 | BlockNode | B34 | 0x58b314 | — |
| block_35 | BlockNode | B35 | 0x58b320 | — |
| block_36 | BlockNode | B36 | 0x58b2b8 | — |
| block_37 | BlockNode | B37 | 0x58b328 | — |
| block_38 | BlockNode | B38 | 0x58b360 | — |
| block_39 | BlockNode | B39 | 0x58b364 | — |
| block_40 | BlockNode | B40 | 0x58b368 | — |
| block_41 | BlockNode | B41 | 0x58b36c | — |
| block_42 | BlockNode | B42 | 0x58b208 | — |
| block_43 | BlockNode | B43 | 0x58b798 | — |
| block_44 | BlockNode | B44 | 0x58b214 | — |
| block_45 | BlockNode | B45 | 0x58b4f8 | — |
| block_46 | BlockNode | B46 | 0x58b220 | — |
| block_47 | BlockNode | B47 | 0x58b224 | — |
| block_48 | BlockNode | B48 | 0x58b4fc | — |
| block_49 | BlockNode | B49 | 0x58b5dc | — |
| block_50 | BlockNode | B50 | 0x58b50c | — |
| block_51 | BlockNode | B51 | 0x58b5ec | — |
| block_52 | BlockNode | B52 | 0x58b5f0 | — |
| block_53 | BlockNode | B53 | 0x58b620 | — |
| block_54 | BlockNode | B54 | 0x58b610 | — |
| block_55 | BlockNode | B55 | 0x58b1e4 | — |
| block_56 | BlockNode | B56 | 0x58b798 | — |
| block_57 | BlockNode | B57 | 0x58b1f0 | — |
| block_58 | BlockNode | B58 | 0x58b4d0 | — |
| block_59 | BlockNode | B59 | 0x58b1fc | — |
| block_60 | BlockNode | B60 | 0x58b200 | — |
| block_61 | BlockNode | B61 | 0x58b4d4 | — |
| block_62 | BlockNode | B62 | 0x58b520 | — |
| block_63 | BlockNode | B63 | 0x58b4e4 | — |
| block_64 | BlockNode | B64 | 0x58b530 | — |
| block_65 | BlockNode | B65 | 0x58b534 | — |
| block_66 | BlockNode | B66 | 0x58b554 | — |
| block_67 | BlockNode | B67 | 0x58b560 | — |
| block_68 | BlockNode | B68 | 0x58b584 | — |
| block_69 | BlockNode | B69 | 0x58b574 | — |
| block_70 | BlockNode | B70 | 0x58b590 | — |
| block_71 | BlockNode | B71 | 0x58b5a4 | — |
| block_72 | BlockNode | B72 | 0x58b5b8 | — |
| block_73 | BlockNode | B73 | 0x58b5c4 | — |
| block_74 | BlockNode | B74 | 0x58b5d0 | — |
| block_75 | BlockNode | B75 | 0x58b62c | — |
| block_76 | BlockNode | B76 | 0x58b1cc | — |
| block_77 | BlockNode | B77 | 0x58b384 | — |
| block_78 | BlockNode | B78 | 0x58b1d8 | — |
| block_79 | BlockNode | B79 | 0x58b1dc | — |
| block_80 | BlockNode | B80 | 0x58b388 | — |
| block_81 | BlockNode | B81 | 0x58b3fc | — |
| block_82 | BlockNode | B82 | 0x58b398 | — |
| block_83 | BlockNode | B83 | 0x58b40c | — |
| block_84 | BlockNode | B84 | 0x58b410 | — |
| block_85 | BlockNode | B85 | 0x58b41c | — |
| block_86 | BlockNode | B86 | 0x58b430 | — |
| block_87 | BlockNode | B87 | 0x58b448 | — |
| block_88 | BlockNode | B88 | 0x58b454 | — |
| block_89 | BlockNode | B89 | 0x58b45c | — |
| block_90 | BlockNode | B90 | 0x58b638 | — |
| block_91 | BlockNode | B91 | 0x58b654 | — |
| block_92 | BlockNode | B92 | 0x58b660 | — |
| block_93 | BlockNode | B93 | 0x58b640 | — |
| block_94 | BlockNode | B94 | 0x58b670 | — |
| block_95 | BlockNode | B95 | 0x58b68c | — |
| block_96 | BlockNode | B96 | 0x58b68c | — |
| block_97 | BlockNode | B97 | 0x58b69c | — |
| block_98 | BlockNode | B98 | 0x58b6ac | — |
| block_99 | BlockNode | B99 | 0x58b6bc | — |
| block_100 | BlockNode | B100 | 0x58b6cc | — |
| block_101 | BlockNode | B101 | 0x58b6dc | — |
| block_102 | BlockNode | B102 | 0x58b6ec | — |
| block_103 | BlockNode | B103 | 0x58b6f8 | — |
| block_104 | BlockNode | B104 | 0x58b71c | — |
| block_105 | BlockNode | B105 | 0x58b70c | — |
| block_106 | BlockNode | B106 | 0x58b728 | — |
| block_107 | BlockNode | B107 | 0x58b73c | — |
| block_108 | BlockNode | B108 | 0x58b748 | — |
| block_109 | BlockNode | B109 | 0x58b75c | — |
| block_110 | BlockNode | B110 | 0x58b768 | — |
| block_111 | BlockNode | B111 | 0x58b784 | — |
| block_112 | BlockNode | B112 | 0x58b790 | — |
| block_113 | BlockNode | B113 | 0x58b798 | — |
| stmt_0 | StmtNode | assignment | 0x58b0ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58b0ec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58b0ec | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58b0ec | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58b0ec | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58b0ec | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58b0ec | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58b0ec | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58b0ec | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58b0ec | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58b0ec | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58b0ec | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58b0ec | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58b0ec | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58b0ec | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58b0ec | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58b0ec | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58b0ec | 17 |
| expr_35 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x58b0ec | 18 |
| expr_37 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58b0ec | 19 |
| expr_39 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58b0ec | 20 |
| expr_41 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58b0ec | 21 |
| expr_43 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58b0ec | 22 |
| expr_45 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58b0ec | 23 |
| expr_47 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58b0ec | 24 |
| expr_49 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58b0ec | 25 |
| expr_51 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58b0ec | 26 |
| expr_53 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58b0ec | 27 |
| expr_55 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58b0ec | 28 |
| expr_57 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58b0ec | 29 |
| expr_59 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58b114 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff68, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x58b118 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x58b118 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x58b118 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58b11c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58b120 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x58b128 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x58b128 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x58b128 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x58b12c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58b130 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff94, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x58b134 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000d5e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58b134 | 42 |
| expr_85 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x198... | — | — |
| stmt_86 | StmtNode | assignment | 0x58b134 | 43 |
| expr_87 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x170, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58b134 | 44 |
| expr_89 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x100004f0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58b134 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008e1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58b134 | 46 |
| expr_93 | ExprNode | (unique, 0x10000d5e, 8) (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58b13c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58b140 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x58b144 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x58b144 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58b144 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58b148 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x58b148 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000c62, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x58b148 | 54 |
| expr_109 | ExprNode | (unique, 0x10000c62, 8) (unique, 0x10000d66, 8), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x58b148 | 55 |
| expr_111 | ExprNode | (unique, 0x10000d66, 8) (unique, 0x3b500, 8) | — | — |
| stmt_112 | StmtNode | load | 0x58b14c | 56 |
| expr_113 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58b14c | 57 |
| expr_115 | ExprNode | (unique, 0x10000500, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58b14c | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000500, 8), (const, 0x32, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58b150 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x190, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x58b150 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_122 | StmtNode | load | 0x58b158 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58b158 | 62 |
| expr_125 | ExprNode | (unique, 0x10000510, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58b158 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000510, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58b15c | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000d6e, 1), (const, 0xf8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x58b15c | 65 |
| expr_131 | ExprNode | (unique, 0x10000d6e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x58b160 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x58b164 | 67 |
| expr_135 | ExprNode | None (ram, 0x58b17c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x58b16c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d6f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58b16c | 69 |
| expr_139 | ExprNode | (unique, 0x10000520, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_140 | StmtNode | assignment | 0x58b16c | 70 |
| expr_141 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58b16c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000528, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58b16c | 72 |
| expr_145 | ExprNode | (unique, 0x10000d6f, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58b174 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x58b178 | 74 |
| expr_149 | ExprNode | None (ram, 0x58b19c, 1) | — | — |
| stmt_150 | StmtNode | load | 0x58b17c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x58b17c | 76 |
| expr_153 | ExprNode | (unique, 0x10000538, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58b17c | 77 |
| expr_155 | ExprNode | (unique, 0x10000909, 8) (unique, 0x10000538, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58b17c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000909, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x58b180 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000919, 8) | — | — |
| stmt_160 | StmtNode | load | 0x58b180 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x58b180 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58b180 | 82 |
| expr_165 | ExprNode | (unique, 0x10000550, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58b180 | 83 |
| expr_167 | ExprNode | (unique, 0x10000558, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58b180 | 84 |
| expr_169 | ExprNode | (unique, 0x10000919, 8) (unique, 0x10000550, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58b180 | 85 |
| expr_171 | ExprNode | (unique, 0x10000921, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x58b180 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000921, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x58b184 | 87 |
| expr_175 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58b184 | 88 |
| expr_177 | ExprNode | (unique, 0x10000568, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58b184 | 89 |
| expr_179 | ExprNode | (unique, 0x10000931, 8) (unique, 0x10000568, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x58b184 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000931, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x58b188 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | load | 0x58b188 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x58b188 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58b188 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_190 | StmtNode | load | 0x58b18c | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58b18c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58b190 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x58b194 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x58b194 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x58b198 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58b198 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x58b19c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x58b19c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x58b19c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x58b19c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x58b1a0 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d77, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x58b1a0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000590, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_216 | StmtNode | assignment | 0x58b1a0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000590, 8), (const, 0xd4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58b1a0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000d77, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x58b1a4 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d7f, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x58b1a4 | 111 |
| expr_223 | ExprNode | (unique, 0x100005a0, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_224 | StmtNode | assignment | 0x58b1a4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a0, 8), (const, 0xd8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58b1a4 | 113 |
| expr_227 | ExprNode | (unique, 0x100005b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x58b1a4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000d7f, 8) (unique, 0x100005b0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x58b1a8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x58b1a8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x58b1a8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | load | 0x58b1ac | 118 |
| expr_237 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100005c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58b1ac | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x58b1ac | 120 |
| expr_241 | ExprNode | (unique, 0x100005c0, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x58b1c8 | 121 |
| expr_243 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x58b1c8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000d56, 8) (unique, 0x10000d87, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58b1c8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000d87, 8) (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | load | 0x58b1cc | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x58b1cc | 125 |
| expr_251 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_252 | StmtNode | assignment | 0x58b1cc | 126 |
| expr_253 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0x13c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x58b1cc | 127 |
| expr_255 | ExprNode | (unique, 0x10000941, 8) (unique, 0x100005d0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x58b1cc | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000941, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58b1d0 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x58b1d4 | 130 |
| expr_261 | ExprNode | None (ram, 0x58b384, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x58b1d8 | 131 |
| expr_263 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x58b1d8 | 132 |
| expr_265 | ExprNode | None (ram, 0x58b410, 1), (unique, 0x31300, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x58b1dc | 133 |
| expr_267 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198... | — | — |
| stmt_268 | StmtNode | assignment | 0x58b1dc | 134 |
| expr_269 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005e0, 8), (const, 0x68, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x58b1dc | 135 |
| expr_271 | ExprNode | (unique, 0x10000a92, 8) (unique, 0x100008b8, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x58b1dc | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a92, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x58b1e0 | 137 |
| expr_275 | ExprNode | None (ram, 0x58b388, 1) | — | — |
| stmt_276 | StmtNode | load | 0x58b1e4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x58b1e4 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x58b1e8 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x58b1ec | 141 |
| expr_283 | ExprNode | None (ram, 0x58b798, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | load | 0x58b1f0 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x58b1f0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000600, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_288 | StmtNode | assignment | 0x58b1f0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000600, 8), (const, 0x13c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x58b1f0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000951, 8) (unique, 0x10000608, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x58b1f0 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000951, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x58b1f4 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x58b1f8 | 148 |
| expr_297 | ExprNode | None (ram, 0x58b4d0, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x58b1fc | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x58b1fc | 150 |
| expr_301 | ExprNode | None (ram, 0x58b534, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x58b200 | 151 |
| expr_303 | ExprNode | (unique, 0x10000618, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198... | — | — |
| stmt_304 | StmtNode | assignment | 0x58b200 | 152 |
| expr_305 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000618, 8), (const, 0x68, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x58b200 | 153 |
| expr_307 | ExprNode | (unique, 0x10000aaa, 8) (unique, 0x100008d1, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x58b200 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (unique, 0x10000aaa, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x58b204 | 155 |
| expr_311 | ExprNode | None (ram, 0x58b4d4, 1) | — | — |
| stmt_312 | StmtNode | load | 0x58b208 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x58b208 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x58b20c | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x58b210 | 159 |
| expr_319 | ExprNode | None (ram, 0x58b798, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x58b214 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x58b214 | 161 |
| expr_323 | ExprNode | (unique, 0x10000638, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_324 | StmtNode | assignment | 0x58b214 | 162 |
| expr_325 | ExprNode | (unique, 0x10000640, 8) (unique, 0x10000638, 8), (const, 0x13c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x58b214 | 163 |
| expr_327 | ExprNode | (unique, 0x10000961, 8) (unique, 0x10000640, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x58b214 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000961, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x58b218 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x58b21c | 166 |
| expr_333 | ExprNode | None (ram, 0x58b4f8, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x58b220 | 167 |
| expr_335 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x58b220 | 168 |
| expr_337 | ExprNode | None (ram, 0x58b5f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x58b224 | 169 |
| expr_339 | ExprNode | (unique, 0x10000650, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198... | — | — |
| stmt_340 | StmtNode | assignment | 0x58b224 | 170 |
| expr_341 | ExprNode | (unique, 0x10000658, 8) (unique, 0x10000650, 8), (const, 0x68, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x58b224 | 171 |
| expr_343 | ExprNode | (unique, 0x10000ac2, 8) (unique, 0x100008d9, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x58b224 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x10000ac2, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x58b228 | 173 |
| expr_347 | ExprNode | None (ram, 0x58b4fc, 1) | — | — |
| stmt_348 | StmtNode | call | 0x58b234 | 174 |
| expr_349 | ExprNode | None (ram, 0x58b914, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x58b234 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x2e3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x58b234 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2e3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x58b234 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x2e3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x58b234 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x2e3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x58b234 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x58b234 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x58b234 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2e3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x58b234 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x2e3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x58b234 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x78c00, 4), (const, 0x2e3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x58b234 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x2e3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x58b234 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2e3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x58b234 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x2e3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x58b234 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x2e3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x58b234 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa4, 2), (const, 0x2e3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x58b234 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2e3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x58b234 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000d56, 8), (const, 0x2e3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x58b234 | 191 |
| expr_383 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x2e3, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x58b238 | 192 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 5 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 7 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 8 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 9 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 10 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 11 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 12 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 13 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 14 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 15 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 16 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 17 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 18 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 19 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 20 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 21 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 22 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 23 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 24 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 25 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 26 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 27 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 28 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 29 | 0x58b0ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 30 | 0x58b114 | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x58b118 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 32 | 0x58b118 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x58b118 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x58b11c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x58b120 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x58b128 | (stack, 0xffffffffffffffa4, 2) = piece((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 37 | 0x58b128 | (stack, 0xffffffffffffffa4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x58b128 | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x58b12c | (stack, 0xffffffffffffff9c, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff9c, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x58b130 | (stack, 0xffffffffffffff94, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff94, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x58b134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000d5e, 8) | exact |
| 42 | 0x58b134 | (unique, 0x100004e8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x198, 8)) | (unique, 0x100004e8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x198, 8) | inferred |
| 43 | 0x58b134 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x170, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x170, 8) | inferred |
| 44 | 0x58b134 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x58b134 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x58b134 | (unique, 0x10000d5e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000d5e, 8) | (unique, 0xc200, 8) | inferred |
| 47 | 0x58b13c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 48 | 0x58b140 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x58b144 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x58b144 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x58b144 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 52 | 0x58b148 | (stack, 0xffffffffffffff78, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 53 | 0x58b148 | (stack, 0xffffffffffffff7c, 4) = subpiece((unique, 0x10000c62, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000c62, 8), (const, 0x0, 4) | inferred |
| 54 | 0x58b148 | (unique, 0x10000c62, 8) = int_right((unique, 0x10000d66, 8), (const, 0x20, 4)) | (unique, 0x10000c62, 8) | (unique, 0x10000d66, 8), (const, 0x20, 4) | inferred |
| 55 | 0x58b148 | (unique, 0x10000d66, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000d66, 8) | (unique, 0x3b500, 8) | inferred |
| 56 | 0x58b14c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x58b14c | (unique, 0x10000500, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x58b14c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000500, 8), (const, 0x32, 8) | inferred |
| 59 | 0x58b150 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x190, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x190, 4) | exact |
| 60 | 0x58b150 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 61 | 0x58b158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x58b158 | (unique, 0x10000510, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x58b158 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000510, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x58b15c | (unique, 0x24300, 1) = int_and((unique, 0x10000d6e, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d6e, 1), (const, 0xf8, 1) | inferred |
| 65 | 0x58b15c | (unique, 0x10000d6e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d6e, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x58b160 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 67 | 0x58b164 | if ((register, 0x108, 1)) goto (ram, 0x58b17c, 1) |  | (ram, 0x58b17c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x58b16c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d6f, 8) | exact |
| 69 | 0x58b16c | (unique, 0x10000520, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000520, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 70 | 0x58b16c | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 71 | 0x58b16c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000528, 8), (const, 0x30, 8) | inferred |
| 72 | 0x58b16c | (unique, 0x10000d6f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d6f, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x58b174 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 74 | 0x58b178 | branch((ram, 0x58b19c, 1)) |  | (ram, 0x58b19c, 1) | inferred |
| 75 | 0x58b17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x58b17c | (unique, 0x10000538, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x58b17c | (unique, 0x10000909, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 78 | 0x58b17c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000909, 8), (const, 0x18, 8) | inferred |
| 79 | 0x58b180 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000919, 8) | exact |
| 80 | 0x58b180 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x58b180 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 82 | 0x58b180 | (unique, 0x10000550, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x58b180 | (unique, 0x10000558, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000558, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 84 | 0x58b180 | (unique, 0x10000919, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 85 | 0x58b180 | (unique, 0x10000921, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 86 | 0x58b180 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000921, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000921, 8), (const, 0x4, 8) | inferred |
| 87 | 0x58b184 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x58b184 | (unique, 0x10000568, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000568, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 89 | 0x58b184 | (unique, 0x10000931, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 90 | 0x58b184 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000931, 8), (const, 0x8, 8) | inferred |
| 91 | 0x58b188 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 92 | 0x58b188 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x58b188 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 94 | 0x58b188 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 95 | 0x58b18c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x58b18c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 97 | 0x58b190 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x58b194 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x58b194 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x58b198 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x58b198 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x58b19c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x58b19c | (stack, 0xffffffffffffff84, 8) = piece((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 104 | 0x58b19c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x58b19c | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x58b1a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d77, 8) | exact |
| 107 | 0x58b1a0 | (unique, 0x10000590, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000590, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 108 | 0x58b1a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000590, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000590, 8), (const, 0xd4, 8) | inferred |
| 109 | 0x58b1a0 | (unique, 0x10000d77, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d77, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x58b1a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d7f, 8) | exact |
| 111 | 0x58b1a4 | (unique, 0x100005a0, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100005a0, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 112 | 0x58b1a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a0, 8), (const, 0xd8, 8) | inferred |
| 113 | 0x58b1a4 | (unique, 0x100005b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x58b1a4 | (unique, 0x10000d7f, 8) = cast((unique, 0x100005b0, 8)) | (unique, 0x10000d7f, 8) | (unique, 0x100005b0, 8) | inferred |
| 115 | 0x58b1a8 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 116 | 0x58b1a8 | (stack, 0xffffffffffffff64, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x58b1a8 | (stack, 0xffffffffffffff60, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x58b1ac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100005c0, 8) | exact |
| 119 | 0x58b1ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 120 | 0x58b1ac | (unique, 0x100005c0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 121 | 0x58b1c8 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 122 | 0x58b1c8 | (unique, 0x10000d56, 8) = copy((unique, 0x10000d87, 8)) | (unique, 0x10000d56, 8) | (unique, 0x10000d87, 8) | inferred |
| 123 | 0x58b1c8 | (unique, 0x10000d87, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d87, 8) | (register, 0x4008, 8) | inferred |
| 124 | 0x58b1cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x58b1cc | (unique, 0x100005c8, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x100005c8, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 126 | 0x58b1cc | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x13c, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x13c, 8) | inferred |
| 127 | 0x58b1cc | (unique, 0x10000941, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x10000941, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x58b1cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000941, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000941, 8), (const, 0x4, 8) | inferred |
| 129 | 0x58b1d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 130 | 0x58b1d4 | if ((register, 0x108, 1)) goto (ram, 0x58b384, 1) |  | (ram, 0x58b384, 1), (register, 0x108, 1) | inferred |
| 131 | 0x58b1d8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 132 | 0x58b1d8 | if ((unique, 0x31300, 1)) goto (ram, 0x58b410, 1) |  | (ram, 0x58b410, 1), (unique, 0x31300, 1) | inferred |
| 133 | 0x58b1dc | (unique, 0x100005e0, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)) | (unique, 0x100005e0, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8) | inferred |
| 134 | 0x58b1dc | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x68, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x68, 8) | inferred |
| 135 | 0x58b1dc | (unique, 0x10000a92, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x0, 8)) | (unique, 0x10000a92, 8) | (unique, 0x100008b8, 8), (const, 0x0, 8) | inferred |
| 136 | 0x58b1dc | (register, 0x4040, 8) = ptrsub((unique, 0x10000a92, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000a92, 8), (const, 0x8, 8) | inferred |
| 137 | 0x58b1e0 | branch((ram, 0x58b388, 1)) |  | (ram, 0x58b388, 1) | inferred |
| 138 | 0x58b1e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x58b1e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 140 | 0x58b1e8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 141 | 0x58b1ec | if ((register, 0x108, 1)) goto (ram, 0x58b798, 1) |  | (ram, 0x58b798, 1), (register, 0x108, 1) | inferred |
| 142 | 0x58b1f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x58b1f0 | (unique, 0x10000600, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000600, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 144 | 0x58b1f0 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x13c, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0x13c, 8) | inferred |
| 145 | 0x58b1f0 | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000608, 8), (const, 0x0, 8) | inferred |
| 146 | 0x58b1f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000951, 8), (const, 0x4, 8) | inferred |
| 147 | 0x58b1f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 148 | 0x58b1f8 | if ((register, 0x108, 1)) goto (ram, 0x58b4d0, 1) |  | (ram, 0x58b4d0, 1), (register, 0x108, 1) | inferred |
| 149 | 0x58b1fc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x58b1fc | if ((unique, 0x31300, 1)) goto (ram, 0x58b534, 1) |  | (ram, 0x58b534, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x58b200 | (unique, 0x10000618, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)) | (unique, 0x10000618, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8) | inferred |
| 152 | 0x58b200 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x68, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000618, 8), (const, 0x68, 8) | inferred |
| 153 | 0x58b200 | (unique, 0x10000aaa, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x0, 8)) | (unique, 0x10000aaa, 8) | (unique, 0x100008d1, 8), (const, 0x0, 8) | inferred |
| 154 | 0x58b200 | (register, 0x4040, 8) = ptrsub((unique, 0x10000aaa, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000aaa, 8), (const, 0x8, 8) | inferred |
| 155 | 0x58b204 | branch((ram, 0x58b4d4, 1)) |  | (ram, 0x58b4d4, 1) | inferred |
| 156 | 0x58b208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x58b208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 158 | 0x58b20c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 159 | 0x58b210 | if ((register, 0x108, 1)) goto (ram, 0x58b798, 1) |  | (ram, 0x58b798, 1), (register, 0x108, 1) | inferred |
| 160 | 0x58b214 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x58b214 | (unique, 0x10000638, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000638, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 162 | 0x58b214 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x13c, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000638, 8), (const, 0x13c, 8) | inferred |
| 163 | 0x58b214 | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x0, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000640, 8), (const, 0x0, 8) | inferred |
| 164 | 0x58b214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000961, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000961, 8), (const, 0x4, 8) | inferred |
| 165 | 0x58b218 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 166 | 0x58b21c | if ((register, 0x108, 1)) goto (ram, 0x58b4f8, 1) |  | (ram, 0x58b4f8, 1), (register, 0x108, 1) | inferred |
| 167 | 0x58b220 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x58b220 | if ((unique, 0x31300, 1)) goto (ram, 0x58b5f0, 1) |  | (ram, 0x58b5f0, 1), (unique, 0x31300, 1) | inferred |
| 169 | 0x58b224 | (unique, 0x10000650, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)) | (unique, 0x10000650, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8) | inferred |
| 170 | 0x58b224 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x68, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (const, 0x68, 8) | inferred |
| 171 | 0x58b224 | (unique, 0x10000ac2, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x0, 8)) | (unique, 0x10000ac2, 8) | (unique, 0x100008d9, 8), (const, 0x0, 8) | inferred |
| 172 | 0x58b224 | (register, 0x4040, 8) = ptrsub((unique, 0x10000ac2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000ac2, 8), (const, 0x8, 8) | inferred |
| 173 | 0x58b228 | branch((ram, 0x58b4fc, 1)) |  | (ram, 0x58b4fc, 1) | inferred |
| 174 | 0x58b234 | (ram, 0x58b914, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x58b914, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 175 | 0x58b234 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x2e3, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x2e3, 4) | inferred |
| 176 | 0x58b234 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2e3, 4) | inferred |
| 177 | 0x58b234 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x2e3, 4) | inferred |
| 178 | 0x58b234 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2e3, 4) | inferred |
| 179 | 0x58b234 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 180 | 0x58b234 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 181 | 0x58b234 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e3, 4) | inferred |
| 182 | 0x58b234 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2e3, 4) | inferred |
| 183 | 0x58b234 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x78c00, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x78c00, 4), (const, 0x2e3, 4) | inferred |
| 184 | 0x58b234 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x2e3, 4) | inferred |
| 185 | 0x58b234 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2e3, 4) | inferred |
| 186 | 0x58b234 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x2e3, 4) | inferred |
| 187 | 0x58b234 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x2e3, 4) | inferred |
| 188 | 0x58b234 | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x2e3, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x2e3, 4) | inferred |
| 189 | 0x58b234 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2e3, 4) | inferred |
| 190 | 0x58b234 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000d56, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000d56, 8), (const, 0x2e3, 4) | inferred |
| 191 | 0x58b234 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2e3, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2e3, 4) | inferred |
| 192 | 0x58b238 | branch((ram, 0x58b278, 1)) |  | (ram, 0x58b278, 1) | inferred |
| 193 | 0x58b238 | (unique, 0x10000cb6, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000cb6, 8) | (register, 0x4008, 8) | inferred |
| 194 | 0x58b23c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x58b23c | (unique, 0x10000668, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000668, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 196 | 0x58b23c | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x13c, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (const, 0x13c, 8) | inferred |
| 197 | 0x58b23c | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 198 | 0x58b23c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000971, 8), (const, 0x4, 8) | inferred |
| 199 | 0x58b240 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 200 | 0x58b244 | if ((register, 0x108, 1)) goto (ram, 0x58b3ac, 1) |  | (ram, 0x58b3ac, 1), (register, 0x108, 1) | inferred |
| 201 | 0x58b248 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x58b248 | if ((unique, 0x31300, 1)) goto (ram, 0x58b478, 1) |  | (ram, 0x58b478, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x58b24c | (unique, 0x10000680, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)) | (unique, 0x10000680, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8) | inferred |
| 204 | 0x58b24c | (unique, 0x10000688, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x68, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x68, 8) | inferred |
| 205 | 0x58b24c | (unique, 0x10000ada, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x0, 8)) | (unique, 0x10000ada, 8) | (unique, 0x100008c0, 8), (const, 0x0, 8) | inferred |
| 206 | 0x58b24c | (register, 0x4040, 8) = ptrsub((unique, 0x10000ada, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000ada, 8), (const, 0x8, 8) | inferred |
| 207 | 0x58b250 | branch((ram, 0x58b3b0, 1)) |  | (ram, 0x58b3b0, 1) | inferred |
| 208 | 0x58b254 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x58b254 | (unique, 0x10000698, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000698, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 210 | 0x58b254 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x13c, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (const, 0x13c, 8) | inferred |
| 211 | 0x58b254 | (unique, 0x10000981, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x10000981, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x58b254 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000981, 8), (const, 0x4, 8) | inferred |
| 213 | 0x58b258 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 214 | 0x58b25c | if ((register, 0x108, 1)) goto (ram, 0x58b3d4, 1) |  | (ram, 0x58b3d4, 1), (register, 0x108, 1) | inferred |
| 215 | 0x58b260 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 216 | 0x58b260 | if ((unique, 0x31300, 1)) goto (ram, 0x58b4a4, 1) |  | (ram, 0x58b4a4, 1), (unique, 0x31300, 1) | inferred |
| 217 | 0x58b264 | (unique, 0x100006b0, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8)) | (unique, 0x100006b0, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x198, 8) | inferred |
| 218 | 0x58b264 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x68, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (const, 0x68, 8) | inferred |
| 219 | 0x58b264 | (unique, 0x10000af2, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x0, 8)) | (unique, 0x10000af2, 8) | (unique, 0x100008c8, 8), (const, 0x0, 8) | inferred |
| 220 | 0x58b264 | (register, 0x4040, 8) = ptrsub((unique, 0x10000af2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000af2, 8), (const, 0x8, 8) | inferred |
| 221 | 0x58b268 | branch((ram, 0x58b3d8, 1)) |  | (ram, 0x58b3d8, 1) | inferred |
| 222 | 0x58b274 | (ram, 0x58f2c0, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x58f2c0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 223 | 0x58b274 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x127, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x127, 4) | inferred |
| 224 | 0x58b274 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x127, 4) | inferred |
| 225 | 0x58b274 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x127, 4) | inferred |
| 226 | 0x58b274 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x127, 4) | inferred |
| 227 | 0x58b274 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 228 | 0x58b274 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 229 | 0x58b274 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x127, 4) | inferred |
| 230 | 0x58b274 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x127, 4) | inferred |
| 231 | 0x58b274 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x78c00, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x78c00, 4), (const, 0x127, 4) | inferred |
| 232 | 0x58b274 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x127, 4) | inferred |
| 233 | 0x58b274 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x127, 4) | inferred |
| 234 | 0x58b274 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x127, 4) | inferred |
| 235 | 0x58b274 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x127, 4) | inferred |
| 236 | 0x58b274 | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x127, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x127, 4) | inferred |
| 237 | 0x58b274 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x127, 4) | inferred |
| 238 | 0x58b274 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000d56, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000d56, 8), (const, 0x127, 4) | inferred |
| 239 | 0x58b274 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x127, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x127, 4) | inferred |
| 240 | 0x58b274 | (unique, 0x10000cae, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000cae, 8) | (register, 0x4008, 8) | inferred |
| 241 | 0x58b278 | (register, 0x4008, 8) = phi((unique, 0x10000cae, 8), (unique, 0x10000cb6, 8)) | (register, 0x4008, 8) | (unique, 0x10000cae, 8), (unique, 0x10000cb6, 8) | inferred |
| 242 | 0x58b278 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 243 | 0x58b278 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 244 | 0x58b278 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 245 | 0x58b278 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 246 | 0x58b278 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 247 | 0x58b278 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 248 | 0x58b278 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 249 | 0x58b278 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 250 | 0x58b278 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 251 | 0x58b278 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 252 | 0x58b278 | (stack, 0xffffffffffffffa4, 2) = phi((stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2) | inferred |
| 253 | 0x58b278 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 254 | 0x58b278 | (unique, 0x10000340, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000340, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 255 | 0x58b278 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 256 | 0x58b27c | (ram, 0x58bc1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x58bc1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 257 | 0x58b27c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x12a, 4) | inferred |
| 258 | 0x58b27c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x12a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x12a, 4) | inferred |
| 259 | 0x58b27c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x12a, 4) | inferred |
| 260 | 0x58b27c | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 261 | 0x58b27c | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 262 | 0x58b27c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | inferred |
| 263 | 0x58b27c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x12a, 4) | inferred |
| 264 | 0x58b27c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12a, 4) | inferred |
| 265 | 0x58b27c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x12a, 4) | inferred |
| 266 | 0x58b27c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x12a, 4) | inferred |
| 267 | 0x58b27c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x12a, 4) | inferred |
| 268 | 0x58b27c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x12a, 4) | inferred |
| 269 | 0x58b27c | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x12a, 4) | inferred |
| 270 | 0x58b27c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12a, 4) | inferred |
| 271 | 0x58b27c | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000340, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000340, 8), (const, 0x12a, 4) | inferred |
| 272 | 0x58b27c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x12a, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x12a, 4) | inferred |
| 273 | 0x58b284 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff84, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 8), (const, 0x0, 8) | inferred |
| 274 | 0x58b290 | (unique, 0x10000c6a, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c6a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x58b290 | (unique, 0x100006c8, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100006c8, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 276 | 0x58b290 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x0, 8) | inferred |
| 277 | 0x58b290 | (unique, 0x10000991, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x10000991, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 278 | 0x58b290 | (unique, 0x10000b02, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x0, 8)) | (unique, 0x10000b02, 8) | (unique, 0x10000991, 8), (const, 0x0, 8) | inferred |
| 279 | 0x58b290 | (unique, 0x10000bba, 8) = ptrsub((unique, 0x10000b02, 8), (const, 0x8, 8)) | (unique, 0x10000bba, 8) | (unique, 0x10000b02, 8), (const, 0x8, 8) | inferred |
| 280 | 0x58b290 | (unique, 0x10000c0a, 8) = ptrsub((unique, 0x10000bba, 8), (const, 0x0, 8)) | (unique, 0x10000c0a, 8) | (unique, 0x10000bba, 8), (const, 0x0, 8) | inferred |
| 281 | 0x58b290 | (unique, 0x10000c4a, 8) = ptrsub((unique, 0x10000c0a, 8), (const, 0x0, 8)) | (unique, 0x10000c4a, 8) | (unique, 0x10000c0a, 8), (const, 0x0, 8) | inferred |
| 282 | 0x58b290 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c4a, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c4a, 8), (const, 0x4, 8) | inferred |
| 283 | 0x58b298 | (register, 0x5000, 4) = float_abs((stack, 0xffffffffffffff84, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 284 | 0x58b29c | (unique, 0x10000d97, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x10000d97, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 285 | 0x58b29c | (register, 0x5000, 4) = cast((unique, 0x10000d97, 4)) | (register, 0x5000, 4) | (unique, 0x10000d97, 4) | inferred |
| 286 | 0x58b2a0 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 287 | 0x58b2a4 | (register, 0x108, 1) = int_notequal((unique, 0x10000277, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000277, 1), (const, 0x0, 4) | inferred |
| 288 | 0x58b2a4 | (unique, 0x10000277, 1) = int_and((unique, 0x10000d9b, 4), (const, 0x1, 4)) | (unique, 0x10000277, 1) | (unique, 0x10000d9b, 4), (const, 0x1, 4) | inferred |
| 289 | 0x58b2a4 | (unique, 0x10000d9b, 4) = cast((unique, 0x10000c6a, 4)) | (unique, 0x10000d9b, 4) | (unique, 0x10000c6a, 4) | inferred |
| 290 | 0x58b2ac | if ((register, 0x108, 1)) goto (ram, 0x58b2b0, 1) |  | (ram, 0x58b2b0, 1), (register, 0x108, 1) | inferred |
| 291 | 0x58b2ac | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 292 | 0x58b2ac | (register, 0x5000, 16) = int_zext((unique, 0x10000d9f, 4)) | (register, 0x5000, 16) | (unique, 0x10000d9f, 4) | inferred |
| 293 | 0x58b2ac | (unique, 0x10000d9f, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000d9f, 4) | (register, 0x5100, 4) | inferred |
| 294 | 0x58b2b0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 295 | 0x58b2b0 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 296 | 0x58b2b0 | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x58b2b4 | if ((register, 0x100, 1)) goto (ram, 0x58b304, 1) |  | (ram, 0x58b304, 1), (register, 0x100, 1) | inferred |
| 298 | 0x58b2bc | (register, 0x5020, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (const, 0xc2c80000, 4) | inferred |
| 299 | 0x58b2c0 | branch((ram, 0x58b328, 1)) |  | (ram, 0x58b328, 1) | inferred |
| 300 | 0x58b2cc | (ram, 0x58be10, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x58be10, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 301 | 0x58b2cc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x115, 4) | inferred |
| 302 | 0x58b2cc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x115, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x115, 4) | inferred |
| 303 | 0x58b2cc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x115, 4) | inferred |
| 304 | 0x58b2cc | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 305 | 0x58b2cc | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 306 | 0x58b2cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x115, 4) | inferred |
| 307 | 0x58b2cc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x115, 4) | inferred |
| 308 | 0x58b2cc | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x78c00, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x78c00, 4), (const, 0x115, 4) | inferred |
| 309 | 0x58b2cc | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x115, 4) | inferred |
| 310 | 0x58b2cc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x115, 4) | inferred |
| 311 | 0x58b2cc | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x115, 4) | inferred |
| 312 | 0x58b2cc | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x115, 4) | inferred |
| 313 | 0x58b2cc | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x115, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x115, 4) | inferred |
| 314 | 0x58b2cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x115, 4) | inferred |
| 315 | 0x58b2cc | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000d56, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000d56, 8), (const, 0x115, 4) | inferred |
| 316 | 0x58b2cc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x115, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x115, 4) | inferred |
| 317 | 0x58b2d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x58b2d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 319 | 0x58b2dc | (ram, 0x58bfcc, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x58bfcc, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 320 | 0x58b2dc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11c, 4) | inferred |
| 321 | 0x58b2dc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x11c, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x11c, 4) | inferred |
| 322 | 0x58b2dc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x11c, 4) | inferred |
| 323 | 0x58b2dc | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 324 | 0x58b2dc | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 325 | 0x58b2dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11c, 4) | inferred |
| 326 | 0x58b2dc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x11c, 4) | inferred |
| 327 | 0x58b2dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11c, 4) | inferred |
| 328 | 0x58b2dc | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x11c, 4) | inferred |
| 329 | 0x58b2dc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x11c, 4) | inferred |
| 330 | 0x58b2dc | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x11c, 4) | inferred |
| 331 | 0x58b2dc | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x11c, 4) | inferred |
| 332 | 0x58b2dc | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x11c, 4) | inferred |
| 333 | 0x58b2dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4) | inferred |
| 334 | 0x58b2dc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11c, 4) | inferred |
| 335 | 0x58b2dc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x11c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x11c, 4) | inferred |
| 336 | 0x58b2e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 337 | 0x58b2e0 | if ((unique, 0x31500, 1)) goto (ram, 0x58b798, 1) |  | (ram, 0x58b798, 1), (unique, 0x31500, 1) | inferred |
| 338 | 0x58b2ec | (ram, 0x58c284, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x58c284, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 339 | 0x58b2ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x122, 4) | inferred |
| 340 | 0x58b2ec | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x122, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x122, 4) | inferred |
| 341 | 0x58b2ec | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x122, 4) | inferred |
| 342 | 0x58b2ec | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 343 | 0x58b2ec | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 344 | 0x58b2ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x122, 4) | inferred |
| 345 | 0x58b2ec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x122, 4) | inferred |
| 346 | 0x58b2ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x122, 4) | inferred |
| 347 | 0x58b2ec | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x122, 4) | inferred |
| 348 | 0x58b2ec | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x122, 4) | inferred |
| 349 | 0x58b2ec | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x122, 4) | inferred |
| 350 | 0x58b2ec | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x122, 4) | inferred |
| 351 | 0x58b2ec | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x122, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x122, 4) | inferred |
| 352 | 0x58b2ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x122, 4) | inferred |
| 353 | 0x58b2ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x122, 4) | inferred |
| 354 | 0x58b2ec | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x122, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x122, 4) | inferred |
| 355 | 0x58b2f0 | branch((ram, 0x58b798, 1)) |  | (ram, 0x58b798, 1) | inferred |
| 356 | 0x58b2fc | (ram, 0x58b7b0, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x58b7b0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 357 | 0x58b2fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x110, 4) | inferred |
| 358 | 0x58b2fc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x110, 4) | inferred |
| 359 | 0x58b2fc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x110, 4) | inferred |
| 360 | 0x58b2fc | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 361 | 0x58b2fc | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 362 | 0x58b2fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x110, 4) | inferred |
| 363 | 0x58b2fc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x110, 4) | inferred |
| 364 | 0x58b2fc | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x78c00, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x78c00, 4), (const, 0x110, 4) | inferred |
| 365 | 0x58b2fc | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x110, 4) | inferred |
| 366 | 0x58b2fc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x110, 4) | inferred |
| 367 | 0x58b2fc | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x110, 4) | inferred |
| 368 | 0x58b2fc | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x110, 4) | inferred |
| 369 | 0x58b2fc | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x110, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x110, 4) | inferred |
| 370 | 0x58b2fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x110, 4) | inferred |
| 371 | 0x58b2fc | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000d56, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000d56, 8), (const, 0x110, 4) | inferred |
| 372 | 0x58b2fc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x110, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x110, 4) | inferred |
| 373 | 0x58b300 | branch((ram, 0x58b798, 1)) |  | (ram, 0x58b798, 1) | inferred |
| 374 | 0x58b304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006f0, 8) | exact |
| 375 | 0x58b304 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 376 | 0x58b304 | (unique, 0x100006f0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 377 | 0x58b308 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 378 | 0x58b308 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000da3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000da3, 16) | inferred |
| 379 | 0x58b308 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e5, 4) | inferred |
| 380 | 0x58b308 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x1e5, 4) | inferred |
| 381 | 0x58b308 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1e5, 4) | inferred |
| 382 | 0x58b308 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 383 | 0x58b308 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 384 | 0x58b308 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e5, 4) | inferred |
| 385 | 0x58b308 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1e5, 4) | inferred |
| 386 | 0x58b308 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e5, 4) | inferred |
| 387 | 0x58b308 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1e5, 4) | inferred |
| 388 | 0x58b308 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1e5, 4) | inferred |
| 389 | 0x58b308 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x1e5, 4) | inferred |
| 390 | 0x58b308 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1e5, 4) | inferred |
| 391 | 0x58b308 | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x1e5, 4) | inferred |
| 392 | 0x58b308 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1e5, 4) | inferred |
| 393 | 0x58b308 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e5, 4) | inferred |
| 394 | 0x58b308 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1e5, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1e5, 4) | inferred |
| 395 | 0x58b308 | (unique, 0x10000da3, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000da3, 16) | (register, 0x5000, 16) | inferred |
| 396 | 0x58b30c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 397 | 0x58b310 | if ((register, 0x108, 1)) goto (ram, 0x58b31c, 1) |  | (ram, 0x58b31c, 1), (register, 0x108, 1) | inferred |
| 398 | 0x58b314 | (register, 0x5020, 4) = copy((const, 0x41400000, 4)) | (register, 0x5020, 4) | (const, 0x41400000, 4) | inferred |
| 399 | 0x58b318 | branch((ram, 0x58b320, 1)) |  | (ram, 0x58b320, 1) | inferred |
| 400 | 0x58b31c | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 401 | 0x58b320 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 402 | 0x58b324 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 403 | 0x58b324 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 404 | 0x58b328 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 405 | 0x58b328 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 406 | 0x58b328 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 407 | 0x58b328 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 408 | 0x58b328 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 409 | 0x58b328 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 410 | 0x58b328 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 411 | 0x58b328 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 412 | 0x58b328 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 413 | 0x58b328 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 414 | 0x58b328 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 415 | 0x58b328 | (stack, 0xffffffffffffffa4, 2) = phi((stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2) | inferred |
| 416 | 0x58b328 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 417 | 0x58b328 | (unique, 0x10000350, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000350, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 418 | 0x58b328 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 419 | 0x58b344 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3e4ccccc, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3e4ccccc, 4) | inferred |
| 420 | 0x58b344 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 421 | 0x58b358 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (const, 0x40c00000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x40c00000, 4) | inferred |
| 422 | 0x58b35c | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21714, 4) | inferred |
| 423 | 0x58b360 | if ((register, 0x100, 1)) goto (ram, 0x58b364, 1) |  | (ram, 0x58b364, 1), (register, 0x100, 1) | inferred |
| 424 | 0x58b360 | (unique, 0x10000cc6, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000cc6, 4) | (register, 0x5020, 4) | inferred |
| 425 | 0x58b360 | (unique, 0x10000cca, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000cca, 4) | (register, 0x5080, 4) | inferred |
| 426 | 0x58b364 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3e3d70a4, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3e3d70a4, 4) | inferred |
| 427 | 0x58b364 | (register, 0x5020, 4) = phi((unique, 0x10000cc6, 4), (unique, 0x10000cca, 4)) | (register, 0x5020, 4) | (unique, 0x10000cc6, 4), (unique, 0x10000cca, 4) | inferred |
| 428 | 0x58b368 | if ((register, 0x100, 1)) goto (ram, 0x58b36c, 1) |  | (ram, 0x58b36c, 1), (register, 0x100, 1) | inferred |
| 429 | 0x58b368 | (unique, 0x10000cce, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000cce, 4) | (register, 0x5000, 4) | inferred |
| 430 | 0x58b368 | (unique, 0x10000cd2, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000cd2, 4) | (register, 0x5040, 4) | inferred |
| 431 | 0x58b36c | (register, 0x5000, 4) = phi((unique, 0x10000cce, 4), (unique, 0x10000cd2, 4)) | (register, 0x5000, 4) | (unique, 0x10000cce, 4), (unique, 0x10000cd2, 4) | inferred |
| 432 | 0x58b37c | (ram, 0x5959bc, 8)((register, 0x4000, 8), (const, 0x6, 2), (const, 0x2, 2), (const, 0x3, 2), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x6, 2), (const,... | inferred |
| 433 | 0x58b37c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1df, 4) | inferred |
| 434 | 0x58b37c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x1df, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x1df, 4) | inferred |
| 435 | 0x58b37c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1df, 4) | inferred |
| 436 | 0x58b37c | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 437 | 0x58b37c | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 438 | 0x58b37c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1df, 4) | inferred |
| 439 | 0x58b37c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1df, 4) | inferred |
| 440 | 0x58b37c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1df, 4) | inferred |
| 441 | 0x58b37c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1df, 4) | inferred |
| 442 | 0x58b37c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1df, 4) | inferred |
| 443 | 0x58b37c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x1df, 4) | inferred |
| 444 | 0x58b37c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1df, 4) | inferred |
| 445 | 0x58b37c | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x1df, 4) | inferred |
| 446 | 0x58b37c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4) | inferred |
| 447 | 0x58b37c | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000350, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000350, 8), (const, 0x1df, 4) | inferred |
| 448 | 0x58b37c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1df, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1df, 4) | inferred |
| 449 | 0x58b380 | branch((ram, 0x58b798, 1)) |  | (ram, 0x58b798, 1) | inferred |
| 450 | 0x58b384 | (unique, 0x100006f8, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100006f8, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 451 | 0x58b384 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x74, 8)) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x74, 8) | inferred |
| 452 | 0x58b388 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 453 | 0x58b388 | (unique, 0x100008b8, 8) = phi((unique, 0x100005e8, 8), (unique, 0x10000700, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100005e8, 8), (unique, 0x10000700, 8) | inferred |
| 454 | 0x58b38c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 455 | 0x58b394 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 456 | 0x58b394 | if ((unique, 0x2b00, 1)) goto (ram, 0x58b3fc, 1) |  | (ram, 0x58b3fc, 1), (unique, 0x2b00, 1) | inferred |
| 457 | 0x58b3a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3db851ec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3db851ec, 4) | inferred |
| 458 | 0x58b3a4 | (unique, 0x10000dc6, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000dc6, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x58b3a4 | (register, 0x5000, 4) = cast((unique, 0x10000dc6, 4)) | (register, 0x5000, 4) | (unique, 0x10000dc6, 4) | inferred |
| 460 | 0x58b3a8 | branch((ram, 0x58b40c, 1)) |  | (ram, 0x58b40c, 1) | inferred |
| 461 | 0x58b3ac | (unique, 0x10000710, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x10000710, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 462 | 0x58b3ac | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x74, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0x74, 8) | inferred |
| 463 | 0x58b3b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 464 | 0x58b3b0 | (unique, 0x100008c0, 8) = phi((unique, 0x10000688, 8), (unique, 0x10000718, 8)) | (unique, 0x100008c0, 8) | (unique, 0x10000688, 8), (unique, 0x10000718, 8) | inferred |
| 465 | 0x58b3b4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 466 | 0x58b3bc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 467 | 0x58b3bc | if ((unique, 0x2b00, 1)) goto (ram, 0x58b464, 1) |  | (ram, 0x58b464, 1), (unique, 0x2b00, 1) | inferred |
| 468 | 0x58b3c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3db851ec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3db851ec, 4) | inferred |
| 469 | 0x58b3cc | (unique, 0x10000d93, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000d93, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 470 | 0x58b3cc | (register, 0x5000, 4) = cast((unique, 0x10000d93, 4)) | (register, 0x5000, 4) | (unique, 0x10000d93, 4) | inferred |
| 471 | 0x58b3d0 | branch((ram, 0x58b474, 1)) |  | (ram, 0x58b474, 1) | inferred |
| 472 | 0x58b3d4 | (unique, 0x10000728, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x10000728, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 473 | 0x58b3d4 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x74, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x74, 8) | inferred |
| 474 | 0x58b3d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 475 | 0x58b3d8 | (unique, 0x100008c8, 8) = phi((unique, 0x100006b8, 8), (unique, 0x10000730, 8)) | (unique, 0x100008c8, 8) | (unique, 0x100006b8, 8), (unique, 0x10000730, 8) | inferred |
| 476 | 0x58b3dc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 477 | 0x58b3e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 478 | 0x58b3e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x58b490, 1) |  | (ram, 0x58b490, 1), (unique, 0x2b00, 1) | inferred |
| 479 | 0x58b3f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3db851ec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3db851ec, 4) | inferred |
| 480 | 0x58b3f4 | (unique, 0x10000d8f, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000d8f, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 481 | 0x58b3f4 | (register, 0x5000, 4) = cast((unique, 0x10000d8f, 4)) | (register, 0x5000, 4) | (unique, 0x10000d8f, 4) | inferred |
| 482 | 0x58b3f8 | branch((ram, 0x58b4a0, 1)) |  | (ram, 0x58b4a0, 1) | inferred |
| 483 | 0x58b404 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbd8f5c29, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbd8f5c29, 4) | inferred |
| 484 | 0x58b40c | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 485 | 0x58b40c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 486 | 0x58b40c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x485, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x485, 4) | inferred |
| 487 | 0x58b410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 488 | 0x58b410 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 489 | 0x58b410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 490 | 0x58b414 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 491 | 0x58b418 | if ((register, 0x108, 1)) goto (ram, 0x58b798, 1) |  | (ram, 0x58b798, 1), (register, 0x108, 1) | inferred |
| 492 | 0x58b424 | (ram, 0x58c4cc, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x58c4cc, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 493 | 0x58b424 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x497, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x497, 4) | inferred |
| 494 | 0x58b424 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x497, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x497, 4) | inferred |
| 495 | 0x58b424 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x497, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x497, 4) | inferred |
| 496 | 0x58b424 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 497 | 0x58b424 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 498 | 0x58b424 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x497, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x497, 4) | inferred |
| 499 | 0x58b424 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x497, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x497, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1[20] | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined2 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 114 | **Edges:** 165

```mermaid
flowchart TD
    BB0["Block 0\n0x58b0ec\n0x58b144"]
    BB1["Block 1\n0x58b144\n0x58b144"]
    BB2["Block 2\n0x58b144\n0x58b164"]
    BB3["Block 3\n0x58b17c\n0x58b198"]
    BB4["Block 4\n0x58b168\n0x58b178"]
    BB5["Block 5\n0x58b19c\n0x58b1c8"]
    BB6["Block 6\n0x58b2f4\n0x58b300"]
    BB7["Block 7\n0x58b2c4\n0x58b2e0"]
    BB8["Block 8\n0x58b2e4\n0x58b2f0"]
    BB9["Block 9\n0x58b26c\n0x58b274"]
    BB10["Block 10\n0x58b254\n0x58b25c"]
    BB11["Block 11\n0x58b3d4\n0x58b3d4"]
    BB12["Block 12\n0x58b260\n0x58b260"]
    BB13["Block 13\n0x58b264\n0x58b268"]
    BB14["Block 14\n0x58b3d8\n0x58b3e4"]
    BB15["Block 15\n0x58b490\n0x58b49c"]
    BB16["Block 16\n0x58b3e8\n0x58b3f8"]
    BB17["Block 17\n0x58b4a0\n0x58b4a0"]
    BB18["Block 18\n0x58b4a4\n0x58b4c4"]
    BB19["Block 19\n0x58b23c\n0x58b244"]
    BB20["Block 20\n0x58b3ac\n0x58b3ac"]
    BB21["Block 21\n0x58b248\n0x58b248"]
    BB22["Block 22\n0x58b24c\n0x58b250"]
    BB23["Block 23\n0x58b3b0\n0x58b3bc"]
    BB24["Block 24\n0x58b464\n0x58b470"]
    BB25["Block 25\n0x58b3c0\n0x58b3d0"]
    BB26["Block 26\n0x58b474\n0x58b474"]
    BB27["Block 27\n0x58b478\n0x58b48c"]
    BB28["Block 28\n0x58b22c\n0x58b238"]
    BB29["Block 29\n0x58b278\n0x58b2ac"]
    BB30["Block 30\n0x58b2ac\n0x58b2ac"]
    BB31["Block 31\n0x58b2b0\n0x58b2b4"]
    BB32["Block 32\n0x58b304\n0x58b310"]
    BB33["Block 33\n0x58b31c\n0x58b31c"]
    BB34["Block 34\n0x58b314\n0x58b318"]
    BB35["Block 35\n0x58b320\n0x58b324"]
    BB36["Block 36\n0x58b2b8\n0x58b2c0"]
    BB37["Block 37\n0x58b328\n0x58b360"]
    BB38["Block 38\n0x58b360\n0x58b360"]
    BB39["Block 39\n0x58b364\n0x58b368"]
    BB40["Block 40\n0x58b368\n0x58b368"]
    BB41["Block 41\n0x58b36c\n0x58b380"]
    BB42["Block 42\n0x58b208\n0x58b210"]
    BB43["Block 43\n0x58b798\n0x58b7ac"]
    BB44["Block 44\n0x58b214\n0x58b21c"]
    BB45["Block 45\n0x58b4f8\n0x58b4f8"]
    BB46["Block 46\n0x58b220\n0x58b220"]
    BB47["Block 47\n0x58b224\n0x58b228"]
    BB48["Block 48\n0x58b4fc\n0x58b508"]
    BB49["Block 49\n0x58b5dc\n0x58b5e8"]
    BB50["Block 50\n0x58b50c\n0x58b51c"]
    BB51["Block 51\n0x58b5ec\n0x58b5ec"]
    BB52["Block 52\n0x58b5f0\n0x58b60c"]
    BB53["Block 53\n0x58b620\n0x58b628"]
    BB54["Block 54\n0x58b610\n0x58b61c"]
    BB55["Block 55\n0x58b1e4\n0x58b1ec"]
    BB56["Block 56\n0x58b798\n0x58b7ac"]
    BB57["Block 57\n0x58b1f0\n0x58b1f8"]
    BB58["Block 58\n0x58b4d0\n0x58b4d0"]
    BB59["Block 59\n0x58b1fc\n0x58b1fc"]
    BB60["Block 60\n0x58b200\n0x58b204"]
    BB61["Block 61\n0x58b4d4\n0x58b4e0"]
    BB62["Block 62\n0x58b520\n0x58b52c"]
    BB63["Block 63\n0x58b4e4\n0x58b4f4"]
    BB64["Block 64\n0x58b530\n0x58b530"]
    BB65["Block 65\n0x58b534\n0x58b550"]
    BB66["Block 66\n0x58b554\n0x58b55c"]
    BB67["Block 67\n0x58b560\n0x58b570"]
    BB68["Block 68\n0x58b584\n0x58b58c"]
    BB69["Block 69\n0x58b574\n0x58b580"]
    BB70["Block 70\n0x58b590\n0x58b5a0"]
    BB71["Block 71\n0x58b5a4\n0x58b5b4"]
    BB72["Block 72\n0x58b5b8\n0x58b5c0"]
    BB73["Block 73\n0x58b5c4\n0x58b5cc"]
    BB74["Block 74\n0x58b5d0\n0x58b5d8"]
    BB75["Block 75\n0x58b62c\n0x58b634"]
    BB76["Block 76\n0x58b1cc\n0x58b1d4"]
    BB77["Block 77\n0x58b384\n0x58b384"]
    BB78["Block 78\n0x58b1d8\n0x58b1d8"]
    BB79["Block 79\n0x58b1dc\n0x58b1e0"]
    BB80["Block 80\n0x58b388\n0x58b394"]
    BB81["Block 81\n0x58b3fc\n0x58b408"]
    BB82["Block 82\n0x58b398\n0x58b3a8"]
    BB83["Block 83\n0x58b40c\n0x58b40c"]
    BB84["Block 84\n0x58b410\n0x58b418"]
    BB85["Block 85\n0x58b41c\n0x58b42c"]
    BB86["Block 86\n0x58b430\n0x58b444"]
    BB87["Block 87\n0x58b448\n0x58b450"]
    BB88["Block 88\n0x58b454\n0x58b458"]
    BB89["Block 89\n0x58b45c\n0x58b460"]
    BB90["Block 90\n0x58b638\n0x58b63c"]
    BB91["Block 91\n0x58b654\n0x58b65c"]
    BB92["Block 92\n0x58b660\n0x58b66c"]
    BB93["Block 93\n0x58b640\n0x58b650"]
    BB94["Block 94\n0x58b670\n0x58b68c"]
    BB95["Block 95\n0x58b68c\n0x58b68c"]
    BB96["Block 96\n0x58b68c\n0x58b698"]
    BB97["Block 97\n0x58b69c\n0x58b6a8"]
    BB98["Block 98\n0x58b6ac\n0x58b6b8"]
    BB99["Block 99\n0x58b6bc\n0x58b6c8"]
    BB100["Block 100\n0x58b6cc\n0x58b6d8"]
    BB101["Block 101\n0x58b6dc\n0x58b6e8"]
    BB102["Block 102\n0x58b6ec\n0x58b6f4"]
    BB103["Block 103\n0x58b6f8\n0x58b708"]
    BB104["Block 104\n0x58b71c\n0x58b724"]
    BB105["Block 105\n0x58b70c\n0x58b718"]
    BB106["Block 106\n0x58b728\n0x58b738"]
    BB107["Block 107\n0x58b73c\n0x58b744"]
    BB108["Block 108\n0x58b748\n0x58b758"]
    BB109["Block 109\n0x58b75c\n0x58b764"]
    BB110["Block 110\n0x58b768\n0x58b780"]
    BB111["Block 111\n0x58b784\n0x58b78c"]
    BB112["Block 112\n0x58b790\n0x58b794"]
    BB113["Block 113\n0x58b798\n0x58b7ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB76
    BB5 -->|"switch case"| BB55
    BB5 -->|"switch case"| BB42
    BB5 -->|"switch case"| BB28
    BB5 -->|"switch case"| BB19
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB113
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB6 -->|"fallthrough"| BB113
    BB7 -->|"branch false"| BB113
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB113
    BB9 -->|"fallthrough"| BB29
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB113
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB113
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB113
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB113
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB75
    BB54 -->|"fallthrough"| BB75
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB113
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"branch false"| BB65
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB113
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB80
    BB78 -->|"branch false"| BB84
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB113
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB99
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB89
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB98
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58b0ec | 0x58b144 | 0 | 2 |
| 1 | 0x58b144 | 0x58b144 | 1 | 1 |
| 2 | 0x58b144 | 0x58b164 | 2 | 2 |
| 3 | 0x58b17c | 0x58b198 | 1 | 1 |
| 4 | 0x58b168 | 0x58b178 | 1 | 1 |
| 5 | 0x58b19c | 0x58b1c8 | 2 | 10 |
| 6 | 0x58b2f4 | 0x58b300 | 1 | 1 |
| 7 | 0x58b2c4 | 0x58b2e0 | 1 | 2 |
| 8 | 0x58b2e4 | 0x58b2f0 | 1 | 1 |
| 9 | 0x58b26c | 0x58b274 | 1 | 1 |
| 10 | 0x58b254 | 0x58b25c | 1 | 2 |
| 11 | 0x58b3d4 | 0x58b3d4 | 1 | 1 |
| 12 | 0x58b260 | 0x58b260 | 1 | 2 |
| 13 | 0x58b264 | 0x58b268 | 1 | 1 |
| 14 | 0x58b3d8 | 0x58b3e4 | 2 | 2 |
| 15 | 0x58b490 | 0x58b49c | 1 | 1 |
| 16 | 0x58b3e8 | 0x58b3f8 | 1 | 1 |
| 17 | 0x58b4a0 | 0x58b4a0 | 2 | 1 |
| 18 | 0x58b4a4 | 0x58b4c4 | 2 | 1 |
| 19 | 0x58b23c | 0x58b244 | 1 | 2 |
| 20 | 0x58b3ac | 0x58b3ac | 1 | 1 |
| 21 | 0x58b248 | 0x58b248 | 1 | 2 |
| 22 | 0x58b24c | 0x58b250 | 1 | 1 |
| 23 | 0x58b3b0 | 0x58b3bc | 2 | 2 |
| 24 | 0x58b464 | 0x58b470 | 1 | 1 |
| 25 | 0x58b3c0 | 0x58b3d0 | 1 | 1 |
| 26 | 0x58b474 | 0x58b474 | 2 | 1 |
| 27 | 0x58b478 | 0x58b48c | 2 | 1 |
| 28 | 0x58b22c | 0x58b238 | 1 | 1 |
| 29 | 0x58b278 | 0x58b2ac | 2 | 2 |
| 30 | 0x58b2ac | 0x58b2ac | 1 | 1 |
| 31 | 0x58b2b0 | 0x58b2b4 | 2 | 2 |
| 32 | 0x58b304 | 0x58b310 | 1 | 2 |
| 33 | 0x58b31c | 0x58b31c | 1 | 1 |
| 34 | 0x58b314 | 0x58b318 | 1 | 1 |
| 35 | 0x58b320 | 0x58b324 | 2 | 1 |
| 36 | 0x58b2b8 | 0x58b2c0 | 1 | 1 |
| 37 | 0x58b328 | 0x58b360 | 2 | 2 |
| 38 | 0x58b360 | 0x58b360 | 1 | 1 |
| 39 | 0x58b364 | 0x58b368 | 2 | 2 |
| 40 | 0x58b368 | 0x58b368 | 1 | 1 |
| 41 | 0x58b36c | 0x58b380 | 2 | 1 |
| 42 | 0x58b208 | 0x58b210 | 1 | 2 |
| 43 | 0x58b798 | 0x58b7ac | 1 | 0 |
| 44 | 0x58b214 | 0x58b21c | 1 | 2 |
| 45 | 0x58b4f8 | 0x58b4f8 | 1 | 1 |
| 46 | 0x58b220 | 0x58b220 | 1 | 2 |
| 47 | 0x58b224 | 0x58b228 | 1 | 1 |
| 48 | 0x58b4fc | 0x58b508 | 2 | 2 |
| 49 | 0x58b5dc | 0x58b5e8 | 1 | 1 |
| 50 | 0x58b50c | 0x58b51c | 1 | 1 |
| 51 | 0x58b5ec | 0x58b5ec | 2 | 1 |
| 52 | 0x58b5f0 | 0x58b60c | 2 | 2 |
| 53 | 0x58b620 | 0x58b628 | 1 | 1 |
| 54 | 0x58b610 | 0x58b61c | 1 | 1 |
| 55 | 0x58b1e4 | 0x58b1ec | 1 | 2 |
| 56 | 0x58b798 | 0x58b7ac | 1 | 0 |
| 57 | 0x58b1f0 | 0x58b1f8 | 1 | 2 |
| 58 | 0x58b4d0 | 0x58b4d0 | 1 | 1 |
| 59 | 0x58b1fc | 0x58b1fc | 1 | 2 |
| 60 | 0x58b200 | 0x58b204 | 1 | 1 |
| 61 | 0x58b4d4 | 0x58b4e0 | 2 | 2 |
| 62 | 0x58b520 | 0x58b52c | 1 | 1 |
| 63 | 0x58b4e4 | 0x58b4f4 | 1 | 1 |
| 64 | 0x58b530 | 0x58b530 | 2 | 1 |
| 65 | 0x58b534 | 0x58b550 | 2 | 2 |
| 66 | 0x58b554 | 0x58b55c | 1 | 1 |
| 67 | 0x58b560 | 0x58b570 | 2 | 2 |
| 68 | 0x58b584 | 0x58b58c | 1 | 1 |
| 69 | 0x58b574 | 0x58b580 | 1 | 1 |
| 70 | 0x58b590 | 0x58b5a0 | 2 | 2 |
| 71 | 0x58b5a4 | 0x58b5b4 | 1 | 1 |
| 72 | 0x58b5b8 | 0x58b5c0 | 2 | 2 |
| 73 | 0x58b5c4 | 0x58b5cc | 1 | 1 |
| 74 | 0x58b5d0 | 0x58b5d8 | 2 | 1 |
| 75 | 0x58b62c | 0x58b634 | 3 | 1 |
| 76 | 0x58b1cc | 0x58b1d4 | 1 | 2 |
| 77 | 0x58b384 | 0x58b384 | 1 | 1 |
| 78 | 0x58b1d8 | 0x58b1d8 | 1 | 2 |
| 79 | 0x58b1dc | 0x58b1e0 | 1 | 1 |
| 80 | 0x58b388 | 0x58b394 | 2 | 2 |
| 81 | 0x58b3fc | 0x58b408 | 1 | 1 |
| 82 | 0x58b398 | 0x58b3a8 | 1 | 1 |
| 83 | 0x58b40c | 0x58b40c | 2 | 1 |
| 84 | 0x58b410 | 0x58b418 | 2 | 2 |
| 85 | 0x58b41c | 0x58b42c | 1 | 2 |
| 86 | 0x58b430 | 0x58b444 | 1 | 2 |
| 87 | 0x58b448 | 0x58b450 | 1 | 2 |
| 88 | 0x58b454 | 0x58b458 | 1 | 2 |
| 89 | 0x58b45c | 0x58b460 | 2 | 1 |
| 90 | 0x58b638 | 0x58b63c | 2 | 2 |
| 91 | 0x58b654 | 0x58b65c | 1 | 2 |
| 92 | 0x58b660 | 0x58b66c | 1 | 1 |
| 93 | 0x58b640 | 0x58b650 | 1 | 1 |
| 94 | 0x58b670 | 0x58b68c | 3 | 2 |
| 95 | 0x58b68c | 0x58b68c | 1 | 1 |
| 96 | 0x58b68c | 0x58b698 | 2 | 2 |
| 97 | 0x58b69c | 0x58b6a8 | 1 | 1 |
| 98 | 0x58b6ac | 0x58b6b8 | 3 | 1 |
| 99 | 0x58b6bc | 0x58b6c8 | 2 | 2 |
| 100 | 0x58b6cc | 0x58b6d8 | 1 | 1 |
| 101 | 0x58b6dc | 0x58b6e8 | 2 | 2 |
| 102 | 0x58b6ec | 0x58b6f4 | 1 | 1 |
| 103 | 0x58b6f8 | 0x58b708 | 2 | 2 |
| 104 | 0x58b71c | 0x58b724 | 1 | 1 |
| 105 | 0x58b70c | 0x58b718 | 1 | 1 |
| 106 | 0x58b728 | 0x58b738 | 2 | 2 |
| 107 | 0x58b73c | 0x58b744 | 1 | 1 |
| 108 | 0x58b748 | 0x58b758 | 2 | 2 |
| 109 | 0x58b75c | 0x58b764 | 1 | 1 |
| 110 | 0x58b768 | 0x58b780 | 2 | 2 |
| 111 | 0x58b784 | 0x58b78c | 1 | 1 |
| 112 | 0x58b790 | 0x58b794 | 2 | 1 |
| 113 | 0x58b798 | 0x58b7ac | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 105 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x58b0ec\n0x58b167"]
    BB1["Block 1\n0x58b168\n0x58b17b"]
    BB2["Block 2\n0x58b17c\n0x58b19b"]
    BB3["Block 3\n0x58b19c\n0x58b1b7"]
    BB4["Block 4\n0x58b1b8\n0x58b1c7"]
    BB5["Block 5\n0x58b1c8\n0x58b1cb"]
    BB6["Block 6\n0x58b1cc\n0x58b1d7"]
    BB7["Block 7\n0x58b1d8\n0x58b1db"]
    BB8["Block 8\n0x58b1dc\n0x58b1e3"]
    BB9["Block 9\n0x58b1e4\n0x58b1ef"]
    BB10["Block 10\n0x58b1f0\n0x58b1fb"]
    BB11["Block 11\n0x58b1fc\n0x58b1ff"]
    BB12["Block 12\n0x58b200\n0x58b207"]
    BB13["Block 13\n0x58b208\n0x58b213"]
    BB14["Block 14\n0x58b214\n0x58b21f"]
    BB15["Block 15\n0x58b220\n0x58b223"]
    BB16["Block 16\n0x58b224\n0x58b22b"]
    BB17["Block 17\n0x58b22c\n0x58b23b"]
    BB18["Block 18\n0x58b23c\n0x58b247"]
    BB19["Block 19\n0x58b248\n0x58b24b"]
    BB20["Block 20\n0x58b24c\n0x58b253"]
    BB21["Block 21\n0x58b254\n0x58b25f"]
    BB22["Block 22\n0x58b260\n0x58b263"]
    BB23["Block 23\n0x58b264\n0x58b26b"]
    BB24["Block 24\n0x58b26c\n0x58b277"]
    BB25["Block 25\n0x58b278\n0x58b2b7"]
    BB26["Block 26\n0x58b2b8\n0x58b2c3"]
    BB27["Block 27\n0x58b2c4\n0x58b2e3"]
    BB28["Block 28\n0x58b2e4\n0x58b2f3"]
    BB29["Block 29\n0x58b2f4\n0x58b303"]
    BB30["Block 30\n0x58b304\n0x58b313"]
    BB31["Block 31\n0x58b314\n0x58b31b"]
    BB32["Block 32\n0x58b31c\n0x58b31f"]
    BB33["Block 33\n0x58b320\n0x58b327"]
    BB34["Block 34\n0x58b328\n0x58b383"]
    BB35["Block 35\n0x58b384\n0x58b387"]
    BB36["Block 36\n0x58b388\n0x58b397"]
    BB37["Block 37\n0x58b398\n0x58b3ab"]
    BB38["Block 38\n0x58b3ac\n0x58b3af"]
    BB39["Block 39\n0x58b3b0\n0x58b3bf"]
    BB40["Block 40\n0x58b3c0\n0x58b3d3"]
    BB41["Block 41\n0x58b3d4\n0x58b3d7"]
    BB42["Block 42\n0x58b3d8\n0x58b3e7"]
    BB43["Block 43\n0x58b3e8\n0x58b3fb"]
    BB44["Block 44\n0x58b3fc\n0x58b40b"]
    BB45["Block 45\n0x58b40c\n0x58b40f"]
    BB46["Block 46\n0x58b410\n0x58b41b"]
    BB47["Block 47\n0x58b41c\n0x58b42f"]
    BB48["Block 48\n0x58b430\n0x58b447"]
    BB49["Block 49\n0x58b448\n0x58b453"]
    BB50["Block 50\n0x58b454\n0x58b45b"]
    BB51["Block 51\n0x58b45c\n0x58b463"]
    BB52["Block 52\n0x58b464\n0x58b473"]
    BB53["Block 53\n0x58b474\n0x58b477"]
    BB54["Block 54\n0x58b478\n0x58b48f"]
    BB55["Block 55\n0x58b490\n0x58b49f"]
    BB56["Block 56\n0x58b4a0\n0x58b4a3"]
    BB57["Block 57\n0x58b4a4\n0x58b4c7"]
    BB58["Block 58\n0x58b4c8\n0x58b4cf"]
    BB59["Block 59\n0x58b4d0\n0x58b4d3"]
    BB60["Block 60\n0x58b4d4\n0x58b4e3"]
    BB61["Block 61\n0x58b4e4\n0x58b4f7"]
    BB62["Block 62\n0x58b4f8\n0x58b4fb"]
    BB63["Block 63\n0x58b4fc\n0x58b50b"]
    BB64["Block 64\n0x58b50c\n0x58b51f"]
    BB65["Block 65\n0x58b520\n0x58b52f"]
    BB66["Block 66\n0x58b530\n0x58b533"]
    BB67["Block 67\n0x58b534\n0x58b553"]
    BB68["Block 68\n0x58b554\n0x58b55f"]
    BB69["Block 69\n0x58b560\n0x58b573"]
    BB70["Block 70\n0x58b574\n0x58b583"]
    BB71["Block 71\n0x58b584\n0x58b58f"]
    BB72["Block 72\n0x58b590\n0x58b5a3"]
    BB73["Block 73\n0x58b5a4\n0x58b5b7"]
    BB74["Block 74\n0x58b5b8\n0x58b5c3"]
    BB75["Block 75\n0x58b5c4\n0x58b5cf"]
    BB76["Block 76\n0x58b5d0\n0x58b5db"]
    BB77["Block 77\n0x58b5dc\n0x58b5eb"]
    BB78["Block 78\n0x58b5ec\n0x58b5ef"]
    BB79["Block 79\n0x58b5f0\n0x58b60f"]
    BB80["Block 80\n0x58b610\n0x58b61f"]
    BB81["Block 81\n0x58b620\n0x58b62b"]
    BB82["Block 82\n0x58b62c\n0x58b637"]
    BB83["Block 83\n0x58b638\n0x58b63f"]
    BB84["Block 84\n0x58b640\n0x58b653"]
    BB85["Block 85\n0x58b654\n0x58b65f"]
    BB86["Block 86\n0x58b660\n0x58b66f"]
    BB87["Block 87\n0x58b670\n0x58b69b"]
    BB88["Block 88\n0x58b69c\n0x58b6ab"]
    BB89["Block 89\n0x58b6ac\n0x58b6bb"]
    BB90["Block 90\n0x58b6bc\n0x58b6cb"]
    BB91["Block 91\n0x58b6cc\n0x58b6db"]
    BB92["Block 92\n0x58b6dc\n0x58b6eb"]
    BB93["Block 93\n0x58b6ec\n0x58b6f7"]
    BB94["Block 94\n0x58b6f8\n0x58b70b"]
    BB95["Block 95\n0x58b70c\n0x58b71b"]
    BB96["Block 96\n0x58b71c\n0x58b727"]
    BB97["Block 97\n0x58b728\n0x58b73b"]
    BB98["Block 98\n0x58b73c\n0x58b747"]
    BB99["Block 99\n0x58b748\n0x58b75b"]
    BB100["Block 100\n0x58b75c\n0x58b767"]
    BB101["Block 101\n0x58b768\n0x58b783"]
    BB102["Block 102\n0x58b784\n0x58b78f"]
    BB103["Block 103\n0x58b790\n0x58b797"]
    BB104["Block 104\n0x58b798\n0x58b7af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB104
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB17
    BB5 -->|"COMPUTED JUMP"| BB18
    BB5 -->|"COMPUTED JUMP"| BB21
    BB5 -->|"COMPUTED JUMP"| BB24
    BB5 -->|"COMPUTED JUMP"| BB104
    BB5 -->|"COMPUTED JUMP"| BB27
    BB5 -->|"COMPUTED JUMP"| BB29
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB46
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB36
    BB9 -->|"CONDITIONAL JUMP"| BB104
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB59
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB67
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB60
    BB13 -->|"CONDITIONAL JUMP"| BB104
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB62
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB79
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB63
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB38
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB54
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB39
    BB21 -->|"CONDITIONAL JUMP"| BB41
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB57
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB34
    BB27 -->|"CONDITIONAL JUMP"| BB104
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB104
    BB29 -->|"UNCONDITIONAL JUMP"| BB104
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB104
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB53
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB55
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB56
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB104
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB58
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB83
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB83
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB89
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB104
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB104
    BB58 -->|"UNCONDITIONAL JUMP"| BB90
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB77
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB78
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB82
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB104
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB87
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB97
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58b0ec | 0x58b167 | 31 |
| 1 | 0x58b168 | 0x58b17b | 5 |
| 2 | 0x58b17c | 0x58b19b | 8 |
| 3 | 0x58b19c | 0x58b1b7 | 7 |
| 4 | 0x58b1b8 | 0x58b1c7 | 4 |
| 5 | 0x58b1c8 | 0x58b1cb | 1 |
| 6 | 0x58b1cc | 0x58b1d7 | 3 |
| 7 | 0x58b1d8 | 0x58b1db | 1 |
| 8 | 0x58b1dc | 0x58b1e3 | 2 |
| 9 | 0x58b1e4 | 0x58b1ef | 3 |
| 10 | 0x58b1f0 | 0x58b1fb | 3 |
| 11 | 0x58b1fc | 0x58b1ff | 1 |
| 12 | 0x58b200 | 0x58b207 | 2 |
| 13 | 0x58b208 | 0x58b213 | 3 |
| 14 | 0x58b214 | 0x58b21f | 3 |
| 15 | 0x58b220 | 0x58b223 | 1 |
| 16 | 0x58b224 | 0x58b22b | 2 |
| 17 | 0x58b22c | 0x58b23b | 4 |
| 18 | 0x58b23c | 0x58b247 | 3 |
| 19 | 0x58b248 | 0x58b24b | 1 |
| 20 | 0x58b24c | 0x58b253 | 2 |
| 21 | 0x58b254 | 0x58b25f | 3 |
| 22 | 0x58b260 | 0x58b263 | 1 |
| 23 | 0x58b264 | 0x58b26b | 2 |
| 24 | 0x58b26c | 0x58b277 | 3 |
| 25 | 0x58b278 | 0x58b2b7 | 16 |
| 26 | 0x58b2b8 | 0x58b2c3 | 3 |
| 27 | 0x58b2c4 | 0x58b2e3 | 8 |
| 28 | 0x58b2e4 | 0x58b2f3 | 4 |
| 29 | 0x58b2f4 | 0x58b303 | 4 |
| 30 | 0x58b304 | 0x58b313 | 4 |
| 31 | 0x58b314 | 0x58b31b | 2 |
| 32 | 0x58b31c | 0x58b31f | 1 |
| 33 | 0x58b320 | 0x58b327 | 2 |
| 34 | 0x58b328 | 0x58b383 | 23 |
| 35 | 0x58b384 | 0x58b387 | 1 |
| 36 | 0x58b388 | 0x58b397 | 4 |
| 37 | 0x58b398 | 0x58b3ab | 5 |
| 38 | 0x58b3ac | 0x58b3af | 1 |
| 39 | 0x58b3b0 | 0x58b3bf | 4 |
| 40 | 0x58b3c0 | 0x58b3d3 | 5 |
| 41 | 0x58b3d4 | 0x58b3d7 | 1 |
| 42 | 0x58b3d8 | 0x58b3e7 | 4 |
| 43 | 0x58b3e8 | 0x58b3fb | 5 |
| 44 | 0x58b3fc | 0x58b40b | 4 |
| 45 | 0x58b40c | 0x58b40f | 1 |
| 46 | 0x58b410 | 0x58b41b | 3 |
| 47 | 0x58b41c | 0x58b42f | 5 |
| 48 | 0x58b430 | 0x58b447 | 6 |
| 49 | 0x58b448 | 0x58b453 | 3 |
| 50 | 0x58b454 | 0x58b45b | 2 |
| 51 | 0x58b45c | 0x58b463 | 2 |
| 52 | 0x58b464 | 0x58b473 | 4 |
| 53 | 0x58b474 | 0x58b477 | 1 |
| 54 | 0x58b478 | 0x58b48f | 6 |
| 55 | 0x58b490 | 0x58b49f | 4 |
| 56 | 0x58b4a0 | 0x58b4a3 | 1 |
| 57 | 0x58b4a4 | 0x58b4c7 | 9 |
| 58 | 0x58b4c8 | 0x58b4cf | 2 |
| 59 | 0x58b4d0 | 0x58b4d3 | 1 |
| 60 | 0x58b4d4 | 0x58b4e3 | 4 |
| 61 | 0x58b4e4 | 0x58b4f7 | 5 |
| 62 | 0x58b4f8 | 0x58b4fb | 1 |
| 63 | 0x58b4fc | 0x58b50b | 4 |
| 64 | 0x58b50c | 0x58b51f | 5 |
| 65 | 0x58b520 | 0x58b52f | 4 |
| 66 | 0x58b530 | 0x58b533 | 1 |
| 67 | 0x58b534 | 0x58b553 | 8 |
| 68 | 0x58b554 | 0x58b55f | 3 |
| 69 | 0x58b560 | 0x58b573 | 5 |
| 70 | 0x58b574 | 0x58b583 | 4 |
| 71 | 0x58b584 | 0x58b58f | 3 |
| 72 | 0x58b590 | 0x58b5a3 | 5 |
| 73 | 0x58b5a4 | 0x58b5b7 | 5 |
| 74 | 0x58b5b8 | 0x58b5c3 | 3 |
| 75 | 0x58b5c4 | 0x58b5cf | 3 |
| 76 | 0x58b5d0 | 0x58b5db | 3 |
| 77 | 0x58b5dc | 0x58b5eb | 4 |
| 78 | 0x58b5ec | 0x58b5ef | 1 |
| 79 | 0x58b5f0 | 0x58b60f | 8 |
| 80 | 0x58b610 | 0x58b61f | 4 |
| 81 | 0x58b620 | 0x58b62b | 3 |
| 82 | 0x58b62c | 0x58b637 | 3 |
| 83 | 0x58b638 | 0x58b63f | 2 |
| 84 | 0x58b640 | 0x58b653 | 5 |
| 85 | 0x58b654 | 0x58b65f | 3 |
| 86 | 0x58b660 | 0x58b66f | 4 |
| 87 | 0x58b670 | 0x58b69b | 11 |
| 88 | 0x58b69c | 0x58b6ab | 4 |
| 89 | 0x58b6ac | 0x58b6bb | 4 |
| 90 | 0x58b6bc | 0x58b6cb | 4 |
| 91 | 0x58b6cc | 0x58b6db | 4 |
| 92 | 0x58b6dc | 0x58b6eb | 4 |
| 93 | 0x58b6ec | 0x58b6f7 | 3 |
| 94 | 0x58b6f8 | 0x58b70b | 5 |
| 95 | 0x58b70c | 0x58b71b | 4 |
| 96 | 0x58b71c | 0x58b727 | 3 |
| 97 | 0x58b728 | 0x58b73b | 5 |
| 98 | 0x58b73c | 0x58b747 | 3 |
| 99 | 0x58b748 | 0x58b75b | 5 |
| 100 | 0x58b75c | 0x58b767 | 3 |
| 101 | 0x58b768 | 0x58b783 | 7 |
| 102 | 0x58b784 | 0x58b78f | 3 |
| 103 | 0x58b790 | 0x58b797 | 2 |
| 104 | 0x58b798 | 0x58b7af | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 10 | 18 |
| 5 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 19 | 27 |
| 5 | 28 |
| 5 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 31 | 36 |
| 31 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 5 | 42 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 44 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 44 | 52 |
| 52 | 53 |
| 52 | 54 |
| 5 | 55 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 57 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 57 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 67 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 5 | 75 |
| 5 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 76 | 80 |
| 80 | 81 |
| 80 | 82 |
| 80 | 83 |
| 76 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 86 | 89 |
| 87 | 90 |
| 90 | 91 |
| 91 | 92 |
| 90 | 93 |
| 90 | 94 |
| 96 | 97 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 101 | 103 |
| 103 | 104 |
| 103 | 105 |
| 103 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 108 | 110 |
| 110 | 111 |
| 110 | 112 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 10 | 0..9 | 76, 55, 42, 28, 19, 10, 9, 113, 7, 6 | out_edges=10 |
| jump_table_candidate | 5 | 0x58b1c8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CPhysical * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58b914, 8) |
| call_arg | callee: (ram, 0x58f2c0, 8) |
| call_arg | callee: (ram, 0x58bc1c, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x58be10, 8) |
| call_arg | callee: (ram, 0x58bfcc, 8) |
| call_arg | callee: (ram, 0x58c284, 8) |
| call_arg | callee: (ram, 0x58b7b0, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x5959bc, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x58c4cc, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x58f2c0, 8) |
| call_arg | callee: (ram, 0x58bc1c, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x58f2c0, 8) |
| call_arg | callee: (ram, 0x58bc1c, 8) |
| call_arg | callee: (ram, 0x58f560, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x58c4cc, 8) |
| call_arg | callee: (ram, 0x58c730, 8) |
| call_arg | callee: (ram, 0x58cb24, 8) |
| call_arg | callee: (ram, 0x58ccf0, 8) |
| call_arg | callee: (ram, 0x58e800, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessVehicle["ProcessVehicle"]
    Service_caller["Service"]
    Service_caller --> ProcessVehicle
    ProcessBoatEngine_callee["ProcessBoatEngine"]
    ProcessVehicle -->|"call"| ProcessBoatEngine_callee
    ProcessAircraft_callee["ProcessAircraft"]
    ProcessVehicle -->|"call"| ProcessAircraft_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessVehicle -->|"call"| ProcessRainOnVehicle_callee
    None_callee[""]
    ProcessVehicle -->|"call"| None_callee
    ProcessTrainTrackSound_callee["ProcessTrainTrackSound"]
    ProcessVehicle -->|"call"| ProcessTrainTrackSound_callee
    ProcessDummyTrainEngine_callee["ProcessDummyTrainEngine"]
    ProcessVehicle -->|"call"| ProcessDummyTrainEngine_callee
    ProcessPlayerTrainBrakes_callee["ProcessPlayerTrainBrakes"]
    ProcessVehicle -->|"call"| ProcessPlayerTrainBrakes_callee
    ProcessSpecialVehicle_callee["ProcessSpecialVehicle"]
    ProcessVehicle -->|"call"| ProcessSpecialVehicle_callee
    AudioLog10_callee["AudioLog10"]
    ProcessVehicle -->|"call"| AudioLog10_callee
    UpdateBoatSound_callee["UpdateBoatSound"]
    ProcessVehicle -->|"call"| UpdateBoatSound_callee
    None_callee[""]
    ProcessVehicle -->|"call"| None_callee
    None_callee[""]
    ProcessVehicle -->|"call"| None_callee
    None_callee[""]
    ProcessVehicle -->|"call"| None_callee
    ProcessVehicleRoadNoise_callee["ProcessVehicleRoadNoise"]
    ProcessVehicle -->|"call"| ProcessVehicleRoadNoise_callee
    ProcessAircraft_callee["ProcessAircraft"]
    ProcessVehicle -->|"call"| ProcessAircraft_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessVehicle -->|"call"| ProcessRainOnVehicle_callee
    ProcessAircraft_callee["ProcessAircraft"]
    ProcessVehicle -->|"call"| ProcessAircraft_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessVehicle -->|"call"| ProcessRainOnVehicle_callee
    ProcessMovingParts_callee["ProcessMovingParts"]
    ProcessVehicle -->|"call"| ProcessMovingParts_callee
    None_callee[""]
    ProcessVehicle -->|"call"| None_callee
    None_callee[""]
    ProcessVehicle -->|"call"| None_callee
    ProcessVehicleRoadNoise_callee["ProcessVehicleRoadNoise"]
    ProcessVehicle -->|"call"| ProcessVehicleRoadNoise_callee
    ProcessVehicleSkidding_callee["ProcessVehicleSkidding"]
    ProcessVehicle -->|"call"| ProcessVehicleSkidding_callee
    ProcessVehicleSirenAlarmHorn_callee["ProcessVehicleSirenAlarmHorn"]
    ProcessVehicle -->|"call"| ProcessVehicleSirenAlarmHorn_callee
    ProcessPlayerVehicleEngine_callee["ProcessPlayerVehicleEngine"]
    ProcessVehicle -->|"call"| ProcessPlayerVehicleEngine_callee
    ProcessDummyVehicleEngine_callee["ProcessDummyVehicleEngine"]
    ProcessVehicle -->|"call"| ProcessDummyVehicleEngine_callee
    ProcessEngineDamage_callee["ProcessEngineDamage"]
    ProcessVehicle -->|"call"| ProcessEngineDamage_callee
    ProcessVehicleFlatTyre_callee["ProcessVehicleFlatTyre"]
    ProcessVehicle -->|"call"| ProcessVehicleFlatTyre_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessVehicle -->|"call"| ProcessRainOnVehicle_callee
    ProcessVehicleSkidding_callee["ProcessVehicleSkidding"]
    ProcessVehicle -->|"call"| ProcessVehicleSkidding_callee
    ProcessVehicleSirenAlarmHorn_callee["ProcessVehicleSirenAlarmHorn"]
    ProcessVehicle -->|"call"| ProcessVehicleSirenAlarmHorn_callee
    ProcessPlayerBicycle_callee["ProcessPlayerBicycle"]
    ProcessVehicle -->|"call"| ProcessPlayerBicycle_callee
    ProcessDummyBicycle_callee["ProcessDummyBicycle"]
    ProcessVehicle -->|"call"| ProcessDummyBicycle_callee
    AudioLog10_callee["AudioLog10"]
    ProcessVehicle -->|"call"| AudioLog10_callee
    PlayReverseSound_callee["PlayReverseSound"]
    ProcessVehicle -->|"call"| PlayReverseSound_callee
    ProcessVehicleSkidding_callee["ProcessVehicleSkidding"]
    ProcessVehicle -->|"call"| ProcessVehicleSkidding_callee
    ProcessVehicleFlatTyre_callee["ProcessVehicleFlatTyre"]
    ProcessVehicle -->|"call"| ProcessVehicleFlatTyre_callee
    ProcessVehicleSirenAlarmHorn_callee["ProcessVehicleSirenAlarmHorn"]
    ProcessVehicle -->|"call"| ProcessVehicleSirenAlarmHorn_callee
    ProcessPlayerVehicleEngine_callee["ProcessPlayerVehicleEngine"]
    ProcessVehicle -->|"call"| ProcessPlayerVehicleEngine_callee
    ProcessDummyVehicleEngine_callee["ProcessDummyVehicleEngine"]
    ProcessVehicle -->|"call"| ProcessDummyVehicleEngine_callee
    ProcessEngineDamage_callee["ProcessEngineDamage"]
    ProcessVehicle -->|"call"| ProcessEngineDamage_callee
    ProcessRainOnVehicle_callee["ProcessRainOnVehicle"]
    ProcessVehicle -->|"call"| ProcessRainOnVehicle_callee
    ProcessNitro_callee["ProcessNitro"]
    ProcessVehicle -->|"call"| ProcessNitro_callee
    ProcessMovingParts_callee["ProcessMovingParts"]
    ProcessVehicle -->|"call"| ProcessMovingParts_callee
    ProcessPlayerCombine_callee["ProcessPlayerCombine"]
    ProcessVehicle -->|"call"| ProcessPlayerCombine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` | `0x58b234` | No | No |  |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` | `0x58b274` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b27c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58b29c` | No | No |  |
| `ProcessTrainTrackSound` | `CAEVehicleAudioEntity` | `0x58be10` | `0x58b2cc` | No | No |  |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` | `0x58b2dc` | No | No |  |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` | `0x58b2ec` | No | No |  |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` | `0x58b2fc` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58b308` | No | Yes | AudioLog10 |
| `UpdateBoatSound` | `CAEVehicleAudioEntity` | `0x5959bc` | `0x58b37c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58b3a4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58b3cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58b3f4` | No | No |  |
| `ProcessVehicleRoadNoise` | `CAEVehicleAudioEntity` | `0x58c4cc` | `0x58b424` | No | No |  |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` | `0x58b480` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b488` | No | No |  |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` | `0x58b4ac` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b4b4` | No | No |  |
| `ProcessMovingParts` | `CAEVehicleAudioEntity` | `0x58f560` | `0x58b4c0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58b4f0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58b518` | No | No |  |
| `ProcessVehicleRoadNoise` | `CAEVehicleAudioEntity` | `0x58c4cc` | `0x58b53c` | No | No |  |
| `ProcessVehicleSkidding` | `CAEVehicleAudioEntity` | `0x58c730` | `0x58b55c` | No | No |  |
| `ProcessVehicleSirenAlarmHorn` | `CAEVehicleAudioEntity` | `0x58cb24` | `0x58b568` | No | No |  |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` | `0x58b57c` | No | No |  |
| `ProcessDummyVehicleEngine` | `CAEVehicleAudioEntity` | `0x58e800` | `0x58b58c` | No | No |  |
| `ProcessEngineDamage` | `CAEVehicleAudioEntity` | `0x58e958` | `0x58b5ac` | No | No |  |
| `ProcessVehicleFlatTyre` | `CAEVehicleAudioEntity` | `0x58eb68` | `0x58b5cc` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b5d4` | No | No |  |
| `ProcessVehicleSkidding` | `CAEVehicleAudioEntity` | `0x58c730` | `0x58b5f8` | No | No |  |
| `ProcessVehicleSirenAlarmHorn` | `CAEVehicleAudioEntity` | `0x58cb24` | `0x58b604` | No | No |  |
| `ProcessPlayerBicycle` | `CAEVehicleAudioEntity` | `0x58ed1c` | `0x58b618` | No | No |  |
| `ProcessDummyBicycle` | `CAEVehicleAudioEntity` | `0x58eff8` | `0x58b628` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58b69c` | No | Yes | AudioLog10 |
| `PlayReverseSound` | `CAEVehicleAudioEntity` | `0x591a4c` | `0x58b6b8` | No | No |  |
| `ProcessVehicleSkidding` | `CAEVehicleAudioEntity` | `0x58c730` | `0x58b6d4` | No | No |  |
| `ProcessVehicleFlatTyre` | `CAEVehicleAudioEntity` | `0x58eb68` | `0x58b6f4` | No | No |  |
| `ProcessVehicleSirenAlarmHorn` | `CAEVehicleAudioEntity` | `0x58cb24` | `0x58b700` | No | No |  |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` | `0x58b714` | No | No |  |
| `ProcessDummyVehicleEngine` | `CAEVehicleAudioEntity` | `0x58e800` | `0x58b724` | No | No |  |
| `ProcessEngineDamage` | `CAEVehicleAudioEntity` | `0x58e958` | `0x58b744` | No | No |  |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` | `0x58b74c` | No | No |  |
| `ProcessNitro` | `CAEVehicleAudioEntity` | `0x58f87c` | `0x58b764` | No | No |  |
| `ProcessMovingParts` | `CAEVehicleAudioEntity` | `0x58f560` | `0x58b770` | No | No |  |
| `ProcessPlayerCombine` | `CAEVehicleAudioEntity` | `0x58fa34` | `0x58b78c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770f8` | — | — | INDIRECTION | No | Yes |
| `0x8ca030` | — | — | DATA | No | Yes |
| `0x589dc4` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
