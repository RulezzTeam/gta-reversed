# Function: `StartTransition`

> **Qualified Name:** `CCamera::StartTransition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8d0c` |
| **Signature** | `void StartTransition(CCamera * this, Int16 Mode)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 487 |
| **Body Range** | `0x5b8d0c` .. `0x5b94a7` |

## Function Metadata

**Comment:**

Camera.cpp:14560
DWARF DIE: 964a75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartTransition(CCamera * this, Int16 Mode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b8d0c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void StartTransition(CCamera * this, Int16 Mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: Init @ 0x5b06a4 | CCam
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14560
   DWARF DIE: 964a75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartTransition(CCamera * this, Int16 Mode) */

void __thiscall CCamera::StartTransition(CCamera *this,Int16 Mode)

{
  CVector *pCVar1;
  CVector *pCVar2;
  RwReal RVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  RwReal RVar8;
  RwReal RVar9;
  RwReal RVar10;
  RwReal RVar11;
  uint32 uVar12;
  CEntity *pCVar13;
  CVehicle *pCVar14;
  float fVar15;
  ulong uVar16;
  CMatrix *pCVar17;
  ulong uVar18;
  undefined8 uVar19;
  float *pfVar20;
  UInt32 UVar21;
  ulong uVar22;
  float fVar23;
  
                    /* Unresolved local var: float fTestFixedSyphonPedMoving@[???]
                       Unresolved local var: float fTestFixedSyphonPedCatchUp@[???]
                       Unresolved local var: uint32 fTestFixedSyphonPedDuration@[???]
                       Unresolved local var: float fTestSyphonPedMoving@[???]
                       Unresolved local var: float fTestSyphonPedCatchUp@[???]
                       Unresolved local var: uint32 fTestSyphonPedDuration@[???]
                       Unresolved local var: bool bGoingFromSyphonToPed@[???]
                       Unresolved local var: Int16 nOldMode@[???]
                       Unresolved local var: float fTempBeta@[???] */
  uVar16 = (ulong)this->ActiveCam;
  uVar5 = this->Cams[uVar16].Mode;
  uVar22 = (ulong)uVar5;
  this->m_bItsOkToLookJustAtThePlayer = false;
  this->m_bUseTransitionBeta = false;
  this->m_fFractionInterToStopMoving = 0.25;
  this->m_fFractionInterToStopCatchUp = 0.75;
  uVar6 = this->Cams[uVar16].Mode;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((uVar6 < 0x35) && ((1L << ((ulong)uVar6 & 0x3f) & 0x186f8400000180U) != 0)) &&
     (((byte)this->pTargetEntity->m_info & 7) == 3)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float CamDirection@[???] */
    fVar23 = CGeneral::GetATanOfXY
                       (this->Cams[uVar16].Front.super_RwV3d.x,
                        this->Cams[uVar16].Front.super_RwV3d.y);
    *(float *)((long)&this->pTargetEntity[0x12].super_CPlaceable._vptr_CPlaceable + 4) =
         fVar23 + -1.5707964;
    this->pTargetEntity[0x12].super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         fVar23 + -1.5707964;
    uVar16 = (ulong)this->ActiveCam;
  }
  pCVar1 = &this->m_vecFixedModeVector;
  this->Cams[uVar16].m_cvecCamFixedModeVector.super_RwV3d.z =
       (this->m_vecFixedModeVector).super_RwV3d.z;
  RVar3 = (pCVar1->super_RwV3d).y;
  this->Cams[uVar16].m_cvecCamFixedModeVector.super_RwV3d.x = (pCVar1->super_RwV3d).x;
  this->Cams[uVar16].m_cvecCamFixedModeVector.super_RwV3d.y = RVar3;
  pCVar13 = this->Cams[uVar16].CamTargetEntity;
  if (pCVar13 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(pCVar13,&this->Cams[uVar16].CamTargetEntity);
    uVar16 = (ulong)this->ActiveCam;
  }
  pCVar13 = this->pTargetEntity;
  this->Cams[uVar16].CamTargetEntity = pCVar13;
  CEntity::RegisterReference(pCVar13,&this->Cams[uVar16].CamTargetEntity);
  uVar16 = (ulong)this->ActiveCam;
  this->Cams[uVar16].m_cvecCamFixedModeSource.super_RwV3d.z =
       (this->m_vecFixedModeSource).super_RwV3d.z;
  RVar3 = (this->m_vecFixedModeSource).super_RwV3d.y;
  pCVar2 = &this->m_vecFixedModeUpOffSet;
  this->Cams[uVar16].m_cvecCamFixedModeSource.super_RwV3d.x =
       (this->m_vecFixedModeSource).super_RwV3d.x;
  this->Cams[uVar16].m_cvecCamFixedModeSource.super_RwV3d.y = RVar3;
  this->Cams[uVar16].m_cvecCamFixedModeUpOffSet.super_RwV3d.z =
       (this->m_vecFixedModeUpOffSet).super_RwV3d.z;
  RVar3 = (pCVar2->super_RwV3d).y;
  this->Cams[uVar16].m_cvecCamFixedModeUpOffSet.super_RwV3d.x = (pCVar2->super_RwV3d).x;
  this->Cams[uVar16].m_cvecCamFixedModeUpOffSet.super_RwV3d.y = RVar3;
  this->Cams[uVar16].m_bCamLookingAtVector = this->m_bLookingAtVector;
  switch(Mode) {
  case 3:
  case 0x16:
    this->Cams[uVar16].BetaSpeed = 0.0;
    break;
  case 4:
                    /* Begin: lexical_block_5
                       Unresolved local var: float CamOffsetForHack@[???]
                       Unresolved local var: float CamOffsetHackNormalDoorBlocked@[???] */
    if (this->m_bJustCameOutOfGarage != false) {
      fVar23 = CGeneral::GetATanOfXY
                         (this->Cams[uVar16].Front.super_RwV3d.x,
                          this->Cams[uVar16].Front.super_RwV3d.y);
      uVar16 = (ulong)this->ActiveCam;
      this->Cams[uVar16].Beta = fVar23 + 3.1415927;
      this->Cams[uVar16].m_fTransitionBeta = 0.0;
    }
    if (this->m_bTargetJustCameOffTrain != false) {
      this->m_bCamDirectlyInFront = true;
    }
    if (this->Cams[uVar16].Mode == 0x12) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: bool MatrixWouldCauseCrash@[???] */
                    /* Begin: lexical_block_5_0_0 - Disjoint
                       Unresolved local var: float TempBeta@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: bool infront@[???]
                       Unresolved local var: float CamDiff@[???] */
      this->m_bUseTransitionBeta = true;
      fVar23 = CGeneral::GetATanOfXY
                         (this->Cams[uVar16].Front.super_RwV3d.x,
                          this->Cams[uVar16].Front.super_RwV3d.y);
      bVar4 = this->ActiveCam;
      fVar23 = fVar23 + 3.1415927 + 0.9599311;
LAB_005b9108:
      uVar16 = (ulong)bVar4;
      this->Cams[uVar16].m_fTransitionBeta = fVar23;
    }
    break;
  case 7:
  case 8:
  case 0x22:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x33:
  case 0x34:
    pCVar14 = FindPlayerVehicle(-1,false);
    if (pCVar14 == (CVehicle *)0x0) {
      pCVar17 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).super_CPhysical.
                super_CEntity.super_CPlaceable.m_pMat;
      fVar23 = pCVar17->xy;
    }
    else {
      pCVar14 = FindPlayerVehicle(-1,false);
      fVar23 = ((pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy;
      pCVar14 = FindPlayerVehicle(-1,false);
      pCVar17 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    }
                    /* Begin: inline float ATan2(float y, float x) */
    fVar23 = atan2f(fVar23,pCVar17->yy);
    uVar16 = (ulong)this->ActiveCam;
    this->Cams[uVar16].Beta = fVar23;
    this->Cams[uVar16].Alpha = 0.0;
    break;
  case 0x12:
                    /* Begin: lexical_block_6
                       Unresolved local var: float CamOffsetForCarHack@[???]
                       Unresolved local var: float CamOffsetHackCarNormalDoorBlocked@[???] */
    if ((this->m_bLookingAtPlayer != false) && (this->m_bJustCameOutOfGarage == false)) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: bool FixedModeSpecialCaseActive@[???]
                       Unresolved local var: float CurrentCamBeta@[???] */
      this->m_bUseTransitionBeta = true;
      fVar23 = CGeneral::GetATanOfXY
                         (this->Cams[uVar16].Front.super_RwV3d.x,
                          this->Cams[uVar16].Front.super_RwV3d.y);
      bVar4 = this->ActiveCam;
      goto LAB_005b9108;
    }
    break;
  case 0x1d:
    this->Cams[uVar16].Alpha = 0.2617994;
  }
  fVar23 = this->Cams[uVar16].Beta;
  sVar7 = this->Cams[uVar16].Mode;
  if (((Mode == 0x12) && (sVar7 == 4)) || ((Mode == 4 && (sVar7 == 0x12)))) {
    this->Cams[uVar16].Mode = Mode;
  }
  else {
    CCam::Init(this->Cams + uVar16);
    uVar16 = (ulong)this->ActiveCam;
    this->Cams[uVar16].Mode = Mode;
    this->Cams[uVar16].Beta = fVar23;
  }
  this->Cams[uVar16].ResetKeyboardStatics = true;
  this->m_uiTransitionDuration = 0x546;
  if ((Mode == 0xb) && (uVar5 == 0x1c)) {
    UVar21 = 0x708;
LAB_005b8f8c:
    this->m_uiTransitionDuration = UVar21;
  }
  else if (Mode == 0x12) {
    if (uVar5 < 0x36) {
      if ((1L << (uVar22 & 0x3f) & 0x20000810000810U) != 0) {
        uVar19 = 0x3f6666663dcccccd;
        UVar21 = 0x2ee;
LAB_005b9008:
        this->m_fFractionInterToStopMoving = (float)(int)uVar19;
        this->m_fFractionInterToStopCatchUp = (float)(int)((ulong)uVar19 >> 0x20);
        this->m_uiTransitionDuration = UVar21;
        goto LAB_005b918c;
      }
      if (uVar22 == 0xf) goto LAB_005b9134;
    }
LAB_005b9150:
    if (((uVar5 != 0x12) || (Mode != 4)) || (this->m_bPlayerWasOnBike == false)) {
      uVar18 = (ulong)(ushort)Mode;
      if ((ushort)Mode < 0x36) {
        if ((1L << (uVar18 & 0x3f) & 0x810000810U) == 0) {
          if ((1L << (uVar18 & 0x3f) & 0x440000U) == 0) {
            if (uVar18 == 0x35) {
              this->m_fFractionInterToStopMoving = 0.0;
              this->m_fFractionInterToStopCatchUp = 1.0;
              this->m_uiTransitionDuration = 400;
              UVar21 = 0x15e;
              goto LAB_005b9190;
            }
          }
          else if ((uVar5 < 0x35) && ((1L << (uVar22 & 0x3f) & 0x104f8000000000U) != 0)) {
            this->m_fFractionInterToStopMoving = 0.0;
            this->m_fFractionInterToStopCatchUp = 1.0;
            this->m_uiTransitionDuration = 1;
            goto LAB_005b918c;
          }
        }
        else if ((uVar5 < 0x36) && ((1L << (uVar22 & 0x3f) & 0x20000010000810U) != 0)) {
          this->m_fFractionInterToStopMoving = 0.1;
          this->m_fFractionInterToStopCatchUp = 0.9;
          UVar21 = 0x15e;
          this->m_uiTransitionDuration = 0x15e;
          goto LAB_005b9190;
        }
      }
      UVar21 = 0x546;
      goto LAB_005b8f8c;
    }
    this->m_uiTransitionDuration = 800;
    this->m_fFractionInterToStopMoving = 0.02;
    this->m_fFractionInterToStopCatchUp = 0.98;
  }
  else {
    if (uVar5 != 0xf) {
      if (uVar5 == 0x23) {
        uVar19 = 0x3f4ccccd3e4ccccd;
        UVar21 = 1000;
        goto LAB_005b9008;
      }
      goto LAB_005b9150;
    }
LAB_005b9134:
    this->m_fFractionInterToStopMoving = 0.05;
    this->m_fFractionInterToStopCatchUp = 0.95;
  }
LAB_005b918c:
  UVar21 = 600;
LAB_005b9190:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_uiTransitionState = '\x01';
  uVar12 = CTimer::m_snTimeInMilliseconds;
  this->m_uiTransitionJUSTStarted = '\x01';
  this->m_uiTimeTransitionStart = uVar12;
  if (this->m_vecDoingSpecialInterPolation == false) {
    (this->m_cvecStartingSourceForInterPol).super_RwV3d.z = this->Cams[uVar16].Source.super_RwV3d.z;
    RVar3 = this->Cams[uVar16].Source.super_RwV3d.y;
    (this->m_cvecStartingSourceForInterPol).super_RwV3d.x = this->Cams[uVar16].Source.super_RwV3d.x;
    (this->m_cvecStartingSourceForInterPol).super_RwV3d.y = RVar3;
    (this->m_cvecStartingTargetForInterPol).super_RwV3d.z =
         this->Cams[uVar16].m_cvecTargetCoorsForFudgeInter.super_RwV3d.z;
    RVar3 = this->Cams[uVar16].m_cvecTargetCoorsForFudgeInter.super_RwV3d.y;
    (this->m_cvecStartingTargetForInterPol).super_RwV3d.x =
         this->Cams[uVar16].m_cvecTargetCoorsForFudgeInter.super_RwV3d.x;
    (this->m_cvecStartingTargetForInterPol).super_RwV3d.y = RVar3;
    (this->m_cvecStartingUpForInterPol).super_RwV3d.z = this->Cams[uVar16].Up.super_RwV3d.z;
    RVar3 = this->Cams[uVar16].Up.super_RwV3d.y;
    (this->m_cvecStartingUpForInterPol).super_RwV3d.x = this->Cams[uVar16].Up.super_RwV3d.x;
    (this->m_cvecStartingUpForInterPol).super_RwV3d.y = RVar3;
    pfVar20 = &this->Cams[uVar16].m_fTrueBeta;
    this->m_fStartingAlphaForInterPol = this->Cams[uVar16].m_fTrueAlpha;
  }
  else {
    RVar3 = (this->SourceDuringInter).super_RwV3d.x;
    RVar8 = (this->SourceDuringInter).super_RwV3d.y;
    (this->m_cvecStartingSourceForInterPol).super_RwV3d.z = (this->SourceDuringInter).super_RwV3d.z;
    (this->m_cvecStartingSourceForInterPol).super_RwV3d.x = RVar3;
    (this->m_cvecStartingSourceForInterPol).super_RwV3d.y = RVar8;
    RVar3 = (this->UpDuringInter).super_RwV3d.z;
    (this->m_cvecStartingTargetForInterPol).super_RwV3d.z = (this->TargetDuringInter).super_RwV3d.z;
    RVar8 = (this->TargetDuringInter).super_RwV3d.x;
    RVar9 = (this->TargetDuringInter).super_RwV3d.y;
    RVar10 = (this->UpDuringInter).super_RwV3d.x;
    RVar11 = (this->UpDuringInter).super_RwV3d.y;
    (this->m_cvecStartingUpForInterPol).super_RwV3d.z = RVar3;
    (this->m_cvecStartingTargetForInterPol).super_RwV3d.x = RVar8;
    (this->m_cvecStartingTargetForInterPol).super_RwV3d.y = RVar9;
    (this->m_cvecStartingUpForInterPol).super_RwV3d.x = RVar10;
    (this->m_cvecStartingUpForInterPol).super_RwV3d.y = RVar11;
    this->m_fStartingAlphaForInterPol = this->m_fAlphaDuringInterPol;
    pfVar20 = &this->m_fBetaDuringInterPol;
  }
  this->m_fStartingBetaForInterPol = *pfVar20;
  this->Cams[uVar16].m_bCamLookingAtVector = this->m_bLookingAtVector;
  this->Cams[uVar16].m_cvecCamFixedModeVector.super_RwV3d.z =
       (this->m_vecFixedModeVector).super_RwV3d.z;
  RVar3 = (pCVar1->super_RwV3d).y;
  this->Cams[uVar16].m_cvecCamFixedModeVector.super_RwV3d.x = (pCVar1->super_RwV3d).x;
  this->Cams[uVar16].m_cvecCamFixedModeVector.super_RwV3d.y = RVar3;
  this->Cams[uVar16].m_cvecCamFixedModeSource.super_RwV3d.z =
       (this->m_vecFixedModeSource).super_RwV3d.z;
  RVar3 = (this->m_vecFixedModeSource).super_RwV3d.y;
  this->Cams[uVar16].m_cvecCamFixedModeSource.super_RwV3d.x =
       (this->m_vecFixedModeSource).super_RwV3d.x;
  this->Cams[uVar16].m_cvecCamFixedModeSource.super_RwV3d.y = RVar3;
  this->Cams[uVar16].m_cvecCamFixedModeUpOffSet.super_RwV3d.z =
       (this->m_vecFixedModeUpOffSet).super_RwV3d.z;
  RVar3 = (pCVar2->super_RwV3d).y;
  this->Cams[uVar16].m_cvecCamFixedModeUpOffSet.super_RwV3d.x = (pCVar2->super_RwV3d).x;
  this->Cams[uVar16].m_cvecCamFixedModeUpOffSet.super_RwV3d.y = RVar3;
  pCVar13 = this->Cams[uVar16].CamTargetEntity;
  this->Cams[uVar16].Mode = Mode;
  if (pCVar13 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(pCVar13,&this->Cams[uVar16].CamTargetEntity);
    uVar16 = (ulong)this->ActiveCam;
  }
  pCVar13 = this->pTargetEntity;
  this->Cams[uVar16].CamTargetEntity = pCVar13;
  CEntity::RegisterReference(pCVar13,&this->Cams[uVar16].CamTargetEntity);
  this->m_uiTransitionState = '\x01';
  uVar12 = CTimer::m_snTimeInMilliseconds;
  bVar4 = this->ActiveCam;
  this->m_uiTransitionJUSTStarted = '\x01';
  this->m_uiTimeTransitionStart = uVar12;
  this->m_fStartingFOVForInterPol = this->Cams[bVar4].FOV;
  (this->m_cvecSourceSpeedAtStartInter).super_RwV3d.z =
       this->Cams[bVar4].m_cvecSourceSpeedOverOneFrame.super_RwV3d.z;
  RVar3 = this->Cams[bVar4].m_cvecSourceSpeedOverOneFrame.super_RwV3d.y;
  (this->m_cvecSourceSpeedAtStartInter).super_RwV3d.x =
       this->Cams[bVar4].m_cvecSourceSpeedOverOneFrame.super_RwV3d.x;
  (this->m_cvecSourceSpeedAtStartInter).super_RwV3d.y = RVar3;
  (this->m_cvecTargetSpeedAtStartInter).super_RwV3d.z =
       this->Cams[bVar4].m_cvecTargetSpeedOverOneFrame.super_RwV3d.z;
  RVar3 = this->Cams[bVar4].m_cvecTargetSpeedOverOneFrame.super_RwV3d.y;
  (this->m_cvecTargetSpeedAtStartInter).super_RwV3d.x =
       this->Cams[bVar4].m_cvecTargetSpeedOverOneFrame.super_RwV3d.x;
  (this->m_cvecTargetSpeedAtStartInter).super_RwV3d.y = RVar3;
  (this->m_cvecUpSpeedAtStartInter).super_RwV3d.z =
       this->Cams[bVar4].m_cvecUpOverOneFrame.super_RwV3d.z;
  RVar3 = this->Cams[bVar4].m_cvecUpOverOneFrame.super_RwV3d.y;
  (this->m_cvecUpSpeedAtStartInter).super_RwV3d.x =
       this->Cams[bVar4].m_cvecUpOverOneFrame.super_RwV3d.x;
  (this->m_cvecUpSpeedAtStartInter).super_RwV3d.y = RVar3;
  this->m_fAlphaSpeedAtStartInter = this->Cams[bVar4].m_fAlphaSpeedOverOneFrame;
  this->m_fBetaSpeedAtStartInter = this->Cams[bVar4].m_fBetaSpeedOverOneFrame;
  this->m_fFOVSpeedAtStartInter = this->Cams[bVar4].m_fFovSpeedOverOneFrame;
  if (this->m_bLookingAtPlayer == false) {
    if (this->m_bScriptParametersSetForInterPol == false) {
      UVar21 = this->m_uiTransitionDuration;
      fVar15 = this->m_fFractionInterToStopMoving;
      fVar23 = this->m_fFractionInterToStopCatchUp;
    }
    else {
      fVar23 = this->m_fScriptPercentageInterToCatchUp;
      fVar15 = this->m_fScriptPercentageInterToStopMoving;
      UVar21 = this->m_fScriptTimeForInterPolation;
      this->m_fFractionInterToStopMoving = fVar15;
      this->m_fFractionInterToStopCatchUp = fVar23;
      this->m_uiTransitionDuration = UVar21;
    }
    this->m_uiTransitionDurationTargetCoors = UVar21;
    this->m_fFractionInterToStopMovingTarget = fVar15;
  }
  else {
    fVar23 = 1.0;
    this->m_uiTransitionDurationTargetCoors = UVar21;
    this->m_fFractionInterToStopMovingTarget = 0.0;
  }
  this->m_fFractionInterToStopCatchUpTarget = fVar23;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b8d2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5b8d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b8d44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5b8d44` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5b8d44` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b8d44` | **PTRADD** | `(unique, 0x10000fba, 8)` | `(unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5b8d44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fba, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b8d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x5b8d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5b8d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5b8d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b8d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x5b8d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5b8d4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5b8d4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b8d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018ea, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 17 | `0x5b8d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b8d50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b8d50` | **PTRSUB** | `(unique, 0x100018ea, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b8d50` | **PTRSUB** | `(unique, 0x100018f2, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b8d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018f2, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 22 | `0x5b8d54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x5b8d54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5b8d54` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b8d54` | **PTRADD** | `(unique, 0x10000fca, 8)` | `(unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5b8d54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fca, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b8d60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Unsigned integer less-than (<) |
| 28 | `0x5b8d60` | **CBRANCH** | `` | `(ram, 0x5b8dc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5b8d68` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 30 | `0x5b8d68` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 31 | `0x5b8d78` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x186f8400000180, 8)` | Bitwise AND |
| 32 | `0x5b8d7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x5b8d7c` | **CBRANCH** | `` | `(ram, 0x5b8dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5b8d80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x5b8d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b8d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x5b8d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b8d88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f42, 1), (const, 0x7, 1)` | Bitwise AND |
| 39 | `0x5b8d88` | **CAST** | `(unique, 0x10001f42, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x5b8d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 41 | `0x5b8d90` | **CBRANCH** | `` | `(ram, 0x5b8dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5b8d9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001802, 8)` | Load value from memory address |
| 43 | `0x5b8d9c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b8d9c` | **PTRADD** | `(unique, 0x10000fda, 8)` | `(unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5b8d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fda, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b8d9c` | **PTRSUB** | `(unique, 0x100015ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b8d9c` | **PTRSUB** | `(unique, 0x10001802, 8)` | `(unique, 0x100015ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b8da0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x5b8da0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b8da0` | **PTRADD** | `(unique, 0x10000fea, 8)` | `(unique, 0x100001ba, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5b8da0` | **PTRSUB** | `(unique, 0x10000ff2, 8)` | `(unique, 0x10000fea, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b8da0` | **PTRSUB** | `(unique, 0x100015c2, 8)` | `(unique, 0x10000ff2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b8da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b8da4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 55 | `0x5b8da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5b8da4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b8db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x5b8db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b8db4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 60 | `0x5b8db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 61 | `0x5b8db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b8db8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b8db8` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5b8db8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b8db8` | **PTRSUB** | `(unique, 0x10001002, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b8db8` | **INT_ADD** | `(unique, 0x10001f4b, 8)` | `(unique, 0x10001f43, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x5b8db8` | **CAST** | `(unique, 0x10001f43, 8)` | `(unique, 0x10001002, 8)` | Type cast without changing bit representation |
| 68 | `0x5b8db8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001f4b, 8)` | Type cast without changing bit representation |
| 69 | `0x5b8dbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5b8dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b8dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x5b8dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5b8dc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5b8dc0` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5b8dc0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b8dc0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b8dc0` | **PTRSUB** | `(unique, 0x10001012, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b8dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b8dc0` | **PTRSUB** | `(unique, 0x100015d2, 8)` | `(unique, 0x10001012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b8dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x5b8dc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x5b8dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b8dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x5b8dc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5b8dc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5b8dc8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5b8dc8` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b8dc8` | **PTRSUB** | `(unique, 0x10001022, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b8dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b8dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b8dd8` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5b8dd8` | **PTRADD** | `(unique, 0x10001032, 8)` | `(unique, 0x1000027a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5b8ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x5b8ddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b8ddc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b8ddc` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b8ddc` | **PTRADD** | `(unique, 0x10001042, 8)` | `(unique, 0x10000292, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5b8ddc` | **PTRSUB** | `(unique, 0x1000104a, 8)` | `(unique, 0x10001042, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b8ddc` | **PTRSUB** | `(unique, 0x100015e2, 8)` | `(unique, 0x1000104a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5b8ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b8de0` | **PTRSUB** | `(unique, 0x100018fa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b8de0` | **PTRSUB** | `(unique, 0x10001902, 8)` | `(unique, 0x100018fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5b8de0` | **PTRSUB** | `(unique, 0x1000190a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b8de0` | **PTRSUB** | `(unique, 0x10001912, 8)` | `(unique, 0x1000190a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b8de0` | **LOAD** | `(unique, 0x1000191a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001902, 8)` | Load value from memory address |
| 106 | `0x5b8de0` | **LOAD** | `(unique, 0x1000191e, 4)` | `(const, 0x1b1, 4), (unique, 0x10001912, 8)` | Load value from memory address |
| 107 | `0x5b8de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001932, 8), (unique, 0x1000191a, 4)` | Store value to memory address |
| 108 | `0x5b8de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b8de4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b8de4` | **PTRSUB** | `(unique, 0x10001922, 8)` | `(unique, 0x10001032, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b8de4` | **PTRSUB** | `(unique, 0x1000192a, 8)` | `(unique, 0x10001922, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5b8de4` | **PTRSUB** | `(unique, 0x10001932, 8)` | `(unique, 0x1000192a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5b8de4` | **PTRSUB** | `(unique, 0x1000193a, 8)` | `(unique, 0x10001032, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5b8de4` | **PTRSUB** | `(unique, 0x10001942, 8)` | `(unique, 0x1000193a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5b8de4` | **PTRSUB** | `(unique, 0x1000194a, 8)` | `(unique, 0x10001942, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b8de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000194a, 8), (unique, 0x1000191e, 4)` | Store value to memory address |
| 117 | `0x5b8de8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x5b8de8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5b8de8` | **PTRADD** | `(unique, 0x1000105a, 8)` | `(unique, 0x100002b2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5b8de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000105a, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5b8dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x5b8dec` | **CBRANCH** | `` | `(ram, 0x5b8dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5b8df0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5b8df0` | **PTRADD** | `(unique, 0x1000106a, 8)` | `(unique, 0x100002ca, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5b8df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000106a, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5b8df4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x5b8df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b8df4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b8df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x5b8df8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x5b8df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b8dfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x5b8dfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5b8dfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5b8dfc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5b8dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5b8e0c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5b8e0c` | **PTRADD** | `(unique, 0x1000107a, 8)` | `(unique, 0x10000312, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5b8e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000107a, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5b8e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x5b8e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b8e10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b8e10` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5b8e10` | **PTRADD** | `(unique, 0x1000108a, 8)` | `(unique, 0x1000032a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5b8e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000108a, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b8e14` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 147 | `0x5b8e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5b8e14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5b8e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x5b8e18` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x5b8e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5b8e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x5b8e1c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b8e1c` | **PTRSUB** | `(unique, 0x1000109a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5b8e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000109a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5b8e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 157 | `0x5b8e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5b8e28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b8e28` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5b8e28` | **PTRADD** | `(unique, 0x100010aa, 8)` | `(unique, 0x10000382, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5b8e28` | **PTRSUB** | `(unique, 0x100010b2, 8)` | `(unique, 0x100010aa, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5b8e28` | **PTRSUB** | `(unique, 0x10001602, 8)` | `(unique, 0x100010b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5b8e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001602, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5b8e2c` | **PTRSUB** | `(unique, 0x10001952, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5b8e2c` | **PTRSUB** | `(unique, 0x1000195a, 8)` | `(unique, 0x10001952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5b8e2c` | **PTRSUB** | `(unique, 0x10001962, 8)` | `(unique, 0x1000195a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5b8e2c` | **PTRSUB** | `(unique, 0x1000196a, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5b8e2c` | **PTRSUB** | `(unique, 0x10001972, 8)` | `(unique, 0x1000196a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b8e2c` | **PTRSUB** | `(unique, 0x1000197a, 8)` | `(unique, 0x10001972, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5b8e2c` | **LOAD** | `(unique, 0x10001982, 4)` | `(const, 0x1b1, 4), (unique, 0x10001962, 8)` | Load value from memory address |
| 171 | `0x5b8e2c` | **LOAD** | `(unique, 0x10001986, 4)` | `(const, 0x1b1, 4), (unique, 0x1000197a, 8)` | Load value from memory address |
| 172 | `0x5b8e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b8e34` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5b8e34` | **PTRADD** | `(unique, 0x100010c2, 8)` | `(unique, 0x100003b2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5b8e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000199a, 8), (unique, 0x10001982, 4)` | Store value to memory address |
| 176 | `0x5b8e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5b8e38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b8e38` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5b8e38` | **PTRADD** | `(unique, 0x100010d2, 8)` | `(unique, 0x100003ca, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x5b8e38` | **PTRSUB** | `(unique, 0x1000198a, 8)` | `(unique, 0x100010d2, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5b8e38` | **PTRSUB** | `(unique, 0x10001992, 8)` | `(unique, 0x1000198a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5b8e38` | **PTRSUB** | `(unique, 0x1000199a, 8)` | `(unique, 0x10001992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b8e38` | **PTRSUB** | `(unique, 0x100019a2, 8)` | `(unique, 0x100010d2, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5b8e38` | **PTRSUB** | `(unique, 0x100019aa, 8)` | `(unique, 0x100019a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5b8e38` | **PTRSUB** | `(unique, 0x100019b2, 8)` | `(unique, 0x100019aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5b8e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b2, 8), (unique, 0x10001986, 4)` | Store value to memory address |
| 187 | `0x5b8e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x5b8e3c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b8e3c` | **PTRSUB** | `(unique, 0x100010e2, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5b8e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b8e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 192 | `0x5b8e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b8e40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5b8e40` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5b8e40` | **PTRADD** | `(unique, 0x100010f2, 8)` | `(unique, 0x100003fa, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x5b8e40` | **PTRSUB** | `(unique, 0x100010fa, 8)` | `(unique, 0x100010f2, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5b8e40` | **PTRSUB** | `(unique, 0x10001622, 8)` | `(unique, 0x100010fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5b8e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001622, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5b8e44` | **PTRSUB** | `(unique, 0x100019ba, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5b8e44` | **PTRSUB** | `(unique, 0x100019c2, 8)` | `(unique, 0x100019ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5b8e44` | **PTRSUB** | `(unique, 0x100019ca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5b8e44` | **PTRSUB** | `(unique, 0x100019d2, 8)` | `(unique, 0x100019ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5b8e44` | **LOAD** | `(unique, 0x100019da, 4)` | `(const, 0x1b1, 4), (unique, 0x100019c2, 8)` | Load value from memory address |
| 204 | `0x5b8e44` | **LOAD** | `(unique, 0x100019de, 4)` | `(const, 0x1b1, 4), (unique, 0x100019d2, 8)` | Load value from memory address |
| 205 | `0x5b8e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f2, 8), (unique, 0x100019da, 4)` | Store value to memory address |
| 206 | `0x5b8e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b8e48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5b8e48` | **PTRSUB** | `(unique, 0x100019e2, 8)` | `(unique, 0x100010c2, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5b8e48` | **PTRSUB** | `(unique, 0x100019ea, 8)` | `(unique, 0x100019e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5b8e48` | **PTRSUB** | `(unique, 0x100019f2, 8)` | `(unique, 0x100019ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5b8e48` | **PTRSUB** | `(unique, 0x100019fa, 8)` | `(unique, 0x100010c2, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5b8e48` | **PTRSUB** | `(unique, 0x10001a02, 8)` | `(unique, 0x100019fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5b8e48` | **PTRSUB** | `(unique, 0x10001a0a, 8)` | `(unique, 0x10001a02, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5b8e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a0a, 8), (unique, 0x100019de, 4)` | Store value to memory address |
| 215 | `0x5b8e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x5b8e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5b8e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 218 | `0x5b8e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5b8e5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5b8e5c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5b8e5c` | **PTRADD** | `(unique, 0x1000110a, 8)` | `(unique, 0x1000042a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5b8e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000110a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5b8e74` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 224 | `0x5b8e80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 225 | `0x5b8e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5b8e80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b8e84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x5b8e84` | **CBRANCH** | `` | `(ram, 0x5b8eb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5b8e90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 230 | `0x5b8e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5b8e90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5b8e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x5b8e94` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5b8e94` | **PTRSUB** | `(unique, 0x1000111a, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5b8e94` | **PTRSUB** | `(unique, 0x1000163a, 8)` | `(unique, 0x1000111a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5b8e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000163a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5b8ea0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x5b8ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5b8ea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 240 | `0x5b8ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5b8ea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5b8ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x5b8ea8` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5b8ea8` | **PTRSUB** | `(unique, 0x1000112a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5b8ea8` | **PTRSUB** | `(unique, 0x1000164a, 8)` | `(unique, 0x1000112a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5b8ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000164a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5b8eac` | **BRANCH** | `` | `(ram, 0x5b8ed8, 1)` | Unconditional jump to target address |
| 248 | `0x5b8ebc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 249 | `0x5b8ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000113a, 8)` | Load value from memory address |
| 250 | `0x5b8ecc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5b8ecc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x5b8ecc` | **PTRSUB** | `(unique, 0x1000113a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5b8ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x5b8ed0` | **PTRSUB** | `(unique, 0x1000165a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5b8ed0` | **PTRSUB** | `(unique, 0x1000183a, 8)` | `(unique, 0x1000165a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5b8ed0` | **PTRSUB** | `(unique, 0x100018c2, 8)` | `(unique, 0x1000183a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5b8ed0` | **PTRSUB** | `(unique, 0x100018d2, 8)` | `(unique, 0x100018c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5b8ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5b8ed4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x5b8ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5b8ed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x5b8ed8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5b8ed8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5b8ed8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5b8ed8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5b8ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5b8ee0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 268 | `0x5b8ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5b8ee0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5b8ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 271 | `0x5b8ee4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x5b8ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5b8ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 274 | `0x5b8ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5b8ef0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5b8ef0` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5b8ef0` | **PTRADD** | `(unique, 0x10001142, 8)` | `(unique, 0x100004aa, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5b8ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001142, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5b8ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x5b8ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5b8ef4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5b8ef4` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5b8ef4` | **PTRADD** | `(unique, 0x10001152, 8)` | `(unique, 0x100004c2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5b8ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001152, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5b8efc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5b8efc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5b8efc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5b8f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x5b8f00` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5b8f00` | **PTRADD** | `(unique, 0x10001162, 8)` | `(unique, 0x1000050a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x5b8f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001162, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5b8f04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 293 | `0x5b8f04` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5b8f04` | **PTRADD** | `(unique, 0x10001172, 8)` | `(unique, 0x10000522, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x5b8f04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001172, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5b8f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 297 | `0x5b8f10` | **CBRANCH** | `` | `(ram, 0x5b8f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x5b8f14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 299 | `0x5b8f18` | **CBRANCH** | `` | `(ram, 0x5b8f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5b8f1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 301 | `0x5b8f20` | **CBRANCH** | `` | `(ram, 0x5b8f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x5b8f24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 303 | `0x5b8f28` | **CBRANCH** | `` | `(ram, 0x5b8f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5b8f2c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5b8f2c` | **PTRADD** | `(unique, 0x10001182, 8)` | `(unique, 0x1000053a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5b8f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001182, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5b8f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 2)` | Store value to memory address |
| 308 | `0x5b8f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5b8f30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5b8f34` | **BRANCH** | `` | `(ram, 0x5b8f5c, 1)` | Unconditional jump to target address |
| 311 | `0x5b8f40` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5b8f40` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000562, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x5b8f44` | **CALL** | `` | `(ram, 0x5b06a4, 8), (register, 0x4000, 8)` | Direct function call |
| 314 | `0x5b8f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5b8f44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5b8f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x5b8f48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 318 | `0x5b8f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5b8f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 320 | `0x5b8f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5b8f54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5b8f54` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5b8f54` | **PTRADD** | `(unique, 0x1000119a, 8)` | `(unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x5b8f54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000119a, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5b8f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 326 | `0x5b8f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5b8f58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5b8f58` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5b8f58` | **PTRADD** | `(unique, 0x100011aa, 8)` | `(unique, 0x100005aa, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5b8f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011aa, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5b8f5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5b8f5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5b8f5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5b8f70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| 335 | `0x5b8f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 336 | `0x5b8f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5b8f74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5b8f74` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5b8f74` | **PTRADD** | `(unique, 0x100011ba, 8)` | `(unique, 0x100005ca, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x5b8f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011ba, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5b8f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x546, 4)` | Store value to memory address |
| 342 | `0x5b8f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5b8f78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5b8f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5b8f7c` | **CBRANCH** | `` | `(ram, 0x5b8f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x5b8f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| 347 | `0x5b8f84` | **CBRANCH** | `` | `(ram, 0x5b8f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x5b8f88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x708, 4)` | Direct copy/assignment of a value |
| 349 | `0x5b8f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 350 | `0x5b8f8c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5b8f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5b8f8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5b8f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5b8f90` | **BRANCH** | `` | `(ram, 0x5b918c, 1)` | Unconditional jump to target address |
| 355 | `0x5b8f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 356 | `0x5b8f98` | **CBRANCH** | `` | `(ram, 0x5b8fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x5b8fa0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x36, 2)` | Unsigned integer less-than (<) |
| 358 | `0x5b8fa0` | **CBRANCH** | `` | `(ram, 0x5b9150, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5b8fb4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 360 | `0x5b8fb4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 361 | `0x5b8fbc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20000810000810, 8)` | Bitwise AND |
| 362 | `0x5b8fc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x5b8fc0` | **CBRANCH** | `` | `(ram, 0x5b912c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 364 | `0x5b8fd4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3f6666663dcccccd, 8)` | Direct copy/assignment of a value |
| 365 | `0x5b8fd8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2ee, 4)` | Direct copy/assignment of a value |
| 366 | `0x5b8fdc` | **BRANCH** | `` | `(ram, 0x5b9008, 1)` | Unconditional jump to target address |
| 367 | `0x5b8fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Integer inequality comparison (!=) |
| 368 | `0x5b8fe4` | **CBRANCH** | `` | `(ram, 0x5b9134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x5b8fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23, 2)` | Integer equality comparison (==) |
| 370 | `0x5b8fec` | **CBRANCH** | `` | `(ram, 0x5b9150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5b9000` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3f4ccccd3e4ccccd, 8)` | Direct copy/assignment of a value |
| 372 | `0x5b9004` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 373 | `0x5b9008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a12, 8), (unique, 0x10001f5b, 4)` | Store value to memory address |
| 374 | `0x5b9008` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5b9008` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5b9008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5b9008` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5b9008` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 379 | `0x5b9008` | **SUBPIECE** | `(register, 0x4054, 4)` | `(unique, 0x10001a22, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x5b9008` | **PTRSUB** | `(unique, 0x10001a12, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5b9008` | **PTRSUB** | `(unique, 0x10001a1a, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5b9008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a1a, 8), (unique, 0x10001f5f, 4)` | Store value to memory address |
| 383 | `0x5b9008` | **INT_RIGHT** | `(unique, 0x10001a22, 8)` | `(unique, 0x10001f53, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 384 | `0x5b9008` | **CAST** | `(unique, 0x10001f53, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 385 | `0x5b9008` | **CAST** | `(unique, 0x10001f5b, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 386 | `0x5b9008` | **CAST** | `(unique, 0x10001f5f, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 387 | `0x5b900c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 388 | `0x5b900c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5b900c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5b900c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5b9010` | **BRANCH** | `` | `(ram, 0x5b918c, 1)` | Unconditional jump to target address |
| 392 | `0x5b901c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x5b901c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5b901c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5b901c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5b901c` | **PTRADD** | `(unique, 0x100011ca, 8)` | `(unique, 0x1000060a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x5b901c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ca, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5b9020` | **BRANCH** | `` | `(ram, 0x5b8ef8, 1)` | Unconditional jump to target address |
| 399 | `0x5b9024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 400 | `0x5b9024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5b9028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x5b9028` | **CBRANCH** | `` | `(ram, 0x5b9064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5b9038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000184a, 8)` | Load value from memory address |
| 404 | `0x5b9038` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5b9038` | **PTRADD** | `(unique, 0x100011da, 8)` | `(unique, 0x1000064a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x5b9038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011da, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5b9038` | **PTRSUB** | `(unique, 0x1000166a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5b9038` | **PTRSUB** | `(unique, 0x1000184a, 8)` | `(unique, 0x1000166a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5b903c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x5b903c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5b903c` | **PTRADD** | `(unique, 0x100011ea, 8)` | `(unique, 0x1000066a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5b903c` | **PTRSUB** | `(unique, 0x100011f2, 8)` | `(unique, 0x100011ea, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5b903c` | **PTRSUB** | `(unique, 0x10001672, 8)` | `(unique, 0x100011f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5b903c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001672, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5b9040` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 416 | `0x5b9040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5b9040` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5b9048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 419 | `0x5b9048` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 420 | `0x5b9048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5b9058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 422 | `0x5b905c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 423 | `0x5b905c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5b905c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5b905c` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5b905c` | **PTRADD** | `(unique, 0x10001202, 8)` | `(unique, 0x1000069a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x5b905c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001202, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5b9060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 429 | `0x5b9060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5b9060` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5b9060` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5b9060` | **PTRADD** | `(unique, 0x10001212, 8)` | `(unique, 0x100006b2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x5b9060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001212, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5b9064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 435 | `0x5b9064` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5b9064` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5b9064` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5b9064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5b9068` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 440 | `0x5b9068` | **CBRANCH** | `` | `(ram, 0x5b9074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5b9070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 442 | `0x5b9070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5b9070` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5b9070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5b9074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5b9074` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5b907c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 448 | `0x5b907c` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5b907c` | **PTRADD** | `(unique, 0x10001222, 8)` | `(unique, 0x100006e2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x5b907c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001222, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5b9080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 452 | `0x5b9084` | **CBRANCH** | `` | `(ram, 0x5b8ef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x5b9094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 454 | `0x5b9094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5b9094` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5b9094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5b90a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000185a, 8)` | Load value from memory address |
| 458 | `0x5b90a0` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5b90a0` | **PTRADD** | `(unique, 0x10001232, 8)` | `(unique, 0x1000071a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x5b90a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001232, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5b90a0` | **PTRSUB** | `(unique, 0x10001682, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5b90a0` | **PTRSUB** | `(unique, 0x1000185a, 8)` | `(unique, 0x10001682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5b90a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x5b90a4` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5b90a4` | **PTRADD** | `(unique, 0x10001242, 8)` | `(unique, 0x1000073a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x5b90a4` | **PTRSUB** | `(unique, 0x1000124a, 8)` | `(unique, 0x10001242, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5b90a4` | **PTRSUB** | `(unique, 0x1000168a, 8)` | `(unique, 0x1000124a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5b90a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5b90a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 470 | `0x5b90a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5b90a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5b90bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 473 | `0x5b90bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5b90c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 475 | `0x5b90c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f75be0b, 4)` | Floating-point addition |
| 476 | `0x5b90c8` | **BRANCH** | `` | `(ram, 0x5b9108, 1)` | Unconditional jump to target address |
| 477 | `0x5b90cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x5b90cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5b90d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 480 | `0x5b90d0` | **CBRANCH** | `` | `(ram, 0x5b8ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 481 | `0x5b90d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 482 | `0x5b90d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5b90d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 484 | `0x5b90d8` | **CBRANCH** | `` | `(ram, 0x5b8ef8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 485 | `0x5b90e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 486 | `0x5b90e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5b90e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5b90e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5b90f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000186a, 8)` | Load value from memory address |
| 490 | `0x5b90f4` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5b90f4` | **PTRADD** | `(unique, 0x1000125a, 8)` | `(unique, 0x1000078a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x5b90f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000125a, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5b90f4` | **PTRSUB** | `(unique, 0x1000169a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5b90f4` | **PTRSUB** | `(unique, 0x1000186a, 8)` | `(unique, 0x1000169a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5b90f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 496 | `0x5b90f8` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5b90f8` | **PTRADD** | `(unique, 0x1000126a, 8)` | `(unique, 0x100007aa, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x5b90f8` | **PTRSUB** | `(unique, 0x10001272, 8)` | `(unique, 0x1000126a, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5b90f8` | **PTRSUB** | `(unique, 0x100016a2, 8)` | `(unique, 0x10001272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5b90f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5b90fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 502 | `0x5b90fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5b90fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5b9100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 505 | `0x5b9100` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 506 | `0x5b9100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5b9108` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5b9108` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5b9108` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5b9108` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5b910c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 512 | `0x5b910c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5b910c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5b910c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5b910c` | **PTRADD** | `(unique, 0x10001282, 8)` | `(unique, 0x100007d2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x5b910c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001282, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5b9110` | **BRANCH** | `` | `(ram, 0x5b8ef8, 1)` | Unconditional jump to target address |
| 518 | `0x5b9124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e860a92, 4)` | Store value to memory address |
| 519 | `0x5b9124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5b9124` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5b9124` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5b9124` | **PTRADD** | `(unique, 0x10001292, 8)` | `(unique, 0x100007f2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x5b9124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001292, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5b9128` | **BRANCH** | `` | `(ram, 0x5b8ef8, 1)` | Unconditional jump to target address |
| 525 | `0x5b912c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0xf, 8)` | Integer equality comparison (==) |
| 526 | `0x5b9130` | **CBRANCH** | `` | `(ram, 0x5b9150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 527 | `0x5b9148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a2a, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 528 | `0x5b9148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5b9148` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5b9148` | **PTRSUB** | `(unique, 0x10001a2a, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5b9148` | **PTRSUB** | `(unique, 0x10001a32, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5b9148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a32, 8), (const, 0x3f733333, 4)` | Store value to memory address |
| 533 | `0x5b914c` | **BRANCH** | `` | `(ram, 0x5b918c, 1)` | Unconditional jump to target address |
| 534 | `0x5b9150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| 535 | `0x5b9154` | **CBRANCH** | `` | `(ram, 0x5b93c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x5b915c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 537 | `0x5b9160` | **CBRANCH** | `` | `(ram, 0x5b93c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 538 | `0x5b9164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x5b9164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5b9168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 541 | `0x5b9168` | **CBRANCH** | `` | `(ram, 0x5b93c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5b9184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x320, 4)` | Store value to memory address |
| 543 | `0x5b9184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5b9184` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5b9184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5b9188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a3a, 8), (const, 0x3ca3d70a, 4)` | Store value to memory address |
| 547 | `0x5b9188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5b9188` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5b9188` | **PTRSUB** | `(unique, 0x10001a3a, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x5b9188` | **PTRSUB** | `(unique, 0x10001a42, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5b9188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a42, 8), (const, 0x3f7ae148, 4)` | Store value to memory address |
| 552 | `0x5b918c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x258, 4)` | Direct copy/assignment of a value |
| 553 | `0x5b918c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5b918c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5b9190` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5b9190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5b9190` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5b919c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 559 | `0x5b919c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5b919c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5b919c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5b919c` | **COPY** | `(unique, 0x10001f3a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 563 | `0x5b91a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 564 | `0x5b91a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5b91ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 566 | `0x5b91ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5b91ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5b91ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5d, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5b91b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001f3a, 4)` | Store value to memory address |
| 570 | `0x5b91b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5b91b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5b91b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5b91b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 574 | `0x5b91b4` | **CBRANCH** | `` | `(ram, 0x5b9204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 575 | `0x5b91b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x5b91b8` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5b91b8` | **PTRSUB** | `(unique, 0x100012a2, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5b91b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5b91bc` | **PTRSUB** | `(unique, 0x10001a4a, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5b91bc` | **PTRSUB** | `(unique, 0x10001a52, 8)` | `(unique, 0x10001a4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5b91bc` | **PTRSUB** | `(unique, 0x10001a5a, 8)` | `(unique, 0x10001a52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5b91bc` | **PTRSUB** | `(unique, 0x10001a62, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5b91bc` | **PTRSUB** | `(unique, 0x10001a6a, 8)` | `(unique, 0x10001a62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5b91bc` | **PTRSUB** | `(unique, 0x10001a72, 8)` | `(unique, 0x10001a6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5b91bc` | **LOAD** | `(unique, 0x10001a7a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a5a, 8)` | Load value from memory address |
| 586 | `0x5b91bc` | **LOAD** | `(unique, 0x10001a7e, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a72, 8)` | Load value from memory address |
| 587 | `0x5b91c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 588 | `0x5b91c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5b91c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5b91c4` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5b91c4` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5b91c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5b91c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a92, 8), (unique, 0x10001a7a, 4)` | Store value to memory address |
| 594 | `0x5b91c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5b91c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5b91c8` | **PTRSUB** | `(unique, 0x10001a82, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5b91c8` | **PTRSUB** | `(unique, 0x10001a8a, 8)` | `(unique, 0x10001a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5b91c8` | **PTRSUB** | `(unique, 0x10001a92, 8)` | `(unique, 0x10001a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5b91c8` | **PTRSUB** | `(unique, 0x10001a9a, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5b91c8` | **PTRSUB** | `(unique, 0x10001aa2, 8)` | `(unique, 0x10001a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5b91c8` | **PTRSUB** | `(unique, 0x10001aaa, 8)` | `(unique, 0x10001aa2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5b91c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aaa, 8), (unique, 0x10001a7e, 4)` | Store value to memory address |
| 603 | `0x5b91cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x5b91cc` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5b91cc` | **PTRSUB** | `(unique, 0x100012c2, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5b91cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5b91d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x5b91d4` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5b91d4` | **PTRSUB** | `(unique, 0x100012d2, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5b91d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5b91d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 612 | `0x5b91d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5b91d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5b91d8` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5b91d8` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(unique, 0x100008b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5b91d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5b91dc` | **PTRSUB** | `(unique, 0x10001ab2, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5b91dc` | **PTRSUB** | `(unique, 0x10001aba, 8)` | `(unique, 0x10001ab2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5b91dc` | **PTRSUB** | `(unique, 0x10001ac2, 8)` | `(unique, 0x10001aba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5b91dc` | **PTRSUB** | `(unique, 0x10001aca, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5b91dc` | **PTRSUB** | `(unique, 0x10001ad2, 8)` | `(unique, 0x10001aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5b91dc` | **PTRSUB** | `(unique, 0x10001ada, 8)` | `(unique, 0x10001ad2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5b91dc` | **LOAD** | `(unique, 0x10001ae2, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ac2, 8)` | Load value from memory address |
| 624 | `0x5b91dc` | **LOAD** | `(unique, 0x10001ae6, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ada, 8)` | Load value from memory address |
| 625 | `0x5b91e0` | **PTRSUB** | `(unique, 0x10001b1a, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5b91e0` | **PTRSUB** | `(unique, 0x10001b22, 8)` | `(unique, 0x10001b1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5b91e0` | **PTRSUB** | `(unique, 0x10001b2a, 8)` | `(unique, 0x10001b22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x5b91e0` | **PTRSUB** | `(unique, 0x10001b32, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5b91e0` | **PTRSUB** | `(unique, 0x10001b3a, 8)` | `(unique, 0x10001b32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5b91e0` | **PTRSUB** | `(unique, 0x10001b42, 8)` | `(unique, 0x10001b3a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5b91e0` | **LOAD** | `(unique, 0x10001b4a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b2a, 8)` | Load value from memory address |
| 632 | `0x5b91e0` | **LOAD** | `(unique, 0x10001b4e, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b42, 8)` | Load value from memory address |
| 633 | `0x5b91e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 634 | `0x5b91e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5b91e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5b91e4` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5b91e4` | **PTRSUB** | `(unique, 0x100012f2, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5b91e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5b91e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001afa, 8), (unique, 0x10001ae2, 4)` | Store value to memory address |
| 640 | `0x5b91e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5b91e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5b91e8` | **PTRSUB** | `(unique, 0x10001aea, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5b91e8` | **PTRSUB** | `(unique, 0x10001af2, 8)` | `(unique, 0x10001aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5b91e8` | **PTRSUB** | `(unique, 0x10001afa, 8)` | `(unique, 0x10001af2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x5b91e8` | **PTRSUB** | `(unique, 0x10001b02, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5b91e8` | **PTRSUB** | `(unique, 0x10001b0a, 8)` | `(unique, 0x10001b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x5b91e8` | **PTRSUB** | `(unique, 0x10001b12, 8)` | `(unique, 0x10001b0a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5b91e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b12, 8), (unique, 0x10001ae6, 4)` | Store value to memory address |
| 649 | `0x5b91f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b62, 8), (unique, 0x10001b4a, 4)` | Store value to memory address |
| 650 | `0x5b91f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5b91f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5b91f0` | **PTRSUB** | `(unique, 0x10001b52, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5b91f0` | **PTRSUB** | `(unique, 0x10001b5a, 8)` | `(unique, 0x10001b52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5b91f0` | **PTRSUB** | `(unique, 0x10001b62, 8)` | `(unique, 0x10001b5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5b91f0` | **PTRSUB** | `(unique, 0x10001b6a, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5b91f0` | **PTRSUB** | `(unique, 0x10001b72, 8)` | `(unique, 0x10001b6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5b91f0` | **PTRSUB** | `(unique, 0x10001b7a, 8)` | `(unique, 0x10001b72, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5b91f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b7a, 8), (unique, 0x10001b4e, 4)` | Store value to memory address |
| 659 | `0x5b91f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 660 | `0x5b91f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5b91f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 662 | `0x5b91f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5b91f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5b91f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5b91fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5b9200` | **BRANCH** | `` | `(ram, 0x5b9258, 1)` | Unconditional jump to target address |
| 667 | `0x5b920c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x5b920c` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5b920c` | **PTRADD** | `(unique, 0x10001302, 8)` | `(unique, 0x100009aa, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x5b920c` | **PTRSUB** | `(unique, 0x1000130a, 8)` | `(unique, 0x10001302, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5b920c` | **PTRSUB** | `(unique, 0x100016e2, 8)` | `(unique, 0x1000130a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5b920c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5b9210` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5b9210` | **PTRADD** | `(unique, 0x1000131a, 8)` | `(unique, 0x100009c2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x5b9214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 676 | `0x5b9214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5b9214` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5b9214` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5b9214` | **PTRSUB** | `(unique, 0x1000132a, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5b9214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000132a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5b9218` | **PTRSUB** | `(unique, 0x10001b82, 8)` | `(unique, 0x1000131a, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5b9218` | **PTRSUB** | `(unique, 0x10001b8a, 8)` | `(unique, 0x10001b82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5b9218` | **PTRSUB** | `(unique, 0x10001b92, 8)` | `(unique, 0x10001b8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5b9218` | **PTRSUB** | `(unique, 0x10001b9a, 8)` | `(unique, 0x1000131a, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5b9218` | **PTRSUB** | `(unique, 0x10001ba2, 8)` | `(unique, 0x10001b9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5b9218` | **PTRSUB** | `(unique, 0x10001baa, 8)` | `(unique, 0x10001ba2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5b9218` | **LOAD** | `(unique, 0x10001bb2, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b92, 8)` | Load value from memory address |
| 688 | `0x5b9218` | **LOAD** | `(unique, 0x10001bb6, 4)` | `(const, 0x1b1, 4), (unique, 0x10001baa, 8)` | Load value from memory address |
| 689 | `0x5b9220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bca, 8), (unique, 0x10001bb2, 4)` | Store value to memory address |
| 690 | `0x5b9220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5b9220` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5b9220` | **PTRSUB** | `(unique, 0x10001bba, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5b9220` | **PTRSUB** | `(unique, 0x10001bc2, 8)` | `(unique, 0x10001bba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5b9220` | **PTRSUB** | `(unique, 0x10001bca, 8)` | `(unique, 0x10001bc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x5b9220` | **PTRSUB** | `(unique, 0x10001bd2, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5b9220` | **PTRSUB** | `(unique, 0x10001bda, 8)` | `(unique, 0x10001bd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5b9220` | **PTRSUB** | `(unique, 0x10001be2, 8)` | `(unique, 0x10001bda, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x5b9220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001be2, 8), (unique, 0x10001bb6, 4)` | Store value to memory address |
| 699 | `0x5b9224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 700 | `0x5b9224` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5b9224` | **PTRADD** | `(unique, 0x1000133a, 8)` | `(unique, 0x100009fa, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x5b9224` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(unique, 0x1000133a, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5b9224` | **PTRSUB** | `(unique, 0x10001702, 8)` | `(unique, 0x10001342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5b9224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001702, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x5b9228` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x5b9228` | **PTRADD** | `(unique, 0x10001352, 8)` | `(unique, 0x10000a12, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x5b922c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 708 | `0x5b922c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5b922c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5b922c` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5b922c` | **PTRSUB** | `(unique, 0x10001362, 8)` | `(unique, 0x10000a22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5b922c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001362, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x5b9230` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x5b9230` | **PTRADD** | `(unique, 0x10001372, 8)` | `(unique, 0x10000a3a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x5b9230` | **PTRSUB** | `(unique, 0x10001bea, 8)` | `(unique, 0x10001372, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x5b9230` | **PTRSUB** | `(unique, 0x10001bf2, 8)` | `(unique, 0x10001bea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5b9230` | **PTRSUB** | `(unique, 0x10001bfa, 8)` | `(unique, 0x10001bf2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x5b9230` | **PTRSUB** | `(unique, 0x10001c02, 8)` | `(unique, 0x10001372, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5b9230` | **PTRSUB** | `(unique, 0x10001c0a, 8)` | `(unique, 0x10001c02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5b9230` | **PTRSUB** | `(unique, 0x10001c12, 8)` | `(unique, 0x10001c0a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5b9230` | **LOAD** | `(unique, 0x10001c1a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bfa, 8)` | Load value from memory address |
| 722 | `0x5b9230` | **LOAD** | `(unique, 0x10001c1e, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c12, 8)` | Load value from memory address |
| 723 | `0x5b9234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c32, 8), (unique, 0x10001c1a, 4)` | Store value to memory address |
| 724 | `0x5b9234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5b9234` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5b9234` | **PTRSUB** | `(unique, 0x10001c22, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x5b9234` | **PTRSUB** | `(unique, 0x10001c2a, 8)` | `(unique, 0x10001c22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5b9234` | **PTRSUB** | `(unique, 0x10001c32, 8)` | `(unique, 0x10001c2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5b9234` | **PTRSUB** | `(unique, 0x10001c3a, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x5b9234` | **PTRSUB** | `(unique, 0x10001c42, 8)` | `(unique, 0x10001c3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x5b9234` | **PTRSUB** | `(unique, 0x10001c4a, 8)` | `(unique, 0x10001c42, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x5b9234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c4a, 8), (unique, 0x10001c1e, 4)` | Store value to memory address |
| 733 | `0x5b9238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 734 | `0x5b9238` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5b9238` | **PTRADD** | `(unique, 0x10001382, 8)` | `(unique, 0x10000a62, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x5b9238` | **PTRSUB** | `(unique, 0x1000138a, 8)` | `(unique, 0x10001382, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5b9238` | **PTRSUB** | `(unique, 0x10001722, 8)` | `(unique, 0x1000138a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5b9238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001722, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5b923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 740 | `0x5b923c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5b923c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5b923c` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5b923c` | **PTRSUB** | `(unique, 0x1000139a, 8)` | `(unique, 0x10000a72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5b923c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000139a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5b9240` | **PTRSUB** | `(unique, 0x10001c52, 8)` | `(unique, 0x10001352, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5b9240` | **PTRSUB** | `(unique, 0x10001c5a, 8)` | `(unique, 0x10001c52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5b9240` | **PTRSUB** | `(unique, 0x10001c62, 8)` | `(unique, 0x10001c5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5b9240` | **PTRSUB** | `(unique, 0x10001c6a, 8)` | `(unique, 0x10001352, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5b9240` | **PTRSUB** | `(unique, 0x10001c72, 8)` | `(unique, 0x10001c6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x5b9240` | **PTRSUB** | `(unique, 0x10001c7a, 8)` | `(unique, 0x10001c72, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x5b9240` | **LOAD** | `(unique, 0x10001c82, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c62, 8)` | Load value from memory address |
| 752 | `0x5b9240` | **LOAD** | `(unique, 0x10001c86, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c7a, 8)` | Load value from memory address |
| 753 | `0x5b9248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9a, 8), (unique, 0x10001c82, 4)` | Store value to memory address |
| 754 | `0x5b9248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5b9248` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5b9248` | **PTRSUB** | `(unique, 0x10001c8a, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5b9248` | **PTRSUB** | `(unique, 0x10001c92, 8)` | `(unique, 0x10001c8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5b9248` | **PTRSUB** | `(unique, 0x10001c9a, 8)` | `(unique, 0x10001c92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5b9248` | **PTRSUB** | `(unique, 0x10001ca2, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5b9248` | **PTRSUB** | `(unique, 0x10001caa, 8)` | `(unique, 0x10001ca2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5b9248` | **PTRSUB** | `(unique, 0x10001cb2, 8)` | `(unique, 0x10001caa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x5b9248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb2, 8), (unique, 0x10001c86, 4)` | Store value to memory address |
| 763 | `0x5b924c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 764 | `0x5b924c` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5b924c` | **PTRADD** | `(unique, 0x100013aa, 8)` | `(unique, 0x10000a9a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x5b924c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013aa, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5b9250` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x5b9250` | **PTRADD** | `(unique, 0x100013ba, 8)` | `(unique, 0x10000ab2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x5b9250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013ba, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x5b9254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 771 | `0x5b9254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5b9254` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5b9254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x5b9258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 775 | `0x5b9258` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5b9258` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5b9258` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5b925c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 779 | `0x5b925c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5b9268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 781 | `0x5b9268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5b9268` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5b9268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5b926c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 785 | `0x5b926c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5b926c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5b926c` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5b926c` | **PTRADD** | `(unique, 0x100013ca, 8)` | `(unique, 0x10000b82, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x5b926c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013ca, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5b9270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 791 | `0x5b9270` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5b9270` | **PTRSUB** | `(unique, 0x100013da, 8)` | `(unique, 0x10000b92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5b9270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5b9274` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5b9274` | **PTRADD** | `(unique, 0x100013ea, 8)` | `(unique, 0x10000baa, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x5b9278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 797 | `0x5b9278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5b9278` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5b9278` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x5b9278` | **PTRADD** | `(unique, 0x100013fa, 8)` | `(unique, 0x10000bc2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x5b9278` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0x100013fa, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x5b9278` | **PTRSUB** | `(unique, 0x1000174a, 8)` | `(unique, 0x10001402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x5b9278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000174a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5b927c` | **PTRSUB** | `(unique, 0x10001cba, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5b927c` | **PTRSUB** | `(unique, 0x10001cc2, 8)` | `(unique, 0x10001cba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5b927c` | **PTRSUB** | `(unique, 0x10001cca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5b927c` | **PTRSUB** | `(unique, 0x10001cd2, 8)` | `(unique, 0x10001cca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5b927c` | **LOAD** | `(unique, 0x10001cda, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cc2, 8)` | Load value from memory address |
| 809 | `0x5b927c` | **LOAD** | `(unique, 0x10001cde, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cd2, 8)` | Load value from memory address |
| 810 | `0x5b9280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cf2, 8), (unique, 0x10001cda, 4)` | Store value to memory address |
| 811 | `0x5b9280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5b9280` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5b9280` | **PTRSUB** | `(unique, 0x10001ce2, 8)` | `(unique, 0x100013ea, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5b9280` | **PTRSUB** | `(unique, 0x10001cea, 8)` | `(unique, 0x10001ce2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5b9280` | **PTRSUB** | `(unique, 0x10001cf2, 8)` | `(unique, 0x10001cea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5b9280` | **PTRSUB** | `(unique, 0x10001cfa, 8)` | `(unique, 0x100013ea, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5b9280` | **PTRSUB** | `(unique, 0x10001d02, 8)` | `(unique, 0x10001cfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5b9280` | **PTRSUB** | `(unique, 0x10001d0a, 8)` | `(unique, 0x10001d02, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5b9280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d0a, 8), (unique, 0x10001cde, 4)` | Store value to memory address |
| 820 | `0x5b9284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 821 | `0x5b9284` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5b9284` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0x10000bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5b9284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5b9288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 825 | `0x5b9288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5b9288` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5b9288` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x5b9288` | **PTRADD** | `(unique, 0x10001422, 8)` | `(unique, 0x10000bf2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x5b9288` | **PTRSUB** | `(unique, 0x1000142a, 8)` | `(unique, 0x10001422, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5b9288` | **PTRSUB** | `(unique, 0x1000176a, 8)` | `(unique, 0x1000142a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5b9288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000176a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5b928c` | **PTRSUB** | `(unique, 0x10001d12, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x5b928c` | **PTRSUB** | `(unique, 0x10001d1a, 8)` | `(unique, 0x10001d12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5b928c` | **PTRSUB** | `(unique, 0x10001d22, 8)` | `(unique, 0x10001d1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5b928c` | **PTRSUB** | `(unique, 0x10001d2a, 8)` | `(register, 0x4000, 8), (const, 0x848, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x5b928c` | **PTRSUB** | `(unique, 0x10001d32, 8)` | `(unique, 0x10001d2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x5b928c` | **PTRSUB** | `(unique, 0x10001d3a, 8)` | `(unique, 0x10001d32, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x5b928c` | **LOAD** | `(unique, 0x10001d42, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d22, 8)` | Load value from memory address |
| 839 | `0x5b928c` | **LOAD** | `(unique, 0x10001d46, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d3a, 8)` | Load value from memory address |
| 840 | `0x5b9290` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5b9290` | **PTRADD** | `(unique, 0x1000143a, 8)` | `(unique, 0x10000c12, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x5b9294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d5a, 8), (unique, 0x10001d42, 4)` | Store value to memory address |
| 843 | `0x5b9294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5b9294` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5b9294` | **PTRSUB** | `(unique, 0x10000c2a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x5b9294` | **PTRADD** | `(unique, 0x1000144a, 8)` | `(unique, 0x10000c2a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x5b9294` | **PTRSUB** | `(unique, 0x10001d4a, 8)` | `(unique, 0x1000144a, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x5b9294` | **PTRSUB** | `(unique, 0x10001d52, 8)` | `(unique, 0x10001d4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5b9294` | **PTRSUB** | `(unique, 0x10001d5a, 8)` | `(unique, 0x10001d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x5b9294` | **PTRSUB** | `(unique, 0x10001d62, 8)` | `(unique, 0x1000144a, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5b9294` | **PTRSUB** | `(unique, 0x10001d6a, 8)` | `(unique, 0x10001d62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5b9294` | **PTRSUB** | `(unique, 0x10001d72, 8)` | `(unique, 0x10001d6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x5b9294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d72, 8), (unique, 0x10001d46, 4)` | Store value to memory address |
| 854 | `0x5b9298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 855 | `0x5b9298` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(register, 0x4000, 8), (const, 0x854, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x5b9298` | **PTRSUB** | `(unique, 0x1000145a, 8)` | `(unique, 0x10000c3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5b9298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000145a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5b929c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 859 | `0x5b929c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5b929c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5b929c` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5b929c` | **PTRADD** | `(unique, 0x1000146a, 8)` | `(unique, 0x10000c52, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x5b929c` | **PTRSUB** | `(unique, 0x10001472, 8)` | `(unique, 0x1000146a, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x5b929c` | **PTRSUB** | `(unique, 0x1000178a, 8)` | `(unique, 0x10001472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x5b929c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000178a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x5b92a0` | **PTRSUB** | `(unique, 0x10001d7a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x5b92a0` | **PTRSUB** | `(unique, 0x10001d82, 8)` | `(unique, 0x10001d7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x5b92a0` | **PTRSUB** | `(unique, 0x10001d8a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5b92a0` | **PTRSUB** | `(unique, 0x10001d92, 8)` | `(unique, 0x10001d8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x5b92a0` | **LOAD** | `(unique, 0x10001d9a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d82, 8)` | Load value from memory address |
| 871 | `0x5b92a0` | **LOAD** | `(unique, 0x10001d9e, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d92, 8)` | Load value from memory address |
| 872 | `0x5b92a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001db2, 8), (unique, 0x10001d9a, 4)` | Store value to memory address |
| 873 | `0x5b92a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5b92a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5b92a4` | **PTRSUB** | `(unique, 0x10001da2, 8)` | `(unique, 0x1000143a, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5b92a4` | **PTRSUB** | `(unique, 0x10001daa, 8)` | `(unique, 0x10001da2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5b92a4` | **PTRSUB** | `(unique, 0x10001db2, 8)` | `(unique, 0x10001daa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5b92a4` | **PTRSUB** | `(unique, 0x10001dba, 8)` | `(unique, 0x1000143a, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5b92a4` | **PTRSUB** | `(unique, 0x10001dc2, 8)` | `(unique, 0x10001dba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5b92a4` | **PTRSUB** | `(unique, 0x10001dca, 8)` | `(unique, 0x10001dc2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x5b92a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dca, 8), (unique, 0x10001d9e, 4)` | Store value to memory address |
| 882 | `0x5b92a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 883 | `0x5b92a8` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x5b92a8` | **PTRADD** | `(unique, 0x10001482, 8)` | `(unique, 0x10000c72, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x5b92a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001482, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5b92ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 887 | `0x5b92ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5b92ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5b92ac` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x5b92ac` | **PTRADD** | `(unique, 0x10001492, 8)` | `(unique, 0x10000c8a, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x5b92ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001492, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5b92b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 893 | `0x5b92b0` | **CBRANCH** | `` | `(ram, 0x5b92c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 894 | `0x5b92b4` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5b92b4` | **PTRADD** | `(unique, 0x100014a2, 8)` | `(unique, 0x10000ca2, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x5b92b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014a2, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x5b92b8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 898 | `0x5b92b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5b92b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5b92bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 901 | `0x5b92bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 902 | `0x5b92bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5b92c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 904 | `0x5b92c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5b92c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5b92c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5b92c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x5b92cc` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5b92cc` | **PTRADD** | `(unique, 0x100014b2, 8)` | `(unique, 0x10000cea, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x5b92cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014b2, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5b92d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 912 | `0x5b92d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5b92d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5b92d0` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x5b92d0` | **PTRADD** | `(unique, 0x100014c2, 8)` | `(unique, 0x10000d02, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x5b92d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014c2, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x5b92d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 918 | `0x5b92d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5b92d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5b92dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 921 | `0x5b92dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5b92dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5b92dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5b92dc` | **COPY** | `(unique, 0x10001f3e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 925 | `0x5b92e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 926 | `0x5b92e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 928 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 929 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 930 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 931 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 932 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 933 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 934 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 935 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 936 | `0x5b92e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 937 | `0x5b92e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 938 | `0x5b92e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5b92e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5b92e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5d, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5b92f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001f3e, 4)` | Store value to memory address |
| 942 | `0x5b92f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5b92f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5b92f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x5b92f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 946 | `0x5b92f8` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5b92f8` | **PTRADD** | `(unique, 0x100014d2, 8)` | `(unique, 0x10000d8a, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x5b92f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014d2, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x5b9300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 950 | `0x5b9300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5b9300` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5b9300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5b9304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 954 | `0x5b9304` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5b9304` | **PTRADD** | `(unique, 0x100014e2, 8)` | `(unique, 0x10000db2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x5b9304` | **PTRSUB** | `(unique, 0x100014ea, 8)` | `(unique, 0x100014e2, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5b9304` | **PTRSUB** | `(unique, 0x100017a2, 8)` | `(unique, 0x100014ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5b9304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5b9308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 960 | `0x5b9308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5b9308` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5b9308` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(register, 0x4000, 8), (const, 0x890, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5b9308` | **PTRSUB** | `(unique, 0x100014fa, 8)` | `(unique, 0x10000dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5b9308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5b930c` | **PTRSUB** | `(unique, 0x10000dda, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5b930c` | **PTRADD** | `(unique, 0x1000150a, 8)` | `(unique, 0x10000dda, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x5b930c` | **PTRSUB** | `(unique, 0x10001dd2, 8)` | `(unique, 0x1000150a, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5b930c` | **PTRSUB** | `(unique, 0x10001dda, 8)` | `(unique, 0x10001dd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x5b930c` | **PTRSUB** | `(unique, 0x10001de2, 8)` | `(unique, 0x10001dda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x5b930c` | **PTRSUB** | `(unique, 0x10001dea, 8)` | `(unique, 0x1000150a, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x5b930c` | **PTRSUB** | `(unique, 0x10001df2, 8)` | `(unique, 0x10001dea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5b930c` | **PTRSUB** | `(unique, 0x10001dfa, 8)` | `(unique, 0x10001df2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5b930c` | **LOAD** | `(unique, 0x10001e02, 4)` | `(const, 0x1b1, 4), (unique, 0x10001de2, 8)` | Load value from memory address |
| 974 | `0x5b930c` | **LOAD** | `(unique, 0x10001e06, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dfa, 8)` | Load value from memory address |
| 975 | `0x5b9310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e1a, 8), (unique, 0x10001e02, 4)` | Store value to memory address |
| 976 | `0x5b9310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5b9310` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5b9310` | **PTRSUB** | `(unique, 0x10001e0a, 8)` | `(register, 0x4000, 8), (const, 0x890, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x5b9310` | **PTRSUB** | `(unique, 0x10001e12, 8)` | `(unique, 0x10001e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5b9310` | **PTRSUB** | `(unique, 0x10001e1a, 8)` | `(unique, 0x10001e12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x5b9310` | **PTRSUB** | `(unique, 0x10001e22, 8)` | `(register, 0x4000, 8), (const, 0x890, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x5b9310` | **PTRSUB** | `(unique, 0x10001e2a, 8)` | `(unique, 0x10001e22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5b9310` | **PTRSUB** | `(unique, 0x10001e32, 8)` | `(unique, 0x10001e2a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x5b9310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e32, 8), (unique, 0x10001e06, 4)` | Store value to memory address |
| 985 | `0x5b9314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 986 | `0x5b9314` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5b9314` | **PTRADD** | `(unique, 0x1000151a, 8)` | `(unique, 0x10000e0a, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x5b9314` | **PTRSUB** | `(unique, 0x10001522, 8)` | `(unique, 0x1000151a, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5b9314` | **PTRSUB** | `(unique, 0x100017c2, 8)` | `(unique, 0x10001522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5b9314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x5b9318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 992 | `0x5b9318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5b9318` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5b9318` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(register, 0x4000, 8), (const, 0x89c, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5b9318` | **PTRSUB** | `(unique, 0x10001532, 8)` | `(unique, 0x10000e1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5b9318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5b931c` | **PTRSUB** | `(unique, 0x10000e32, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5b931c` | **PTRADD** | `(unique, 0x10001542, 8)` | `(unique, 0x10000e32, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x5b931c` | **PTRSUB** | `(unique, 0x10001e3a, 8)` | `(unique, 0x10001542, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x5b931c` | **PTRSUB** | `(unique, 0x10001e42, 8)` | `(unique, 0x10001e3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x5b931c` | **PTRSUB** | `(unique, 0x10001e4a, 8)` | `(unique, 0x10001e42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5b931c` | **PTRSUB** | `(unique, 0x10001e52, 8)` | `(unique, 0x10001542, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x5b931c` | **PTRSUB** | `(unique, 0x10001e5a, 8)` | `(unique, 0x10001e52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x5b931c` | **PTRSUB** | `(unique, 0x10001e62, 8)` | `(unique, 0x10001e5a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x5b931c` | **LOAD** | `(unique, 0x10001e6a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e4a, 8)` | Load value from memory address |
| 1006 | `0x5b931c` | **LOAD** | `(unique, 0x10001e6e, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e62, 8)` | Load value from memory address |
| 1007 | `0x5b9320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e82, 8), (unique, 0x10001e6a, 4)` | Store value to memory address |
| 1008 | `0x5b9320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5b9320` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5b9320` | **PTRSUB** | `(unique, 0x10001e72, 8)` | `(register, 0x4000, 8), (const, 0x89c, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x5b9320` | **PTRSUB** | `(unique, 0x10001e7a, 8)` | `(unique, 0x10001e72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x5b9320` | **PTRSUB** | `(unique, 0x10001e82, 8)` | `(unique, 0x10001e7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5b9320` | **PTRSUB** | `(unique, 0x10001e8a, 8)` | `(register, 0x4000, 8), (const, 0x89c, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x5b9320` | **PTRSUB** | `(unique, 0x10001e92, 8)` | `(unique, 0x10001e8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x5b9320` | **PTRSUB** | `(unique, 0x10001e9a, 8)` | `(unique, 0x10001e92, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x5b9320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e9a, 8), (unique, 0x10001e6e, 4)` | Store value to memory address |
| 1017 | `0x5b9324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1018 | `0x5b9324` | **PTRSUB** | `(unique, 0x10000e5a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5b9324` | **PTRADD** | `(unique, 0x10001552, 8)` | `(unique, 0x10000e5a, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x5b9324` | **PTRSUB** | `(unique, 0x1000155a, 8)` | `(unique, 0x10001552, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5b9324` | **PTRSUB** | `(unique, 0x100017e2, 8)` | `(unique, 0x1000155a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x5b9324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x5b9328` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x5b9328` | **PTRADD** | `(unique, 0x1000156a, 8)` | `(unique, 0x10000e72, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x5b932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1026 | `0x5b932c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5b932c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5b932c` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(register, 0x4000, 8), (const, 0x8a8, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x5b932c` | **PTRSUB** | `(unique, 0x1000157a, 8)` | `(unique, 0x10000e82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5b932c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000157a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5b9330` | **PTRSUB** | `(unique, 0x10001ea2, 8)` | `(unique, 0x1000156a, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5b9330` | **PTRSUB** | `(unique, 0x10001eaa, 8)` | `(unique, 0x10001ea2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x5b9330` | **PTRSUB** | `(unique, 0x10001eb2, 8)` | `(unique, 0x10001eaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5b9330` | **PTRSUB** | `(unique, 0x10001eba, 8)` | `(unique, 0x1000156a, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5b9330` | **PTRSUB** | `(unique, 0x10001ec2, 8)` | `(unique, 0x10001eba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5b9330` | **PTRSUB** | `(unique, 0x10001eca, 8)` | `(unique, 0x10001ec2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5b9330` | **LOAD** | `(unique, 0x10001ed2, 4)` | `(const, 0x1b1, 4), (unique, 0x10001eb2, 8)` | Load value from memory address |
| 1038 | `0x5b9330` | **LOAD** | `(unique, 0x10001ed6, 4)` | `(const, 0x1b1, 4), (unique, 0x10001eca, 8)` | Load value from memory address |
| 1039 | `0x5b9334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001eea, 8), (unique, 0x10001ed2, 4)` | Store value to memory address |
| 1040 | `0x5b9334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5b9334` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5b9334` | **PTRSUB** | `(unique, 0x10001eda, 8)` | `(register, 0x4000, 8), (const, 0x8a8, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5b9334` | **PTRSUB** | `(unique, 0x10001ee2, 8)` | `(unique, 0x10001eda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x5b9334` | **PTRSUB** | `(unique, 0x10001eea, 8)` | `(unique, 0x10001ee2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x5b9334` | **PTRSUB** | `(unique, 0x10001ef2, 8)` | `(register, 0x4000, 8), (const, 0x8a8, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x5b9334` | **PTRSUB** | `(unique, 0x10001efa, 8)` | `(unique, 0x10001ef2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x5b9334` | **PTRSUB** | `(unique, 0x10001f02, 8)` | `(unique, 0x10001efa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x5b9334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f02, 8), (unique, 0x10001ed6, 4)` | Store value to memory address |
| 1049 | `0x5b9338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1050 | `0x5b9338` | **PTRSUB** | `(unique, 0x10000eb2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5b9338` | **PTRADD** | `(unique, 0x1000158a, 8)` | `(unique, 0x10000eb2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x5b9338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000158a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5b933c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1054 | `0x5b933c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5b933c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5b933c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x5b9340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1058 | `0x5b9340` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x5b9340` | **PTRADD** | `(unique, 0x1000159a, 8)` | `(unique, 0x10000ed2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x5b9340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000159a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x5b9344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1062 | `0x5b9344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5b9344` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5b9344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x5b9348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1066 | `0x5b9348` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5b9348` | **PTRADD** | `(unique, 0x100015aa, 8)` | `(unique, 0x10000ef2, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1068 | `0x5b9348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015aa, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5b934c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1070 | `0x5b934c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x5b9350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1072 | `0x5b9350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5b9350` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5b9350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x5b9354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1076 | `0x5b9354` | **CBRANCH** | `` | `(ram, 0x5b9368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x5b9358` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1078 | `0x5b935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 1079 | `0x5b935c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5b935c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5b935c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x5b9360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1083 | `0x5b9360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5b9360` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5b9360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x5b9364` | **BRANCH** | `` | `(ram, 0x5b93a4, 1)` | Unconditional jump to target address |
| 1087 | `0x5b9368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1088 | `0x5b9368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x5b936c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1090 | `0x5b936c` | **CBRANCH** | `` | `(ram, 0x5b9390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x5b9370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1092 | `0x5b9370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc54, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x5b9374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1094 | `0x5b9374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x5b9378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1096 | `0x5b9378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x5b9380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1098 | `0x5b9380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5b9380` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5b9380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x5b9384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1102 | `0x5b9384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5b9384` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5b9384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x5b9388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1106 | `0x5b9388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5b9388` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5b9388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x5b938c` | **BRANCH** | `` | `(ram, 0x5b939c, 1)` | Unconditional jump to target address |
| 1110 | `0x5b9390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1111 | `0x5b9390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5b9394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1113 | `0x5b9394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5b9398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1115 | `0x5b9398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x5b939c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1117 | `0x5b939c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x5b939c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x5b939c` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5b939c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5b939c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x5b939c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5b939c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x5b939c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x5b93a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1126 | `0x5b93a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5b93a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5b93a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x5b93a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1130 | `0x5b93a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5b93a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5b93a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5b93a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5b93a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5b93a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc48, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5b93c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1137 | `0x5b93c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1138 | `0x5b93c0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1139 | `0x5b93c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10001f63, 2)` | Zero-extend integer to a larger bit-width |
| 1140 | `0x5b93c4` | **CAST** | `(unique, 0x10001f63, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 1141 | `0x5b93cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001f65, 2), (const, 0x36, 2)` | Unsigned integer less-than (<) |
| 1142 | `0x5b93cc` | **CBRANCH** | `` | `(ram, 0x5b94a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x5b93cc` | **CAST** | `(unique, 0x10001f65, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 1144 | `0x5b93dc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1145 | `0x5b93dc` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1146 | `0x5b93e4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x810000810, 8)` | Bitwise AND |
| 1147 | `0x5b93e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1148 | `0x5b93e8` | **CBRANCH** | `` | `(ram, 0x5b9434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x5b93f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x36, 2)` | Unsigned integer less-than (<) |
| 1150 | `0x5b93f0` | **CBRANCH** | `` | `(ram, 0x5b94a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x5b9400` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1152 | `0x5b9400` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1153 | `0x5b9408` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20000010000810, 8)` | Bitwise AND |
| 1154 | `0x5b940c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1155 | `0x5b940c` | **CBRANCH** | `` | `(ram, 0x5b94a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x5b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f0a, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 1157 | `0x5b9428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5b9428` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5b9428` | **PTRSUB** | `(unique, 0x10001f0a, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x5b9428` | **PTRSUB** | `(unique, 0x10001f12, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f12, 8), (const, 0x3f666666, 4)` | Store value to memory address |
| 1162 | `0x5b942c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15e, 4)` | Store value to memory address |
| 1163 | `0x5b942c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| 1164 | `0x5b942c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5b942c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5b942c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x5b9430` | **BRANCH** | `` | `(ram, 0x5b9190, 1)` | Unconditional jump to target address |
| 1168 | `0x5b9438` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1169 | `0x5b9438` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1170 | `0x5b9440` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x440000, 8)` | Bitwise AND |
| 1171 | `0x5b9444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1172 | `0x5b9444` | **CBRANCH** | `` | `(ram, 0x5b947c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x5b944c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Unsigned integer less-than (<) |
| 1174 | `0x5b944c` | **CBRANCH** | `` | `(ram, 0x5b94a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x5b9458` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1176 | `0x5b9458` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1177 | `0x5b9460` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x104f8000000000, 8)` | Bitwise AND |
| 1178 | `0x5b9464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1179 | `0x5b9464` | **CBRANCH** | `` | `(ram, 0x5b94a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x5b9470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f1a, 8), (const, 0x0, 4)` | Store value to memory address |
| 1181 | `0x5b9470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5b9470` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5b9470` | **PTRSUB** | `(unique, 0x10001f1a, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x5b9470` | **PTRSUB** | `(unique, 0x10001f22, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x5b9470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f22, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1186 | `0x5b9474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 1187 | `0x5b9474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5b9474` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5b9474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5b9478` | **BRANCH** | `` | `(ram, 0x5b918c, 1)` | Unconditional jump to target address |
| 1191 | `0x5b947c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x35, 8)` | Integer equality comparison (==) |
| 1192 | `0x5b9480` | **CBRANCH** | `` | `(ram, 0x5b94a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x5b9490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f2a, 8), (const, 0x0, 4)` | Store value to memory address |
| 1194 | `0x5b9490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5b9490` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5b9490` | **PTRSUB** | `(unique, 0x10001f2a, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x5b9490` | **PTRSUB** | `(unique, 0x10001f32, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x5b9490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f32, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1199 | `0x5b9494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x190, 4)` | Store value to memory address |
| 1200 | `0x5b9494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5b9494` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5b9494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x5b9498` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| 1204 | `0x5b949c` | **BRANCH** | `` | `(ram, 0x5b9190, 1)` | Unconditional jump to target address |
| 1205 | `0x5b94a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x546, 4)` | Direct copy/assignment of a value |
| 1206 | `0x5b94a4` | **BRANCH** | `` | `(ram, 0x5b8f8c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mode | (register, 0x4008, 2) | ? | — | 307 | 4472 | 4165 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3492 | 4360 | 868 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3531 | 4388 | 857 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 475 | 484 | 9 |
| RVar3 | (unique, 0x1000191e, 4) | ? | — | 4220 | 4227 | 7 |
| RVar3 | (unique, 0x10001986, 4) | ? | — | 4235 | 4242 | 7 |
| RVar3 | (unique, 0x100019de, 4) | ? | — | 4248 | 4255 | 7 |
| RVar3 | (unique, 0x10001a7a, 4) | ? | — | 463 | 4274 | 3811 |
| RVar3 | (unique, 0x10001bb6, 4) | ? | — | 4320 | 4327 | 7 |
| RVar3 | (unique, 0x10001c1e, 4) | ? | — | 4335 | 4342 | 7 |
| RVar3 | (unique, 0x10001c86, 4) | ? | — | 4350 | 4357 | 7 |
| RVar3 | (unique, 0x10001cde, 4) | ? | — | 4363 | 4370 | 7 |
| RVar3 | (unique, 0x10001d46, 4) | ? | — | 4378 | 4385 | 7 |
| RVar3 | (unique, 0x10001d9e, 4) | ? | — | 4391 | 4398 | 7 |
| RVar3 | (unique, 0x10001e06, 4) | ? | — | 4416 | 4423 | 7 |
| RVar3 | (unique, 0x10001e6e, 4) | ? | — | 4431 | 4438 | 7 |
| RVar3 | (unique, 0x10001ed6, 4) | ? | — | 4446 | 4453 | 7 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1325 | 2889 | 1564 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1324 | 2889 | 1565 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1454 | 2889 | 1435 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 612 | 4408 | 3796 |
| this | (register, 0x4000, 8) | ? | — | 3446 | 4461 | 1015 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 184 | 195 | 11 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 200 | 223 | 23 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 565 | 579 | 14 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 584 | 606 | 22 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1198 | 1199 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1205 | 3550 | 2345 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1218 | 3553 | 2335 |
| fVar15 | (unique, 0x48f00, 4) | ? | — | 750 | 2938 | 2188 |
| fVar15 | (unique, 0x48f00, 4) | ? | — | 775 | 2938 | 2163 |
| fVar15 | (register, 0x4040, 4) | ? | — | 770 | 2938 | 2168 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2095 | 3944 | 1849 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2094 | 3940 | 1846 |
| uVar16 | (register, 0x4040, 8) | ? | — | 42 | 3924 | 3882 |
| uVar16 | (register, 0x4040, 8) | ? | — | 155 | 2094 | 1939 |
| uVar16 | (register, 0x4040, 8) | ? | — | 198 | 2095 | 1897 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2088 | 4079 | 1991 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2088 | 4075 | 1987 |
| uVar16 | (register, 0x4040, 8) | ? | — | 582 | 2088 | 1506 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2091 | 3977 | 1886 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2090 | 3999 | 1909 |
| uVar16 | (register, 0x4040, 8) | ? | — | 226 | 4009 | 3783 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1363 | 3993 | 2630 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1235 | 3969 | 2734 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1325 | 4007 | 2682 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1186 | 3980 | 2794 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 2093 | 3557 | 1464 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1220 | 2093 | 873 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1261 | 3556 | 2295 |
| uVar18 | (register, 0x4048, 8) | ? | — | 992 | 1111 | 119 |
| uVar19 | (register, 0x4050, 8) | ? | — | 2215 | 4468 | 2253 |
| uVar19 | (register, 0x4050, 8) | ? | — | 904 | 2215 | 1311 |
| uVar19 | (register, 0x4050, 8) | ? | — | 1170 | 2215 | 1045 |
| pfVar20 | (unique, 0x23700, 8) | ? | — | 2220 | 3706 | 1486 |
| pfVar20 | (unique, 0x23700, 8) | ? | — | 2220 | 4047 | 1827 |
| pfVar20 | (register, 0x4050, 8) | ? | — | 510 | 2220 | 1710 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 57 | 1150 | 1093 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 70 | 84 | 14 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 316 | 360 | 44 |
| RVar8 | (unique, 0x10001a7e, 4) | ? | — | 4275 | 4282 | 7 |
| RVar8 | (unique, 0x10001ae2, 4) | ? | — | 486 | 4289 | 3803 |
| RVar9 | (unique, 0x10001ae6, 4) | ? | — | 4290 | 4297 | 7 |
| RVar10 | (unique, 0x10001b4a, 4) | ? | — | 495 | 4304 | 3809 |
| RVar11 | (unique, 0x10001b4e, 4) | ? | — | 4305 | 4312 | 7 |
| uVar12 | (unique, 0x10001f3a, 4) | ? | — | 445 | 4463 | 4018 |
| uVar12 | (unique, 0x10001f3e, 4) | ? | — | 623 | 4464 | 3841 |
| UVar21 | (unique, 0x48f00, 4) | ? | — | 753 | 2941 | 2188 |
| UVar21 | (unique, 0x48f00, 4) | ? | — | 772 | 2941 | 2169 |
| UVar21 | (register, 0x4048, 4) | ? | — | 418 | 2854 | 2436 |
| UVar21 | (register, 0x4048, 4) | ? | — | 2852 | 2854 | 2 |
| UVar21 | (register, 0x4048, 4) | ? | — | 2853 | 2854 | 1 |
| UVar21 | (register, 0x4048, 4) | ? | — | 768 | 2941 | 2173 |
| UVar21 | (register, 0x4058, 4) | ? | — | 910 | 2862 | 1952 |
| UVar21 | (register, 0x4058, 4) | ? | — | 2860 | 2862 | 2 |
| UVar21 | (register, 0x4058, 4) | ? | — | 2861 | 2862 | 1 |
| UVar21 | (register, 0x40b8, 4) | ? | — | 696 | 2935 | 2239 |
| UVar21 | (register, 0x40b8, 4) | ? | — | 2933 | 2935 | 2 |
| UVar21 | (register, 0x40b8, 4) | ? | — | 2320 | 2935 | 615 |
| UVar21 | (register, 0x40b8, 4) | ? | — | 2934 | 2935 | 1 |
| uVar22 | (register, 0x40b8, 8) | ? | — | 58 | 1085 | 1027 |
| fVar23 | (unique, 0x48f00, 4) | ? | — | 313 | 1193 | 880 |
| fVar23 | (unique, 0x48f00, 4) | ? | — | 747 | 2945 | 2198 |
| fVar23 | (unique, 0x100000c1, 4) | ? | — | 2929 | 2945 | 16 |
| fVar23 | (register, 0x5000, 4) | ? | — | 132 | 142 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1329 | 2882 | 1553 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1322 | 2882 | 1560 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1461 | 2882 | 1421 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1232 | 1240 | 8 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1359 | 1372 | 13 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1438 | 1456 | 18 |
| fVar23 | (register, 0x5000, 4) | ? | — | 702 | 2929 | 2227 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2414 | 2929 | 515 |
| fVar23 | (register, 0x5000, 4) | ? | — | 778 | 2945 | 2167 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1232 | 2836 | 1604 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1212 | 2836 | 1624 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1263 | 2836 | 1573 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mode | typedef Int16 sword | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x4a100, 1) | 0x5b9108 | INT_ZEXT@0x5b9100 |
| fVar15 | (register, 0x4040, 4) | 0x5b939c | STORE@0x5b93a0 |
| uVar16 | (register, 0x4040, 8) | 0x5b8dfc | PTRADD@0x5b8e0c, PTRADD@0x5b8e10 |
| uVar16 | (register, 0x4040, 8) | 0x5b8dc8 | PTRADD@0x5b8dd8, PTRADD@0x5b8ddc, PTRADD@0x5b8de8, PTRADD@0x5b8df0, MULTIEQUAL@0x5b8dfc |
| uVar16 | (register, 0x4040, 8) | 0x5b92c0 | PTRADD@0x5b92cc, PTRADD@0x5b92d0 |
| uVar16 | (register, 0x4040, 8) | 0x5b8f5c | PTRADD@0x5b8f74, PTRADD@0x5b920c, PTRADD@0x5b9210, PTRADD@0x5b9224, PTRADD@0x5b9228, PT... |
| uVar16 | (register, 0x4040, 8) | 0x5b8efc | PTRADD@0x5b8f00, PTRADD@0x5b8f04, PTRADD@0x5b8f2c, PTRADD@0x5b8f40, MULTIEQUAL@0x5b8f5c |
| uVar16 | (register, 0x4040, 8) | 0x5b9064 | PTRADD@0x5b907c, PTRADD@0x5b90a0, PTRADD@0x5b90a4, MULTIEQUAL@0x5b8efc |
| pCVar17 | (register, 0x4040, 8) | 0x5b8ed8 | PTRSUB@0x5b8ed8 |
| uVar19 | (register, 0x4050, 8) | 0x5b9008 | SUBPIECE@0x5b9008, CAST@0x5b9008 |
| pfVar20 | (register, 0x4050, 8) | 0x5b9258 | LOAD@0x5b9258 |
| UVar21 | (register, 0x4048, 4) | 0x5b8f8c | STORE@0x5b8f8c |
| UVar21 | (register, 0x4048, 4) | 0x5b939c | STORE@0x5b939c |
| UVar21 | (register, 0x4058, 4) | 0x5b9008 | STORE@0x5b900c |
| UVar21 | (register, 0x40b8, 4) | 0x5b9190 | STORE@0x5b935c |
| fVar23 | (unique, 0x100000c1, 4) | 0x5b939c | MULTIEQUAL@0x5b93a4 |
| fVar23 | (register, 0x5000, 4) | 0x5b9108 | STORE@0x5b910c |
| fVar23 | (register, 0x5000, 4) | 0x5b93a4 | STORE@0x5b93a4 |
| fVar23 | (register, 0x5100, 4) | 0x5b8ed8 | CALL@0x5b8ee0 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 495

## Decompiler AST

Nodes: 2487 | Edges: 2486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b8d0c | — |
| block_1 | BlockNode | B1 | 0x5b8d64 | — |
| block_2 | BlockNode | B2 | 0x5b8d80 | — |
| block_3 | BlockNode | B3 | 0x5b8d94 | — |
| block_4 | BlockNode | B4 | 0x5b8dc8 | — |
| block_5 | BlockNode | B5 | 0x5b8df0 | — |
| block_6 | BlockNode | B6 | 0x5b8dfc | — |
| block_7 | BlockNode | B7 | 0x5b9114 | — |
| block_8 | BlockNode | B8 | 0x5b90cc | — |
| block_9 | BlockNode | B9 | 0x5b90d4 | — |
| block_10 | BlockNode | B10 | 0x5b90dc | — |
| block_11 | BlockNode | B11 | 0x5b8e78 | — |
| block_12 | BlockNode | B12 | 0x5b8eb0 | — |
| block_13 | BlockNode | B13 | 0x5b8e88 | — |
| block_14 | BlockNode | B14 | 0x5b8ed8 | — |
| block_15 | BlockNode | B15 | 0x5b9024 | — |
| block_16 | BlockNode | B16 | 0x5b902c | — |
| block_17 | BlockNode | B17 | 0x5b9064 | — |
| block_18 | BlockNode | B18 | 0x5b906c | — |
| block_19 | BlockNode | B19 | 0x5b9074 | — |
| block_20 | BlockNode | B20 | 0x5b9088 | — |
| block_21 | BlockNode | B21 | 0x5b9108 | — |
| block_22 | BlockNode | B22 | 0x5b9014 | — |
| block_23 | BlockNode | B23 | 0x5b8efc | — |
| block_24 | BlockNode | B24 | 0x5b8f14 | — |
| block_25 | BlockNode | B25 | 0x5b8f1c | — |
| block_26 | BlockNode | B26 | 0x5b8f24 | — |
| block_27 | BlockNode | B27 | 0x5b8f2c | — |
| block_28 | BlockNode | B28 | 0x5b8f38 | — |
| block_29 | BlockNode | B29 | 0x5b8f5c | — |
| block_30 | BlockNode | B30 | 0x5b8f80 | — |
| block_31 | BlockNode | B31 | 0x5b8f94 | — |
| block_32 | BlockNode | B32 | 0x5b8fe0 | — |
| block_33 | BlockNode | B33 | 0x5b8fe8 | — |
| block_34 | BlockNode | B34 | 0x5b8ff0 | — |
| block_35 | BlockNode | B35 | 0x5b8f9c | — |
| block_36 | BlockNode | B36 | 0x5b8fa4 | — |
| block_37 | BlockNode | B37 | 0x5b8fc4 | — |
| block_38 | BlockNode | B38 | 0x5b9008 | — |
| block_39 | BlockNode | B39 | 0x5b912c | — |
| block_40 | BlockNode | B40 | 0x5b9134 | — |
| block_41 | BlockNode | B41 | 0x5b9150 | — |
| block_42 | BlockNode | B42 | 0x5b9158 | — |
| block_43 | BlockNode | B43 | 0x5b9164 | — |
| block_44 | BlockNode | B44 | 0x5b93c4 | — |
| block_45 | BlockNode | B45 | 0x5b93d0 | — |
| block_46 | BlockNode | B46 | 0x5b9434 | — |
| block_47 | BlockNode | B47 | 0x5b947c | — |
| block_48 | BlockNode | B48 | 0x5b9484 | — |
| block_49 | BlockNode | B49 | 0x5b9448 | — |
| block_50 | BlockNode | B50 | 0x5b9450 | — |
| block_51 | BlockNode | B51 | 0x5b9468 | — |
| block_52 | BlockNode | B52 | 0x5b93ec | — |
| block_53 | BlockNode | B53 | 0x5b93f4 | — |
| block_54 | BlockNode | B54 | 0x5b9410 | — |
| block_55 | BlockNode | B55 | 0x5b94a0 | — |
| block_56 | BlockNode | B56 | 0x5b916c | — |
| block_57 | BlockNode | B57 | 0x5b8f88 | — |
| block_58 | BlockNode | B58 | 0x5b8f8c | — |
| block_59 | BlockNode | B59 | 0x5b918c | — |
| block_60 | BlockNode | B60 | 0x5b9190 | — |
| block_61 | BlockNode | B61 | 0x5b9204 | — |
| block_62 | BlockNode | B62 | 0x5b91b8 | — |
| block_63 | BlockNode | B63 | 0x5b9258 | — |
| block_64 | BlockNode | B64 | 0x5b92b4 | — |
| block_65 | BlockNode | B65 | 0x5b92c0 | — |
| block_66 | BlockNode | B66 | 0x5b9368 | — |
| block_67 | BlockNode | B67 | 0x5b9390 | — |
| block_68 | BlockNode | B68 | 0x5b9370 | — |
| block_69 | BlockNode | B69 | 0x5b939c | — |
| block_70 | BlockNode | B70 | 0x5b9358 | — |
| block_71 | BlockNode | B71 | 0x5b93a4 | — |
| stmt_0 | StmtNode | load | 0x5b8d2c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b8d2c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b8d2c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b8d44 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b8d44 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b8d44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b8d44 | 6 |
| expr_13 | ExprNode | (unique, 0x10000fba, 8) (unique, 0x10000132, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x5b8d44 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000fba, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5b8d48 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b8d48 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b8d48 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b8d48 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5b8d4c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b8d4c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b8d4c | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b8d4c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5b8d50 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018ea, 8), (const, 0x3e800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b8d50 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b8d50 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b8d50 | 19 |
| expr_39 | ExprNode | (unique, 0x100018ea, 8) (register, 0x4000, 8), (const, 0xc3c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b8d50 | 20 |
| expr_41 | ExprNode | (unique, 0x100018f2, 8) (register, 0x4000, 8), (const, 0xc40, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5b8d50 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018f2, 8), (const, 0x3f400000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5b8d54 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b8d54 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b8d54 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b8d54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000fca, 8) (unique, 0x1000015a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x5b8d54 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000fca, 8), (const, 0xe, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b8d60 | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x35, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x5b8d60 | 28 |
| expr_57 | ExprNode | None (ram, 0x5b8dc8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b8d68 | 29 |
| expr_59 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b8d68 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b8d78 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x186f8400000180, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b8d7c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5b8d7c | 33 |
| expr_67 | ExprNode | None (ram, 0x5b8dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5b8d80 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b8d80 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5b8d84 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b8d84 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b8d88 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001f42, 1), (const, 0x7, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b8d88 | 39 |
| expr_79 | ExprNode | (unique, 0x10001f42, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b8d8c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x5b8d90 | 41 |
| expr_83 | ExprNode | None (ram, 0x5b8dc8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5b8d9c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001802, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b8d9c | 43 |
| expr_87 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b8d9c | 44 |
| expr_89 | ExprNode | (unique, 0x10000fda, 8) (unique, 0x100001a2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x5b8d9c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000fda, 8), (const, 0x168, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b8d9c | 46 |
| expr_93 | ExprNode | (unique, 0x100015ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b8d9c | 47 |
| expr_95 | ExprNode | (unique, 0x10001802, 8) (unique, 0x100015ba, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5b8da0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b8da0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b8da0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000fea, 8) (unique, 0x100001ba, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x5b8da0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000ff2, 8) (unique, 0x10000fea, 8), (const, 0x168, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b8da0 | 52 |
| expr_105 | ExprNode | (unique, 0x100015c2, 8) (unique, 0x10000ff2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b8da0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100015c2, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5b8da4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x5b8da4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b8da4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x84, 4) | — | — |
| stmt_114 | StmtNode | load | 0x5b8db0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b8db0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b8db4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_120 | StmtNode | store | 0x5b8db8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b8db8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b8db8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x94, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b8db8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_128 | StmtNode | assignment | 0x5b8db8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b8db8 | 65 |
| expr_131 | ExprNode | (unique, 0x10001002, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b8db8 | 66 |
| expr_133 | ExprNode | (unique, 0x10001f4b, 8) (unique, 0x10001f43, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b8db8 | 67 |
| expr_135 | ExprNode | (unique, 0x10001f43, 8) (unique, 0x10001002, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b8db8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001f4b, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5b8dbc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b8dbc | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5b8dc0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015d2, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b8dc0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b8dc0 | 73 |
| expr_147 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x98, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b8dc0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_150 | StmtNode | assignment | 0x5b8dc0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b8dc0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000020a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b8dc0 | 77 |
| expr_155 | ExprNode | (unique, 0x10001012, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b8dc0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b8dc0 | 79 |
| expr_159 | ExprNode | (unique, 0x100015d2, 8) (unique, 0x10001012, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5b8dc4 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b8dc4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b8dc4 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5b8dc8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b8dc8 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x5b8dc8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x5b8dc8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_174 | StmtNode | assignment | 0x5b8dc8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b8dc8 | 88 |
| expr_177 | ExprNode | (unique, 0x10001022, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b8dc8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001022, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b8dd4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b8dd8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b8dd8 | 92 |
| expr_185 | ExprNode | (unique, 0x10001032, 8) (unique, 0x1000027a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | store | 0x5b8ddc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b8ddc | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b8ddc | 95 |
| expr_191 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b8ddc | 96 |
| expr_193 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b8ddc | 97 |
| expr_195 | ExprNode | (unique, 0x10001042, 8) (unique, 0x10000292, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x5b8ddc | 98 |
| expr_197 | ExprNode | (unique, 0x1000104a, 8) (unique, 0x10001042, 8), (const, 0x12c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b8ddc | 99 |
| expr_199 | ExprNode | (unique, 0x100015e2, 8) (unique, 0x1000104a, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b8ddc | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100015e2, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b8de0 | 101 |
| expr_203 | ExprNode | (unique, 0x100018fa, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b8de0 | 102 |
| expr_205 | ExprNode | (unique, 0x10001902, 8) (unique, 0x100018fa, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b8de0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000190a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b8de0 | 104 |
| expr_209 | ExprNode | (unique, 0x10001912, 8) (unique, 0x1000190a, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5b8de0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000191a, 4) (const, 0x1b1, 4), (unique, 0x10001902, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5b8de0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000191e, 4) (const, 0x1b1, 4), (unique, 0x10001912, 8) | — | — |
| stmt_214 | StmtNode | store | 0x5b8de4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001932, 8), (unique, 0x1000191a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b8de4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b8de4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b8de4 | 110 |
| expr_221 | ExprNode | (unique, 0x10001922, 8) (unique, 0x10001032, 8), (const, 0x12c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b8de4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000192a, 8) (unique, 0x10001922, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b8de4 | 112 |
| expr_225 | ExprNode | (unique, 0x10001932, 8) (unique, 0x1000192a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b8de4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000193a, 8) (unique, 0x10001032, 8), (const, 0x12c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b8de4 | 114 |
| expr_229 | ExprNode | (unique, 0x10001942, 8) (unique, 0x1000193a, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b8de4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000194a, 8) (unique, 0x10001942, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x5b8de4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000194a, 8), (unique, 0x1000191e, 4) | — | — |
| stmt_234 | StmtNode | load | 0x5b8de8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b8de8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b8de8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000105a, 8) (unique, 0x100002b2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x5b8de8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000105a, 8), (const, 0x1f8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b8dec | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x5b8dec | 122 |
| expr_245 | ExprNode | None (ram, 0x5b8dfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b8df0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b8df0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000106a, 8) (unique, 0x100002ca, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x5b8df0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000106a, 8), (const, 0x1f8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x5b8df4 | 126 |
| expr_253 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b8df4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b8df4 | 128 |
| expr_257 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc3, 4) | — | — |
| stmt_258 | StmtNode | load | 0x5b8df8 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b8df8 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b8df8 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5b8dfc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b8dfc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b8dfc | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b8dfc | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b8dfc | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b8e0c | 137 |
| expr_275 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b8e0c | 138 |
| expr_277 | ExprNode | (unique, 0x1000107a, 8) (unique, 0x10000312, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x5b8e0c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000107a, 8), (const, 0x1f8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x5b8e10 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b8e10 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b8e10 | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b8e10 | 143 |
| expr_287 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b8e10 | 144 |
| expr_289 | ExprNode | (unique, 0x1000108a, 8) (unique, 0x1000032a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x5b8e10 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000108a, 8), (const, 0x1f8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x5b8e14 | 146 |
| expr_293 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b8e14 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b8e14 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdf, 4) | — | — |
| stmt_298 | StmtNode | load | 0x5b8e18 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b8e18 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b8e18 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5b8e1c | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b8e1c | 153 |
| expr_307 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x848, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b8e1c | 154 |
| expr_309 | ExprNode | (unique, 0x1000109a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b8e1c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000109a, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5b8e28 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b8e28 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b8e28 | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b8e28 | 159 |
| expr_319 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b8e28 | 160 |
| expr_321 | ExprNode | (unique, 0x100010aa, 8) (unique, 0x10000382, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_322 | StmtNode | assignment | 0x5b8e28 | 161 |
| expr_323 | ExprNode | (unique, 0x100010b2, 8) (unique, 0x100010aa, 8), (const, 0x138, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b8e28 | 162 |
| expr_325 | ExprNode | (unique, 0x10001602, 8) (unique, 0x100010b2, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b8e28 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001602, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b8e2c | 164 |
| expr_329 | ExprNode | (unique, 0x10001952, 8) (register, 0x4000, 8), (const, 0x848, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b8e2c | 165 |
| expr_331 | ExprNode | (unique, 0x1000195a, 8) (unique, 0x10001952, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b8e2c | 166 |
| expr_333 | ExprNode | (unique, 0x10001962, 8) (unique, 0x1000195a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b8e2c | 167 |
| expr_335 | ExprNode | (unique, 0x1000196a, 8) (register, 0x4000, 8), (const, 0x848, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b8e2c | 168 |
| expr_337 | ExprNode | (unique, 0x10001972, 8) (unique, 0x1000196a, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b8e2c | 169 |
| expr_339 | ExprNode | (unique, 0x1000197a, 8) (unique, 0x10001972, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x5b8e2c | 170 |
| expr_341 | ExprNode | (unique, 0x10001982, 4) (const, 0x1b1, 4), (unique, 0x10001962, 8) | — | — |
| stmt_342 | StmtNode | load | 0x5b8e2c | 171 |
| expr_343 | ExprNode | (unique, 0x10001986, 4) (const, 0x1b1, 4), (unique, 0x1000197a, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b8e30 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x854, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b8e34 | 173 |
| expr_347 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b8e34 | 174 |
| expr_349 | ExprNode | (unique, 0x100010c2, 8) (unique, 0x100003b2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_350 | StmtNode | store | 0x5b8e38 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000199a, 8), (unique, 0x10001982, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b8e38 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b8e38 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b8e38 | 178 |
| expr_357 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b8e38 | 179 |
| expr_359 | ExprNode | (unique, 0x100010d2, 8) (unique, 0x100003ca, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x5b8e38 | 180 |
| expr_361 | ExprNode | (unique, 0x1000198a, 8) (unique, 0x100010d2, 8), (const, 0x138, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b8e38 | 181 |
| expr_363 | ExprNode | (unique, 0x10001992, 8) (unique, 0x1000198a, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b8e38 | 182 |
| expr_365 | ExprNode | (unique, 0x1000199a, 8) (unique, 0x10001992, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b8e38 | 183 |
| expr_367 | ExprNode | (unique, 0x100019a2, 8) (unique, 0x100010d2, 8), (const, 0x138, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b8e38 | 184 |
| expr_369 | ExprNode | (unique, 0x100019aa, 8) (unique, 0x100019a2, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b8e38 | 185 |
| expr_371 | ExprNode | (unique, 0x100019b2, 8) (unique, 0x100019aa, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | store | 0x5b8e38 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100019b2, 8), (unique, 0x10001986, 4) | — | — |
| stmt_374 | StmtNode | load | 0x5b8e3c | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b8e3c | 188 |
| expr_377 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x854, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b8e3c | 189 |
| expr_379 | ExprNode | (unique, 0x100010e2, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b8e3c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100010e2, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | store | 0x5b8e40 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b8e40 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b8e40 | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x100, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b8e40 | 194 |
| expr_389 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b8e40 | 195 |
| expr_391 | ExprNode | (unique, 0x100010f2, 8) (unique, 0x100003fa, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x5b8e40 | 196 |
| expr_393 | ExprNode | (unique, 0x100010fa, 8) (unique, 0x100010f2, 8), (const, 0x144, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b8e40 | 197 |
| expr_395 | ExprNode | (unique, 0x10001622, 8) (unique, 0x100010fa, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b8e40 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001622, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b8e44 | 199 |
| expr_399 | ExprNode | (unique, 0x100019ba, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b8e44 | 200 |
| expr_401 | ExprNode | (unique, 0x100019c2, 8) (unique, 0x100019ba, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b8e44 | 201 |
| expr_403 | ExprNode | (unique, 0x100019ca, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b8e44 | 202 |
| expr_405 | ExprNode | (unique, 0x100019d2, 8) (unique, 0x100019ca, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5b8e44 | 203 |
| expr_407 | ExprNode | (unique, 0x100019da, 4) (const, 0x1b1, 4), (unique, 0x100019c2, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5b8e44 | 204 |
| expr_409 | ExprNode | (unique, 0x100019de, 4) (const, 0x1b1, 4), (unique, 0x100019d2, 8) | — | — |
| stmt_410 | StmtNode | store | 0x5b8e48 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100019f2, 8), (unique, 0x100019da, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b8e48 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b8e48 | 207 |
| expr_415 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x104, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b8e48 | 208 |
| expr_417 | ExprNode | (unique, 0x100019e2, 8) (unique, 0x100010c2, 8), (const, 0x144, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b8e48 | 209 |
| expr_419 | ExprNode | (unique, 0x100019ea, 8) (unique, 0x100019e2, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b8e48 | 210 |
| expr_421 | ExprNode | (unique, 0x100019f2, 8) (unique, 0x100019ea, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b8e48 | 211 |
| expr_423 | ExprNode | (unique, 0x100019fa, 8) (unique, 0x100010c2, 8), (const, 0x144, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b8e48 | 212 |
| expr_425 | ExprNode | (unique, 0x10001a02, 8) (unique, 0x100019fa, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b8e48 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b8d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b8d2c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x5b8d2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 3 | 0x5b8d44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5b8d44 | (register, 0x40b8, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b8, 8) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x5b8d44 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 6 | 0x5b8d44 | (unique, 0x10000fba, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000fba, 8) | (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 7 | 0x5b8d44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000fba, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000fba, 8), (const, 0xe, 8) | inferred |
| 8 | 0x5b8d48 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x5b8d48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 10 | 0x5b8d48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3e, 4) | inferred |
| 11 | 0x5b8d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 12 | 0x5b8d4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x5b8d4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 14 | 0x5b8d4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42, 4) | inferred |
| 15 | 0x5b8d4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 16 | 0x5b8d50 | *((unique, 0x100018ea, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100018ea, 8), (const, 0x3e800000, 4) | exact |
| 17 | 0x5b8d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 18 | 0x5b8d50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x44, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x44, 4) | inferred |
| 19 | 0x5b8d50 | (unique, 0x100018ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3c, 8)) | (unique, 0x100018ea, 8) | (register, 0x4000, 8), (const, 0xc3c, 8) | inferred |
| 20 | 0x5b8d50 | (unique, 0x100018f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xc40, 8)) | (unique, 0x100018f2, 8) | (register, 0x4000, 8), (const, 0xc40, 8) | inferred |
| 21 | 0x5b8d50 | *((unique, 0x100018f2, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0x100018f2, 8), (const, 0x3f400000, 4) | exact |
| 22 | 0x5b8d54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x5b8d54 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x5b8d54 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 25 | 0x5b8d54 | (unique, 0x10000fca, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000fca, 8) | (unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 26 | 0x5b8d54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000fca, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000fca, 8), (const, 0xe, 8) | inferred |
| 27 | 0x5b8d60 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x35, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x35, 2) | inferred |
| 28 | 0x5b8d60 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b8dc8, 1) |  | (ram, 0x5b8dc8, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x5b8d68 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 30 | 0x5b8d68 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 31 | 0x5b8d78 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x186f8400000180, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x186f8400000180, 8) | inferred |
| 32 | 0x5b8d7c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5b8d7c | if ((unique, 0x31600, 1)) goto (ram, 0x5b8dc8, 1) |  | (ram, 0x5b8dc8, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x5b8d80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x5b8d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 36 | 0x5b8d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x5b8d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 38 | 0x5b8d88 | (unique, 0x24300, 1) = int_and((unique, 0x10001f42, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001f42, 1), (const, 0x7, 1) | inferred |
| 39 | 0x5b8d88 | (unique, 0x10001f42, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001f42, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x5b8d8c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 41 | 0x5b8d90 | if ((register, 0x108, 1)) goto (ram, 0x5b8dc8, 1) |  | (ram, 0x5b8dc8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5b8d9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001802, 8) | exact |
| 43 | 0x5b8d9c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 44 | 0x5b8d9c | (unique, 0x10000fda, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000fda, 8) | (unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 45 | 0x5b8d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000fda, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x10000fda, 8), (const, 0x168, 8) | inferred |
| 46 | 0x5b8d9c | (unique, 0x100015ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100015ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5b8d9c | (unique, 0x10001802, 8) = ptrsub((unique, 0x100015ba, 8), (const, 0x0, 8)) | (unique, 0x10001802, 8) | (unique, 0x100015ba, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b8da0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x5b8da0 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 50 | 0x5b8da0 | (unique, 0x10000fea, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000fea, 8) | (unique, 0x100001ba, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 51 | 0x5b8da0 | (unique, 0x10000ff2, 8) = ptrsub((unique, 0x10000fea, 8), (const, 0x168, 8)) | (unique, 0x10000ff2, 8) | (unique, 0x10000fea, 8), (const, 0x168, 8) | inferred |
| 52 | 0x5b8da0 | (unique, 0x100015c2, 8) = ptrsub((unique, 0x10000ff2, 8), (const, 0x0, 8)) | (unique, 0x100015c2, 8) | (unique, 0x10000ff2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5b8da0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100015c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100015c2, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5b8da4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x5b8da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 56 | 0x5b8da4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x84, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x84, 4) | inferred |
| 57 | 0x5b8db0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x5b8db0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 59 | 0x5b8db4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 60 | 0x5b8db8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 61 | 0x5b8db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 62 | 0x5b8db8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x94, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x94, 4) | inferred |
| 63 | 0x5b8db8 | (unique, 0x100001d2, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100001d2, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 64 | 0x5b8db8 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5b8db8 | (unique, 0x10001002, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10001002, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5b8db8 | (unique, 0x10001f4b, 8) = (unique, 0x10001f43, 8) + (const, 0x4, 8) | (unique, 0x10001f4b, 8) | (unique, 0x10001f43, 8), (const, 0x4, 8) | exact |
| 67 | 0x5b8db8 | (unique, 0x10001f43, 8) = cast((unique, 0x10001002, 8)) | (unique, 0x10001f43, 8) | (unique, 0x10001002, 8) | inferred |
| 68 | 0x5b8db8 | (unique, 0xc000, 8) = cast((unique, 0x10001f4b, 8)) | (unique, 0xc000, 8) | (unique, 0x10001f4b, 8) | inferred |
| 69 | 0x5b8dbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5b8dbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 71 | 0x5b8dc0 | *((unique, 0x100015d2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100015d2, 8), (register, 0x5000, 4) | exact |
| 72 | 0x5b8dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 73 | 0x5b8dc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x98, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x98, 4) | inferred |
| 74 | 0x5b8dc0 | (unique, 0x100001f2, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100001f2, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 75 | 0x5b8dc0 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5b8dc0 | (unique, 0x1000020a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5b8dc0 | (unique, 0x10001012, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10001012, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5b8dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5b8dc0 | (unique, 0x100015d2, 8) = ptrsub((unique, 0x10001012, 8), (const, 0x0, 8)) | (unique, 0x100015d2, 8) | (unique, 0x10001012, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b8dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x5b8dc4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x5b8dc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 83 | 0x5b8dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x5b8dc8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 85 | 0x5b8dc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 86 | 0x5b8dc8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 87 | 0x5b8dc8 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 88 | 0x5b8dc8 | (unique, 0x10001022, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10001022, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5b8dc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001022, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001022, 8), (const, 0x8, 8) | inferred |
| 90 | 0x5b8dd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 91 | 0x5b8dd8 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 92 | 0x5b8dd8 | (unique, 0x10001032, 8) = ptradd((unique, 0x1000027a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001032, 8) | (unique, 0x1000027a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 93 | 0x5b8ddc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x5b8ddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 95 | 0x5b8ddc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb2, 4) | inferred |
| 96 | 0x5b8ddc | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 97 | 0x5b8ddc | (unique, 0x10001042, 8) = ptradd((unique, 0x10000292, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001042, 8) | (unique, 0x10000292, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 98 | 0x5b8ddc | (unique, 0x1000104a, 8) = ptrsub((unique, 0x10001042, 8), (const, 0x12c, 8)) | (unique, 0x1000104a, 8) | (unique, 0x10001042, 8), (const, 0x12c, 8) | inferred |
| 99 | 0x5b8ddc | (unique, 0x100015e2, 8) = ptrsub((unique, 0x1000104a, 8), (const, 0x0, 8)) | (unique, 0x100015e2, 8) | (unique, 0x1000104a, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5b8ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x100015e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100015e2, 8), (const, 0x8, 8) | inferred |
| 101 | 0x5b8de0 | (unique, 0x100018fa, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100018fa, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5b8de0 | (unique, 0x10001902, 8) = ptrsub((unique, 0x100018fa, 8), (const, 0x0, 8)) | (unique, 0x10001902, 8) | (unique, 0x100018fa, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5b8de0 | (unique, 0x1000190a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000190a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5b8de0 | (unique, 0x10001912, 8) = ptrsub((unique, 0x1000190a, 8), (const, 0x4, 8)) | (unique, 0x10001912, 8) | (unique, 0x1000190a, 8), (const, 0x4, 8) | inferred |
| 105 | 0x5b8de0 | (unique, 0x1000191a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000191a, 4) | (const, 0x1b1, 4), (unique, 0x10001902, 8) | exact |
| 106 | 0x5b8de0 | (unique, 0x1000191e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000191e, 4) | (const, 0x1b1, 4), (unique, 0x10001912, 8) | exact |
| 107 | 0x5b8de4 | *((unique, 0x10001932, 8)) = (unique, 0x1000191a, 4) |  | (const, 0x1b1, 4), (unique, 0x10001932, 8), (unique, 0x1000191a, 4) | exact |
| 108 | 0x5b8de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 109 | 0x5b8de4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb6, 4) | inferred |
| 110 | 0x5b8de4 | (unique, 0x10001922, 8) = ptrsub((unique, 0x10001032, 8), (const, 0x12c, 8)) | (unique, 0x10001922, 8) | (unique, 0x10001032, 8), (const, 0x12c, 8) | inferred |
| 111 | 0x5b8de4 | (unique, 0x1000192a, 8) = ptrsub((unique, 0x10001922, 8), (const, 0x0, 8)) | (unique, 0x1000192a, 8) | (unique, 0x10001922, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5b8de4 | (unique, 0x10001932, 8) = ptrsub((unique, 0x1000192a, 8), (const, 0x0, 8)) | (unique, 0x10001932, 8) | (unique, 0x1000192a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5b8de4 | (unique, 0x1000193a, 8) = ptrsub((unique, 0x10001032, 8), (const, 0x12c, 8)) | (unique, 0x1000193a, 8) | (unique, 0x10001032, 8), (const, 0x12c, 8) | inferred |
| 114 | 0x5b8de4 | (unique, 0x10001942, 8) = ptrsub((unique, 0x1000193a, 8), (const, 0x0, 8)) | (unique, 0x10001942, 8) | (unique, 0x1000193a, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5b8de4 | (unique, 0x1000194a, 8) = ptrsub((unique, 0x10001942, 8), (const, 0x4, 8)) | (unique, 0x1000194a, 8) | (unique, 0x10001942, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5b8de4 | *((unique, 0x1000194a, 8)) = (unique, 0x1000191e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000194a, 8), (unique, 0x1000191e, 4) | exact |
| 117 | 0x5b8de8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x5b8de8 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 119 | 0x5b8de8 | (unique, 0x1000105a, 8) = ptradd((unique, 0x100002b2, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000105a, 8) | (unique, 0x100002b2, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 120 | 0x5b8de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000105a, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000105a, 8), (const, 0x1f8, 8) | inferred |
| 121 | 0x5b8dec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5b8dec | if ((unique, 0x31600, 1)) goto (ram, 0x5b8dfc, 1) |  | (ram, 0x5b8dfc, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x5b8df0 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 124 | 0x5b8df0 | (unique, 0x1000106a, 8) = ptradd((unique, 0x100002ca, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000106a, 8) | (unique, 0x100002ca, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 125 | 0x5b8df0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000106a, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000106a, 8), (const, 0x1f8, 8) | inferred |
| 126 | 0x5b8df4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x5b8df4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 128 | 0x5b8df4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc3, 4) | inferred |
| 129 | 0x5b8df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x5b8df8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x5b8df8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 132 | 0x5b8dfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x5b8dfc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 134 | 0x5b8dfc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 135 | 0x5b8dfc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 136 | 0x5b8dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 137 | 0x5b8e0c | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 138 | 0x5b8e0c | (unique, 0x1000107a, 8) = ptradd((unique, 0x10000312, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000107a, 8) | (unique, 0x10000312, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 139 | 0x5b8e0c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000107a, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000107a, 8), (const, 0x1f8, 8) | inferred |
| 140 | 0x5b8e10 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 141 | 0x5b8e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 142 | 0x5b8e10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdd, 4) | inferred |
| 143 | 0x5b8e10 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 144 | 0x5b8e10 | (unique, 0x1000108a, 8) = ptradd((unique, 0x1000032a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000108a, 8) | (unique, 0x1000032a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 145 | 0x5b8e10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000108a, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000108a, 8), (const, 0x1f8, 8) | inferred |
| 146 | 0x5b8e14 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x5b8e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 148 | 0x5b8e14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf, 4) | inferred |
| 149 | 0x5b8e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x5b8e18 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 151 | 0x5b8e18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 152 | 0x5b8e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x5b8e1c | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x848, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x848, 8) | inferred |
| 154 | 0x5b8e1c | (unique, 0x1000109a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000109a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5b8e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000109a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000109a, 8), (const, 0x8, 8) | inferred |
| 156 | 0x5b8e28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 157 | 0x5b8e28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 158 | 0x5b8e28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe9, 4) | inferred |
| 159 | 0x5b8e28 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 160 | 0x5b8e28 | (unique, 0x100010aa, 8) = ptradd((unique, 0x10000382, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100010aa, 8) | (unique, 0x10000382, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 161 | 0x5b8e28 | (unique, 0x100010b2, 8) = ptrsub((unique, 0x100010aa, 8), (const, 0x138, 8)) | (unique, 0x100010b2, 8) | (unique, 0x100010aa, 8), (const, 0x138, 8) | inferred |
| 162 | 0x5b8e28 | (unique, 0x10001602, 8) = ptrsub((unique, 0x100010b2, 8), (const, 0x0, 8)) | (unique, 0x10001602, 8) | (unique, 0x100010b2, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5b8e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001602, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001602, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5b8e2c | (unique, 0x10001952, 8) = ptrsub((register, 0x4000, 8), (const, 0x848, 8)) | (unique, 0x10001952, 8) | (register, 0x4000, 8), (const, 0x848, 8) | inferred |
| 165 | 0x5b8e2c | (unique, 0x1000195a, 8) = ptrsub((unique, 0x10001952, 8), (const, 0x0, 8)) | (unique, 0x1000195a, 8) | (unique, 0x10001952, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5b8e2c | (unique, 0x10001962, 8) = ptrsub((unique, 0x1000195a, 8), (const, 0x0, 8)) | (unique, 0x10001962, 8) | (unique, 0x1000195a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5b8e2c | (unique, 0x1000196a, 8) = ptrsub((register, 0x4000, 8), (const, 0x848, 8)) | (unique, 0x1000196a, 8) | (register, 0x4000, 8), (const, 0x848, 8) | inferred |
| 168 | 0x5b8e2c | (unique, 0x10001972, 8) = ptrsub((unique, 0x1000196a, 8), (const, 0x0, 8)) | (unique, 0x10001972, 8) | (unique, 0x1000196a, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5b8e2c | (unique, 0x1000197a, 8) = ptrsub((unique, 0x10001972, 8), (const, 0x4, 8)) | (unique, 0x1000197a, 8) | (unique, 0x10001972, 8), (const, 0x4, 8) | inferred |
| 170 | 0x5b8e2c | (unique, 0x10001982, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001982, 4) | (const, 0x1b1, 4), (unique, 0x10001962, 8) | exact |
| 171 | 0x5b8e2c | (unique, 0x10001986, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001986, 4) | (const, 0x1b1, 4), (unique, 0x1000197a, 8) | exact |
| 172 | 0x5b8e30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x854, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x854, 8) | inferred |
| 173 | 0x5b8e34 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 174 | 0x5b8e34 | (unique, 0x100010c2, 8) = ptradd((unique, 0x100003b2, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100010c2, 8) | (unique, 0x100003b2, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 175 | 0x5b8e38 | *((unique, 0x1000199a, 8)) = (unique, 0x10001982, 4) |  | (const, 0x1b1, 4), (unique, 0x1000199a, 8), (unique, 0x10001982, 4) | exact |
| 176 | 0x5b8e38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 177 | 0x5b8e38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfb, 4) | inferred |
| 178 | 0x5b8e38 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 179 | 0x5b8e38 | (unique, 0x100010d2, 8) = ptradd((unique, 0x100003ca, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100010d2, 8) | (unique, 0x100003ca, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 180 | 0x5b8e38 | (unique, 0x1000198a, 8) = ptrsub((unique, 0x100010d2, 8), (const, 0x138, 8)) | (unique, 0x1000198a, 8) | (unique, 0x100010d2, 8), (const, 0x138, 8) | inferred |
| 181 | 0x5b8e38 | (unique, 0x10001992, 8) = ptrsub((unique, 0x1000198a, 8), (const, 0x0, 8)) | (unique, 0x10001992, 8) | (unique, 0x1000198a, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5b8e38 | (unique, 0x1000199a, 8) = ptrsub((unique, 0x10001992, 8), (const, 0x0, 8)) | (unique, 0x1000199a, 8) | (unique, 0x10001992, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5b8e38 | (unique, 0x100019a2, 8) = ptrsub((unique, 0x100010d2, 8), (const, 0x138, 8)) | (unique, 0x100019a2, 8) | (unique, 0x100010d2, 8), (const, 0x138, 8) | inferred |
| 184 | 0x5b8e38 | (unique, 0x100019aa, 8) = ptrsub((unique, 0x100019a2, 8), (const, 0x0, 8)) | (unique, 0x100019aa, 8) | (unique, 0x100019a2, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5b8e38 | (unique, 0x100019b2, 8) = ptrsub((unique, 0x100019aa, 8), (const, 0x4, 8)) | (unique, 0x100019b2, 8) | (unique, 0x100019aa, 8), (const, 0x4, 8) | inferred |
| 186 | 0x5b8e38 | *((unique, 0x100019b2, 8)) = (unique, 0x10001986, 4) |  | (const, 0x1b1, 4), (unique, 0x100019b2, 8), (unique, 0x10001986, 4) | exact |
| 187 | 0x5b8e3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x5b8e3c | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x854, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x854, 8) | inferred |
| 189 | 0x5b8e3c | (unique, 0x100010e2, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100010e2, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5b8e3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100010e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100010e2, 8), (const, 0x8, 8) | inferred |
| 191 | 0x5b8e40 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 192 | 0x5b8e40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 193 | 0x5b8e40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x100, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x100, 4) | inferred |
| 194 | 0x5b8e40 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 195 | 0x5b8e40 | (unique, 0x100010f2, 8) = ptradd((unique, 0x100003fa, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100010f2, 8) | (unique, 0x100003fa, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 196 | 0x5b8e40 | (unique, 0x100010fa, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x144, 8)) | (unique, 0x100010fa, 8) | (unique, 0x100010f2, 8), (const, 0x144, 8) | inferred |
| 197 | 0x5b8e40 | (unique, 0x10001622, 8) = ptrsub((unique, 0x100010fa, 8), (const, 0x0, 8)) | (unique, 0x10001622, 8) | (unique, 0x100010fa, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5b8e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001622, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001622, 8), (const, 0x8, 8) | inferred |
| 199 | 0x5b8e44 | (unique, 0x100019ba, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100019ba, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5b8e44 | (unique, 0x100019c2, 8) = ptrsub((unique, 0x100019ba, 8), (const, 0x0, 8)) | (unique, 0x100019c2, 8) | (unique, 0x100019ba, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5b8e44 | (unique, 0x100019ca, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100019ca, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5b8e44 | (unique, 0x100019d2, 8) = ptrsub((unique, 0x100019ca, 8), (const, 0x4, 8)) | (unique, 0x100019d2, 8) | (unique, 0x100019ca, 8), (const, 0x4, 8) | inferred |
| 203 | 0x5b8e44 | (unique, 0x100019da, 4) = *((const, 0x1b1, 4)) | (unique, 0x100019da, 4) | (const, 0x1b1, 4), (unique, 0x100019c2, 8) | exact |
| 204 | 0x5b8e44 | (unique, 0x100019de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100019de, 4) | (const, 0x1b1, 4), (unique, 0x100019d2, 8) | exact |
| 205 | 0x5b8e48 | *((unique, 0x100019f2, 8)) = (unique, 0x100019da, 4) |  | (const, 0x1b1, 4), (unique, 0x100019f2, 8), (unique, 0x100019da, 4) | exact |
| 206 | 0x5b8e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 207 | 0x5b8e48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x104, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x104, 4) | inferred |
| 208 | 0x5b8e48 | (unique, 0x100019e2, 8) = ptrsub((unique, 0x100010c2, 8), (const, 0x144, 8)) | (unique, 0x100019e2, 8) | (unique, 0x100010c2, 8), (const, 0x144, 8) | inferred |
| 209 | 0x5b8e48 | (unique, 0x100019ea, 8) = ptrsub((unique, 0x100019e2, 8), (const, 0x0, 8)) | (unique, 0x100019ea, 8) | (unique, 0x100019e2, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5b8e48 | (unique, 0x100019f2, 8) = ptrsub((unique, 0x100019ea, 8), (const, 0x0, 8)) | (unique, 0x100019f2, 8) | (unique, 0x100019ea, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5b8e48 | (unique, 0x100019fa, 8) = ptrsub((unique, 0x100010c2, 8), (const, 0x144, 8)) | (unique, 0x100019fa, 8) | (unique, 0x100010c2, 8), (const, 0x144, 8) | inferred |
| 212 | 0x5b8e48 | (unique, 0x10001a02, 8) = ptrsub((unique, 0x100019fa, 8), (const, 0x0, 8)) | (unique, 0x10001a02, 8) | (unique, 0x100019fa, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5b8e48 | (unique, 0x10001a0a, 8) = ptrsub((unique, 0x10001a02, 8), (const, 0x4, 8)) | (unique, 0x10001a0a, 8) | (unique, 0x10001a02, 8), (const, 0x4, 8) | inferred |
| 214 | 0x5b8e48 | *((unique, 0x10001a0a, 8)) = (unique, 0x100019de, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a0a, 8), (unique, 0x100019de, 4) | exact |
| 215 | 0x5b8e4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x5b8e4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 217 | 0x5b8e5c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 218 | 0x5b8e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 219 | 0x5b8e5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x119, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x119, 4) | inferred |
| 220 | 0x5b8e5c | (unique, 0x1000042a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 221 | 0x5b8e5c | (unique, 0x1000110a, 8) = ptradd((unique, 0x1000042a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000110a, 8) | (unique, 0x1000042a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 222 | 0x5b8e5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000110a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000110a, 8), (const, 0x2, 8) | inferred |
| 223 | 0x5b8e74 | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 224 | 0x5b8e80 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 225 | 0x5b8e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ae, 4) | inferred |
| 226 | 0x5b8e80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4ae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4ae, 4) | inferred |
| 227 | 0x5b8e84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5b8e84 | if ((unique, 0x31600, 1)) goto (ram, 0x5b8eb0, 1) |  | (ram, 0x5b8eb0, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x5b8e90 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 230 | 0x5b8e90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b5, 4) | inferred |
| 231 | 0x5b8e90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4b5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4b5, 4) | inferred |
| 232 | 0x5b8e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x5b8e94 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5b8e94 | (unique, 0x1000111a, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x1000111a, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5b8e94 | (unique, 0x1000163a, 8) = ptrsub((unique, 0x1000111a, 8), (const, 0x0, 8)) | (unique, 0x1000163a, 8) | (unique, 0x1000111a, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5b8e94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000163a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000163a, 8), (const, 0x18, 8) | inferred |
| 237 | 0x5b8ea0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x5b8ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 239 | 0x5b8ea4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 240 | 0x5b8ea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c2, 4) | inferred |
| 241 | 0x5b8ea4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4c2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4c2, 4) | inferred |
| 242 | 0x5b8ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x5b8ea8 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5b8ea8 | (unique, 0x1000112a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000112a, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5b8ea8 | (unique, 0x1000164a, 8) = ptrsub((unique, 0x1000112a, 8), (const, 0x0, 8)) | (unique, 0x1000164a, 8) | (unique, 0x1000112a, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5b8ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000164a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000164a, 8), (const, 0x18, 8) | inferred |
| 247 | 0x5b8eac | branch((ram, 0x5b8ed8, 1)) |  | (ram, 0x5b8ed8, 1) | inferred |
| 248 | 0x5b8ebc | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 249 | 0x5b8ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000113a, 8) | exact |
| 250 | 0x5b8ecc | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 251 | 0x5b8ecc | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 252 | 0x5b8ecc | (unique, 0x1000113a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000113a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5b8ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x5b8ed0 | (unique, 0x1000165a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000165a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5b8ed0 | (unique, 0x1000183a, 8) = ptrsub((unique, 0x1000165a, 8), (const, 0x0, 8)) | (unique, 0x1000183a, 8) | (unique, 0x1000165a, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5b8ed0 | (unique, 0x100018c2, 8) = ptrsub((unique, 0x1000183a, 8), (const, 0x0, 8)) | (unique, 0x100018c2, 8) | (unique, 0x1000183a, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5b8ed0 | (unique, 0x100018d2, 8) = ptrsub((unique, 0x100018c2, 8), (const, 0x0, 8)) | (unique, 0x100018d2, 8) | (unique, 0x100018c2, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5b8ed0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100018d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100018d2, 8), (const, 0x18, 8) | inferred |
| 259 | 0x5b8ed4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x5b8ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 261 | 0x5b8ed8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x5b8ed8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 263 | 0x5b8ed8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 264 | 0x5b8ed8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 265 | 0x5b8ed8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 266 | 0x5b8ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 267 | 0x5b8ee0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x5b8ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d0, 4) | inferred |
| 269 | 0x5b8ee0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d0, 4) | inferred |
| 270 | 0x5b8ee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 271 | 0x5b8ee4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 272 | 0x5b8ee4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 273 | 0x5b8ef0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 274 | 0x5b8ef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d8, 4) | inferred |
| 275 | 0x5b8ef0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d8, 4) | inferred |
| 276 | 0x5b8ef0 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 277 | 0x5b8ef0 | (unique, 0x10001142, 8) = ptradd((unique, 0x100004aa, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001142, 8) | (unique, 0x100004aa, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 278 | 0x5b8ef0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001142, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (unique, 0x10001142, 8), (const, 0x94, 8) | inferred |
| 279 | 0x5b8ef4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 280 | 0x5b8ef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4db, 4) | inferred |
| 281 | 0x5b8ef4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4db, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4db, 4) | inferred |
| 282 | 0x5b8ef4 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 283 | 0x5b8ef4 | (unique, 0x10001152, 8) = ptradd((unique, 0x100004c2, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001152, 8) | (unique, 0x100004c2, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 284 | 0x5b8ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001152, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10001152, 8), (const, 0x84, 8) | inferred |
| 285 | 0x5b8efc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 286 | 0x5b8efc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 287 | 0x5b8efc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 288 | 0x5b8f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x5b8f00 | (unique, 0x1000050a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000050a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 290 | 0x5b8f00 | (unique, 0x10001162, 8) = ptradd((unique, 0x1000050a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001162, 8) | (unique, 0x1000050a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 291 | 0x5b8f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001162, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (unique, 0x10001162, 8), (const, 0x94, 8) | inferred |
| 292 | 0x5b8f04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 293 | 0x5b8f04 | (unique, 0x10000522, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 294 | 0x5b8f04 | (unique, 0x10001172, 8) = ptradd((unique, 0x10000522, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001172, 8) | (unique, 0x10000522, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 295 | 0x5b8f04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001172, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001172, 8), (const, 0xe, 8) | inferred |
| 296 | 0x5b8f0c | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x12, 2) | inferred |
| 297 | 0x5b8f10 | if ((register, 0x108, 1)) goto (ram, 0x5b8f1c, 1) |  | (ram, 0x5b8f1c, 1), (register, 0x108, 1) | inferred |
| 298 | 0x5b8f14 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 299 | 0x5b8f18 | if ((register, 0x108, 1)) goto (ram, 0x5b8f2c, 1) |  | (ram, 0x5b8f2c, 1), (register, 0x108, 1) | inferred |
| 300 | 0x5b8f1c | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x4, 2) | inferred |
| 301 | 0x5b8f20 | if ((register, 0x108, 1)) goto (ram, 0x5b8f38, 1) |  | (ram, 0x5b8f38, 1), (register, 0x108, 1) | inferred |
| 302 | 0x5b8f24 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x12, 2) | inferred |
| 303 | 0x5b8f28 | if ((register, 0x108, 1)) goto (ram, 0x5b8f38, 1) |  | (ram, 0x5b8f38, 1), (register, 0x108, 1) | inferred |
| 304 | 0x5b8f2c | (unique, 0x1000053a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 305 | 0x5b8f2c | (unique, 0x10001182, 8) = ptradd((unique, 0x1000053a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001182, 8) | (unique, 0x1000053a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 306 | 0x5b8f2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10001182, 8), (const, 0xe, 8)) | (unique, 0x23700, 8) | (unique, 0x10001182, 8), (const, 0xe, 8) | inferred |
| 307 | 0x5b8f30 | *((unique, 0x23700, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 2) | exact |
| 308 | 0x5b8f30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 309 | 0x5b8f30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x178, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x178, 4) | inferred |
| 310 | 0x5b8f34 | branch((ram, 0x5b8f5c, 1)) |  | (ram, 0x5b8f5c, 1) | inferred |
| 311 | 0x5b8f40 | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 312 | 0x5b8f40 | (register, 0x4000, 8) = ptradd((unique, 0x10000562, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (register, 0x4000, 8) | (unique, 0x10000562, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 313 | 0x5b8f44 | (ram, 0x5b06a4, 8)((register, 0x4000, 8)) |  | (ram, 0x5b06a4, 8), (register, 0x4000, 8) | inferred |
| 314 | 0x5b8f44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49f, 4) | inferred |
| 315 | 0x5b8f44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x49f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x49f, 4) | inferred |
| 316 | 0x5b8f48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x5b8f48 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 318 | 0x5b8f48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 319 | 0x5b8f54 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 320 | 0x5b8f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a7, 4) | inferred |
| 321 | 0x5b8f54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4a7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4a7, 4) | inferred |
| 322 | 0x5b8f54 | (unique, 0x10000592, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000592, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 323 | 0x5b8f54 | (unique, 0x1000119a, 8) = ptradd((unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000119a, 8) | (unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 324 | 0x5b8f54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000119a, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000119a, 8), (const, 0xe, 8) | inferred |
| 325 | 0x5b8f58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 326 | 0x5b8f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a9, 4) | inferred |
| 327 | 0x5b8f58 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4a9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4a9, 4) | inferred |
| 328 | 0x5b8f58 | (unique, 0x100005aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100005aa, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 329 | 0x5b8f58 | (unique, 0x100011aa, 8) = ptradd((unique, 0x100005aa, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100011aa, 8) | (unique, 0x100005aa, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 330 | 0x5b8f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100011aa, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (unique, 0x100011aa, 8), (const, 0x94, 8) | inferred |
| 331 | 0x5b8f5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 332 | 0x5b8f5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 333 | 0x5b8f5c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 334 | 0x5b8f70 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0xb, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0xb, 2) | inferred |
| 335 | 0x5b8f74 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 336 | 0x5b8f74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 337 | 0x5b8f74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18f, 4) | inferred |
| 338 | 0x5b8f74 | (unique, 0x100005ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100005ca, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 339 | 0x5b8f74 | (unique, 0x100011ba, 8) = ptradd((unique, 0x100005ca, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100011ba, 8) | (unique, 0x100005ca, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 340 | 0x5b8f74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100011ba, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011ba, 8), (const, 0xb, 8) | inferred |
| 341 | 0x5b8f78 | *((unique, 0xc000, 8)) = (const, 0x546, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x546, 4) | exact |
| 342 | 0x5b8f78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x191, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x191, 4) | inferred |
| 343 | 0x5b8f78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x191, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x191, 4) | inferred |
| 344 | 0x5b8f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 345 | 0x5b8f7c | if ((register, 0x108, 1)) goto (ram, 0x5b8f94, 1) |  | (ram, 0x5b8f94, 1), (register, 0x108, 1) | inferred |
| 346 | 0x5b8f80 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c, 2) | inferred |
| 347 | 0x5b8f84 | if ((register, 0x108, 1)) goto (ram, 0x5b8f94, 1) |  | (ram, 0x5b8f94, 1), (register, 0x108, 1) | inferred |
| 348 | 0x5b8f88 | (register, 0x4048, 4) = copy((const, 0x708, 4)) | (register, 0x4048, 4) | (const, 0x708, 4) | inferred |
| 349 | 0x5b8f8c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 350 | 0x5b8f8c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 351 | 0x5b8f8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a2, 4) | inferred |
| 352 | 0x5b8f8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a2, 4) | inferred |
| 353 | 0x5b8f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 354 | 0x5b8f90 | branch((ram, 0x5b918c, 1)) |  | (ram, 0x5b918c, 1) | inferred |
| 355 | 0x5b8f94 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x12, 2) | inferred |
| 356 | 0x5b8f98 | if ((register, 0x108, 1)) goto (ram, 0x5b8fe0, 1) |  | (ram, 0x5b8fe0, 1), (register, 0x108, 1) | inferred |
| 357 | 0x5b8fa0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x36, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x36, 2) | inferred |
| 358 | 0x5b8fa0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b9150, 1) |  | (ram, 0x5b9150, 1), (unique, 0x1d00, 1) | inferred |
| 359 | 0x5b8fb4 | (unique, 0x4f500, 8) = int_and((register, 0x40b8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40b8, 8), (const, 0x3f, 8) | inferred |
| 360 | 0x5b8fb4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 361 | 0x5b8fbc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x20000810000810, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20000810000810, 8) | inferred |
| 362 | 0x5b8fc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5b8fc0 | if ((unique, 0x31600, 1)) goto (ram, 0x5b912c, 1) |  | (ram, 0x5b912c, 1), (unique, 0x31600, 1) | inferred |
| 364 | 0x5b8fd4 | (register, 0x4050, 8) = copy((const, 0x3f6666663dcccccd, 8)) | (register, 0x4050, 8) | (const, 0x3f6666663dcccccd, 8) | inferred |
| 365 | 0x5b8fd8 | (register, 0x4058, 4) = copy((const, 0x2ee, 4)) | (register, 0x4058, 4) | (const, 0x2ee, 4) | inferred |
| 366 | 0x5b8fdc | branch((ram, 0x5b9008, 1)) |  | (ram, 0x5b9008, 1) | inferred |
| 367 | 0x5b8fe0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xf, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 368 | 0x5b8fe4 | if ((register, 0x108, 1)) goto (ram, 0x5b9134, 1) |  | (ram, 0x5b9134, 1), (register, 0x108, 1) | inferred |
| 369 | 0x5b8fe8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x23, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x23, 2) | inferred |
| 370 | 0x5b8fec | if ((register, 0x108, 1)) goto (ram, 0x5b9150, 1) |  | (ram, 0x5b9150, 1), (register, 0x108, 1) | inferred |
| 371 | 0x5b9000 | (register, 0x4050, 8) = copy((const, 0x3f4ccccd3e4ccccd, 8)) | (register, 0x4050, 8) | (const, 0x3f4ccccd3e4ccccd, 8) | inferred |
| 372 | 0x5b9004 | (register, 0x4058, 4) = copy((const, 0x3e8, 4)) | (register, 0x4058, 4) | (const, 0x3e8, 4) | inferred |
| 373 | 0x5b9008 | *((unique, 0x10001a12, 8)) = (unique, 0x10001f5b, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a12, 8), (unique, 0x10001f5b, 4) | exact |
| 374 | 0x5b9008 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 375 | 0x5b9008 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 376 | 0x5b9008 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38c, 4) | inferred |
| 377 | 0x5b9008 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38c, 4) | inferred |
| 378 | 0x5b9008 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 379 | 0x5b9008 | (register, 0x4054, 4) = subpiece((unique, 0x10001a22, 8), (const, 0x0, 4)) | (register, 0x4054, 4) | (unique, 0x10001a22, 8), (const, 0x0, 4) | inferred |
| 380 | 0x5b9008 | (unique, 0x10001a12, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3c, 8)) | (unique, 0x10001a12, 8) | (register, 0x4000, 8), (const, 0xc3c, 8) | inferred |
| 381 | 0x5b9008 | (unique, 0x10001a1a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc40, 8)) | (unique, 0x10001a1a, 8) | (register, 0x4000, 8), (const, 0xc40, 8) | inferred |
| 382 | 0x5b9008 | *((unique, 0x10001a1a, 8)) = (unique, 0x10001f5f, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a1a, 8), (unique, 0x10001f5f, 4) | exact |
| 383 | 0x5b9008 | (unique, 0x10001a22, 8) = int_right((unique, 0x10001f53, 8), (const, 0x20, 4)) | (unique, 0x10001a22, 8) | (unique, 0x10001f53, 8), (const, 0x20, 4) | inferred |
| 384 | 0x5b9008 | (unique, 0x10001f53, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001f53, 8) | (register, 0x4050, 8) | inferred |
| 385 | 0x5b9008 | (unique, 0x10001f5b, 4) = cast((register, 0x4050, 4)) | (unique, 0x10001f5b, 4) | (register, 0x4050, 4) | inferred |
| 386 | 0x5b9008 | (unique, 0x10001f5f, 4) = cast((register, 0x4054, 4)) | (unique, 0x10001f5f, 4) | (register, 0x4054, 4) | inferred |
| 387 | 0x5b900c | *((unique, 0xc000, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | exact |
| 388 | 0x5b900c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 389 | 0x5b900c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38e, 4) | inferred |
| 390 | 0x5b900c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 391 | 0x5b9010 | branch((ram, 0x5b918c, 1)) |  | (ram, 0x5b918c, 1) | inferred |
| 392 | 0x5b901c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 393 | 0x5b901c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x503, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x503, 4) | inferred |
| 394 | 0x5b901c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x503, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x503, 4) | inferred |
| 395 | 0x5b901c | (unique, 0x1000060a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 396 | 0x5b901c | (unique, 0x100011ca, 8) = ptradd((unique, 0x1000060a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100011ca, 8) | (unique, 0x1000060a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 397 | 0x5b901c | (unique, 0xc000, 8) = ptrsub((unique, 0x100011ca, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (unique, 0x100011ca, 8), (const, 0x98, 8) | inferred |
| 398 | 0x5b9020 | branch((ram, 0x5b8ef8, 1)) |  | (ram, 0x5b8ef8, 1) | inferred |
| 399 | 0x5b9024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 400 | 0x5b9024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 401 | 0x5b9028 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 402 | 0x5b9028 | if ((unique, 0x31500, 1)) goto (ram, 0x5b9064, 1) |  | (ram, 0x5b9064, 1), (unique, 0x31500, 1) | inferred |
| 403 | 0x5b9038 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000184a, 8) | exact |
| 404 | 0x5b9038 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 405 | 0x5b9038 | (unique, 0x100011da, 8) = ptradd((unique, 0x1000064a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100011da, 8) | (unique, 0x1000064a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 406 | 0x5b9038 | (unique, 0xc000, 8) = ptrsub((unique, 0x100011da, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x100011da, 8), (const, 0x168, 8) | inferred |
| 407 | 0x5b9038 | (unique, 0x1000166a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000166a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5b9038 | (unique, 0x1000184a, 8) = ptrsub((unique, 0x1000166a, 8), (const, 0x0, 8)) | (unique, 0x1000184a, 8) | (unique, 0x1000166a, 8), (const, 0x0, 8) | inferred |
| 409 | 0x5b903c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x5b903c | (unique, 0x1000066a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 411 | 0x5b903c | (unique, 0x100011ea, 8) = ptradd((unique, 0x1000066a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100011ea, 8) | (unique, 0x1000066a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 412 | 0x5b903c | (unique, 0x100011f2, 8) = ptrsub((unique, 0x100011ea, 8), (const, 0x168, 8)) | (unique, 0x100011f2, 8) | (unique, 0x100011ea, 8), (const, 0x168, 8) | inferred |
| 413 | 0x5b903c | (unique, 0x10001672, 8) = ptrsub((unique, 0x100011f2, 8), (const, 0x0, 8)) | (unique, 0x10001672, 8) | (unique, 0x100011f2, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5b903c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001672, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001672, 8), (const, 0x4, 8) | inferred |
| 415 | 0x5b9040 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x5b9040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54f, 4) | inferred |
| 417 | 0x5b9040 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x54f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x54f, 4) | inferred |
| 418 | 0x5b9048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 419 | 0x5b9048 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 420 | 0x5b9048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 421 | 0x5b9058 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 422 | 0x5b905c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 423 | 0x5b905c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x562, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x562, 4) | inferred |
| 424 | 0x5b905c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x562, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x562, 4) | inferred |
| 425 | 0x5b905c | (unique, 0x1000069a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000069a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 426 | 0x5b905c | (unique, 0x10001202, 8) = ptradd((unique, 0x1000069a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001202, 8) | (unique, 0x1000069a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 427 | 0x5b905c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001202, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (unique, 0x10001202, 8), (const, 0x94, 8) | inferred |
| 428 | 0x5b9060 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 429 | 0x5b9060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x565, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x565, 4) | inferred |
| 430 | 0x5b9060 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x565, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x565, 4) | inferred |
| 431 | 0x5b9060 | (unique, 0x100006b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006b2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 432 | 0x5b9060 | (unique, 0x10001212, 8) = ptradd((unique, 0x100006b2, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001212, 8) | (unique, 0x100006b2, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 433 | 0x5b9060 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001212, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x10001212, 8), (const, 0x74, 8) | inferred |
| 434 | 0x5b9064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 435 | 0x5b9064 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 436 | 0x5b9064 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 437 | 0x5b9064 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 438 | 0x5b9064 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 439 | 0x5b9068 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 440 | 0x5b9068 | if ((unique, 0x31500, 1)) goto (ram, 0x5b9074, 1) |  | (ram, 0x5b9074, 1), (unique, 0x31500, 1) | inferred |
| 441 | 0x5b9070 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 442 | 0x5b9070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56e, 4) | inferred |
| 443 | 0x5b9070 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x56e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x56e, 4) | inferred |
| 444 | 0x5b9070 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 445 | 0x5b9074 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 446 | 0x5b9074 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 447 | 0x5b907c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 448 | 0x5b907c | (unique, 0x100006e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 449 | 0x5b907c | (unique, 0x10001222, 8) = ptradd((unique, 0x100006e2, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001222, 8) | (unique, 0x100006e2, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 450 | 0x5b907c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001222, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001222, 8), (const, 0xe, 8) | inferred |
| 451 | 0x5b9080 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x12, 2) | inferred |
| 452 | 0x5b9084 | if ((register, 0x108, 1)) goto (ram, 0x5b8ef8, 1) |  | (ram, 0x5b8ef8, 1), (register, 0x108, 1) | inferred |
| 453 | 0x5b9094 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 454 | 0x5b9094 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58e, 4) | inferred |
| 455 | 0x5b9094 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58e, 4) | inferred |
| 456 | 0x5b9094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 457 | 0x5b90a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000185a, 8) | exact |
| 458 | 0x5b90a0 | (unique, 0x1000071a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000071a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 459 | 0x5b90a0 | (unique, 0x10001232, 8) = ptradd((unique, 0x1000071a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001232, 8) | (unique, 0x1000071a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 460 | 0x5b90a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001232, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x10001232, 8), (const, 0x168, 8) | inferred |
| 461 | 0x5b90a0 | (unique, 0x10001682, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001682, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x5b90a0 | (unique, 0x1000185a, 8) = ptrsub((unique, 0x10001682, 8), (const, 0x0, 8)) | (unique, 0x1000185a, 8) | (unique, 0x10001682, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5b90a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x5b90a4 | (unique, 0x1000073a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000073a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 465 | 0x5b90a4 | (unique, 0x10001242, 8) = ptradd((unique, 0x1000073a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001242, 8) | (unique, 0x1000073a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 466 | 0x5b90a4 | (unique, 0x1000124a, 8) = ptrsub((unique, 0x10001242, 8), (const, 0x168, 8)) | (unique, 0x1000124a, 8) | (unique, 0x10001242, 8), (const, 0x168, 8) | inferred |
| 467 | 0x5b90a4 | (unique, 0x1000168a, 8) = ptrsub((unique, 0x1000124a, 8), (const, 0x0, 8)) | (unique, 0x1000168a, 8) | (unique, 0x1000124a, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5b90a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000168a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000168a, 8), (const, 0x4, 8) | inferred |
| 469 | 0x5b90a8 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 470 | 0x5b90a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59e, 4) | inferred |
| 471 | 0x5b90a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x59e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x59e, 4) | inferred |
| 472 | 0x5b90bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 473 | 0x5b90bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 474 | 0x5b90c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 475 | 0x5b90c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f75be0b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f75be0b, 4) | inferred |
| 476 | 0x5b90c8 | branch((ram, 0x5b9108, 1)) |  | (ram, 0x5b9108, 1) | inferred |
| 477 | 0x5b90cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x5b90cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 479 | 0x5b90d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 480 | 0x5b90d0 | if ((unique, 0x31500, 1)) goto (ram, 0x5b8ef8, 1) |  | (ram, 0x5b8ef8, 1), (unique, 0x31500, 1) | inferred |
| 481 | 0x5b90d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 482 | 0x5b90d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 483 | 0x5b90d8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 484 | 0x5b90d8 | if ((unique, 0x31300, 1)) goto (ram, 0x5b8ef8, 1) |  | (ram, 0x5b8ef8, 1), (unique, 0x31300, 1) | inferred |
| 485 | 0x5b90e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 486 | 0x5b90e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51a, 4) | inferred |
| 487 | 0x5b90e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x51a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x51a, 4) | inferred |
| 488 | 0x5b90e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 489 | 0x5b90f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000186a, 8) | exact |
| 490 | 0x5b90f4 | (unique, 0x1000078a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000078a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 491 | 0x5b90f4 | (unique, 0x1000125a, 8) = ptradd((unique, 0x1000078a, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000125a, 8) | (unique, 0x1000078a, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 492 | 0x5b90f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000125a, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x1000125a, 8), (const, 0x168, 8) | inferred |
| 493 | 0x5b90f4 | (unique, 0x1000169a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000169a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x5b90f4 | (unique, 0x1000186a, 8) = ptrsub((unique, 0x1000169a, 8), (const, 0x0, 8)) | (unique, 0x1000186a, 8) | (unique, 0x1000169a, 8), (const, 0x0, 8) | inferred |
| 495 | 0x5b90f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 496 | 0x5b90f8 | (unique, 0x100007aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100007aa, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 497 | 0x5b90f8 | (unique, 0x1000126a, 8) = ptradd((unique, 0x100007aa, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000126a, 8) | (unique, 0x100007aa, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 498 | 0x5b90f8 | (unique, 0x10001272, 8) = ptrsub((unique, 0x1000126a, 8), (const, 0x168, 8)) | (unique, 0x10001272, 8) | (unique, 0x1000126a, 8), (const, 0x168, 8) | inferred |
| 499 | 0x5b90f8 | (unique, 0x100016a2, 8) = ptrsub((unique, 0x10001272, 8), (const, 0x0, 8)) | (unique, 0x100016a2, 8) | (unique, 0x10001272, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8d0c\n0x5b8d60"]
    BB1["Block 1\n0x5b8d64\n0x5b8d7c"]
    BB2["Block 2\n0x5b8d80\n0x5b8d90"]
    BB3["Block 3\n0x5b8d94\n0x5b8dc4"]
    BB4["Block 4\n0x5b8dc8\n0x5b8dec"]
    BB5["Block 5\n0x5b8df0\n0x5b8df8"]
    BB6["Block 6\n0x5b8dfc\n0x5b8e74"]
    BB7["Block 7\n0x5b9114\n0x5b9128"]
    BB8["Block 8\n0x5b90cc\n0x5b90d0"]
    BB9["Block 9\n0x5b90d4\n0x5b90d8"]
    BB10["Block 10\n0x5b90dc\n0x5b9100"]
    BB11["Block 11\n0x5b8e78\n0x5b8e84"]
    BB12["Block 12\n0x5b8eb0\n0x5b8ed4"]
    BB13["Block 13\n0x5b8e88\n0x5b8eac"]
    BB14["Block 14\n0x5b8ed8\n0x5b8ef4"]
    BB15["Block 15\n0x5b9024\n0x5b9028"]
    BB16["Block 16\n0x5b902c\n0x5b9060"]
    BB17["Block 17\n0x5b9064\n0x5b9068"]
    BB18["Block 18\n0x5b906c\n0x5b9070"]
    BB19["Block 19\n0x5b9074\n0x5b9084"]
    BB20["Block 20\n0x5b9088\n0x5b90c8"]
    BB21["Block 21\n0x5b9108\n0x5b9110"]
    BB22["Block 22\n0x5b9014\n0x5b9020"]
    BB23["Block 23\n0x5b8efc\n0x5b8f10"]
    BB24["Block 24\n0x5b8f14\n0x5b8f18"]
    BB25["Block 25\n0x5b8f1c\n0x5b8f20"]
    BB26["Block 26\n0x5b8f24\n0x5b8f28"]
    BB27["Block 27\n0x5b8f2c\n0x5b8f34"]
    BB28["Block 28\n0x5b8f38\n0x5b8f58"]
    BB29["Block 29\n0x5b8f5c\n0x5b8f7c"]
    BB30["Block 30\n0x5b8f80\n0x5b8f84"]
    BB31["Block 31\n0x5b8f94\n0x5b8f98"]
    BB32["Block 32\n0x5b8fe0\n0x5b8fe4"]
    BB33["Block 33\n0x5b8fe8\n0x5b8fec"]
    BB34["Block 34\n0x5b8ff0\n0x5b9004"]
    BB35["Block 35\n0x5b8f9c\n0x5b8fa0"]
    BB36["Block 36\n0x5b8fa4\n0x5b8fc0"]
    BB37["Block 37\n0x5b8fc4\n0x5b8fdc"]
    BB38["Block 38\n0x5b9008\n0x5b9010"]
    BB39["Block 39\n0x5b912c\n0x5b9130"]
    BB40["Block 40\n0x5b9134\n0x5b914c"]
    BB41["Block 41\n0x5b9150\n0x5b9154"]
    BB42["Block 42\n0x5b9158\n0x5b9160"]
    BB43["Block 43\n0x5b9164\n0x5b9168"]
    BB44["Block 44\n0x5b93c4\n0x5b93cc"]
    BB45["Block 45\n0x5b93d0\n0x5b93e8"]
    BB46["Block 46\n0x5b9434\n0x5b9444"]
    BB47["Block 47\n0x5b947c\n0x5b9480"]
    BB48["Block 48\n0x5b9484\n0x5b949c"]
    BB49["Block 49\n0x5b9448\n0x5b944c"]
    BB50["Block 50\n0x5b9450\n0x5b9464"]
    BB51["Block 51\n0x5b9468\n0x5b9478"]
    BB52["Block 52\n0x5b93ec\n0x5b93f0"]
    BB53["Block 53\n0x5b93f4\n0x5b940c"]
    BB54["Block 54\n0x5b9410\n0x5b9430"]
    BB55["Block 55\n0x5b94a0\n0x5b94a4"]
    BB56["Block 56\n0x5b916c\n0x5b9188"]
    BB57["Block 57\n0x5b8f88\n0x5b8f88"]
    BB58["Block 58\n0x5b8f8c\n0x5b8f90"]
    BB59["Block 59\n0x5b918c\n0x5b918c"]
    BB60["Block 60\n0x5b9190\n0x5b91b4"]
    BB61["Block 61\n0x5b9204\n0x5b9254"]
    BB62["Block 62\n0x5b91b8\n0x5b9200"]
    BB63["Block 63\n0x5b9258\n0x5b92b0"]
    BB64["Block 64\n0x5b92b4\n0x5b92bc"]
    BB65["Block 65\n0x5b92c0\n0x5b9354"]
    BB66["Block 66\n0x5b9368\n0x5b936c"]
    BB67["Block 67\n0x5b9390\n0x5b9398"]
    BB68["Block 68\n0x5b9370\n0x5b938c"]
    BB69["Block 69\n0x5b939c\n0x5b93a0"]
    BB70["Block 70\n0x5b9358\n0x5b9364"]
    BB71["Block 71\n0x5b93a4\n0x5b93c0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB22
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB23
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB23
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB57
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB59
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB59
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB56
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB60
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB59
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB60
    BB55 -->|"fallthrough"| BB58
    BB56 -->|"fallthrough"| BB59
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8d0c | 0x5b8d60 | 0 | 2 |
| 1 | 0x5b8d64 | 0x5b8d7c | 1 | 2 |
| 2 | 0x5b8d80 | 0x5b8d90 | 1 | 2 |
| 3 | 0x5b8d94 | 0x5b8dc4 | 1 | 1 |
| 4 | 0x5b8dc8 | 0x5b8dec | 4 | 2 |
| 5 | 0x5b8df0 | 0x5b8df8 | 1 | 1 |
| 6 | 0x5b8dfc | 0x5b8e74 | 2 | 6 |
| 7 | 0x5b9114 | 0x5b9128 | 1 | 1 |
| 8 | 0x5b90cc | 0x5b90d0 | 1 | 2 |
| 9 | 0x5b90d4 | 0x5b90d8 | 1 | 2 |
| 10 | 0x5b90dc | 0x5b9100 | 1 | 1 |
| 11 | 0x5b8e78 | 0x5b8e84 | 1 | 2 |
| 12 | 0x5b8eb0 | 0x5b8ed4 | 1 | 1 |
| 13 | 0x5b8e88 | 0x5b8eac | 1 | 1 |
| 14 | 0x5b8ed8 | 0x5b8ef4 | 2 | 1 |
| 15 | 0x5b9024 | 0x5b9028 | 1 | 2 |
| 16 | 0x5b902c | 0x5b9060 | 1 | 1 |
| 17 | 0x5b9064 | 0x5b9068 | 2 | 2 |
| 18 | 0x5b906c | 0x5b9070 | 1 | 1 |
| 19 | 0x5b9074 | 0x5b9084 | 2 | 2 |
| 20 | 0x5b9088 | 0x5b90c8 | 1 | 1 |
| 21 | 0x5b9108 | 0x5b9110 | 2 | 1 |
| 22 | 0x5b9014 | 0x5b9020 | 1 | 1 |
| 23 | 0x5b8efc | 0x5b8f10 | 8 | 2 |
| 24 | 0x5b8f14 | 0x5b8f18 | 1 | 2 |
| 25 | 0x5b8f1c | 0x5b8f20 | 2 | 2 |
| 26 | 0x5b8f24 | 0x5b8f28 | 1 | 2 |
| 27 | 0x5b8f2c | 0x5b8f34 | 2 | 1 |
| 28 | 0x5b8f38 | 0x5b8f58 | 2 | 1 |
| 29 | 0x5b8f5c | 0x5b8f7c | 2 | 2 |
| 30 | 0x5b8f80 | 0x5b8f84 | 1 | 2 |
| 31 | 0x5b8f94 | 0x5b8f98 | 2 | 2 |
| 32 | 0x5b8fe0 | 0x5b8fe4 | 1 | 2 |
| 33 | 0x5b8fe8 | 0x5b8fec | 1 | 2 |
| 34 | 0x5b8ff0 | 0x5b9004 | 1 | 1 |
| 35 | 0x5b8f9c | 0x5b8fa0 | 1 | 2 |
| 36 | 0x5b8fa4 | 0x5b8fc0 | 1 | 2 |
| 37 | 0x5b8fc4 | 0x5b8fdc | 1 | 1 |
| 38 | 0x5b9008 | 0x5b9010 | 2 | 1 |
| 39 | 0x5b912c | 0x5b9130 | 1 | 2 |
| 40 | 0x5b9134 | 0x5b914c | 2 | 1 |
| 41 | 0x5b9150 | 0x5b9154 | 3 | 2 |
| 42 | 0x5b9158 | 0x5b9160 | 1 | 2 |
| 43 | 0x5b9164 | 0x5b9168 | 1 | 2 |
| 44 | 0x5b93c4 | 0x5b93cc | 3 | 2 |
| 45 | 0x5b93d0 | 0x5b93e8 | 1 | 2 |
| 46 | 0x5b9434 | 0x5b9444 | 1 | 2 |
| 47 | 0x5b947c | 0x5b9480 | 1 | 2 |
| 48 | 0x5b9484 | 0x5b949c | 1 | 1 |
| 49 | 0x5b9448 | 0x5b944c | 1 | 2 |
| 50 | 0x5b9450 | 0x5b9464 | 1 | 2 |
| 51 | 0x5b9468 | 0x5b9478 | 1 | 1 |
| 52 | 0x5b93ec | 0x5b93f0 | 1 | 2 |
| 53 | 0x5b93f4 | 0x5b940c | 1 | 2 |
| 54 | 0x5b9410 | 0x5b9430 | 1 | 1 |
| 55 | 0x5b94a0 | 0x5b94a4 | 6 | 1 |
| 56 | 0x5b916c | 0x5b9188 | 1 | 1 |
| 57 | 0x5b8f88 | 0x5b8f88 | 1 | 1 |
| 58 | 0x5b8f8c | 0x5b8f90 | 2 | 1 |
| 59 | 0x5b918c | 0x5b918c | 5 | 1 |
| 60 | 0x5b9190 | 0x5b91b4 | 3 | 2 |
| 61 | 0x5b9204 | 0x5b9254 | 1 | 1 |
| 62 | 0x5b91b8 | 0x5b9200 | 1 | 1 |
| 63 | 0x5b9258 | 0x5b92b0 | 2 | 2 |
| 64 | 0x5b92b4 | 0x5b92bc | 1 | 1 |
| 65 | 0x5b92c0 | 0x5b9354 | 2 | 2 |
| 66 | 0x5b9368 | 0x5b936c | 1 | 2 |
| 67 | 0x5b9390 | 0x5b9398 | 1 | 1 |
| 68 | 0x5b9370 | 0x5b938c | 1 | 1 |
| 69 | 0x5b939c | 0x5b93a0 | 2 | 1 |
| 70 | 0x5b9358 | 0x5b9364 | 1 | 1 |
| 71 | 0x5b93a4 | 0x5b93c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 74 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8d0c\n0x5b8d63"]
    BB1["Block 1\n0x5b8d64\n0x5b8d7f"]
    BB2["Block 2\n0x5b8d80\n0x5b8d93"]
    BB3["Block 3\n0x5b8d94\n0x5b8dc7"]
    BB4["Block 4\n0x5b8dc8\n0x5b8def"]
    BB5["Block 5\n0x5b8df0\n0x5b8dfb"]
    BB6["Block 6\n0x5b8dfc\n0x5b8e63"]
    BB7["Block 7\n0x5b8e64\n0x5b8e73"]
    BB8["Block 8\n0x5b8e74\n0x5b8e77"]
    BB9["Block 9\n0x5b8e78\n0x5b8e87"]
    BB10["Block 10\n0x5b8e88\n0x5b8eaf"]
    BB11["Block 11\n0x5b8eb0\n0x5b8ed7"]
    BB12["Block 12\n0x5b8ed8\n0x5b8ef7"]
    BB13["Block 13\n0x5b8ef8\n0x5b8f13"]
    BB14["Block 14\n0x5b8f14\n0x5b8f1b"]
    BB15["Block 15\n0x5b8f1c\n0x5b8f23"]
    BB16["Block 16\n0x5b8f24\n0x5b8f2b"]
    BB17["Block 17\n0x5b8f2c\n0x5b8f37"]
    BB18["Block 18\n0x5b8f38\n0x5b8f5b"]
    BB19["Block 19\n0x5b8f5c\n0x5b8f7f"]
    BB20["Block 20\n0x5b8f80\n0x5b8f87"]
    BB21["Block 21\n0x5b8f88\n0x5b8f8b"]
    BB22["Block 22\n0x5b8f8c\n0x5b8f93"]
    BB23["Block 23\n0x5b8f94\n0x5b8f9b"]
    BB24["Block 24\n0x5b8f9c\n0x5b8fa3"]
    BB25["Block 25\n0x5b8fa4\n0x5b8fc3"]
    BB26["Block 26\n0x5b8fc4\n0x5b8fdf"]
    BB27["Block 27\n0x5b8fe0\n0x5b8fe7"]
    BB28["Block 28\n0x5b8fe8\n0x5b8fef"]
    BB29["Block 29\n0x5b8ff0\n0x5b9007"]
    BB30["Block 30\n0x5b9008\n0x5b9013"]
    BB31["Block 31\n0x5b9014\n0x5b9023"]
    BB32["Block 32\n0x5b9024\n0x5b902b"]
    BB33["Block 33\n0x5b902c\n0x5b9063"]
    BB34["Block 34\n0x5b9064\n0x5b906b"]
    BB35["Block 35\n0x5b906c\n0x5b9073"]
    BB36["Block 36\n0x5b9074\n0x5b9087"]
    BB37["Block 37\n0x5b9088\n0x5b90cb"]
    BB38["Block 38\n0x5b90cc\n0x5b90d3"]
    BB39["Block 39\n0x5b90d4\n0x5b90db"]
    BB40["Block 40\n0x5b90dc\n0x5b9107"]
    BB41["Block 41\n0x5b9108\n0x5b9113"]
    BB42["Block 42\n0x5b9114\n0x5b912b"]
    BB43["Block 43\n0x5b912c\n0x5b9133"]
    BB44["Block 44\n0x5b9134\n0x5b914f"]
    BB45["Block 45\n0x5b9150\n0x5b9157"]
    BB46["Block 46\n0x5b9158\n0x5b9163"]
    BB47["Block 47\n0x5b9164\n0x5b916b"]
    BB48["Block 48\n0x5b916c\n0x5b918b"]
    BB49["Block 49\n0x5b918c\n0x5b918f"]
    BB50["Block 50\n0x5b9190\n0x5b91b7"]
    BB51["Block 51\n0x5b91b8\n0x5b9203"]
    BB52["Block 52\n0x5b9204\n0x5b9257"]
    BB53["Block 53\n0x5b9258\n0x5b92b3"]
    BB54["Block 54\n0x5b92b4\n0x5b92bf"]
    BB55["Block 55\n0x5b92c0\n0x5b9357"]
    BB56["Block 56\n0x5b9358\n0x5b9367"]
    BB57["Block 57\n0x5b9368\n0x5b936f"]
    BB58["Block 58\n0x5b9370\n0x5b938f"]
    BB59["Block 59\n0x5b9390\n0x5b939b"]
    BB60["Block 60\n0x5b939c\n0x5b93a3"]
    BB61["Block 61\n0x5b93a4\n0x5b93c3"]
    BB62["Block 62\n0x5b93c4\n0x5b93cf"]
    BB63["Block 63\n0x5b93d0\n0x5b93eb"]
    BB64["Block 64\n0x5b93ec\n0x5b93f3"]
    BB65["Block 65\n0x5b93f4\n0x5b940f"]
    BB66["Block 66\n0x5b9410\n0x5b9433"]
    BB67["Block 67\n0x5b9434\n0x5b9447"]
    BB68["Block 68\n0x5b9448\n0x5b944f"]
    BB69["Block 69\n0x5b9450\n0x5b9467"]
    BB70["Block 70\n0x5b9468\n0x5b947b"]
    BB71["Block 71\n0x5b947c\n0x5b9483"]
    BB72["Block 72\n0x5b9484\n0x5b949f"]
    BB73["Block 73\n0x5b94a0\n0x5b94a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB31
    BB8 -->|"COMPUTED JUMP"| BB32
    BB8 -->|"COMPUTED JUMP"| BB13
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB38
    BB8 -->|"COMPUTED JUMP"| BB42
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB49
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB45
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB44
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB45
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB49
    BB31 -->|"UNCONDITIONAL JUMP"| BB13
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB13
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB13
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB13
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB13
    BB42 -->|"UNCONDITIONAL JUMP"| BB13
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"CONDITIONAL JUMP"| BB62
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB62
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB62
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB73
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB50
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB49
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB50
    BB73 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b8d0c | 0x5b8d63 | 22 |
| 1 | 0x5b8d64 | 0x5b8d7f | 7 |
| 2 | 0x5b8d80 | 0x5b8d93 | 5 |
| 3 | 0x5b8d94 | 0x5b8dc7 | 13 |
| 4 | 0x5b8dc8 | 0x5b8def | 10 |
| 5 | 0x5b8df0 | 0x5b8dfb | 3 |
| 6 | 0x5b8dfc | 0x5b8e63 | 26 |
| 7 | 0x5b8e64 | 0x5b8e73 | 4 |
| 8 | 0x5b8e74 | 0x5b8e77 | 1 |
| 9 | 0x5b8e78 | 0x5b8e87 | 4 |
| 10 | 0x5b8e88 | 0x5b8eaf | 10 |
| 11 | 0x5b8eb0 | 0x5b8ed7 | 10 |
| 12 | 0x5b8ed8 | 0x5b8ef7 | 8 |
| 13 | 0x5b8ef8 | 0x5b8f13 | 7 |
| 14 | 0x5b8f14 | 0x5b8f1b | 2 |
| 15 | 0x5b8f1c | 0x5b8f23 | 2 |
| 16 | 0x5b8f24 | 0x5b8f2b | 2 |
| 17 | 0x5b8f2c | 0x5b8f37 | 3 |
| 18 | 0x5b8f38 | 0x5b8f5b | 9 |
| 19 | 0x5b8f5c | 0x5b8f7f | 9 |
| 20 | 0x5b8f80 | 0x5b8f87 | 2 |
| 21 | 0x5b8f88 | 0x5b8f8b | 1 |
| 22 | 0x5b8f8c | 0x5b8f93 | 2 |
| 23 | 0x5b8f94 | 0x5b8f9b | 2 |
| 24 | 0x5b8f9c | 0x5b8fa3 | 2 |
| 25 | 0x5b8fa4 | 0x5b8fc3 | 8 |
| 26 | 0x5b8fc4 | 0x5b8fdf | 7 |
| 27 | 0x5b8fe0 | 0x5b8fe7 | 2 |
| 28 | 0x5b8fe8 | 0x5b8fef | 2 |
| 29 | 0x5b8ff0 | 0x5b9007 | 6 |
| 30 | 0x5b9008 | 0x5b9013 | 3 |
| 31 | 0x5b9014 | 0x5b9023 | 4 |
| 32 | 0x5b9024 | 0x5b902b | 2 |
| 33 | 0x5b902c | 0x5b9063 | 14 |
| 34 | 0x5b9064 | 0x5b906b | 2 |
| 35 | 0x5b906c | 0x5b9073 | 2 |
| 36 | 0x5b9074 | 0x5b9087 | 5 |
| 37 | 0x5b9088 | 0x5b90cb | 17 |
| 38 | 0x5b90cc | 0x5b90d3 | 2 |
| 39 | 0x5b90d4 | 0x5b90db | 2 |
| 40 | 0x5b90dc | 0x5b9107 | 11 |
| 41 | 0x5b9108 | 0x5b9113 | 3 |
| 42 | 0x5b9114 | 0x5b912b | 6 |
| 43 | 0x5b912c | 0x5b9133 | 2 |
| 44 | 0x5b9134 | 0x5b914f | 7 |
| 45 | 0x5b9150 | 0x5b9157 | 2 |
| 46 | 0x5b9158 | 0x5b9163 | 3 |
| 47 | 0x5b9164 | 0x5b916b | 2 |
| 48 | 0x5b916c | 0x5b918b | 8 |
| 49 | 0x5b918c | 0x5b918f | 1 |
| 50 | 0x5b9190 | 0x5b91b7 | 10 |
| 51 | 0x5b91b8 | 0x5b9203 | 19 |
| 52 | 0x5b9204 | 0x5b9257 | 21 |
| 53 | 0x5b9258 | 0x5b92b3 | 23 |
| 54 | 0x5b92b4 | 0x5b92bf | 3 |
| 55 | 0x5b92c0 | 0x5b9357 | 38 |
| 56 | 0x5b9358 | 0x5b9367 | 4 |
| 57 | 0x5b9368 | 0x5b936f | 2 |
| 58 | 0x5b9370 | 0x5b938f | 8 |
| 59 | 0x5b9390 | 0x5b939b | 3 |
| 60 | 0x5b939c | 0x5b93a3 | 2 |
| 61 | 0x5b93a4 | 0x5b93c3 | 8 |
| 62 | 0x5b93c4 | 0x5b93cf | 3 |
| 63 | 0x5b93d0 | 0x5b93eb | 7 |
| 64 | 0x5b93ec | 0x5b93f3 | 2 |
| 65 | 0x5b93f4 | 0x5b940f | 7 |
| 66 | 0x5b9410 | 0x5b9433 | 9 |
| 67 | 0x5b9434 | 0x5b9447 | 5 |
| 68 | 0x5b9448 | 0x5b944f | 2 |
| 69 | 0x5b9450 | 0x5b9467 | 6 |
| 70 | 0x5b9468 | 0x5b947b | 5 |
| 71 | 0x5b947c | 0x5b9483 | 2 |
| 72 | 0x5b9484 | 0x5b949f | 7 |
| 73 | 0x5b94a0 | 0x5b94a7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 6 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 6 | 21 |
| 6 | 22 |
| 6 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 25 | 28 |
| 23 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 31 | 38 |
| 36 | 39 |
| 31 | 40 |
| 31 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 45 | 52 |
| 52 | 53 |
| 53 | 54 |
| 44 | 55 |
| 43 | 56 |
| 30 | 57 |
| 29 | 58 |
| 29 | 59 |
| 29 | 60 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 66 | 69 |
| 65 | 70 |
| 65 | 71 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 6 | 0..5 | 22, 15, 23, 11, 8, 7 | out_edges=6 |
| jump_table_candidate | 6 | 0x5b8e74 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mode | typedef Int16 sword |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100018ea, 8) |
| global_write | addr: (unique, 0x100018f2, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100015d2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001932, 8) |
| global_write | addr: (unique, 0x1000194a, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000199a, 8) |
| global_write | addr: (unique, 0x100019b2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100019f2, 8) |
| global_write | addr: (unique, 0x10001a0a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x5b06a4, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    StartTransition["StartTransition"]
    CamControl_caller["CamControl"]
    CamControl_caller --> StartTransition
    StartTransitionWhenNotFinishedInter_caller["StartTransitionWhenNotFinishedInter"]
    StartTransitionWhenNotFinishedInter_caller --> StartTransition
    GetATanOfXY_callee["GetATanOfXY"]
    StartTransition -->|"call"| GetATanOfXY_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartTransition -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    StartTransition -->|"call"| RegisterReference_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StartTransition -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StartTransition -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StartTransition -->|"call"| FindPlayerVehicle_callee
    atan2f_callee["atan2f"]
    StartTransition -->|"call"| atan2f_callee
    Init_callee["Init"]
    StartTransition -->|"call"| Init_callee
    GetATanOfXY_callee["GetATanOfXY"]
    StartTransition -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    StartTransition -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    StartTransition -->|"call"| GetATanOfXY_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartTransition -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    StartTransition -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `StartTransitionWhenNotFinishedInter` | `CCamera` | `0x5b94a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b8da4` | No | Yes | GetATanOfXY |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b8df4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b8e14` | No | Yes | RegisterReference |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b8e80` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b8e90` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5b8ea4` | No | Yes | FindPlayerVehicle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5b8ee0` | No | Yes | atan2f |
| `Init` | `CCam` | `0x5b06a4` | `0x5b8f44` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b9040` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b90a8` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b90fc` | No | Yes | GetATanOfXY |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b92b8` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b92d4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877c58` | — | — | INDIRECTION | No | Yes |
| `0x8cd2b8` | — | — | DATA | No | Yes |
| `0x5b5e78` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b94b0` | CCamera::StartTransitionWhenNotFinishedInter | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCamera::StartTransition | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
