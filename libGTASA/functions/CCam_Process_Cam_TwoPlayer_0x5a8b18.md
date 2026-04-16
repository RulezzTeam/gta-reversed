# Function: `Process_Cam_TwoPlayer`

> **Qualified Name:** `CCam::Process_Cam_TwoPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8b18` |
| **Signature** | `void Process_Cam_TwoPlayer(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 518 |
| **Body Range** | `0x5a8b18` .. `0x5a932f` |

## Function Metadata

**Comment:**

Camera.cpp:7711
DWARF DIE: 97a50e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_Cam_TwoPlayer(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a8b18
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Cam_TwoPlayer(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process_FollowCar_SA @ 0x59fd38 | CCam
 * CALLEE: Process_Cam_TwoPlayer_CalcSource @ 0x5b4040 | CCam
 * CALLEE: Process_Cam_TwoPlayer_TestLOSs @ 0x5b4210 | CCam
 * CALLEE: Process_FollowPed_SA @ 0x5a22b8 | CCam
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: AimWeaponLeftRight @ 0x327f20 | CPad
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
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
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 * TYPE: CCam * | CCam
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:7711
   DWARF DIE: 97a50e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_Cam_TwoPlayer(CCam * this) */

void __thiscall CCam::Process_Cam_TwoPlayer(CCam *this)

{
  CVector *pCVar1;
  CVector *pLookAt;
  CVector *pSource;
  CSimpleTransform *pCVar2;
  CPlayerPed *pCVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  CCam *this_00;
  CCam *this_01;
  CPad *pCVar7;
  CCam *this_02;
  GxtChar *pHelpMsg;
  uint32 uVar8;
  CMatrix *pCVar9;
  CVehicle *pCVar10;
  uint uVar11;
  uint uVar12;
  float in_s0;
  float in_s1;
  float fVar13;
  float fVar14;
  float fVar15;
  float in_s2;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CVector CVar24;
  CColPoint local_f0;
  CVector CStack_c0;
  RwV3d local_b0;
  CEntity *local_58;
  
                    /* Unresolved local var: Int32 TestCount@[???]
                       Unresolved local var: float TestBeta@[???]
                       Unresolved local var: float fTargetBeta@[???]
                       Unresolved local var: CVector TempFront@[???]
                       Unresolved local var: CVector TempSource@[???]
                       Unresolved local var: float fTargetDiff@[???]
                       Unresolved local var: uint32 nType@[???]
                       Unresolved local var: float fDiffMult@[???]
                       Unresolved local var: float fDiffCap@[???]
                       Unresolved local var: float fCamControlBetaSpeed@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: float origAlpha@[???]
                       Unresolved local var: float origBeta@[???] */
  pCVar3 = CWorld::Players[1].pPed;
  if (CGameLogic::n2PlayerPedInFocus == 1) {
    if (((((CWorld::Players[1].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
       (pCVar10 = ((CWorld::Players[1].pPed)->super_CPed).m_pMyVehicle, pCVar10 == (CVehicle *)0x0))
    {
      this->CamTargetEntity = (CEntity *)CWorld::Players[1].pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
      Process_FollowPed_SA(this,&pCVar2->m_translate,in_s0,in_s1,in_s2,false);
    }
    else {
      this->CamTargetEntity = (CEntity *)pCVar10;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
      Process_FollowCar_SA(this,&pCVar2->m_translate,in_s0,in_s1,in_s2,false);
    }
    pCVar3 = CWorld::Players[0].pPed;
    this->ResetStatics = false;
    this->CamTargetEntity = (CEntity *)pCVar3;
    return;
  }
  if (CGameLogic::n2PlayerPedInFocus == 0) {
    if (((((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
       (pCVar10 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle, pCVar10 == (CVehicle *)0x0))
    {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
      pCVar2 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
      Process_FollowPed_SA(this,&pCVar2->m_translate,in_s0,in_s1,in_s2,false);
    }
    else {
      this->CamTargetEntity = (CEntity *)pCVar10;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
      Process_FollowCar_SA(this,&pCVar2->m_translate,in_s0,in_s1,in_s2,false);
      this->CamTargetEntity = (CEntity *)CWorld::Players[0].pPed;
    }
    goto LAB_005a92fc;
  }
  fVar20 = this->Beta;
  pCVar1 = &this->m_cvecTargetCoorsForFudgeInter;
  this->Alpha = -0.5235988;
  this->AlphaSpeed = 0.0;
  uVar4 = 1;
  do {
    uVar12 = uVar4;
    uVar11 = uVar12 - 1;
    if (0x14 < (int)uVar11) {
      if (uVar12 == 0x16) {
        fVar20 = this->Beta;
        bVar5 = true;
        uVar11 = 0x15;
      }
      else {
        bVar5 = false;
      }
      goto LAB_005a8d18;
    }
    fVar20 = -((float)(uVar12 >> 1) * 0.15);
    if ((uVar11 & 1) != 0) {
      fVar20 = (float)(uVar12 >> 1) * 0.15;
    }
    fVar20 = fVar20 + this->Beta;
    Process_Cam_TwoPlayer_CalcSource(this,fVar20,(CVector *)&local_b0,&CStack_c0,pCVar1);
    bVar5 = Process_Cam_TwoPlayer_TestLOSs(this_00,(CVector)local_b0);
    uVar4 = uVar12 + 1;
  } while (!bVar5);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar12 = uVar12 - 1;
  bVar5 = false;
  gLastTime2PlayerCameraWasOK = CTimer::m_snTimeInMilliseconds;
  if ((int)uVar12 < 1) {
    uVar11 = uVar12;
    if (this->ResetStatics != false) goto LAB_005a8d34;
LAB_005a8c9c:
    fVar22 = this->Beta;
    uVar8 = CTimer::m_snTimeInMilliseconds;
  }
  else {
LAB_005a8d18:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    gLastTime2PlayerCameraCollided = CTimer::m_snTimeInMilliseconds;
    if (this->ResetStatics == false) goto LAB_005a8c9c;
LAB_005a8d34:
    uVar8 = CTimer::m_snTimeInMilliseconds;
    this->Beta = fVar20;
    fVar22 = fVar20;
  }
  if (fVar20 <= fVar22 + 3.1415927) {
    fVar13 = fVar20;
    if (fVar20 < fVar22 + -3.1415927) {
      fVar13 = 6.2831855;
      goto LAB_005a8d7c;
    }
  }
  else {
    fVar13 = -6.2831855;
LAB_005a8d7c:
    fVar13 = fVar20 + fVar13;
  }
  fVar14 = (fVar13 - fVar22) * 0.2;
  fVar13 = 0.1;
  if ((fVar14 <= 0.1) && (fVar13 = fVar14, fVar14 < -0.1)) {
    fVar13 = -0.1;
  }
  fVar13 = fVar13 + fVar22;
  fVar22 = 0.0;
  if ((uVar11 == 0) && (fVar22 = 0.0, gLastTime2PlayerCameraCollided + 1000 <= uVar8)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector vecAveSpeed@[???] */
    fVar22 = 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    uVar16 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    uVar17 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    uVar18 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    uVar19 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar14 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
             ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar15 = (float)uVar16 + (float)uVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar23 = fVar15 * fVar15 + fVar14 * fVar14 +
             ((float)uVar17 + (float)uVar19) * ((float)uVar17 + (float)uVar19);
    if (fVar23 <= 0.01) {
LAB_005a8ee0:
      fVar20 = fVar20 + -0.15;
    }
    else {
                    /* Begin: lexical_block_6_2 - Disjoint
                       Unresolved local var: float fHeadingBeta@[???] */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float ATan2(float y, float x) */
      fVar21 = PEDCAM_SET[2].fDiffBetaSwing * CTimer::ms_fTimeStep;
      fVar22 = CTimer::ms_fTimeStep * PEDCAM_SET[2].fDiffBetaSwingCap;
      fVar14 = atan2f(-fVar14,fVar15);
      fVar14 = fVar14 + -1.5707964;
      if (fVar14 - fVar13 <= 3.1415927) {
        if (fVar14 - fVar13 < -3.1415927) {
          fVar15 = 6.2831855;
          goto LAB_005a8e88;
        }
      }
      else {
        fVar15 = -6.2831855;
LAB_005a8e88:
        fVar14 = fVar14 + fVar15;
      }
      fVar15 = (float)NEON_fminnm(SQRT(fVar23) * fVar21,0x3f800000);
      fVar15 = fVar15 * (fVar14 - fVar13);
      if ((fVar15 <= fVar22) && (fVar14 = -fVar22, fVar22 = fVar15, fVar15 < fVar14)) {
        fVar22 = fVar14;
      }
      if (fVar22 <= 0.01) {
        if (fVar22 < 0.01) goto LAB_005a8ee0;
      }
      else {
        fVar20 = fVar20 + 0.15;
      }
    }
    if (0.01 < ABS(fVar22)) {
      Process_Cam_TwoPlayer_CalcSource(this,fVar20,(CVector *)&local_b0,&CStack_c0,pCVar1);
      bVar6 = Process_Cam_TwoPlayer_TestLOSs(this_01,(CVector)local_b0);
      if (!bVar6) {
        if (((0.0 < fVar22) && (0.0 < this->BetaSpeed)) ||
           ((fVar22 < 0.0 && (this->BetaSpeed < 0.0)))) {
          this->BetaSpeed = 0.0;
        }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        fVar22 = 0.0;
        gLastTime2PlayerCameraCollided = CTimer::m_snTimeInMilliseconds;
      }
    }
  }
  fVar14 = this->Beta;
  fVar13 = fVar13 + fVar22;
  if (fVar13 <= fVar14 + 3.1415927) {
    if (fVar13 < fVar14 + -3.1415927) {
      fVar22 = 6.2831855;
      goto LAB_005a8f9c;
    }
  }
  else {
    fVar22 = -6.2831855;
LAB_005a8f9c:
    fVar13 = fVar13 + fVar22;
  }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar22 = CTimer::ms_fTimeStep;
  if (CTimer::ms_fTimeStep <= 1.0) {
    fVar22 = 1.0;
  }
  fVar22 = (fVar13 - fVar14) / fVar22;
                    /* Begin: inline float Pow(float x, float y) */
  fVar14 = powf(PEDCAM_SET[2].fDiffBetaRate,CTimer::ms_fTimeStep);
  fVar13 = PEDCAM_SET[2].fDiffBetaCap;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((uVar11 == 0) && (gLastTime2PlayerCameraCollided + 1000 <= CTimer::m_snTimeInMilliseconds)) {
                    /* Begin: lexical_block_11
                       Unresolved local var: float StickBetaOffset@[???] */
    pCVar7 = CPad::GetPad(0);
    fVar23 = CPad::AimWeaponLeftRight(pCVar7,&(CWorld::Players[0].pPed)->super_CPed,(bool *)0x0);
                    /* Begin: inline void SetInstanceIndex(int index) */
    CHID::currentInstanceIndex = 1;
    pCVar7 = CPad::GetPad(1);
    fVar15 = CPad::AimWeaponLeftRight(pCVar7,&(CWorld::Players[1].pPed)->super_CPed,(bool *)0x0);
    fVar23 = -fVar15 - fVar23;
    CHID::currentInstanceIndex = 0;
    fVar15 = 128.0;
    if ((fVar23 <= 128.0) && (fVar15 = fVar23, fVar23 < -128.0)) {
      fVar15 = -128.0;
    }
    fVar15 = fVar15 * ABS(fVar15) * AIMWEAPON_STICK_SENS * AIMWEAPON_STICK_SENS *
             (this->FOV / 80.0) * 0.071428575;
    if (fVar15 <= 0.01) {
      if (fVar15 < 0.01) {
        fVar20 = fVar20 + -0.15;
      }
    }
    else {
      fVar20 = fVar20 + 0.15;
    }
    if (0.01 < ABS(fVar15)) {
      Process_Cam_TwoPlayer_CalcSource(this,fVar20,(CVector *)&local_b0,&CStack_c0,pCVar1);
      bVar6 = Process_Cam_TwoPlayer_TestLOSs(this_02,(CVector)local_b0);
      if (!bVar6) {
        if (((0.0 < fVar15) && (0.0 < this->BetaSpeed)) ||
           ((fVar15 < 0.0 && (this->BetaSpeed < 0.0)))) {
          this->BetaSpeed = 0.0;
        }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        gLastTime2PlayerCameraCollided = CTimer::m_snTimeInMilliseconds;
        fVar15 = 0.0;
      }
    }
    fVar22 = fVar22 + fVar15;
  }
  if ((fVar22 <= fVar13) && (fVar20 = -fVar13, fVar13 = fVar22, fVar22 < fVar20)) {
    fVar13 = fVar20;
  }
  pLookAt = &this->Front;
  fVar20 = fVar14 * this->BetaSpeed + fVar13 * (1.0 - fVar14);
  this->BetaSpeed = fVar20;
  pSource = &this->Source;
  fVar20 = this->Beta + CTimer::ms_fTimeStep * fVar20;
  this->Beta = fVar20;
  Process_Cam_TwoPlayer_CalcSource(this,fVar20,pSource,pLookAt,pCVar1);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((bVar5) && (500 < CTimer::m_snTimeInMilliseconds - gLastTime2PlayerCameraWasOK)) {
                    /* Begin: lexical_block_14
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
    local_58 = (CEntity *)0x0;
    gCurCamColVars = '\x05';
    bVar5 = CWorld::ProcessLineOfSight
                      (pCVar1,pSource,&local_f0,&local_58,true,false,false,false,false,true,true,
                       false);
    if (bVar5) {
      (this->Source).super_RwV3d.z = local_f0.m_vecPosition.super_RwV3d.z;
      (pSource->super_RwV3d).x = local_f0.m_vecPosition.super_RwV3d.x;
      (pSource->super_RwV3d).y = local_f0.m_vecPosition.super_RwV3d.y;
    }
    if ((CGameLogic::nPrintFocusHelpTimer < CTimer::m_snTimeInMilliseconds) &&
       (CGameLogic::nPrintFocusHelpCounter < 6)) {
      pHelpMsg = CText::Get(&TheText,"WRN2_2P");
      CHud::SetHelpMessage("WRN2_2P",pHelpMsg,false,false,false,0);
      CGameLogic::nPrintFocusHelpTimer = CTimer::m_snTimeInMilliseconds + 60000;
      CGameLogic::nPrintFocusHelpCounter = CGameLogic::nPrintFocusHelpCounter + 1;
    }
  }
  pCVar1 = &this->Up;
  (this->Up).super_RwV3d.x = 0.0;
  (this->Up).super_RwV3d.y = 0.0;
  (this->Up).super_RwV3d.z = 1.0;
  CVector::Normalise(pCVar1);
  CVar24 = CrossProduct(pCVar1,pLookAt);
  local_f0.m_vecPosition.super_RwV3d.z = CVar24.super_RwV3d.z;
  local_f0.m_vecPosition.super_RwV3d.y = CVar24.super_RwV3d.y;
  local_f0.m_vecPosition.super_RwV3d.x = CVar24.super_RwV3d.x;
  CVector::Normalise(&local_f0.m_vecPosition);
  CVar24 = CrossProduct(pLookAt,&local_f0.m_vecPosition);
  (this->Up).super_RwV3d.x = CVar24.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar24.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar24.super_RwV3d.z;
  CVector::Normalise(pCVar1);
  this->FOV = 70.0;
LAB_005a92fc:
  this->ResetStatics = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a8b18` | **COPY** | `(unique, 0x10000a42, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 1 | `0x5a8b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95f834, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2 | `0x5a8b5c` | **CBRANCH** | `` | `(ram, 0x5a8bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5a8b60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x95f834, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5a8b60` | **CBRANCH** | `` | `(ram, 0x5a8bf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5a8b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5a8b70` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5a8b70` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000375, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5a8b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000660, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5a8b74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5a8b74` | **CBRANCH** | `` | `(ram, 0x5a8ca4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5a8b74` | **INT_AND** | `(unique, 0x1000026f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x5a8b78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5a8b78` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5a8b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5a8b7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x5a8b7c` | **CBRANCH** | `` | `(ram, 0x5a8ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5a8b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bae, 8)` | Store value to memory address |
| 18 | `0x5a8b80` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a8b80` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a8b80` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a8b80` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a8b80` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a8b80` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a8b80` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5a8b80` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5a8b80` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5a8b80` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5a8b80` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5a8b80` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5a8b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5a8b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5a8b80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5a8b80` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5a8b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5a8b80` | **CAST** | `(unique, 0x10000bae, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 36 | `0x5a8b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5a8b84` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5a8b84` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5a8b84` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5a8b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5a8b88` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5a8b88` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5a8b88` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5a8b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5a8b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5a8b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x5a8b9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5a8b9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a4a, 8), (unique, 0x10000a52, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5a8b9c` | **COPY** | `(unique, 0x10000a4a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x5a8b9c` | **COPY** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000bb6, 8)` | Direct copy/assignment of a value |
| 51 | `0x5a8b9c` | **CAST** | `(unique, 0x10000bb6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x5a8ba0` | **CALL** | `` | `(ram, 0x59fd38, 8), (register, 0x4000, 8), (unique, 0x10000bbe, 8), (...` | Direct function call |
| 53 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5a8ba0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a8ba0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a8ba0` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x5a8ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bc6, 8)` | Store value to memory address |
| 71 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a8ba8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5a8ba8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5a8ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5a8ba8` | **CAST** | `(unique, 0x10000bc6, 8)` | `(ram, 0xcdc738, 8)` | Type cast without changing bit representation |
| 89 | `0x5a8bac` | **BRANCH** | `` | `(ram, 0x5a92fc, 1)` | Unconditional jump to target address |
| 90 | `0x5a8bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x5a8bbc` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5a8bbc` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x100003cd, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5a8bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000698, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5a8bc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000270, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x5a8bc0` | **CBRANCH** | `` | `(ram, 0x5a8cc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5a8bc0` | **INT_AND** | `(unique, 0x10000270, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x5a8bc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x5a8bc4` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5a8bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dd, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5a8bc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x5a8bc8` | **CBRANCH** | `` | `(ram, 0x5a8cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5a8bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b06, 8)` | Store value to memory address |
| 103 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5a8bcc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5a8bcc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5a8bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5a8bcc` | **CAST** | `(unique, 0x10000b06, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 121 | `0x5a8bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x5a8bd0` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5a8bd0` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5a8bd0` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5a8bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5a8bd4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5a8bd4` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5a8bd4` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5a8bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5a8be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5a8be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x5a8be8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5a8be8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a6a, 8), (unique, 0x10000a72, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5a8be8` | **COPY** | `(unique, 0x10000a6a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x5a8be8` | **COPY** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000b0e, 8)` | Direct copy/assignment of a value |
| 136 | `0x5a8be8` | **CAST** | `(unique, 0x10000b0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x5a8bec` | **CALL** | `` | `(ram, 0x59fd38, 8), (register, 0x4000, 8), (unique, 0x10000b16, 8), (...` | Direct function call |
| 138 | `0x5a8bec` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a8bec` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a8bec` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a8bec` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a8bec` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a8bec` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a8bec` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5a8bec` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a8bec` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5a8bec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5a8bec` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a8bec` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a8bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a8bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a8bec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a8bec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5a8bec` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x5a8bf0` | **BRANCH** | `` | `(ram, 0x5a8cec, 1)` | Unconditional jump to target address |
| 156 | `0x5a8bf8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x5a8bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5a8c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5a8c0c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 160 | `0x5a8c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000952, 8), (const, 0xbf060a92, 4)` | Store value to memory address |
| 161 | `0x5a8c10` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a8c10` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5a8c10` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5a8c10` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5a8c10` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5a8c10` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5a8c10` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5a8c10` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5a8c10` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a8c10` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a8c10` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5a8c10` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5a8c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5a8c10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5a8c10` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5a8c10` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5a8c10` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5a8c10` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5a8c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095a, 8), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x5a8c10` | **COPY** | `(unique, 0x10000aa2, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 181 | `0x5a8c14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 182 | `0x5a8c14` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5a8c14` | **MULTIEQUAL** | `(unique, 0x10000aaa, 4)` | `(unique, 0x10000aa2, 4), (unique, 0x10000aa6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5a8c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5a8c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5a8c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5a8c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5a8c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5a8c14` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5a8c14` | **COPY** | `(register, 0x40b0, 4)` | `(unique, 0x10000aaa, 4)` | Direct copy/assignment of a value |
| 206 | `0x5a8c1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x14, 4), (unique, 0x10000b26, 4)` | Signed integer less-than (<) |
| 207 | `0x5a8c1c` | **CBRANCH** | `` | `(ram, 0x5a8cfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5a8c1c` | **CAST** | `(unique, 0x10000b26, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 209 | `0x5a8c20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x5a8c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5a8c24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x5a8c28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 213 | `0x5a8c2c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 214 | `0x5a8c30` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 215 | `0x5a8c30` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 216 | `0x5a8c34` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Bitwise AND |
| 217 | `0x5a8c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x5a8c38` | **CBRANCH** | `` | `(ram, 0x5a8c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5a8c38` | **COPY** | `(unique, 0x10000aae, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 220 | `0x5a8c38` | **COPY** | `(unique, 0x10000ab2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 221 | `0x5a8c3c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 222 | `0x5a8c3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000aae, 4), (unique, 0x10000ab2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5a8c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5a8c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5a8c54` | **CALL** | `` | `(ram, 0x5b4040, 8), (register, 0x4000, 8), (register, 0x5100, 4), (un...` | Direct function call |
| 226 | `0x5a8c54` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a8c54` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5a8c54` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5a8c54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5a8c54` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5a8c54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5a8c54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a8c54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a8c54` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a8c54` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a8c54` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a8c54` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a8c54` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a8c54` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a8c54` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a8c54` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a8c54` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a8c54` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a8c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a8c54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a8c54` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a8c54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a8c54` | **CAST** | `(unique, 0x10000b2a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 249 | `0x5a8c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b4210, 8), (register, 0x4000, 8), (unique, 0x10000b32, 12)` | Direct function call |
| 250 | `0x5a8c60` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5a8c60` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5a8c60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a8c60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5a8c60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5a8c60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5a8c60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5a8c60` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5a8c60` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5a8c60` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5a8c60` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5a8c60` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5a8c60` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5a8c60` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5a8c60` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5a8c60` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5a8c60` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5a8c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5a8c60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5a8c60` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a8c60` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a8c60` | **CAST** | `(unique, 0x10000b32, 12)` | `(stack, 0xffffffffffffff50, 12)` | Type cast without changing bit representation |
| 272 | `0x5a8c64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 273 | `0x5a8c68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 274 | `0x5a8c68` | **CBRANCH** | `` | `(ram, 0x5a8c14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5a8c68` | **COPY** | `(unique, 0x10000aa6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 276 | `0x5a8c74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 277 | `0x5a8c78` | **COPY** | `(unique, 0x10000356, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x5a8c80` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 279 | `0x5a8c8c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000b3e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 280 | `0x5a8c8c` | **CBRANCH** | `` | `(ram, 0x5a8d18, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 281 | `0x5a8c8c` | **CAST** | `(unique, 0x10000b3e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 282 | `0x5a8c94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x5a8c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5a8c98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x5a8c98` | **CBRANCH** | `` | `(ram, 0x5a8d34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x5a8c98` | **COPY** | `(unique, 0x10000a9a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 287 | `0x5a8c9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x5a8c9c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5a8c9c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000a9a, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(unique, 0x48f00, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5a8c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5a8c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5a8c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5a8c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5a8c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5a8c9c` | **MULTIEQUAL** | `(unique, 0x10000357, 1)` | `(unique, 0x10000356, 1), (unique, 0x10000353, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5a8c9c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5a8c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5a8ca0` | **BRANCH** | `` | `(ram, 0x5a8d3c, 1)` | Unconditional jump to target address |
| 314 | `0x5a8ca0` | **COPY** | `(unique, 0x10000a92, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 315 | `0x5a8ca0` | **COPY** | `(unique, 0x10000ab6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 316 | `0x5a8ca4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x5a8ca4` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5a8ca4` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5a8ca4` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5a8ca4` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5a8ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5a8ca8` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5a8ca8` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5a8ca8` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x100006e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5a8ca8` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5a8ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5a8cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5a8cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x5a8cbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5a8cbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a5a, 8), (unique, 0x10000a62, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5a8cbc` | **COPY** | `(unique, 0x10000a5a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 332 | `0x5a8cbc` | **COPY** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000b9e, 8)` | Direct copy/assignment of a value |
| 333 | `0x5a8cbc` | **CAST** | `(unique, 0x10000b9e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 334 | `0x5a8cc0` | **CALL** | `` | `(ram, 0x5a22b8, 8), (register, 0x4000, 8), (unique, 0x10000ba6, 8), (...` | Direct function call |
| 335 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5a8cc0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5a8cc0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5a8cc0` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x5a8cc4` | **BRANCH** | `` | `(ram, 0x5a92fc, 1)` | Unconditional jump to target address |
| 353 | `0x5a8cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000aee, 8)` | Store value to memory address |
| 354 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a8cc8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5a8cc8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5a8cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5a8cc8` | **CAST** | `(unique, 0x10000aee, 8)` | `(ram, 0xcdc910, 8)` | Type cast without changing bit representation |
| 372 | `0x5a8ccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x5a8ccc` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5a8ccc` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5a8ccc` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5a8ccc` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x1000082b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5a8ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5a8cd0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5a8cd0` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5a8cd0` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5a8cd0` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5a8cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5a8cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5a8ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 385 | `0x5a8ce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5a8ce4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a7a, 8), (unique, 0x10000a82, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5a8ce4` | **COPY** | `(unique, 0x10000a7a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 388 | `0x5a8ce4` | **COPY** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000af6, 8)` | Direct copy/assignment of a value |
| 389 | `0x5a8ce4` | **CAST** | `(unique, 0x10000af6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 390 | `0x5a8ce8` | **CALL** | `` | `(ram, 0x5a22b8, 8), (register, 0x4000, 8), (unique, 0x10000afe, 8), (...` | Direct function call |
| 391 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5a8ce8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a8ce8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a8ce8` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 408 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5a8cec` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5a8cec` | **COPY** | `(unique, 0x10000a3a, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 425 | `0x5a8cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 426 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5a8cf0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a8cf0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a8cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5a8cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b1e, 8)` | Store value to memory address |
| 444 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5a8cf4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a8cf4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a8cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5a8cf4` | **CAST** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000a3a, 8)` | Type cast without changing bit representation |
| 462 | `0x5a8cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 463 | `0x5a8d00` | **CBRANCH** | `` | `(ram, 0x5a8d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x5a8d04` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x5a8d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5a8d08` | **COPY** | `(unique, 0x10000355, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 467 | `0x5a8d0c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 468 | `0x5a8d10` | **BRANCH** | `` | `(ram, 0x5a8d18, 1)` | Unconditional jump to target address |
| 469 | `0x5a8d14` | **COPY** | `(unique, 0x10000354, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 470 | `0x5a8d18` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5a8d18` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(unique, 0x48f00, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5a8d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5a8d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5a8d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5a8d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5a8d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5a8d18` | **MULTIEQUAL** | `(unique, 0x10000353, 1)` | `(unique, 0x10000356, 1), (unique, 0x10000355, 1), (unique, 0x10000354...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5a8d18` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5a8d24` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 494 | `0x5a8d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 495 | `0x5a8d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5a8d30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 497 | `0x5a8d30` | **CBRANCH** | `` | `(ram, 0x5a8c9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 498 | `0x5a8d34` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5a8d34` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000a9a, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(unique, 0x48f00, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5a8d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5a8d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5a8d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5a8d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5a8d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5a8d34` | **MULTIEQUAL** | `(unique, 0x10000352, 1)` | `(unique, 0x10000356, 1), (unique, 0x10000353, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5a8d34` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5a8d34` | **COPY** | `(unique, 0x10000a36, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 523 | `0x5a8d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 524 | `0x5a8d38` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a8d38` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a8d38` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a8d38` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a8d38` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a8d38` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a8d38` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a8d38` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a8d38` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a8d38` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a8d38` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a8d38` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a8d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a8d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a8d38` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a8d38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a8d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5a8d38` | **COPY** | `(unique, 0x10000a96, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 542 | `0x5a8d3c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5a8d3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a92, 4), (unique, 0x10000a96, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5a8d3c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5a8d3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000ab6, 4), (unique, 0x10000a36, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5a8d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5a8d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5a8d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5a8d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5a8d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5a8d3c` | **MULTIEQUAL** | `(unique, 0x10000350, 1)` | `(unique, 0x10000357, 1), (unique, 0x10000352, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5a8d3c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5a8d44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 569 | `0x5a8d4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 570 | `0x5a8d4c` | **CBRANCH** | `` | `(ram, 0x5a8d5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 571 | `0x5a8d54` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 572 | `0x5a8d58` | **BRANCH** | `` | `(ram, 0x5a8d7c, 1)` | Unconditional jump to target address |
| 573 | `0x5a8d64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 574 | `0x5a8d68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 575 | `0x5a8d70` | **CBRANCH** | `` | `(ram, 0x5a8d80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 576 | `0x5a8d70` | **COPY** | `(unique, 0x10000a8e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 577 | `0x5a8d78` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 578 | `0x5a8d7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 579 | `0x5a8d7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5a8d7c` | **COPY** | `(unique, 0x10000a8a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 581 | `0x5a8d80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a8a, 4), (unique, 0x10000a8e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5a8d8c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 583 | `0x5a8d90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 584 | `0x5a8d94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 585 | `0x5a8d9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 586 | `0x5a8d9c` | **CBRANCH** | `` | `(ram, 0x5a8db8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 587 | `0x5a8d9c` | **COPY** | `(unique, 0x10000aba, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 588 | `0x5a8da4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 589 | `0x5a8dac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 590 | `0x5a8db0` | **CBRANCH** | `` | `(ram, 0x5a8db8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5a8db0` | **COPY** | `(unique, 0x10000abe, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 592 | `0x5a8db4` | **COPY** | `(unique, 0x10000ac2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 593 | `0x5a8db8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 594 | `0x5a8db8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000aba, 4), (unique, 0x10000abe, 4), (unique, 0x10000ac2...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5a8dbc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 596 | `0x5a8dbc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 597 | `0x5a8dc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 598 | `0x5a8dc0` | **CBRANCH** | `` | `(ram, 0x5a8f60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 599 | `0x5a8dc0` | **COPY** | `(unique, 0x10000ac6, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 600 | `0x5a8dcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcbb75c, 4), (const, 0x3e8, 4)` | Integer addition |
| 601 | `0x5a8dd0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 602 | `0x5a8dd4` | **CBRANCH** | `` | `(ram, 0x5a8f60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 603 | `0x5a8dd4` | **COPY** | `(unique, 0x10000aca, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 604 | `0x5a8de0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 605 | `0x5a8dec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 606 | `0x5a8dec` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5a8dec` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5a8dec` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5a8dec` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5a8dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000718, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5a8df0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000728, 8)` | Load value from memory address |
| 612 | `0x5a8df0` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x5a8df0` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5a8df0` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5a8df0` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5a8df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000730, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5a8df4` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5a8df4` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5a8df4` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000962, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5a8df4` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5a8df4` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000972, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5a8df4` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5a8df4` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000982, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5a8df4` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5a8df4` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x10000992, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5a8df4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097a, 8)` | Load value from memory address |
| 627 | `0x5a8df4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099a, 8)` | Load value from memory address |
| 628 | `0x5a8df8` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x100009b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(unique, 0x100009c2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5a8df8` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5a8df8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ba, 8)` | Load value from memory address |
| 638 | `0x5a8df8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100009da, 8)` | Load value from memory address |
| 639 | `0x5a8e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 640 | `0x5a8e08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000b42, 4), (unique, 0x10000b46, 4)` | Floating-point addition |
| 641 | `0x5a8e08` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(unique, 0x10000b4a, 4), (unique, 0x10000b4e, 4)` | Floating-point addition |
| 642 | `0x5a8e08` | **CAST** | `(unique, 0x10000b42, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 643 | `0x5a8e08` | **CAST** | `(unique, 0x10000b46, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 644 | `0x5a8e08` | **CAST** | `(unique, 0x10000b4a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 645 | `0x5a8e08` | **CAST** | `(unique, 0x10000b4e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 646 | `0x5a8e0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 647 | `0x5a8e0c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 648 | `0x5a8e10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 649 | `0x5a8e10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 650 | `0x5a8e18` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 651 | `0x5a8e20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51e0, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 652 | `0x5a8e20` | **CBRANCH** | `` | `(ram, 0x5a8ee0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x5a8e34` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 654 | `0x5a8e40` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(ram, 0x98567c, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 655 | `0x5a8e44` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(ram, 0xcdc580, 4), (ram, 0x985680, 4)` | Floating-point multiplication |
| 656 | `0x5a8e48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 657 | `0x5a8e48` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5a8e48` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5a8e48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5a8e48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5a8e48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5a8e48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5a8e48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5a8e48` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5a8e48` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5a8e48` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5a8e48` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5a8e48` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5a8e48` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5a8e48` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5a8e48` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5a8e48` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5a8e48` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5a8e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5a8e48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5a8e48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5a8e48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5a8e54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 679 | `0x5a8e58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 680 | `0x5a8e60` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 681 | `0x5a8e60` | **CBRANCH** | `` | `(ram, 0x5a8e70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 682 | `0x5a8e68` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 683 | `0x5a8e6c` | **BRANCH** | `` | `(ram, 0x5a8e88, 1)` | Unconditional jump to target address |
| 684 | `0x5a8e78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 685 | `0x5a8e7c` | **CBRANCH** | `` | `(ram, 0x5a8e8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 686 | `0x5a8e84` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 687 | `0x5a8e88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 688 | `0x5a8e88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5a8e8c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4)` | Floating-point square root |
| 690 | `0x5a8e8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5a8e94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 692 | `0x5a8e98` | **CALLOTHER** | `(unique, 0x10000b52, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 693 | `0x5a8e98` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b52, 4)` | Type cast without changing bit representation |
| 694 | `0x5a8e9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 695 | `0x5a8ea0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 696 | `0x5a8ea8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point less-than-or-equal |
| 697 | `0x5a8ea8` | **CBRANCH** | `` | `(ram, 0x5a8ebc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 698 | `0x5a8eb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100007b1, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 699 | `0x5a8ebc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4)` | Floating-point negation (unary minus) |
| 700 | `0x5a8ec0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 701 | `0x5a8ec4` | **CBRANCH** | `` | `(ram, 0x5a8ecc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 702 | `0x5a8ec4` | **COPY** | `(unique, 0x10000ae6, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 703 | `0x5a8ec8` | **COPY** | `(unique, 0x10000aea, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 704 | `0x5a8ed0` | **FLOAT_LESSEQUAL** | `(unique, 0x100007b0, 1)` | `(unique, 0x100007b1, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 705 | `0x5a8ed0` | **CBRANCH** | `` | `(ram, 0x5a8edc, 1), (unique, 0x100007b0, 1)` | Conditional branch based on boolean condition |
| 706 | `0x5a8ed0` | **MULTIEQUAL** | `(unique, 0x100007b1, 4)` | `(unique, 0x10000ae6, 4), (unique, 0x10000aea, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5a8ed4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 708 | `0x5a8ed8` | **BRANCH** | `` | `(ram, 0x5a8eec, 1)` | Unconditional jump to target address |
| 709 | `0x5a8edc` | **CBRANCH** | `` | `(ram, 0x5a8eec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 710 | `0x5a8ee0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x100007b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5a8ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5a8ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5a8ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5a8ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5a8ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5a8ee0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5a8ee8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 733 | `0x5a8eec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Floating-point absolute value |
| 734 | `0x5a8eec` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5a8eec` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100007b1, 4), (register, 0x5180, 4), (unique, 0x100007b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5a8eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5a8eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5a8eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5a8eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5a8eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5a8eec` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5a8ef4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 758 | `0x5a8ef4` | **CBRANCH** | `` | `(ram, 0x5a8f60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 759 | `0x5a8ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5a8efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5a8f0c` | **CALL** | `` | `(ram, 0x5b4040, 8), (register, 0x4000, 8), (register, 0x5100, 4), (un...` | Direct function call |
| 762 | `0x5a8f0c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a8f0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a8f0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5a8f0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a8f0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a8f0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5a8f0c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5a8f0c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5a8f0c` | **CAST** | `(unique, 0x10000b56, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 785 | `0x5a8f18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b4210, 8), (register, 0x4000, 8), (unique, 0x10000b5e, 12)` | Direct function call |
| 786 | `0x5a8f18` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5a8f18` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5a8f18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5a8f18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5a8f18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5a8f18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5a8f18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5a8f18` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5a8f18` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5a8f18` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5a8f18` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5a8f18` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5a8f18` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5a8f18` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5a8f18` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5a8f18` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5a8f18` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5a8f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5a8f18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5a8f18` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5a8f18` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5a8f18` | **CAST** | `(unique, 0x10000b5e, 12)` | `(stack, 0xffffffffffffff50, 12)` | Type cast without changing bit representation |
| 808 | `0x5a8f1c` | **CBRANCH** | `` | `(ram, 0x5a8f60, 1), (unique, 0x1000031f, 1)` | Conditional branch based on boolean condition |
| 809 | `0x5a8f1c` | **BOOL_NEGATE** | `(unique, 0x1000031f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 810 | `0x5a8f24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 811 | `0x5a8f24` | **CBRANCH** | `` | `(ram, 0x5a8f34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 812 | `0x5a8f28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 813 | `0x5a8f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5a8f30` | **CBRANCH** | `` | `(ram, 0x5a8f48, 1), (unique, 0x100002dd, 1)` | Conditional branch based on boolean condition |
| 815 | `0x5a8f30` | **FLOAT_LESS** | `(unique, 0x100002dd, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 816 | `0x5a8f34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point less-than |
| 817 | `0x5a8f38` | **CBRANCH** | `` | `(ram, 0x5a8f4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 818 | `0x5a8f3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 819 | `0x5a8f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5a8f40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 821 | `0x5a8f44` | **CBRANCH** | `` | `(ram, 0x5a8f4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 822 | `0x5a8f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 823 | `0x5a8f48` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5a8f48` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5a8f48` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5a8f48` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5a8f48` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5a8f48` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5a8f48` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5a8f48` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5a8f48` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5a8f48` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5a8f48` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5a8f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5a8f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5a8f48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5a8f48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5a8f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5a8f4c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5a8f54` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 855 | `0x5a8f58` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 856 | `0x5a8f60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x5a8f60` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x5a8f60` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000ac6, 4), (unique, 0x10000aca, 4), (register, 0x5180, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5a8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5a8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5a8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5a8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5a8f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x5a8f60` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x5a8f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x5a8f64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 882 | `0x5a8f68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 883 | `0x5a8f70` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 884 | `0x5a8f70` | **CBRANCH** | `` | `(ram, 0x5a8f80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 885 | `0x5a8f78` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 886 | `0x5a8f7c` | **BRANCH** | `` | `(ram, 0x5a8f9c, 1)` | Unconditional jump to target address |
| 887 | `0x5a8f88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 888 | `0x5a8f8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 889 | `0x5a8f90` | **CBRANCH** | `` | `(ram, 0x5a8fa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 890 | `0x5a8f98` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 891 | `0x5a8f9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 892 | `0x5a8f9c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5a8fa0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5a8fac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 895 | `0x5a8fbc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 896 | `0x5a8fbc` | **CBRANCH** | `` | `(ram, 0x5a8fc0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 897 | `0x5a8fbc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 898 | `0x5a8fbc` | **COPY** | `(unique, 0x10000ace, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 899 | `0x5a8fc0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000ace, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5a8fc4` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 901 | `0x5a8fc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x985674, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 902 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5a8fc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5a8fc8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5a8fc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5a8fc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5a8fc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5a8fc8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5a8fc8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5a8fc8` | **COPY** | `(unique, 0x10000a32, 4)` | `(ram, 0x985678, 4)` | Direct copy/assignment of a value |
| 924 | `0x5a8fd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 925 | `0x5a8fd4` | **CBRANCH** | `` | `(ram, 0x5a9144, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 926 | `0x5a8fec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcbb75c, 4), (const, 0x3e8, 4)` | Integer addition |
| 927 | `0x5a8ff0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 928 | `0x5a8ff4` | **CBRANCH** | `` | `(ram, 0x5a9144, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 929 | `0x5a8ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 930 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5a8ffc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5a8ffc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5a8ffc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5a8ffc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5a8ffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a8ffc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a8ffc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a9010` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x4000, 8), (unique, 0x10000b6a, 8), (...` | Direct function call |
| 952 | `0x5a9010` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a9010` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a9010` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a9010` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5a9010` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5a9010` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5a9010` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5a9010` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5a9010` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5a9010` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5a9010` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5a9010` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5a9010` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5a9010` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5a9010` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5a9010` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5a9010` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5a9010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5a9010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5a9010` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5a9010` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5a9010` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 974 | `0x5a9028` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 975 | `0x5a902c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 976 | `0x5a902c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5a902c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5a902c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5a902c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5a902c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5a902c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5a902c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5a902c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5a902c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5a902c` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5a902c` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5a902c` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5a902c` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5a902c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5a902c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5a902c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5a902c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5a902c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5a902c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5a902c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5a902c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5a9038` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x4000, 8), (unique, 0x10000b72, 8), (...` | Direct function call |
| 998 | `0x5a9038` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5a9038` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5a9038` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5a9038` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5a9038` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5a9038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5a9038` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5a9038` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5a9038` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5a9038` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5a9038` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5a9038` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5a9038` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5a9038` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5a9038` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5a9038` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5a9038` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5a9038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5a9038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5a9038` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5a9038` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5a9038` | **PTRSUB** | `(unique, 0x10000b72, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5a9040` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43000000, 4)` | Direct copy/assignment of a value |
| 1021 | `0x5a9044` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1022 | `0x5a9048` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1023 | `0x5a904c` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1024 | `0x5a9054` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point less-than-or-equal |
| 1025 | `0x5a9054` | **CBRANCH** | `` | `(ram, 0x5a9070, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x5a9054` | **COPY** | `(unique, 0x10000ada, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1027 | `0x5a905c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc3000000, 4)` | Direct copy/assignment of a value |
| 1028 | `0x5a9064` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc3000000, 4)` | Floating-point less-than |
| 1029 | `0x5a9068` | **CBRANCH** | `` | `(ram, 0x5a9070, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x5a9068` | **COPY** | `(unique, 0x10000ade, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1031 | `0x5a906c` | **COPY** | `(unique, 0x10000ae2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1032 | `0x5a9070` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000ada, 4), (unique, 0x10000ade, 4), (unique, 0x10000ae2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x5a9080` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1034 | `0x5a9080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5a9084` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1036 | `0x5a9094` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 1037 | `0x5a909c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | Floating-point multiplication |
| 1038 | `0x5a90a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1039 | `0x5a90a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1040 | `0x5a90ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3d924925, 4)` | Floating-point multiplication |
| 1041 | `0x5a90b0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1042 | `0x5a90b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 1043 | `0x5a90b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 1044 | `0x5a90b8` | **CBRANCH** | `` | `(ram, 0x5a90c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x5a90bc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 1046 | `0x5a90c0` | **BRANCH** | `` | `(ram, 0x5a90d4, 1)` | Unconditional jump to target address |
| 1047 | `0x5a90c4` | **CBRANCH** | `` | `(ram, 0x5a90d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x5a90d0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 1049 | `0x5a90d4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 1050 | `0x5a90d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x5a90dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1052 | `0x5a90dc` | **CBRANCH** | `` | `(ram, 0x5a9140, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x5a90e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5a90e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5a90f4` | **CALL** | `` | `(ram, 0x5b4040, 8), (register, 0x4000, 8), (register, 0x5100, 4), (un...` | Direct function call |
| 1056 | `0x5a90f4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5a90f4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5a90f4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5a90f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5a90f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5a90f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5a90f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 12)` | `(stack, 0xffffffffffffff50, 12), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5a90f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5a90f4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5a90f4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5a90f4` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5a90f4` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5a90f4` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5a90f4` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5a90f4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5a90f4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5a90f4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5a90f4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5a90f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5a90f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5a90f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5a90f4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5a90f4` | **CAST** | `(unique, 0x10000b7a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1079 | `0x5a9100` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b4210, 8), (register, 0x4000, 8), (unique, 0x10000b82, 12)` | Direct function call |
| 1080 | `0x5a9100` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5a9100` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5a9100` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5a9100` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5a9100` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5a9100` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5a9100` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5a9100` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5a9100` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5a9100` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5a9100` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5a9100` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5a9100` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a9100` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a9100` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a9100` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a9100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a9100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a9100` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a9100` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a9100` | **CAST** | `(unique, 0x10000b82, 12)` | `(stack, 0xffffffffffffff50, 12)` | Type cast without changing bit representation |
| 1101 | `0x5a9104` | **CBRANCH** | `` | `(ram, 0x5a9140, 1), (unique, 0x10000341, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x5a9104` | **BOOL_NEGATE** | `(unique, 0x10000341, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1103 | `0x5a910c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1104 | `0x5a910c` | **CBRANCH** | `` | `(ram, 0x5a911c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x5a9110` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1106 | `0x5a9110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x5a9118` | **CBRANCH** | `` | `(ram, 0x5a9130, 1), (unique, 0x100002de, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x5a9118` | **FLOAT_LESS** | `(unique, 0x100002de, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1109 | `0x5a911c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1110 | `0x5a9120` | **CBRANCH** | `` | `(ram, 0x5a9134, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x5a9124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1112 | `0x5a9124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5a9128` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1114 | `0x5a912c` | **CBRANCH** | `` | `(ram, 0x5a9134, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x5a9130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1116 | `0x5a9130` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5a9130` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5a9130` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5a9130` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5a9130` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5a9130` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5a9130` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5a9130` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5a9130` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5a9130` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5a9130` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5a9130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5a9130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5a9130` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5a9130` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5a9130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5a9134` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1133 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5a9134` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5a9138` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1149 | `0x5a9140` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 1150 | `0x5a9140` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5a9140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5a9140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5a9140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5a9140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5a9140` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5a9144` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5a9144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5a9144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5a9144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5a9144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5a9144` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5a9148` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (unique, 0x10000a32, 4)` | Floating-point less-than-or-equal |
| 1193 | `0x5a9148` | **CBRANCH** | `` | `(ram, 0x5a9154, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x5a9154` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000a32, 4)` | Floating-point negation (unary minus) |
| 1195 | `0x5a9158` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1196 | `0x5a915c` | **CBRANCH** | `` | `(ram, 0x5a9164, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x5a915c` | **COPY** | `(unique, 0x10000ad2, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1198 | `0x5a9160` | **COPY** | `(unique, 0x10000ad6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1199 | `0x5a9164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1200 | `0x5a9164` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1201 | `0x5a9164` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000ad2, 4), (unique, 0x10000ad6, 4), (unique, 0x10000a32...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5a9164` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x5a9164` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x5a9168` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1205 | `0x5a916c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x5a9174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1207 | `0x5a9178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1208 | `0x5a9178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1209 | `0x5a917c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1210 | `0x5a917c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5a917c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5a917c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5a917c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5a917c` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5a917c` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5a917c` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5a917c` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5a917c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5a917c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5a917c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5a917c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5a917c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5a917c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5a917c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5a917c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5a917c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5a9184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x5a9190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1229 | `0x5a9190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1230 | `0x5a9198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1231 | `0x5a9198` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5a9198` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5a9198` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5a9198` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5a9198` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5a9198` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5a9198` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5a9198` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5a9198` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5a9198` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5a9198` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5a9198` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5a9198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5a9198` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5a9198` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5a9198` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5a9198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5a919c` | **CALL** | `` | `(ram, 0x5b4040, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 1249 | `0x5a919c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5a919c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5a919c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5a919c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5a919c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5a919c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5a919c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5a919c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5a919c` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5a919c` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5a919c` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5a919c` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5a919c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5a919c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5a919c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5a919c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5a919c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5a919c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5a919c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5a919c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a91a0` | **CBRANCH** | `` | `(ram, 0x5a92a0, 1), (unique, 0x10000350, 1)` | Conditional branch based on boolean condition |
| 1270 | `0x5a91b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcbb758, 4)` | Integer subtraction |
| 1271 | `0x5a91bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f4, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 1272 | `0x5a91c0` | **CBRANCH** | `` | `(ram, 0x5a92a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x5a91c4` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1274 | `0x5a91d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x5a91d8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x5a91dc` | **COPY** | `(ram, 0x9858bc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1277 | `0x5a920c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1278 | `0x5a920c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5a920c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5a920c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5a920c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5a920c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5a920c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5a920c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5a920c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5a920c` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5a920c` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5a920c` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5a920c` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5a920c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5a920c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5a920c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5a920c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5a920c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5a920c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5a920c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5a920c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5a9210` | **CBRANCH** | `` | `(ram, 0x5a9224, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1299 | `0x5a9218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff18, 4)` | Store value to memory address |
| 1300 | `0x5a9218` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5a9218` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5a9218` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5a9218` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5a9218` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5a9218` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5a9218` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a9218` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5a9218` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5a9218` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5a9218` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5a9218` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5a9218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5a9218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5a9218` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5a9218` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5a9218` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x5a9218` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x5a9218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000760, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5a9220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ea, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 1320 | `0x5a9220` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5a9220` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5a9220` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5a9220` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5a9220` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5a9220` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5a9220` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5a9220` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5a9220` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5a9220` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5a9220` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5a9220` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5a9220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5a9220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5a9220` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5a9220` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5a9220` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5a9220` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x5a9220` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x5a9220` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(unique, 0x100009f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5a9220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fa, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 1341 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5a9224` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5a9238` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xa8226c, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1358 | `0x5a9238` | **CBRANCH** | `` | `(ram, 0x5a92a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x5a924c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xa82270, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 1360 | `0x5a924c` | **CBRANCH** | `` | `(ram, 0x5a92a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1361 | `0x5a9264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000036d, 8), (unique, 0x1000035d, 8)` | Direct function call |
| 1362 | `0x5a9264` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5a9264` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5a9264` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5a9264` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5a9264` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5a9264` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5a9264` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5a9264` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5a9264` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5a9264` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5a9264` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5a9264` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5a9264` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5a9264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5a9264` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5a9264` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5a9264` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5a9264` | **COPY** | `(unique, 0x1000035d, 8)` | `(const, 0x84051f, 8)` | Direct copy/assignment of a value |
| 1380 | `0x5a9264` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x5a9280` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x10000365, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1382 | `0x5a9280` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5a9280` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5a9280` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5a9280` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5a9280` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5a9280` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5a9280` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5a9280` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5a9280` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5a9280` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5a9280` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5a9280` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a9280` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a9280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a9280` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a9280` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a9280` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a9280` | **COPY** | `(unique, 0x10000365, 8)` | `(const, 0x84051f, 8)` | Direct copy/assignment of a value |
| 1400 | `0x5a9290` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0xea60, 4)` | Integer addition |
| 1401 | `0x5a9294` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82270, 4), (const, 0x1, 4)` | Integer addition |
| 1402 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5a92a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x5a92a0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x5a92a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x5a92ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 4)` | Store value to memory address |
| 1421 | `0x5a92ac` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5a92ac` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5a92ac` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5a92ac` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5a92ac` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5a92ac` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5a92ac` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5a92ac` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5a92ac` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5a92ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5a92ac` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a92ac` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a92ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5a92ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a92ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a92ac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5a92ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x5a92ac` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x5a92ac` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x5a92b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a12, 8), (const, 0x0, 4)` | Store value to memory address |
| 1441 | `0x5a92b0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5a92b0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5a92b0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5a92b0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a92b0` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5a92b0` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5a92b0` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5a92b0` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a92b0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a92b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a92b0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a92b0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a92b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a92b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a92b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a92b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a92b0` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x5a92b0` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x10000a02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x5a92b0` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x10000a0a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x5a92b0` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x5a92b0` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000a1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x5a92b0` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000a22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x5a92b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1464 | `0x5a92b4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1465 | `0x5a92b4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a92b4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a92b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a92b4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a92b4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a92b4` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a92b4` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a92b4` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5a92b4` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5a92b4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5a92b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5a92b4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5a92b4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5a92b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5a92b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5a92b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5a92b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5a92c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1483 | `0x5a92c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1484 | `0x5a92c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1485 | `0x5a92c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1486 | `0x5a92c0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5a92c0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5a92c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5a92c0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5a92c0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5a92c0` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5a92c0` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5a92c0` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5a92c0` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5a92c0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5a92c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5a92c0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5a92c0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5a92c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5a92c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5a92c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5a92c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5a92c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x5a92d0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000b8e, 8)` | Direct function call |
| 1505 | `0x5a92d0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5a92d0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5a92d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5a92d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5a92d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5a92d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5a92d0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5a92d0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5a92d0` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5a92d0` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5a92d0` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5a92d0` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5a92d0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5a92d0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5a92d0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5a92d0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5a92d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5a92d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5a92d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5a92d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5a92d0` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1526 | `0x5a92d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x5a92dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000b96, 8)` | Direct function call |
| 1528 | `0x5a92dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1529 | `0x5a92dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1530 | `0x5a92dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1531 | `0x5a92dc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5a92dc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5a92dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5a92dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5a92dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5a92dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5a92dc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5a92dc` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5a92dc` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5a92dc` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5a92dc` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5a92dc` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5a92dc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5a92dc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5a92dc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5a92dc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5a92dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5a92dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5a92dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5a92dc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5a92dc` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1552 | `0x5a92e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000788, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1553 | `0x5a92e4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5a92e4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5a92e4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5a92e4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a92e4` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a92e4` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5a92e4` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5a92e4` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5a92e4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5a92e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5a92e4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5a92e4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5a92e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5a92e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5a92e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5a92e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5a92e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x5a92e4` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x5a92e4` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x5a92e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1573 | `0x5a92e8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5a92e8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5a92e8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5a92e8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5a92e8` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5a92e8` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5a92e8` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5a92e8` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5a92e8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5a92e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5a92e8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5a92e8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5a92e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5a92e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5a92e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5a92e8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5a92e8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x5a92e8` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x5a92e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000790, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x5a92ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1593 | `0x5a92ec` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5a92ec` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5a92ec` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5a92ec` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5a92ec` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5a92ec` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5a92ec` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5a92ec` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5a92ec` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5a92ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5a92ec` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5a92ec` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5a92ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5a92ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5a92ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5a92ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5a92ec` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x5a92ec` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x5a92ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x5a92f0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1613 | `0x5a92f0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5a92f0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5a92f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5a92f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5a92f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5a92f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5a92f0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5a92f0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5a92f0` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5a92f0` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5a92f0` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5a92f0` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5a92f0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5a92f0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5a92f0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5a92f0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5a92f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5a92f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5a92f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5a92f0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5a92f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 1634 | `0x5a92f8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5a92f8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5a92f8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5a92f8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5a92f8` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5a92f8` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5a92f8` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5a92f8` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5a92f8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5a92f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5a92f8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5a92f8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5a92f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5a92f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5a92f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5a92f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5a92f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x5a92fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1652 | `0x5a92fc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5a92fc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5a92fc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5a92fc` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5a92fc` | **INDIRECT** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5a92fc` | **INDIRECT** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5a92fc` | **INDIRECT** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5a92fc` | **INDIRECT** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5a92fc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5a92fc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5a92fc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5a92fc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x5a92fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x5a92fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x5a92fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5a92fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5a92fc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x5a92fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x5a9300` | **COPY** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4)` | Direct copy/assignment of a value |
| 1686 | `0x5a9300` | **COPY** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4)` | Direct copy/assignment of a value |
| 1687 | `0x5a9300` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 1688 | `0x5a9300` | **COPY** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4)` | Direct copy/assignment of a value |
| 1689 | `0x5a9300` | **COPY** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4)` | Direct copy/assignment of a value |
| 1690 | `0x5a9300` | **COPY** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4)` | Direct copy/assignment of a value |
| 1691 | `0x5a9300` | **COPY** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4)` | Direct copy/assignment of a value |
| 1692 | `0x5a9300` | **COPY** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4)` | Direct copy/assignment of a value |
| 1693 | `0x5a9300` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 1694 | `0x5a9300` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 1695 | `0x5a9300` | **COPY** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4)` | Direct copy/assignment of a value |
| 1696 | `0x5a9300` | **COPY** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4)` | Direct copy/assignment of a value |
| 1697 | `0x5a9300` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1698 | `0x5a9300` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1699 | `0x5a9300` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 1700 | `0x5a9300` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 1701 | `0x5a932c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1702 | `0x5a932c` | **COPY** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4)` | Direct copy/assignment of a value |
| 1703 | `0x5a932c` | **COPY** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4)` | Direct copy/assignment of a value |
| 1704 | `0x5a932c` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 1705 | `0x5a932c` | **COPY** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4)` | Direct copy/assignment of a value |
| 1706 | `0x5a932c` | **COPY** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4)` | Direct copy/assignment of a value |
| 1707 | `0x5a932c` | **COPY** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4)` | Direct copy/assignment of a value |
| 1708 | `0x5a932c` | **COPY** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4)` | Direct copy/assignment of a value |
| 1709 | `0x5a932c` | **COPY** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4)` | Direct copy/assignment of a value |
| 1710 | `0x5a932c` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 1711 | `0x5a932c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 1712 | `0x5a932c` | **COPY** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4)` | Direct copy/assignment of a value |
| 1713 | `0x5a932c` | **COPY** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4)` | Direct copy/assignment of a value |
| 1714 | `0x5a932c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1715 | `0x5a932c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1716 | `0x5a932c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 1717 | `0x5a932c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 1718 | `0x5a932c` | **COPY** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4)` | Direct copy/assignment of a value |
| 1719 | `0x5a932c` | **COPY** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4)` | Direct copy/assignment of a value |
| 1720 | `0x5a932c` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 1721 | `0x5a932c` | **COPY** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4)` | Direct copy/assignment of a value |
| 1722 | `0x5a932c` | **COPY** | `(ram, 0x985674, 4)` | `(ram, 0x985674, 4)` | Direct copy/assignment of a value |
| 1723 | `0x5a932c` | **COPY** | `(ram, 0x985678, 4)` | `(ram, 0x985678, 4)` | Direct copy/assignment of a value |
| 1724 | `0x5a932c` | **COPY** | `(ram, 0x98567c, 4)` | `(ram, 0x98567c, 4)` | Direct copy/assignment of a value |
| 1725 | `0x5a932c` | **COPY** | `(ram, 0x985680, 4)` | `(ram, 0x985680, 4)` | Direct copy/assignment of a value |
| 1726 | `0x5a932c` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 1727 | `0x5a932c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 1728 | `0x5a932c` | **COPY** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4)` | Direct copy/assignment of a value |
| 1729 | `0x5a932c` | **COPY** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4)` | Direct copy/assignment of a value |
| 1730 | `0x5a932c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1731 | `0x5a932c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1732 | `0x5a932c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 1733 | `0x5a932c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 1734 | `0x5a932c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_f0 | (register, 0x5000, 4) | ? | — | 2149 | 7768 | 5619 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7780 | 7780 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7750 | 7781 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7750 | 7751 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7751 | 7783 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7783 | 7784 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7781 | 7783 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7782 | 7784 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7752 | 7784 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7752 | 7779 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7778 | 7779 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7753 | 7779 | 26 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7753 | 7754 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7754 | 7777 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7755 | 7777 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7755 | 7775 | 20 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7756 | 7757 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7757 | 7758 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7758 | 7759 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7759 | 7774 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7760 | 7761 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7761 | 7774 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7774 | 7775 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7762 | 7775 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7762 | 7763 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1617 | 7763 | 6146 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7768 | 7769 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7769 | 7770 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 7770 | 7770 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7897 | 7897 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7867 | 7898 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7867 | 10023 | 2156 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7868 | 7900 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7900 | 7901 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7898 | 7900 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7899 | 7901 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7869 | 7901 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7869 | 7896 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7895 | 7896 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7870 | 7896 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7870 | 10031 | 2161 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7871 | 7894 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7872 | 7894 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7872 | 7873 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7873 | 7874 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7874 | 7875 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7875 | 7876 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7876 | 7877 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | ? | — | 7877 | 10035 | 2158 |
| pSource | (unique, 0x23700, 8) | ? | — | 1532 | 9967 | 8435 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2645 | 10016 | 7371 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2643 | 10019 | 7376 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2642 | 10039 | 7397 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2640 | 10042 | 7402 |
| pCVar2 | (unique, 0x10000a4a, 8) | ? | — | 2640 | 9981 | 7341 |
| pCVar2 | (unique, 0x10000a52, 8) | ? | — | 2640 | 9982 | 7342 |
| pCVar2 | (unique, 0x10000a5a, 8) | ? | — | 2642 | 9983 | 7341 |
| pCVar2 | (unique, 0x10000a62, 8) | ? | — | 2642 | 9984 | 7342 |
| pCVar2 | (unique, 0x10000a6a, 8) | ? | — | 2643 | 9985 | 7342 |
| pCVar2 | (unique, 0x10000a72, 8) | ? | — | 2643 | 9986 | 7343 |
| pCVar2 | (unique, 0x10000a7a, 8) | ? | — | 2645 | 9987 | 7342 |
| pCVar2 | (unique, 0x10000a82, 8) | ? | — | 2645 | 9988 | 7343 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 368 | 9724 | 9356 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1725 | 9780 | 8055 |
| pLookAt | (unique, 0x23700, 8) | ? | — | 1532 | 9771 | 8239 |
| bVar5 | (unique, 0x10000350, 1) | ? | — | 1534 | 8789 | 7255 |
| bVar5 | (unique, 0x10000352, 1) | ? | — | 8789 | 8791 | 2 |
| bVar5 | (unique, 0x10000353, 1) | ? | — | 8791 | 8796 | 5 |
| bVar5 | (unique, 0x10000354, 1) | ? | — | 8792 | 8793 | 1 |
| bVar5 | (unique, 0x10000355, 1) | ? | — | 8792 | 8794 | 2 |
| bVar5 | (unique, 0x10000356, 1) | ? | — | 8791 | 8796 | 5 |
| bVar5 | (unique, 0x10000357, 1) | ? | — | 8789 | 8796 | 7 |
| bVar5 | (register, 0x4000, 1) | ? | — | 388 | 398 | 10 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1603 | 1608 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 886 | 8740 | 7854 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1358 | 8774 | 7416 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8287 | 8287 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8257 | 8288 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8257 | 8258 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8258 | 8290 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8290 | 8291 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8288 | 8290 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8289 | 8291 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8259 | 8291 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8259 | 8286 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8285 | 8286 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8260 | 8286 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8260 | 8261 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8261 | 8284 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8262 | 8284 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8262 | 8282 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8263 | 8264 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8264 | 8265 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8265 | 8266 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8266 | 8281 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8267 | 8268 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8268 | 8281 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8281 | 8282 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8269 | 8282 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8269 | 8280 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1562 | 8270 | 6708 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8270 | 8280 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8271 | 8272 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8272 | 8280 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8273 | 8280 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8273 | 8274 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8274 | 8275 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8275 | 8276 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8276 | 8277 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 8277 | 8277 | 0 |
| pCVar3 | (unique, 0x10000a3a, 8) | ? | — | 9979 | 10020 | 41 |
| pCVar3 | (unique, 0x10000a42, 8) | ? | — | 9737 | 9980 | 243 |
| uVar4 | (unique, 0x10000aa2, 4) | ? | — | 6871 | 9995 | 3124 |
| uVar4 | (unique, 0x10000aa6, 4) | ? | — | 6871 | 9996 | 3125 |
| uVar4 | (unique, 0x10000aaa, 4) | ? | — | 6871 | 9997 | 3126 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1117 | 1125 | 8 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1137 | 1142 | 5 |
| this_02 | (register, 0x4000, 8) | ? | — | 1358 | 3305 | 1947 |
| this_00 | (register, 0x4000, 8) | ? | — | 388 | 3297 | 2909 |
| this_01 | (register, 0x4000, 8) | ? | — | 886 | 3300 | 2414 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2005 | 9722 | 7717 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 96 | 9711 | 9615 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 2052 | 9741 | 7689 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 221 | 9735 | 9514 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1999 | 10017 | 8018 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 90 | 10040 | 9950 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 1671 | 1683 | 12 |
| uVar8 | (unique, 0x10000a36, 4) | ? | — | 6908 | 9978 | 3070 |
| uVar8 | (unique, 0x10000ab6, 4) | ? | — | 6908 | 10000 | 3092 |
| uVar8 | (register, 0x4040, 4) | ? | — | 570 | 6908 | 6338 |
| in_s0 | (register, 0x5000, 4) | ? | — | 129 | 2085 | 1956 |
| in_s1 | (register, 0x5020, 4) | ? | — | 129 | 2085 | 1956 |
| uVar11 | (unique, 0x78c00, 4) | ? | — | 284 | 10021 | 9737 |
| uVar11 | (unique, 0x10000a9a, 4) | ? | — | 6866 | 9993 | 3127 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 557 | 6868 | 6311 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 6867 | 6868 | 1 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 6866 | 6868 | 2 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 6865 | 6867 | 2 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 6865 | 6870 | 5 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 404 | 10024 | 9620 |
| uVar12 | (register, 0x40b0, 4) | ? | — | 284 | 9997 | 9713 |
| fVar15 | (unique, 0x10000ada, 4) | ? | — | 7227 | 10009 | 2782 |
| fVar15 | (unique, 0x10000ade, 4) | ? | — | 7227 | 10010 | 2783 |
| fVar15 | (unique, 0x10000ae2, 4) | ? | — | 7227 | 10011 | 2784 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1142 | 1150 | 8 |
| fVar15 | (register, 0x5020, 4) | ? | — | 628 | 705 | 77 |
| fVar15 | (register, 0x5020, 4) | ? | — | 746 | 7052 | 6306 |
| fVar15 | (register, 0x5020, 4) | ? | — | 740 | 7052 | 6312 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1902 | 7052 | 5150 |
| fVar15 | (register, 0x5020, 4) | ? | — | 772 | 10029 | 9257 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1222 | 7227 | 6005 |
| fVar15 | (register, 0x5140, 4) | ? | — | 1453 | 7271 | 5818 |
| fVar15 | (register, 0x5140, 4) | ? | — | 1272 | 7324 | 6052 |
| fVar15 | (register, 0x5140, 4) | ? | — | 7271 | 7272 | 1 |
| fVar15 | (register, 0x5180, 4) | ? | — | 772 | 10012 | 9240 |
| in_s2 | (register, 0x5040, 4) | ? | — | 129 | 2085 | 1956 |
| fVar13 | (unique, 0x10000a32, 4) | ? | — | 1471 | 9977 | 8506 |
| fVar13 | (unique, 0x10000a8a, 4) | ? | — | 6853 | 9989 | 3136 |
| fVar13 | (unique, 0x10000a8e, 4) | ? | — | 6853 | 9990 | 3137 |
| fVar13 | (unique, 0x10000aba, 4) | ? | — | 6951 | 10001 | 3050 |
| fVar13 | (unique, 0x10000abe, 4) | ? | — | 6951 | 10002 | 3051 |
| fVar13 | (unique, 0x10000ac2, 4) | ? | — | 6951 | 10003 | 3052 |
| fVar13 | (unique, 0x10000ad2, 4) | ? | — | 7209 | 10007 | 2798 |
| fVar13 | (unique, 0x10000ad6, 4) | ? | — | 7209 | 10008 | 2799 |
| fVar13 | (register, 0x5020, 4) | ? | — | 493 | 6853 | 6360 |
| fVar13 | (register, 0x5020, 4) | ? | — | 474 | 6934 | 6460 |
| fVar13 | (register, 0x5020, 4) | ? | — | 468 | 6934 | 6466 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1938 | 6934 | 4996 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1032 | 7165 | 6133 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1023 | 7165 | 6142 |
| fVar13 | (register, 0x5020, 4) | ? | — | 990 | 7189 | 6199 |
| fVar13 | (register, 0x5040, 4) | ? | — | 546 | 6951 | 6405 |
| fVar13 | (register, 0x5140, 4) | ? | — | 546 | 990 | 444 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 1507 | 7209 | 5702 |
| fVar14 | (register, 0x5000, 4) | ? | — | 623 | 671 | 48 |
| fVar14 | (register, 0x5000, 4) | ? | — | 767 | 7036 | 6269 |
| fVar14 | (register, 0x5000, 4) | ? | — | 746 | 7036 | 6290 |
| fVar14 | (register, 0x5000, 4) | ? | — | 713 | 7036 | 6323 |
| fVar14 | (register, 0x5000, 4) | ? | — | 705 | 713 | 8 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1842 | 10013 | 8171 |
| fVar14 | (register, 0x5000, 4) | ? | — | 985 | 1810 | 825 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1074 | 1502 | 428 |
| fVar14 | (register, 0x5020, 4) | ? | — | 498 | 10002 | 9504 |
| uVar18 | (register, 0x5060, 4) | ? | — | 9961 | 10026 | 65 |
| uVar19 | (register, 0x5064, 4) | ? | — | 9962 | 10028 | 66 |
| this | (register, 0x4000, 8) | ? | — | 129 | 9973 | 9844 |
| uVar16 | (register, 0x5040, 4) | ? | — | 9950 | 10025 | 75 |
| uVar17 | (register, 0x5044, 4) | ? | — | 9951 | 10027 | 76 |
| fVar22 | (unique, 0x100007b1, 4) | ? | — | 1877 | 9841 | 7964 |
| fVar22 | (unique, 0x10000a92, 4) | ? | — | 6856 | 9991 | 3135 |
| fVar22 | (unique, 0x10000a96, 4) | ? | — | 6856 | 9992 | 3136 |
| fVar22 | (unique, 0x10000ac6, 4) | ? | — | 6980 | 10004 | 3024 |
| fVar22 | (unique, 0x10000aca, 4) | ? | — | 6980 | 10005 | 3025 |
| fVar22 | (unique, 0x10000ace, 4) | ? | — | 7202 | 10006 | 2804 |
| fVar22 | (unique, 0x10000ae6, 4) | ? | — | 9841 | 10012 | 171 |
| fVar22 | (unique, 0x10000aea, 4) | ? | — | 9841 | 10013 | 172 |
| fVar22 | (register, 0x5000, 4) | ? | — | 446 | 6856 | 6410 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1023 | 7181 | 6158 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1017 | 7181 | 6164 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1831 | 7181 | 5350 |
| fVar22 | (register, 0x5060, 4) | ? | — | 1068 | 7202 | 6134 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7202 | 7203 | 1 |
| fVar22 | (register, 0x5180, 4) | ? | — | 990 | 6980 | 5990 |
| fVar22 | (register, 0x5180, 4) | ? | — | 826 | 7149 | 6323 |
| fVar22 | (register, 0x5180, 4) | ? | — | 6980 | 6981 | 1 |
| fVar22 | (register, 0x5180, 4) | ? | — | 6982 | 6990 | 8 |
| fVar22 | (register, 0x5180, 4) | ? | — | 6231 | 6990 | 759 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1471 | 10007 | 8536 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1068 | 7208 | 6140 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1453 | 7208 | 5755 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 699 | 9841 | 9142 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1155 | 10010 | 8855 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1125 | 1155 | 30 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 645 | 751 | 106 |
| fVar20 | (unique, 0x10000aae, 4) | ? | — | 6887 | 9998 | 3111 |
| fVar20 | (unique, 0x10000ab2, 4) | ? | — | 6887 | 9999 | 3112 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1767 | 10008 | 8241 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1508 | 1526 | 18 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1527 | 1532 | 5 |
| fVar20 | (register, 0x5020, 4) | ? | — | 343 | 6887 | 6544 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1338 | 6849 | 5511 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1292 | 6849 | 5557 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1292 | 6849 | 5557 |
| fVar20 | (register, 0x5100, 4) | ? | — | 464 | 9990 | 9526 |
| fVar20 | (register, 0x5100, 4) | ? | — | 6841 | 6842 | 1 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1947 | 9992 | 8045 |
| fVar20 | (register, 0x5100, 4) | ? | — | 6839 | 6841 | 2 |
| fVar20 | (register, 0x5100, 4) | ? | — | 6838 | 6839 | 1 |
| fVar20 | (register, 0x5100, 4) | ? | — | 258 | 6838 | 6580 |
| fVar20 | (register, 0x5100, 4) | ? | — | 343 | 6841 | 6498 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1975 | 6839 | 4864 |
| fVar20 | (register, 0x5100, 4) | ? | — | 866 | 6845 | 5979 |
| fVar20 | (register, 0x5100, 4) | ? | — | 821 | 6845 | 6024 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1836 | 6845 | 5009 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1798 | 6849 | 5051 |
| fVar21 | (register, 0x5180, 4) | ? | — | 694 | 761 | 67 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 1729 | 2149 | 420 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 1754 | 2153 | 399 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8c14 | INDIRECT@0x5a8c54, MULTIEQUAL@0x5a8d18, MULTIEQUAL@0x5a8d18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8c9c | MULTIEQUAL@0x5a8d3c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8d18 | MULTIEQUAL@0x5a8c9c, MULTIEQUAL@0x5a8d34 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8d34 | MULTIEQUAL@0x5a8d3c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8d3c | INDIRECT@0x5a8e48, MULTIEQUAL@0x5a8ee0, MULTIEQUAL@0x5a8f60, MULTIEQUAL@0x5a8f60 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8ee0 | MULTIEQUAL@0x5a8eec |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8eec | INDIRECT@0x5a8f0c, MULTIEQUAL@0x5a8f60 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a8f60 | INDIRECT@0x5a8fc8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a9140 | MULTIEQUAL@0x5a9144 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5a9144 | INDIRECT@0x5a919c |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8c14 | INDIRECT@0x5a8c54, MULTIEQUAL@0x5a8d18, MULTIEQUAL@0x5a8d18 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8c9c | MULTIEQUAL@0x5a8d3c |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8d18 | MULTIEQUAL@0x5a8c9c, MULTIEQUAL@0x5a8d34 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8d34 | MULTIEQUAL@0x5a8d3c |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8d3c | INDIRECT@0x5a8e48, MULTIEQUAL@0x5a8ee0, MULTIEQUAL@0x5a8f60, MULTIEQUAL@0x5a8f60 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8ee0 | MULTIEQUAL@0x5a8eec |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8eec | INDIRECT@0x5a8f0c, MULTIEQUAL@0x5a8f60 |
| local_b0 | (stack, 0xffffffffffffff50, 12) | 0x5a8f60 | INDIRECT@0x5a8fc8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a8ce4 | PTRSUB@0x5a8ce8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a8be8 | PTRSUB@0x5a8bec |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a8cbc | PTRSUB@0x5a8cc0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a8b9c | PTRSUB@0x5a8ba0 |
| bVar5 | (unique, 0x10000350, 1) | 0x5a8d3c | CBRANCH@0x5a91a0 |
| bVar5 | (unique, 0x10000352, 1) | 0x5a8d34 | MULTIEQUAL@0x5a8d3c |
| bVar5 | (unique, 0x10000353, 1) | 0x5a8d18 | MULTIEQUAL@0x5a8c9c, MULTIEQUAL@0x5a8d34 |
| bVar5 | (unique, 0x10000357, 1) | 0x5a8c9c | MULTIEQUAL@0x5a8d3c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8c14 | INDIRECT@0x5a8c54, MULTIEQUAL@0x5a8d18, MULTIEQUAL@0x5a8d18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8c9c | MULTIEQUAL@0x5a8d3c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8d18 | MULTIEQUAL@0x5a8c9c, MULTIEQUAL@0x5a8d34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8d34 | MULTIEQUAL@0x5a8d3c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8d3c | INDIRECT@0x5a8e48, MULTIEQUAL@0x5a8ee0, MULTIEQUAL@0x5a8f60, MULTIEQUAL@0x5a8f60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8ee0 | MULTIEQUAL@0x5a8eec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8eec | INDIRECT@0x5a8f0c, MULTIEQUAL@0x5a8f60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a8f60 | INDIRECT@0x5a8fc8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a9140 | MULTIEQUAL@0x5a9144 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a9144 | INDIRECT@0x5a919c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5a92a0 | INDIRECT@0x5a92b4 |
| uVar4 | (unique, 0x10000aaa, 4) | 0x5a8c14 | COPY@0x5a8c14 |
| uVar8 | (register, 0x4040, 4) | 0x5a8d3c | INT_LESSEQUAL@0x5a8dd0 |
| uVar11 | (register, 0x40a8, 4) | 0x5a8d3c | INT_EQUAL@0x5a8dc0, INT_EQUAL@0x5a8fd4 |
| uVar11 | (register, 0x40a8, 4) | 0x5a8c9c | MULTIEQUAL@0x5a8d3c |
| uVar11 | (register, 0x40a8, 4) | 0x5a8d34 | MULTIEQUAL@0x5a8d3c |
| uVar11 | (register, 0x40a8, 4) | 0x5a8d18 | MULTIEQUAL@0x5a8c9c, MULTIEQUAL@0x5a8d34 |
| fVar15 | (register, 0x5020, 4) | 0x5a8e88 | FLOAT_ADD@0x5a8e88 |
| fVar15 | (register, 0x5020, 4) | 0x5a9070 | FLOAT_ABS@0x5a9084, FLOAT_MULT@0x5a90a8 |
| fVar15 | (register, 0x5140, 4) | 0x5a9140 | FLOAT_ADD@0x5a9140 |
| fVar13 | (register, 0x5020, 4) | 0x5a8d80 | FLOAT_SUB@0x5a8d90 |
| fVar13 | (register, 0x5020, 4) | 0x5a8d7c | FLOAT_ADD@0x5a8d7c |
| fVar13 | (register, 0x5020, 4) | 0x5a8fa0 | FLOAT_SUB@0x5a8fac |
| fVar13 | (register, 0x5040, 4) | 0x5a8db8 | FLOAT_ADD@0x5a8db8 |
| fVar13 | (register, 0x51a0, 4) | 0x5a9164 | FLOAT_MULT@0x5a9178 |
| fVar14 | (register, 0x5000, 4) | 0x5a8e8c | FLOAT_SUB@0x5a8e9c |
| fVar22 | (unique, 0x100007b1, 4) | 0x5a8ed0 | FLOAT_LESSEQUAL@0x5a8ed0, FLOAT_LESS@0x5a8eb0, MULTIEQUAL@0x5a8ee0, MULTIEQUAL@0x5a8eec... |
| fVar22 | (register, 0x5000, 4) | 0x5a8d3c | FLOAT_ADD@0x5a8d44, FLOAT_ADD@0x5a8d64, FLOAT_SUB@0x5a8d90, FLOAT_ADD@0x5a8db8 |
| fVar22 | (register, 0x5040, 4) | 0x5a8f9c | FLOAT_ADD@0x5a8f9c |
| fVar22 | (register, 0x5060, 4) | 0x5a8fc0 | FLOAT_DIV@0x5a8fc4 |
| fVar22 | (register, 0x5180, 4) | 0x5a8f60 | FLOAT_ADD@0x5a8f64 |
| fVar22 | (register, 0x5180, 4) | 0x5a8eec | FLOAT_ABS@0x5a8eec, FLOAT_LESS@0x5a8f24, FLOAT_LESS@0x5a8f34, MULTIEQUAL@0x5a8f60, MULT... |
| fVar22 | (register, 0x5180, 4) | 0x5a8ee0 | MULTIEQUAL@0x5a8eec |
| fVar22 | (register, 0x51a0, 4) | 0x5a9144 | FLOAT_LESSEQUAL@0x5a9148, FLOAT_LESS@0x5a9158, COPY@0x5a915c |
| fVar20 | (register, 0x5020, 4) | 0x5a8c3c | FLOAT_ADD@0x5a8c3c |
| fVar20 | (register, 0x5100, 4) | 0x5a90d4 | CALL@0x5a90f4 |
| fVar20 | (register, 0x5100, 4) | 0x5a8f60 | FLOAT_ADD@0x5a90d0, FLOAT_ADD@0x5a90bc, MULTIEQUAL@0x5a90d4 |
| fVar20 | (register, 0x5100, 4) | 0x5a8d3c | FLOAT_LESSEQUAL@0x5a8d4c, FLOAT_LESS@0x5a8d68, COPY@0x5a8d70, FLOAT_ADD@0x5a8d7c, FLOAT... |
| fVar20 | (register, 0x5100, 4) | 0x5a8c9c | MULTIEQUAL@0x5a8d3c |
| fVar20 | (register, 0x5100, 4) | 0x5a8d34 | STORE@0x5a8d38, COPY@0x5a8d38, MULTIEQUAL@0x5a8d3c |
| fVar20 | (register, 0x5100, 4) | 0x5a8d18 | MULTIEQUAL@0x5a8c9c, MULTIEQUAL@0x5a8d34 |
| fVar20 | (register, 0x5100, 4) | 0x5a8c14 | MULTIEQUAL@0x5a8d18 |
| fVar20 | (register, 0x5100, 4) | 0x5a8eec | CALL@0x5a8f0c, MULTIEQUAL@0x5a8f60, MULTIEQUAL@0x5a8f60, MULTIEQUAL@0x5a8f60 |

### SSA Def-Use Graph

Nodes: 238 | Edges: 686

## Decompiler AST

Nodes: 3571 | Edges: 3570

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a8b18 | — |
| block_1 | BlockNode | B1 | 0x5a8bb0 | — |
| block_2 | BlockNode | B2 | 0x5a8bc4 | — |
| block_3 | BlockNode | B3 | 0x5a8cc8 | — |
| block_4 | BlockNode | B4 | 0x5a8ce4 | — |
| block_5 | BlockNode | B5 | 0x5a8ce4 | — |
| block_6 | BlockNode | B6 | 0x5a8bcc | — |
| block_7 | BlockNode | B7 | 0x5a8be8 | — |
| block_8 | BlockNode | B8 | 0x5a8be8 | — |
| block_9 | BlockNode | B9 | 0x5a8cec | — |
| block_10 | BlockNode | B10 | 0x5a8b60 | — |
| block_11 | BlockNode | B11 | 0x5a8bf4 | — |
| block_12 | BlockNode | B12 | 0x5a8c14 | — |
| block_13 | BlockNode | B13 | 0x5a8cfc | — |
| block_14 | BlockNode | B14 | 0x5a8d14 | — |
| block_15 | BlockNode | B15 | 0x5a8d04 | — |
| block_16 | BlockNode | B16 | 0x5a8c20 | — |
| block_17 | BlockNode | B17 | 0x5a8c38 | — |
| block_18 | BlockNode | B18 | 0x5a8c3c | — |
| block_19 | BlockNode | B19 | 0x5a8c6c | — |
| block_20 | BlockNode | B20 | 0x5a8d18 | — |
| block_21 | BlockNode | B21 | 0x5a8c90 | — |
| block_22 | BlockNode | B22 | 0x5a8c9c | — |
| block_23 | BlockNode | B23 | 0x5a8d34 | — |
| block_24 | BlockNode | B24 | 0x5a8d3c | — |
| block_25 | BlockNode | B25 | 0x5a8d5c | — |
| block_26 | BlockNode | B26 | 0x5a8d74 | — |
| block_27 | BlockNode | B27 | 0x5a8d50 | — |
| block_28 | BlockNode | B28 | 0x5a8d7c | — |
| block_29 | BlockNode | B29 | 0x5a8d80 | — |
| block_30 | BlockNode | B30 | 0x5a8da0 | — |
| block_31 | BlockNode | B31 | 0x5a8db4 | — |
| block_32 | BlockNode | B32 | 0x5a8db8 | — |
| block_33 | BlockNode | B33 | 0x5a8dc4 | — |
| block_34 | BlockNode | B34 | 0x5a8dd8 | — |
| block_35 | BlockNode | B35 | 0x5a8e24 | — |
| block_36 | BlockNode | B36 | 0x5a8e70 | — |
| block_37 | BlockNode | B37 | 0x5a8e80 | — |
| block_38 | BlockNode | B38 | 0x5a8e64 | — |
| block_39 | BlockNode | B39 | 0x5a8e88 | — |
| block_40 | BlockNode | B40 | 0x5a8e8c | — |
| block_41 | BlockNode | B41 | 0x5a8ebc | — |
| block_42 | BlockNode | B42 | 0x5a8ec8 | — |
| block_43 | BlockNode | B43 | 0x5a8ed0 | — |
| block_44 | BlockNode | B44 | 0x5a8edc | — |
| block_45 | BlockNode | B45 | 0x5a8ee0 | — |
| block_46 | BlockNode | B46 | 0x5a8ed4 | — |
| block_47 | BlockNode | B47 | 0x5a8eec | — |
| block_48 | BlockNode | B48 | 0x5a8ef8 | — |
| block_49 | BlockNode | B49 | 0x5a8f20 | — |
| block_50 | BlockNode | B50 | 0x5a8f28 | — |
| block_51 | BlockNode | B51 | 0x5a8f34 | — |
| block_52 | BlockNode | B52 | 0x5a8f3c | — |
| block_53 | BlockNode | B53 | 0x5a8f48 | — |
| block_54 | BlockNode | B54 | 0x5a8f4c | — |
| block_55 | BlockNode | B55 | 0x5a8f60 | — |
| block_56 | BlockNode | B56 | 0x5a8f80 | — |
| block_57 | BlockNode | B57 | 0x5a8f94 | — |
| block_58 | BlockNode | B58 | 0x5a8f74 | — |
| block_59 | BlockNode | B59 | 0x5a8f9c | — |
| block_60 | BlockNode | B60 | 0x5a8fa0 | — |
| block_61 | BlockNode | B61 | 0x5a8fbc | — |
| block_62 | BlockNode | B62 | 0x5a8fc0 | — |
| block_63 | BlockNode | B63 | 0x5a8fd8 | — |
| block_64 | BlockNode | B64 | 0x5a8ff8 | — |
| block_65 | BlockNode | B65 | 0x5a9058 | — |
| block_66 | BlockNode | B66 | 0x5a906c | — |
| block_67 | BlockNode | B67 | 0x5a9070 | — |
| block_68 | BlockNode | B68 | 0x5a90c4 | — |
| block_69 | BlockNode | B69 | 0x5a90c8 | — |
| block_70 | BlockNode | B70 | 0x5a90bc | — |
| block_71 | BlockNode | B71 | 0x5a90d4 | — |
| block_72 | BlockNode | B72 | 0x5a90e0 | — |
| block_73 | BlockNode | B73 | 0x5a9108 | — |
| block_74 | BlockNode | B74 | 0x5a9110 | — |
| block_75 | BlockNode | B75 | 0x5a911c | — |
| block_76 | BlockNode | B76 | 0x5a9124 | — |
| block_77 | BlockNode | B77 | 0x5a9130 | — |
| block_78 | BlockNode | B78 | 0x5a9134 | — |
| block_79 | BlockNode | B79 | 0x5a9140 | — |
| block_80 | BlockNode | B80 | 0x5a9144 | — |
| block_81 | BlockNode | B81 | 0x5a9154 | — |
| block_82 | BlockNode | B82 | 0x5a9160 | — |
| block_83 | BlockNode | B83 | 0x5a9164 | — |
| block_84 | BlockNode | B84 | 0x5a91a4 | — |
| block_85 | BlockNode | B85 | 0x5a91c4 | — |
| block_86 | BlockNode | B86 | 0x5a9214 | — |
| block_87 | BlockNode | B87 | 0x5a9224 | — |
| block_88 | BlockNode | B88 | 0x5a923c | — |
| block_89 | BlockNode | B89 | 0x5a9250 | — |
| block_90 | BlockNode | B90 | 0x5a92a0 | — |
| block_91 | BlockNode | B91 | 0x5a8b64 | — |
| block_92 | BlockNode | B92 | 0x5a8b78 | — |
| block_93 | BlockNode | B93 | 0x5a8ca4 | — |
| block_94 | BlockNode | B94 | 0x5a8cbc | — |
| block_95 | BlockNode | B95 | 0x5a8cbc | — |
| block_96 | BlockNode | B96 | 0x5a8b80 | — |
| block_97 | BlockNode | B97 | 0x5a8b9c | — |
| block_98 | BlockNode | B98 | 0x5a8b9c | — |
| block_99 | BlockNode | B99 | 0x5a92fc | — |
| stmt_0 | StmtNode | assignment | 0x5a8b18 | 0 |
| expr_1 | ExprNode | (unique, 0x10000a42, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5a8b58 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x95f834, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5a8b5c | 2 |
| expr_5 | ExprNode | None (ram, 0x5a8bb0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a8b60 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0x95f834, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5a8b60 | 4 |
| expr_9 | ExprNode | None (ram, 0x5a8bf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5a8b70 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a8b70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000375, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a8b70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000375, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a8b70 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000660, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a8b74 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000026f, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5a8b74 | 10 |
| expr_21 | ExprNode | None (ram, 0x5a8ca4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a8b74 | 11 |
| expr_23 | ExprNode | (unique, 0x1000026f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5a8b78 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5a8b78 | 13 |
| expr_27 | ExprNode | (unique, 0x10000385, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a8b78 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000385, 8), (const, 0x708, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a8b7c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5a8b7c | 16 |
| expr_33 | ExprNode | None (ram, 0x5a8ca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x5a8b80 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bae, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a8b80 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x5e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a8b80 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x5e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a8b80 | 20 |
| expr_41 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x5e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a8b80 | 21 |
| expr_43 | ExprNode | (ram, 0x985534, 4) (ram, 0x985534, 4), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a8b80 | 22 |
| expr_45 | ExprNode | (ram, 0x985674, 4) (ram, 0x985674, 4), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a8b80 | 23 |
| expr_47 | ExprNode | (ram, 0x985678, 4) (ram, 0x985678, 4), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a8b80 | 24 |
| expr_49 | ExprNode | (ram, 0x98567c, 4) (ram, 0x98567c, 4), (const, 0x5e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5a8b80 | 25 |
| expr_51 | ExprNode | (ram, 0x985680, 4) (ram, 0x985680, 4), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a8b80 | 26 |
| expr_53 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a8b80 | 27 |
| expr_55 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5a8b80 | 28 |
| expr_57 | ExprNode | (ram, 0xa8226c, 4) (ram, 0xa8226c, 4), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5a8b80 | 29 |
| expr_59 | ExprNode | (ram, 0xa82270, 4) (ram, 0xa82270, 4), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5a8b80 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a8b80 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a8b80 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a8b80 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5a8b80 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a8b80 | 35 |
| expr_71 | ExprNode | (unique, 0x10000bae, 8) (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5a8b84 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a8b84 | 37 |
| expr_75 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5a8b84 | 38 |
| expr_77 | ExprNode | (unique, 0x10000678, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a8b84 | 39 |
| expr_79 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x10000678, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a8b84 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007c3, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a8b88 | 41 |
| expr_83 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a8b88 | 42 |
| expr_85 | ExprNode | (unique, 0x10000688, 8) (unique, 0x100003ad, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a8b88 | 43 |
| expr_87 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x10000688, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a8b88 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007d3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5a8b94 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a8b98 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5a8b9c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a8b9c | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a4a, 8), (unique, 0x10000a52, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5a8b9c | 49 |
| expr_99 | ExprNode | (unique, 0x10000a4a, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a8b9c | 50 |
| expr_101 | ExprNode | (unique, 0x10000a52, 8) (unique, 0x10000bb6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a8b9c | 51 |
| expr_103 | ExprNode | (unique, 0x10000bb6, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5a8ba0 | 52 |
| expr_105 | ExprNode | None (ram, 0x59fd38, 8), (register, 0x4000, 8), (unique, 0x10000bbe, 8), (reg... | — | — |
| stmt_106 | StmtNode | assignment | 0x5a8ba0 | 53 |
| expr_107 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a8ba0 | 54 |
| expr_109 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x81, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a8ba0 | 55 |
| expr_111 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a8ba0 | 56 |
| expr_113 | ExprNode | (ram, 0x985534, 4) (ram, 0x985534, 4), (const, 0x81, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5a8ba0 | 57 |
| expr_115 | ExprNode | (ram, 0x985674, 4) (ram, 0x985674, 4), (const, 0x81, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5a8ba0 | 58 |
| expr_117 | ExprNode | (ram, 0x985678, 4) (ram, 0x985678, 4), (const, 0x81, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a8ba0 | 59 |
| expr_119 | ExprNode | (ram, 0x98567c, 4) (ram, 0x98567c, 4), (const, 0x81, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a8ba0 | 60 |
| expr_121 | ExprNode | (ram, 0x985680, 4) (ram, 0x985680, 4), (const, 0x81, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a8ba0 | 61 |
| expr_123 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a8ba0 | 62 |
| expr_125 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a8ba0 | 63 |
| expr_127 | ExprNode | (ram, 0xa8226c, 4) (ram, 0xa8226c, 4), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a8ba0 | 64 |
| expr_129 | ExprNode | (ram, 0xa82270, 4) (ram, 0xa82270, 4), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5a8ba0 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5a8ba0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a8ba0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a8ba0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x81, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a8ba0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000bbe, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | store | 0x5a8ba8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bc6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a8ba8 | 71 |
| expr_143 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a8ba8 | 72 |
| expr_145 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x85, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a8ba8 | 73 |
| expr_147 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a8ba8 | 74 |
| expr_149 | ExprNode | (ram, 0x985534, 4) (ram, 0x985534, 4), (const, 0x85, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a8ba8 | 75 |
| expr_151 | ExprNode | (ram, 0x985674, 4) (ram, 0x985674, 4), (const, 0x85, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a8ba8 | 76 |
| expr_153 | ExprNode | (ram, 0x985678, 4) (ram, 0x985678, 4), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a8ba8 | 77 |
| expr_155 | ExprNode | (ram, 0x98567c, 4) (ram, 0x98567c, 4), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a8ba8 | 78 |
| expr_157 | ExprNode | (ram, 0x985680, 4) (ram, 0x985680, 4), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5a8ba8 | 79 |
| expr_159 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a8ba8 | 80 |
| expr_161 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5a8ba8 | 81 |
| expr_163 | ExprNode | (ram, 0xa8226c, 4) (ram, 0xa8226c, 4), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a8ba8 | 82 |
| expr_165 | ExprNode | (ram, 0xa82270, 4) (ram, 0xa82270, 4), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a8ba8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5a8ba8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a8ba8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5a8ba8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5a8ba8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a8ba8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000bc6, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x5a8bac | 89 |
| expr_179 | ExprNode | None (ram, 0x5a92fc, 1) | — | — |
| stmt_180 | StmtNode | load | 0x5a8bbc | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a8bbc | 91 |
| expr_183 | ExprNode | (unique, 0x100003cd, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a8bbc | 92 |
| expr_185 | ExprNode | (unique, 0x10000698, 8) (unique, 0x100003cd, 8), (const, 0x584, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a8bbc | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000698, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a8bc0 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000270, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x5a8bc0 | 95 |
| expr_191 | ExprNode | None (ram, 0x5a8cc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a8bc0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000270, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | load | 0x5a8bc4 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a8bc4 | 98 |
| expr_197 | ExprNode | (unique, 0x100003dd, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a8bc4 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dd, 8), (const, 0x708, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a8bc8 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5a8bc8 | 101 |
| expr_203 | ExprNode | None (ram, 0x5a8cc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | store | 0x5a8bcc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b06, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a8bcc | 103 |
| expr_207 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x7d3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a8bcc | 104 |
| expr_209 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x7d3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5a8bcc | 105 |
| expr_211 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x7d3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a8bcc | 106 |
| expr_213 | ExprNode | (ram, 0x985534, 4) (ram, 0x985534, 4), (const, 0x7d3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5a8bcc | 107 |
| expr_215 | ExprNode | (ram, 0x985674, 4) (ram, 0x985674, 4), (const, 0x7d3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a8bcc | 108 |
| expr_217 | ExprNode | (ram, 0x985678, 4) (ram, 0x985678, 4), (const, 0x7d3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a8bcc | 109 |
| expr_219 | ExprNode | (ram, 0x98567c, 4) (ram, 0x98567c, 4), (const, 0x7d3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a8bcc | 110 |
| expr_221 | ExprNode | (ram, 0x985680, 4) (ram, 0x985680, 4), (const, 0x7d3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a8bcc | 111 |
| expr_223 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x7d3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a8bcc | 112 |
| expr_225 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x7d3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a8bcc | 113 |
| expr_227 | ExprNode | (ram, 0xa8226c, 4) (ram, 0xa8226c, 4), (const, 0x7d3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a8bcc | 114 |
| expr_229 | ExprNode | (ram, 0xa82270, 4) (ram, 0xa82270, 4), (const, 0x7d3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a8bcc | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a8bcc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7d3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a8bcc | 117 |
| expr_235 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x7d3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a8bcc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x7d3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a8bcc | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a8bcc | 120 |
| expr_241 | ExprNode | (unique, 0x10000b06, 8) (register, 0x4048, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5a8bd0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5a8bd0 | 122 |
| expr_245 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a8bd0 | 123 |
| expr_247 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a8bd0 | 124 |
| expr_249 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x100006b0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a8bd0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007eb, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a8bd4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000405, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a8bd4 | 127 |
| expr_255 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a8bd4 | 128 |
| expr_257 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x100006c0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5a8bd4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007fb, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a8be0 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a8be4 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x5a8be8 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a8be8 | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a6a, 8), (unique, 0x10000a72, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a8be8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000a6a, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a8be8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000a72, 8) (unique, 0x10000b0e, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a8be8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000b0e, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | call | 0x5a8bec | 137 |
| expr_275 | ExprNode | None (ram, 0x59fd38, 8), (register, 0x4000, 8), (unique, 0x10000b16, 8), (reg... | — | — |
| stmt_276 | StmtNode | assignment | 0x5a8bec | 138 |
| expr_277 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x7f6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a8bec | 139 |
| expr_279 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x7f6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a8bec | 140 |
| expr_281 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x7f6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a8bec | 141 |
| expr_283 | ExprNode | (ram, 0x985534, 4) (ram, 0x985534, 4), (const, 0x7f6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a8bec | 142 |
| expr_285 | ExprNode | (ram, 0x985674, 4) (ram, 0x985674, 4), (const, 0x7f6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a8bec | 143 |
| expr_287 | ExprNode | (ram, 0x985678, 4) (ram, 0x985678, 4), (const, 0x7f6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a8bec | 144 |
| expr_289 | ExprNode | (ram, 0x98567c, 4) (ram, 0x98567c, 4), (const, 0x7f6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a8bec | 145 |
| expr_291 | ExprNode | (ram, 0x985680, 4) (ram, 0x985680, 4), (const, 0x7f6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a8bec | 146 |
| expr_293 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x7f6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a8bec | 147 |
| expr_295 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x7f6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a8bec | 148 |
| expr_297 | ExprNode | (ram, 0xa8226c, 4) (ram, 0xa8226c, 4), (const, 0x7f6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a8bec | 149 |
| expr_299 | ExprNode | (ram, 0xa82270, 4) (ram, 0xa82270, 4), (const, 0x7f6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a8bec | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a8bec | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7f6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a8bec | 152 |
| expr_305 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x7f6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a8bec | 153 |
| expr_307 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x7f6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a8bec | 154 |
| expr_309 | ExprNode | (unique, 0x10000b16, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x5a8bf0 | 155 |
| expr_311 | ExprNode | None (ram, 0x5a8cec, 1) | — | — |
| stmt_312 | StmtNode | load | 0x5a8bf8 | 156 |
| expr_313 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a8bf8 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a8c08 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a8c0c | 159 |
| expr_319 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | store | 0x5a8c10 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000952, 8), (const, 0xbf060a92, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a8c10 | 161 |
| expr_323 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x11b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a8c10 | 162 |
| expr_325 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x11b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a8c10 | 163 |
| expr_327 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x11b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a8c10 | 164 |
| expr_329 | ExprNode | (ram, 0x985534, 4) (ram, 0x985534, 4), (const, 0x11b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a8c10 | 165 |
| expr_331 | ExprNode | (ram, 0x985674, 4) (ram, 0x985674, 4), (const, 0x11b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a8c10 | 166 |
| expr_333 | ExprNode | (ram, 0x985678, 4) (ram, 0x985678, 4), (const, 0x11b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a8c10 | 167 |
| expr_335 | ExprNode | (ram, 0x98567c, 4) (ram, 0x98567c, 4), (const, 0x11b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a8c10 | 168 |
| expr_337 | ExprNode | (ram, 0x985680, 4) (ram, 0x985680, 4), (const, 0x11b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a8c10 | 169 |
| expr_339 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x11b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a8c10 | 170 |
| expr_341 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x11b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a8c10 | 171 |
| expr_343 | ExprNode | (ram, 0xa8226c, 4) (ram, 0xa8226c, 4), (const, 0x11b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a8c10 | 172 |
| expr_345 | ExprNode | (ram, 0xa82270, 4) (ram, 0xa82270, 4), (const, 0x11b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a8c10 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a8c10 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a8c10 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x11b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a8c10 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x11b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a8c10 | 177 |
| expr_355 | ExprNode | (unique, 0x10000952, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a8c10 | 178 |
| expr_357 | ExprNode | (unique, 0x1000095a, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_358 | StmtNode | store | 0x5a8c10 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095a, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a8c10 | 180 |
| expr_361 | ExprNode | (unique, 0x10000aa2, 4) (register, 0x40b0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a8c14 | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a8c14 | 182 |
| expr_365 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a8c14 | 183 |
| expr_367 | ExprNode | (unique, 0x10000aaa, 4) (unique, 0x10000aa2, 4), (unique, 0x10000aa6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a8c14 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (ram, 0xcbb758, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a8c14 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a8c14 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x5a8c14 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x5a8c14 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x5a8c14 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 12) (stack, 0xffffffffffffff50, 12), (stack, 0xff... | — | — |
| stmt_380 | StmtNode | assignment | 0x5a8c14 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x5a8c14 | 191 |
| expr_383 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (ram, 0x95f834, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a8c14 | 192 |
| expr_385 | ExprNode | (ram, 0x985534, 4) (ram, 0x985534, 4), (ram, 0x985534, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a8c14 | 193 |
| expr_387 | ExprNode | (ram, 0x985674, 4) (ram, 0x985674, 4), (ram, 0x985674, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a8c14 | 194 |
| expr_389 | ExprNode | (ram, 0x985678, 4) (ram, 0x985678, 4), (ram, 0x985678, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a8c14 | 195 |
| expr_391 | ExprNode | (ram, 0x98567c, 4) (ram, 0x98567c, 4), (ram, 0x98567c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a8c14 | 196 |
| expr_393 | ExprNode | (ram, 0x985680, 4) (ram, 0x985680, 4), (ram, 0x985680, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a8c14 | 197 |
| expr_395 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a8c14 | 198 |
| expr_397 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5a8c14 | 199 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a8b18 | (unique, 0x10000a42, 8) = copy((ram, 0xcdc910, 8)) | (unique, 0x10000a42, 8) | (ram, 0xcdc910, 8) | inferred |
| 1 | 0x5a8b58 | (register, 0x108, 1) = int_equal((ram, 0x95f834, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x95f834, 4), (const, 0x1, 4) | inferred |
| 2 | 0x5a8b5c | if ((register, 0x108, 1)) goto (ram, 0x5a8bb0, 1) |  | (ram, 0x5a8bb0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5a8b60 | (unique, 0x31300, 1) = int_equal((ram, 0x95f834, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x95f834, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5a8b60 | if ((unique, 0x31300, 1)) goto (ram, 0x5a8bf4, 1) |  | (ram, 0x5a8bf4, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x5a8b70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5a8b70 | (unique, 0x10000375, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5a8b70 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x584, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000375, 8), (const, 0x584, 8) | inferred |
| 8 | 0x5a8b70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000660, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5a8b74 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000026f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000026f, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5a8b74 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a8ca4, 1) |  | (ram, 0x5a8ca4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x5a8b74 | (unique, 0x1000026f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000026f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x5a8b78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5a8b78 | (unique, 0x10000385, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5a8b78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000385, 8), (const, 0x708, 8) | inferred |
| 15 | 0x5a8b7c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5a8b7c | if ((unique, 0x31600, 1)) goto (ram, 0x5a8ca4, 1) |  | (ram, 0x5a8ca4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5a8b80 | *((unique, 0xc200, 8)) = (unique, 0x10000bae, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bae, 8) | exact |
| 18 | 0x5a8b80 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x5e, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x5e, 4) | inferred |
| 19 | 0x5a8b80 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x5e, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x5e, 4) | inferred |
| 20 | 0x5a8b80 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x5e, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x5e, 4) | inferred |
| 21 | 0x5a8b80 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x5e, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x5e, 4) | inferred |
| 22 | 0x5a8b80 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x5e, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x5e, 4) | inferred |
| 23 | 0x5a8b80 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x5e, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x5e, 4) | inferred |
| 24 | 0x5a8b80 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x5e, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x5e, 4) | inferred |
| 25 | 0x5a8b80 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x5e, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x5e, 4) | inferred |
| 26 | 0x5a8b80 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x5e, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x5e, 4) | inferred |
| 27 | 0x5a8b80 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x5e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x5e, 4) | inferred |
| 28 | 0x5a8b80 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x5e, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x5e, 4) | inferred |
| 29 | 0x5a8b80 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x5e, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x5e, 4) | inferred |
| 30 | 0x5a8b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x5a8b80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x5a8b80 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x5a8b80 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x5e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x5e, 4) | inferred |
| 34 | 0x5a8b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 35 | 0x5a8b80 | (unique, 0x10000bae, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bae, 8) | (register, 0x4048, 8) | inferred |
| 36 | 0x5a8b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5a8b84 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5a8b84 | (unique, 0x10000678, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5a8b84 | (unique, 0x100007c3, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x10000678, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5a8b84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c3, 8), (const, 0x18, 8) | inferred |
| 41 | 0x5a8b88 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5a8b88 | (unique, 0x10000688, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5a8b88 | (unique, 0x100007d3, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x100007d3, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5a8b88 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5a8b94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x5a8b98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5a8b9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5a8b9c | (unique, 0x3b500, 8) = phi((unique, 0x10000a4a, 8), (unique, 0x10000a52, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a4a, 8), (unique, 0x10000a52, 8) | inferred |
| 49 | 0x5a8b9c | (unique, 0x10000a4a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a4a, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x5a8b9c | (unique, 0x10000a52, 8) = copy((unique, 0x10000bb6, 8)) | (unique, 0x10000a52, 8) | (unique, 0x10000bb6, 8) | inferred |
| 51 | 0x5a8b9c | (unique, 0x10000bb6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x5a8ba0 | (ram, 0x59fd38, 8)((register, 0x4000, 8), (unique, 0x10000bbe, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1)) |  | (ram, 0x59fd38, 8), (register, 0x4000, 8), (unique, 0x10000bbe, 8),... | inferred |
| 53 | 0x5a8ba0 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x81, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x81, 4) | inferred |
| 54 | 0x5a8ba0 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x81, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x81, 4) | inferred |
| 55 | 0x5a8ba0 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x81, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x81, 4) | inferred |
| 56 | 0x5a8ba0 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x81, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x81, 4) | inferred |
| 57 | 0x5a8ba0 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x81, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x81, 4) | inferred |
| 58 | 0x5a8ba0 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x81, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x81, 4) | inferred |
| 59 | 0x5a8ba0 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x81, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x81, 4) | inferred |
| 60 | 0x5a8ba0 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x81, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x81, 4) | inferred |
| 61 | 0x5a8ba0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x81, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x81, 4) | inferred |
| 62 | 0x5a8ba0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x81, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x81, 4) | inferred |
| 63 | 0x5a8ba0 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x81, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x81, 4) | inferred |
| 64 | 0x5a8ba0 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x81, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x81, 4) | inferred |
| 65 | 0x5a8ba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 66 | 0x5a8ba0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x81, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x81, 4) | inferred |
| 67 | 0x5a8ba0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x81, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x81, 4) | inferred |
| 68 | 0x5a8ba0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x81, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x81, 4) | inferred |
| 69 | 0x5a8ba0 | (unique, 0x10000bbe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000bbe, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 70 | 0x5a8ba8 | *((unique, 0xc200, 8)) = (unique, 0x10000bc6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bc6, 8) | exact |
| 71 | 0x5a8ba8 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x85, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x85, 4) | inferred |
| 72 | 0x5a8ba8 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x85, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x85, 4) | inferred |
| 73 | 0x5a8ba8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x85, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x85, 4) | inferred |
| 74 | 0x5a8ba8 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x85, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x85, 4) | inferred |
| 75 | 0x5a8ba8 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x85, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x85, 4) | inferred |
| 76 | 0x5a8ba8 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x85, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x85, 4) | inferred |
| 77 | 0x5a8ba8 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x85, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x85, 4) | inferred |
| 78 | 0x5a8ba8 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x85, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x85, 4) | inferred |
| 79 | 0x5a8ba8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x85, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x85, 4) | inferred |
| 80 | 0x5a8ba8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x85, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x85, 4) | inferred |
| 81 | 0x5a8ba8 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x85, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x85, 4) | inferred |
| 82 | 0x5a8ba8 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x85, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x85, 4) | inferred |
| 83 | 0x5a8ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 84 | 0x5a8ba8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 85 | 0x5a8ba8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x85, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x85, 4) | inferred |
| 86 | 0x5a8ba8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x85, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x85, 4) | inferred |
| 87 | 0x5a8ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 88 | 0x5a8ba8 | (unique, 0x10000bc6, 8) = cast((ram, 0xcdc738, 8)) | (unique, 0x10000bc6, 8) | (ram, 0xcdc738, 8) | inferred |
| 89 | 0x5a8bac | branch((ram, 0x5a92fc, 1)) |  | (ram, 0x5a92fc, 1) | inferred |
| 90 | 0x5a8bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x5a8bbc | (unique, 0x100003cd, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5a8bbc | (unique, 0x10000698, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x584, 8)) | (unique, 0x10000698, 8) | (unique, 0x100003cd, 8), (const, 0x584, 8) | inferred |
| 93 | 0x5a8bbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000698, 8), (const, 0x1, 8) | inferred |
| 94 | 0x5a8bc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000270, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000270, 1), (const, 0x0, 1) | inferred |
| 95 | 0x5a8bc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a8cc8, 1) |  | (ram, 0x5a8cc8, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x5a8bc0 | (unique, 0x10000270, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000270, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 97 | 0x5a8bc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x5a8bc4 | (unique, 0x100003dd, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5a8bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dd, 8), (const, 0x708, 8) | inferred |
| 100 | 0x5a8bc8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5a8bc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5a8cc8, 1) |  | (ram, 0x5a8cc8, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x5a8bcc | *((unique, 0xc200, 8)) = (unique, 0x10000b06, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b06, 8) | exact |
| 103 | 0x5a8bcc | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x7d3, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x7d3, 4) | inferred |
| 104 | 0x5a8bcc | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x7d3, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x7d3, 4) | inferred |
| 105 | 0x5a8bcc | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x7d3, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x7d3, 4) | inferred |
| 106 | 0x5a8bcc | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x7d3, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x7d3, 4) | inferred |
| 107 | 0x5a8bcc | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x7d3, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x7d3, 4) | inferred |
| 108 | 0x5a8bcc | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x7d3, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x7d3, 4) | inferred |
| 109 | 0x5a8bcc | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x7d3, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x7d3, 4) | inferred |
| 110 | 0x5a8bcc | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x7d3, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x7d3, 4) | inferred |
| 111 | 0x5a8bcc | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x7d3, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x7d3, 4) | inferred |
| 112 | 0x5a8bcc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7d3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7d3, 4) | inferred |
| 113 | 0x5a8bcc | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x7d3, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x7d3, 4) | inferred |
| 114 | 0x5a8bcc | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x7d3, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x7d3, 4) | inferred |
| 115 | 0x5a8bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d3, 4) | inferred |
| 116 | 0x5a8bcc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7d3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7d3, 4) | inferred |
| 117 | 0x5a8bcc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7d3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7d3, 4) | inferred |
| 118 | 0x5a8bcc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x7d3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x7d3, 4) | inferred |
| 119 | 0x5a8bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 120 | 0x5a8bcc | (unique, 0x10000b06, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b06, 8) | (register, 0x4048, 8) | inferred |
| 121 | 0x5a8bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x5a8bd0 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5a8bd0 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5a8bd0 | (unique, 0x100007eb, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (unique, 0x100006b0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5a8bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007eb, 8), (const, 0x18, 8) | inferred |
| 126 | 0x5a8bd4 | (unique, 0x10000405, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5a8bd4 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5a8bd4 | (unique, 0x100007fb, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x100007fb, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5a8bd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fb, 8), (const, 0x8, 8) | inferred |
| 130 | 0x5a8be0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 131 | 0x5a8be4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5a8be8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x5a8be8 | (unique, 0x3b500, 8) = phi((unique, 0x10000a6a, 8), (unique, 0x10000a72, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a6a, 8), (unique, 0x10000a72, 8) | inferred |
| 134 | 0x5a8be8 | (unique, 0x10000a6a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a6a, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x5a8be8 | (unique, 0x10000a72, 8) = copy((unique, 0x10000b0e, 8)) | (unique, 0x10000a72, 8) | (unique, 0x10000b0e, 8) | inferred |
| 136 | 0x5a8be8 | (unique, 0x10000b0e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b0e, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x5a8bec | (ram, 0x59fd38, 8)((register, 0x4000, 8), (unique, 0x10000b16, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1)) |  | (ram, 0x59fd38, 8), (register, 0x4000, 8), (unique, 0x10000b16, 8),... | inferred |
| 138 | 0x5a8bec | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x7f6, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x7f6, 4) | inferred |
| 139 | 0x5a8bec | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x7f6, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x7f6, 4) | inferred |
| 140 | 0x5a8bec | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x7f6, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x7f6, 4) | inferred |
| 141 | 0x5a8bec | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x7f6, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x7f6, 4) | inferred |
| 142 | 0x5a8bec | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x7f6, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x7f6, 4) | inferred |
| 143 | 0x5a8bec | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x7f6, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x7f6, 4) | inferred |
| 144 | 0x5a8bec | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x7f6, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x7f6, 4) | inferred |
| 145 | 0x5a8bec | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x7f6, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x7f6, 4) | inferred |
| 146 | 0x5a8bec | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x7f6, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x7f6, 4) | inferred |
| 147 | 0x5a8bec | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7f6, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7f6, 4) | inferred |
| 148 | 0x5a8bec | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x7f6, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x7f6, 4) | inferred |
| 149 | 0x5a8bec | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x7f6, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x7f6, 4) | inferred |
| 150 | 0x5a8bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f6, 4) | inferred |
| 151 | 0x5a8bec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f6, 4) | inferred |
| 152 | 0x5a8bec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7f6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7f6, 4) | inferred |
| 153 | 0x5a8bec | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x7f6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x7f6, 4) | inferred |
| 154 | 0x5a8bec | (unique, 0x10000b16, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000b16, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 155 | 0x5a8bf0 | branch((ram, 0x5a8cec, 1)) |  | (ram, 0x5a8cec, 1) | inferred |
| 156 | 0x5a8bf8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x5a8bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 158 | 0x5a8c08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 159 | 0x5a8c0c | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 160 | 0x5a8c10 | *((unique, 0x10000952, 8)) = (const, 0xbf060a92, 4) |  | (const, 0x1b1, 4), (unique, 0x10000952, 8), (const, 0xbf060a92, 4) | exact |
| 161 | 0x5a8c10 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x11b, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x11b, 4) | inferred |
| 162 | 0x5a8c10 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x11b, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x11b, 4) | inferred |
| 163 | 0x5a8c10 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x11b, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x11b, 4) | inferred |
| 164 | 0x5a8c10 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x11b, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x11b, 4) | inferred |
| 165 | 0x5a8c10 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x11b, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x11b, 4) | inferred |
| 166 | 0x5a8c10 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x11b, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x11b, 4) | inferred |
| 167 | 0x5a8c10 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x11b, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x11b, 4) | inferred |
| 168 | 0x5a8c10 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x11b, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x11b, 4) | inferred |
| 169 | 0x5a8c10 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x11b, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x11b, 4) | inferred |
| 170 | 0x5a8c10 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x11b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x11b, 4) | inferred |
| 171 | 0x5a8c10 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x11b, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x11b, 4) | inferred |
| 172 | 0x5a8c10 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x11b, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x11b, 4) | inferred |
| 173 | 0x5a8c10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 174 | 0x5a8c10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11b, 4) | inferred |
| 175 | 0x5a8c10 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x11b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x11b, 4) | inferred |
| 176 | 0x5a8c10 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x11b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x11b, 4) | inferred |
| 177 | 0x5a8c10 | (unique, 0x10000952, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000952, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 178 | 0x5a8c10 | (unique, 0x1000095a, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000095a, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 179 | 0x5a8c10 | *((unique, 0x1000095a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095a, 8), (const, 0x0, 4) | exact |
| 180 | 0x5a8c10 | (unique, 0x10000aa2, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000aa2, 4) | (register, 0x40b0, 4) | inferred |
| 181 | 0x5a8c14 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 182 | 0x5a8c14 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 183 | 0x5a8c14 | (unique, 0x10000aaa, 4) = phi((unique, 0x10000aa2, 4), (unique, 0x10000aa6, 4)) | (unique, 0x10000aaa, 4) | (unique, 0x10000aa2, 4), (unique, 0x10000aa6, 4) | inferred |
| 184 | 0x5a8c14 | (ram, 0xcbb758, 4) = phi((ram, 0xcbb758, 4), (ram, 0xcbb758, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (ram, 0xcbb758, 4) | inferred |
| 185 | 0x5a8c14 | (ram, 0xcbb75c, 4) = phi((ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4) | inferred |
| 186 | 0x5a8c14 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 187 | 0x5a8c14 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 188 | 0x5a8c14 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 189 | 0x5a8c14 | (stack, 0xffffffffffffff50, 12) = phi((stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)) | (stack, 0xffffffffffffff50, 12) | (stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12) | inferred |
| 190 | 0x5a8c14 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 191 | 0x5a8c14 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 192 | 0x5a8c14 | (ram, 0x985534, 4) = phi((ram, 0x985534, 4), (ram, 0x985534, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (ram, 0x985534, 4) | inferred |
| 193 | 0x5a8c14 | (ram, 0x985674, 4) = phi((ram, 0x985674, 4), (ram, 0x985674, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (ram, 0x985674, 4) | inferred |
| 194 | 0x5a8c14 | (ram, 0x985678, 4) = phi((ram, 0x985678, 4), (ram, 0x985678, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (ram, 0x985678, 4) | inferred |
| 195 | 0x5a8c14 | (ram, 0x98567c, 4) = phi((ram, 0x98567c, 4), (ram, 0x98567c, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (ram, 0x98567c, 4) | inferred |
| 196 | 0x5a8c14 | (ram, 0x985680, 4) = phi((ram, 0x985680, 4), (ram, 0x985680, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (ram, 0x985680, 4) | inferred |
| 197 | 0x5a8c14 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 198 | 0x5a8c14 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 199 | 0x5a8c14 | (ram, 0xa8226c, 4) = phi((ram, 0xa8226c, 4), (ram, 0xa8226c, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (ram, 0xa8226c, 4) | inferred |
| 200 | 0x5a8c14 | (ram, 0xa82270, 4) = phi((ram, 0xa82270, 4), (ram, 0xa82270, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (ram, 0xa82270, 4) | inferred |
| 201 | 0x5a8c14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 202 | 0x5a8c14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 203 | 0x5a8c14 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 204 | 0x5a8c14 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 205 | 0x5a8c14 | (register, 0x40b0, 4) = copy((unique, 0x10000aaa, 4)) | (register, 0x40b0, 4) | (unique, 0x10000aaa, 4) | inferred |
| 206 | 0x5a8c1c | (unique, 0x2800, 1) = int_sless((const, 0x14, 4), (unique, 0x10000b26, 4)) | (unique, 0x2800, 1) | (const, 0x14, 4), (unique, 0x10000b26, 4) | inferred |
| 207 | 0x5a8c1c | if ((unique, 0x2800, 1)) goto (ram, 0x5a8cfc, 1) |  | (ram, 0x5a8cfc, 1), (unique, 0x2800, 1) | inferred |
| 208 | 0x5a8c1c | (unique, 0x10000b26, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000b26, 4) | (unique, 0x78c00, 4) | inferred |
| 209 | 0x5a8c20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x5a8c20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 211 | 0x5a8c24 | (unique, 0x50c00, 4) = int_right((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 212 | 0x5a8c28 | (register, 0x5020, 4) = int2float((unique, 0x50c00, 4)) | (register, 0x5020, 4) | (unique, 0x50c00, 4) | inferred |
| 213 | 0x5a8c2c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 214 | 0x5a8c30 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 215 | 0x5a8c30 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 216 | 0x5a8c34 | (unique, 0x7e200, 4) = int_and((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 217 | 0x5a8c34 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 218 | 0x5a8c38 | if ((register, 0x108, 1)) goto (ram, 0x5a8c3c, 1) |  | (ram, 0x5a8c3c, 1), (register, 0x108, 1) | inferred |
| 219 | 0x5a8c38 | (unique, 0x10000aae, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000aae, 4) | (register, 0x5020, 4) | inferred |
| 220 | 0x5a8c38 | (unique, 0x10000ab2, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000ab2, 4) | (register, 0x5040, 4) | inferred |
| 221 | 0x5a8c3c | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x5a8c3c | (register, 0x5020, 4) = phi((unique, 0x10000aae, 4), (unique, 0x10000ab2, 4)) | (register, 0x5020, 4) | (unique, 0x10000aae, 4), (unique, 0x10000ab2, 4) | inferred |
| 223 | 0x5a8c40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 224 | 0x5a8c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 225 | 0x5a8c54 | (ram, 0x5b4040, 8)((register, 0x4000, 8), (register, 0x5100, 4), (unique, 0x10000b2a, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x5b4040, 8), (register, 0x4000, 8), (register, 0x5100, 4), (... | inferred |
| 226 | 0x5a8c54 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x170, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x170, 4) | inferred |
| 227 | 0x5a8c54 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x170, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x170, 4) | inferred |
| 228 | 0x5a8c54 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x170, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x170, 4) | inferred |
| 229 | 0x5a8c54 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x170, 4) | inferred |
| 230 | 0x5a8c54 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x170, 4) | inferred |
| 231 | 0x5a8c54 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x170, 4) | inferred |
| 232 | 0x5a8c54 | (stack, 0xffffffffffffff50, 12) = indirect((stack, 0xffffffffffffff50, 12), (const, 0x170, 4)) | (stack, 0xffffffffffffff50, 12) | (stack, 0xffffffffffffff50, 12), (const, 0x170, 4) | inferred |
| 233 | 0x5a8c54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x170, 4) | inferred |
| 234 | 0x5a8c54 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x170, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x170, 4) | inferred |
| 235 | 0x5a8c54 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x170, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x170, 4) | inferred |
| 236 | 0x5a8c54 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x170, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x170, 4) | inferred |
| 237 | 0x5a8c54 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x170, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x170, 4) | inferred |
| 238 | 0x5a8c54 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x170, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x170, 4) | inferred |
| 239 | 0x5a8c54 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x170, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x170, 4) | inferred |
| 240 | 0x5a8c54 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x170, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x170, 4) | inferred |
| 241 | 0x5a8c54 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x170, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x170, 4) | inferred |
| 242 | 0x5a8c54 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x170, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x170, 4) | inferred |
| 243 | 0x5a8c54 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x170, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x170, 4) | inferred |
| 244 | 0x5a8c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x170, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x170, 4) | inferred |
| 245 | 0x5a8c54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x170, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x170, 4) | inferred |
| 246 | 0x5a8c54 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x170, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x170, 4) | inferred |
| 247 | 0x5a8c54 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x170, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x170, 4) | inferred |
| 248 | 0x5a8c54 | (unique, 0x10000b2a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b2a, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x5a8c60 | (register, 0x4000, 1) = (ram, 0x5b4210, 8)((register, 0x4000, 8), (unique, 0x10000b32, 12)) | (register, 0x4000, 1) | (ram, 0x5b4210, 8), (register, 0x4000, 8), (unique, 0x10000b32, 12) | inferred |
| 250 | 0x5a8c60 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x184, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x184, 4) | inferred |
| 251 | 0x5a8c60 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x184, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x184, 4) | inferred |
| 252 | 0x5a8c60 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x184, 4) | inferred |
| 253 | 0x5a8c60 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x184, 4) | inferred |
| 254 | 0x5a8c60 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x184, 4) | inferred |
| 255 | 0x5a8c60 | (stack, 0xffffffffffffff50, 12) = indirect((stack, 0xffffffffffffff50, 12), (const, 0x184, 4)) | (stack, 0xffffffffffffff50, 12) | (stack, 0xffffffffffffff50, 12), (const, 0x184, 4) | inferred |
| 256 | 0x5a8c60 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x184, 4) | inferred |
| 257 | 0x5a8c60 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x184, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x184, 4) | inferred |
| 258 | 0x5a8c60 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x184, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x184, 4) | inferred |
| 259 | 0x5a8c60 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x184, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x184, 4) | inferred |
| 260 | 0x5a8c60 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x184, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x184, 4) | inferred |
| 261 | 0x5a8c60 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x184, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x184, 4) | inferred |
| 262 | 0x5a8c60 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x184, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x184, 4) | inferred |
| 263 | 0x5a8c60 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x184, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x184, 4) | inferred |
| 264 | 0x5a8c60 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x184, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x184, 4) | inferred |
| 265 | 0x5a8c60 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x184, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x184, 4) | inferred |
| 266 | 0x5a8c60 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x184, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x184, 4) | inferred |
| 267 | 0x5a8c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 268 | 0x5a8c60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x184, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x184, 4) | inferred |
| 269 | 0x5a8c60 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x184, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x184, 4) | inferred |
| 270 | 0x5a8c60 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x184, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x184, 4) | inferred |
| 271 | 0x5a8c60 | (unique, 0x10000b32, 12) = cast((stack, 0xffffffffffffff50, 12)) | (unique, 0x10000b32, 12) | (stack, 0xffffffffffffff50, 12) | inferred |
| 272 | 0x5a8c64 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 273 | 0x5a8c68 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 274 | 0x5a8c68 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a8c14, 1) |  | (ram, 0x5a8c14, 1), (unique, 0x30c00, 1) | inferred |
| 275 | 0x5a8c68 | (unique, 0x10000aa6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000aa6, 4) | (unique, 0x22f00, 4) | inferred |
| 276 | 0x5a8c74 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 277 | 0x5a8c78 | (unique, 0x10000356, 1) = copy((const, 0x0, 1)) | (unique, 0x10000356, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x5a8c80 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 279 | 0x5a8c8c | (unique, 0x2200, 1) = int_sless((unique, 0x10000b3e, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (unique, 0x10000b3e, 4), (const, 0x1, 4) | inferred |
| 280 | 0x5a8c8c | if ((unique, 0x2200, 1)) goto (ram, 0x5a8d18, 1) |  | (ram, 0x5a8d18, 1), (unique, 0x2200, 1) | inferred |
| 281 | 0x5a8c8c | (unique, 0x10000b3e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000b3e, 4) | (unique, 0x78c00, 4) | inferred |
| 282 | 0x5a8c94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x5a8c94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 284 | 0x5a8c98 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 285 | 0x5a8c98 | if ((unique, 0x31300, 1)) goto (ram, 0x5a8d34, 1) |  | (ram, 0x5a8d34, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x5a8c98 | (unique, 0x10000a9a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000a9a, 4) | (unique, 0x78c00, 4) | inferred |
| 287 | 0x5a8c9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x5a8c9c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 289 | 0x5a8c9c | (register, 0x40a8, 4) = phi((unique, 0x10000a9a, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x10000a9a, 4), (register, 0x40a8, 4) | inferred |
| 290 | 0x5a8c9c | (ram, 0xcbb758, 4) = phi((unique, 0x48f00, 4), (ram, 0xcbb758, 4)) | (ram, 0xcbb758, 4) | (unique, 0x48f00, 4), (ram, 0xcbb758, 4) | inferred |
| 291 | 0x5a8c9c | (ram, 0xcbb75c, 4) = phi((ram, 0xcbb75c, 4), (unique, 0x48f00, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (unique, 0x48f00, 4) | inferred |
| 292 | 0x5a8c9c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 293 | 0x5a8c9c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 294 | 0x5a8c9c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 295 | 0x5a8c9c | (stack, 0xffffffffffffff50, 12) = phi((stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)) | (stack, 0xffffffffffffff50, 12) | (stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12) | inferred |
| 296 | 0x5a8c9c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 297 | 0x5a8c9c | (unique, 0x10000357, 1) = phi((unique, 0x10000356, 1), (unique, 0x10000353, 1)) | (unique, 0x10000357, 1) | (unique, 0x10000356, 1), (unique, 0x10000353, 1) | inferred |
| 298 | 0x5a8c9c | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 299 | 0x5a8c9c | (ram, 0x985534, 4) = phi((ram, 0x985534, 4), (ram, 0x985534, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (ram, 0x985534, 4) | inferred |
| 300 | 0x5a8c9c | (ram, 0x985674, 4) = phi((ram, 0x985674, 4), (ram, 0x985674, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (ram, 0x985674, 4) | inferred |
| 301 | 0x5a8c9c | (ram, 0x985678, 4) = phi((ram, 0x985678, 4), (ram, 0x985678, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (ram, 0x985678, 4) | inferred |
| 302 | 0x5a8c9c | (ram, 0x98567c, 4) = phi((ram, 0x98567c, 4), (ram, 0x98567c, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (ram, 0x98567c, 4) | inferred |
| 303 | 0x5a8c9c | (ram, 0x985680, 4) = phi((ram, 0x985680, 4), (ram, 0x985680, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (ram, 0x985680, 4) | inferred |
| 304 | 0x5a8c9c | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 305 | 0x5a8c9c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 306 | 0x5a8c9c | (ram, 0xa8226c, 4) = phi((ram, 0xa8226c, 4), (ram, 0xa8226c, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (ram, 0xa8226c, 4) | inferred |
| 307 | 0x5a8c9c | (ram, 0xa82270, 4) = phi((ram, 0xa82270, 4), (ram, 0xa82270, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (ram, 0xa82270, 4) | inferred |
| 308 | 0x5a8c9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 309 | 0x5a8c9c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 310 | 0x5a8c9c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 311 | 0x5a8c9c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 312 | 0x5a8c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 313 | 0x5a8ca0 | branch((ram, 0x5a8d3c, 1)) |  | (ram, 0x5a8d3c, 1) | inferred |
| 314 | 0x5a8ca0 | (unique, 0x10000a92, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a92, 4) | (register, 0x5000, 4) | inferred |
| 315 | 0x5a8ca0 | (unique, 0x10000ab6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000ab6, 4) | (ram, 0xcdc558, 4) | inferred |
| 316 | 0x5a8ca4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x5a8ca4 | (unique, 0x1000045d, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5a8ca4 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5a8ca4 | (unique, 0x1000080b, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x1000080b, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5a8ca4 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x1000080b, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x1000080b, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5a8ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008bd, 8), (const, 0x18, 8) | inferred |
| 322 | 0x5a8ca8 | (unique, 0x1000046d, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5a8ca8 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 324 | 0x5a8ca8 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x0, 8)) | (unique, 0x1000081b, 8) | (unique, 0x100006e0, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5a8ca8 | (unique, 0x100008cd, 8) = ptrsub((unique, 0x1000081b, 8), (const, 0x0, 8)) | (unique, 0x100008cd, 8) | (unique, 0x1000081b, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5a8ca8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008cd, 8), (const, 0x8, 8) | inferred |
| 327 | 0x5a8cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 328 | 0x5a8cb8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5a8cbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 330 | 0x5a8cbc | (unique, 0x3b500, 8) = phi((unique, 0x10000a5a, 8), (unique, 0x10000a62, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a5a, 8), (unique, 0x10000a62, 8) | inferred |
| 331 | 0x5a8cbc | (unique, 0x10000a5a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a5a, 8) | (unique, 0x23700, 8) | inferred |
| 332 | 0x5a8cbc | (unique, 0x10000a62, 8) = copy((unique, 0x10000b9e, 8)) | (unique, 0x10000a62, 8) | (unique, 0x10000b9e, 8) | inferred |
| 333 | 0x5a8cbc | (unique, 0x10000b9e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b9e, 8) | (unique, 0x23700, 8) | inferred |
| 334 | 0x5a8cc0 | (ram, 0x5a22b8, 8)((register, 0x4000, 8), (unique, 0x10000ba6, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1)) |  | (ram, 0x5a22b8, 8), (register, 0x4000, 8), (unique, 0x10000ba6, 8),... | inferred |
| 335 | 0x5a8cc0 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0xfe, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0xfe, 4) | inferred |
| 336 | 0x5a8cc0 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0xfe, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0xfe, 4) | inferred |
| 337 | 0x5a8cc0 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0xfe, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0xfe, 4) | inferred |
| 338 | 0x5a8cc0 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0xfe, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0xfe, 4) | inferred |
| 339 | 0x5a8cc0 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0xfe, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0xfe, 4) | inferred |
| 340 | 0x5a8cc0 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0xfe, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0xfe, 4) | inferred |
| 341 | 0x5a8cc0 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0xfe, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0xfe, 4) | inferred |
| 342 | 0x5a8cc0 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0xfe, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0xfe, 4) | inferred |
| 343 | 0x5a8cc0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0xfe, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0xfe, 4) | inferred |
| 344 | 0x5a8cc0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xfe, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xfe, 4) | inferred |
| 345 | 0x5a8cc0 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0xfe, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0xfe, 4) | inferred |
| 346 | 0x5a8cc0 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0xfe, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0xfe, 4) | inferred |
| 347 | 0x5a8cc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 348 | 0x5a8cc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfe, 4) | inferred |
| 349 | 0x5a8cc0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xfe, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xfe, 4) | inferred |
| 350 | 0x5a8cc0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xfe, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xfe, 4) | inferred |
| 351 | 0x5a8cc0 | (unique, 0x10000ba6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000ba6, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 352 | 0x5a8cc4 | branch((ram, 0x5a92fc, 1)) |  | (ram, 0x5a92fc, 1) | inferred |
| 353 | 0x5a8cc8 | *((unique, 0xc200, 8)) = (unique, 0x10000aee, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000aee, 8) | exact |
| 354 | 0x5a8cc8 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x802, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x802, 4) | inferred |
| 355 | 0x5a8cc8 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x802, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x802, 4) | inferred |
| 356 | 0x5a8cc8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x802, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x802, 4) | inferred |
| 357 | 0x5a8cc8 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x802, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x802, 4) | inferred |
| 358 | 0x5a8cc8 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x802, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x802, 4) | inferred |
| 359 | 0x5a8cc8 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x802, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x802, 4) | inferred |
| 360 | 0x5a8cc8 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x802, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x802, 4) | inferred |
| 361 | 0x5a8cc8 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x802, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x802, 4) | inferred |
| 362 | 0x5a8cc8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x802, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x802, 4) | inferred |
| 363 | 0x5a8cc8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x802, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x802, 4) | inferred |
| 364 | 0x5a8cc8 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x802, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x802, 4) | inferred |
| 365 | 0x5a8cc8 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x802, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x802, 4) | inferred |
| 366 | 0x5a8cc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x802, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x802, 4) | inferred |
| 367 | 0x5a8cc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x802, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x802, 4) | inferred |
| 368 | 0x5a8cc8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x802, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x802, 4) | inferred |
| 369 | 0x5a8cc8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x802, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x802, 4) | inferred |
| 370 | 0x5a8cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 371 | 0x5a8cc8 | (unique, 0x10000aee, 8) = cast((ram, 0xcdc910, 8)) | (unique, 0x10000aee, 8) | (ram, 0xcdc910, 8) | inferred |
| 372 | 0x5a8ccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x5a8ccc | (unique, 0x1000048d, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000a42, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5a8ccc | (unique, 0x100006f0, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 375 | 0x5a8ccc | (unique, 0x1000082b, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x100006f0, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5a8ccc | (unique, 0x100008dd, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x0, 8)) | (unique, 0x100008dd, 8) | (unique, 0x1000082b, 8), (const, 0x0, 8) | inferred |
| 377 | 0x5a8ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008dd, 8), (const, 0x18, 8) | inferred |
| 378 | 0x5a8cd0 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000a42, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5a8cd0 | (unique, 0x10000700, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5a8cd0 | (unique, 0x1000083b, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (unique, 0x10000700, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5a8cd0 | (unique, 0x100008ed, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x0, 8)) | (unique, 0x100008ed, 8) | (unique, 0x1000083b, 8), (const, 0x0, 8) | inferred |
| 382 | 0x5a8cd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008ed, 8), (const, 0x8, 8) | inferred |
| 383 | 0x5a8cdc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 384 | 0x5a8ce0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5a8ce4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 386 | 0x5a8ce4 | (unique, 0x3b500, 8) = phi((unique, 0x10000a7a, 8), (unique, 0x10000a82, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a7a, 8), (unique, 0x10000a82, 8) | inferred |
| 387 | 0x5a8ce4 | (unique, 0x10000a7a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a7a, 8) | (unique, 0x23700, 8) | inferred |
| 388 | 0x5a8ce4 | (unique, 0x10000a82, 8) = copy((unique, 0x10000af6, 8)) | (unique, 0x10000a82, 8) | (unique, 0x10000af6, 8) | inferred |
| 389 | 0x5a8ce4 | (unique, 0x10000af6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000af6, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x5a8ce8 | (ram, 0x5a22b8, 8)((register, 0x4000, 8), (unique, 0x10000afe, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1)) |  | (ram, 0x5a22b8, 8), (register, 0x4000, 8), (unique, 0x10000afe, 8),... | inferred |
| 391 | 0x5a8ce8 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x825, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x825, 4) | inferred |
| 392 | 0x5a8ce8 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x825, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x825, 4) | inferred |
| 393 | 0x5a8ce8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x825, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x825, 4) | inferred |
| 394 | 0x5a8ce8 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x825, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x825, 4) | inferred |
| 395 | 0x5a8ce8 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x825, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x825, 4) | inferred |
| 396 | 0x5a8ce8 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x825, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x825, 4) | inferred |
| 397 | 0x5a8ce8 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x825, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x825, 4) | inferred |
| 398 | 0x5a8ce8 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x825, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x825, 4) | inferred |
| 399 | 0x5a8ce8 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x825, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x825, 4) | inferred |
| 400 | 0x5a8ce8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x825, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x825, 4) | inferred |
| 401 | 0x5a8ce8 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x825, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x825, 4) | inferred |
| 402 | 0x5a8ce8 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x825, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x825, 4) | inferred |
| 403 | 0x5a8ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x825, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x825, 4) | inferred |
| 404 | 0x5a8ce8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x825, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x825, 4) | inferred |
| 405 | 0x5a8ce8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x825, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x825, 4) | inferred |
| 406 | 0x5a8ce8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x825, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x825, 4) | inferred |
| 407 | 0x5a8ce8 | (unique, 0x10000afe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000afe, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 408 | 0x5a8cec | (ram, 0xcbb758, 4) = phi((ram, 0xcbb758, 4), (ram, 0xcbb758, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (ram, 0xcbb758, 4) | inferred |
| 409 | 0x5a8cec | (ram, 0xcbb75c, 4) = phi((ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4) | inferred |
| 410 | 0x5a8cec | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 411 | 0x5a8cec | (ram, 0x985534, 4) = phi((ram, 0x985534, 4), (ram, 0x985534, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (ram, 0x985534, 4) | inferred |
| 412 | 0x5a8cec | (ram, 0x985674, 4) = phi((ram, 0x985674, 4), (ram, 0x985674, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (ram, 0x985674, 4) | inferred |
| 413 | 0x5a8cec | (ram, 0x985678, 4) = phi((ram, 0x985678, 4), (ram, 0x985678, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (ram, 0x985678, 4) | inferred |
| 414 | 0x5a8cec | (ram, 0x98567c, 4) = phi((ram, 0x98567c, 4), (ram, 0x98567c, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (ram, 0x98567c, 4) | inferred |
| 415 | 0x5a8cec | (ram, 0x985680, 4) = phi((ram, 0x985680, 4), (ram, 0x985680, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (ram, 0x985680, 4) | inferred |
| 416 | 0x5a8cec | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 417 | 0x5a8cec | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 418 | 0x5a8cec | (ram, 0xa8226c, 4) = phi((ram, 0xa8226c, 4), (ram, 0xa8226c, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (ram, 0xa8226c, 4) | inferred |
| 419 | 0x5a8cec | (ram, 0xa82270, 4) = phi((ram, 0xa82270, 4), (ram, 0xa82270, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (ram, 0xa82270, 4) | inferred |
| 420 | 0x5a8cec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 421 | 0x5a8cec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 422 | 0x5a8cec | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 423 | 0x5a8cec | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 424 | 0x5a8cec | (unique, 0x10000a3a, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x10000a3a, 8) | (ram, 0xcdc738, 8) | inferred |
| 425 | 0x5a8cf0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 426 | 0x5a8cf0 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x7fd, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x7fd, 4) | inferred |
| 427 | 0x5a8cf0 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x7fd, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x7fd, 4) | inferred |
| 428 | 0x5a8cf0 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x7fd, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x7fd, 4) | inferred |
| 429 | 0x5a8cf0 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x7fd, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x7fd, 4) | inferred |
| 430 | 0x5a8cf0 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x7fd, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x7fd, 4) | inferred |
| 431 | 0x5a8cf0 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x7fd, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x7fd, 4) | inferred |
| 432 | 0x5a8cf0 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x7fd, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x7fd, 4) | inferred |
| 433 | 0x5a8cf0 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x7fd, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x7fd, 4) | inferred |
| 434 | 0x5a8cf0 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x7fd, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x7fd, 4) | inferred |
| 435 | 0x5a8cf0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7fd, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7fd, 4) | inferred |
| 436 | 0x5a8cf0 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x7fd, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x7fd, 4) | inferred |
| 437 | 0x5a8cf0 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x7fd, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x7fd, 4) | inferred |
| 438 | 0x5a8cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7fd, 4) | inferred |
| 439 | 0x5a8cf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7fd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7fd, 4) | inferred |
| 440 | 0x5a8cf0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7fd, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7fd, 4) | inferred |
| 441 | 0x5a8cf0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x7fd, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x7fd, 4) | inferred |
| 442 | 0x5a8cf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 443 | 0x5a8cf4 | *((unique, 0xc200, 8)) = (unique, 0x10000b1e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b1e, 8) | exact |
| 444 | 0x5a8cf4 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x7ff, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x7ff, 4) | inferred |
| 445 | 0x5a8cf4 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x7ff, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x7ff, 4) | inferred |
| 446 | 0x5a8cf4 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x7ff, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x7ff, 4) | inferred |
| 447 | 0x5a8cf4 | (ram, 0x985534, 4) = indirect((ram, 0x985534, 4), (const, 0x7ff, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (const, 0x7ff, 4) | inferred |
| 448 | 0x5a8cf4 | (ram, 0x985674, 4) = indirect((ram, 0x985674, 4), (const, 0x7ff, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (const, 0x7ff, 4) | inferred |
| 449 | 0x5a8cf4 | (ram, 0x985678, 4) = indirect((ram, 0x985678, 4), (const, 0x7ff, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (const, 0x7ff, 4) | inferred |
| 450 | 0x5a8cf4 | (ram, 0x98567c, 4) = indirect((ram, 0x98567c, 4), (const, 0x7ff, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (const, 0x7ff, 4) | inferred |
| 451 | 0x5a8cf4 | (ram, 0x985680, 4) = indirect((ram, 0x985680, 4), (const, 0x7ff, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (const, 0x7ff, 4) | inferred |
| 452 | 0x5a8cf4 | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x7ff, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x7ff, 4) | inferred |
| 453 | 0x5a8cf4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7ff, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7ff, 4) | inferred |
| 454 | 0x5a8cf4 | (ram, 0xa8226c, 4) = indirect((ram, 0xa8226c, 4), (const, 0x7ff, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (const, 0x7ff, 4) | inferred |
| 455 | 0x5a8cf4 | (ram, 0xa82270, 4) = indirect((ram, 0xa82270, 4), (const, 0x7ff, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (const, 0x7ff, 4) | inferred |
| 456 | 0x5a8cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7ff, 4) | inferred |
| 457 | 0x5a8cf4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7ff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7ff, 4) | inferred |
| 458 | 0x5a8cf4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7ff, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7ff, 4) | inferred |
| 459 | 0x5a8cf4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x7ff, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x7ff, 4) | inferred |
| 460 | 0x5a8cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 461 | 0x5a8cf4 | (unique, 0x10000b1e, 8) = cast((unique, 0x10000a3a, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x10000a3a, 8) | inferred |
| 462 | 0x5a8cfc | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x16, 4) | inferred |
| 463 | 0x5a8d00 | if ((register, 0x108, 1)) goto (ram, 0x5a8d14, 1) |  | (ram, 0x5a8d14, 1), (register, 0x108, 1) | inferred |
| 464 | 0x5a8d04 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x5a8d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 466 | 0x5a8d08 | (unique, 0x10000355, 1) = copy((const, 0x1, 1)) | (unique, 0x10000355, 1) | (const, 0x1, 1) | inferred |
| 467 | 0x5a8d0c | (register, 0x40a8, 4) = copy((const, 0x15, 4)) | (register, 0x40a8, 4) | (const, 0x15, 4) | inferred |
| 468 | 0x5a8d10 | branch((ram, 0x5a8d18, 1)) |  | (ram, 0x5a8d18, 1) | inferred |
| 469 | 0x5a8d14 | (unique, 0x10000354, 1) = copy((const, 0x0, 1)) | (unique, 0x10000354, 1) | (const, 0x0, 1) | inferred |
| 470 | 0x5a8d18 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 471 | 0x5a8d18 | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 472 | 0x5a8d18 | (ram, 0xcbb758, 4) = phi((unique, 0x48f00, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4)) | (ram, 0xcbb758, 4) | (unique, 0x48f00, 4), (ram, 0xcbb758, 4), (ram, 0xcbb758, 4) | inferred |
| 473 | 0x5a8d18 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 474 | 0x5a8d18 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 475 | 0x5a8d18 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 476 | 0x5a8d18 | (stack, 0xffffffffffffff50, 12) = phi((stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12)) | (stack, 0xffffffffffffff50, 12) | (stack, 0xffffffffffffff50, 12), (stack, 0xffffffffffffff50, 12), (... | inferred |
| 477 | 0x5a8d18 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 478 | 0x5a8d18 | (unique, 0x10000353, 1) = phi((unique, 0x10000356, 1), (unique, 0x10000355, 1), (unique, 0x10000354, 1)) | (unique, 0x10000353, 1) | (unique, 0x10000356, 1), (unique, 0x10000355, 1), (unique, 0x100003... | inferred |
| 479 | 0x5a8d18 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 480 | 0x5a8d18 | (ram, 0x985534, 4) = phi((ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)) | (ram, 0x985534, 4) | (ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4) | inferred |
| 481 | 0x5a8d18 | (ram, 0x985674, 4) = phi((ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4)) | (ram, 0x985674, 4) | (ram, 0x985674, 4), (ram, 0x985674, 4), (ram, 0x985674, 4) | inferred |
| 482 | 0x5a8d18 | (ram, 0x985678, 4) = phi((ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4)) | (ram, 0x985678, 4) | (ram, 0x985678, 4), (ram, 0x985678, 4), (ram, 0x985678, 4) | inferred |
| 483 | 0x5a8d18 | (ram, 0x98567c, 4) = phi((ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4)) | (ram, 0x98567c, 4) | (ram, 0x98567c, 4), (ram, 0x98567c, 4), (ram, 0x98567c, 4) | inferred |
| 484 | 0x5a8d18 | (ram, 0x985680, 4) = phi((ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4)) | (ram, 0x985680, 4) | (ram, 0x985680, 4), (ram, 0x985680, 4), (ram, 0x985680, 4) | inferred |
| 485 | 0x5a8d18 | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1) | inferred |
| 486 | 0x5a8d18 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 487 | 0x5a8d18 | (ram, 0xa8226c, 4) = phi((ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4) | inferred |
| 488 | 0x5a8d18 | (ram, 0xa82270, 4) = phi((ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4) | inferred |
| 489 | 0x5a8d18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 490 | 0x5a8d18 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 491 | 0x5a8d18 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 492 | 0x5a8d18 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 493 | 0x5a8d24 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 494 | 0x5a8d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 495 | 0x5a8d2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 496 | 0x5a8d30 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 497 | 0x5a8d30 | if ((unique, 0x31500, 1)) goto (ram, 0x5a8c9c, 1) |  | (ram, 0x5a8c9c, 1), (unique, 0x31500, 1) | inferred |
| 498 | 0x5a8d34 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 499 | 0x5a8d34 | (register, 0x40a8, 4) = phi((unique, 0x10000a9a, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x10000a9a, 4), (register, 0x40a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 100 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x5a8b18\n0x5a8b5c"]
    BB1["Block 1\n0x5a8bb0\n0x5a8bc0"]
    BB2["Block 2\n0x5a8bc4\n0x5a8bc8"]
    BB3["Block 3\n0x5a8cc8\n0x5a8ce4"]
    BB4["Block 4\n0x5a8ce4\n0x5a8ce4"]
    BB5["Block 5\n0x5a8ce4\n0x5a8ce8"]
    BB6["Block 6\n0x5a8bcc\n0x5a8be8"]
    BB7["Block 7\n0x5a8be8\n0x5a8be8"]
    BB8["Block 8\n0x5a8be8\n0x5a8bf0"]
    BB9["Block 9\n0x5a8cec\n0x5a932c"]
    BB10["Block 10\n0x5a8b60\n0x5a8b60"]
    BB11["Block 11\n0x5a8bf4\n0x5a8c10"]
    BB12["Block 12\n0x5a8c14\n0x5a8c1c"]
    BB13["Block 13\n0x5a8cfc\n0x5a8d00"]
    BB14["Block 14\n0x5a8d14\n0x5a8d14"]
    BB15["Block 15\n0x5a8d04\n0x5a8d10"]
    BB16["Block 16\n0x5a8c20\n0x5a8c38"]
    BB17["Block 17\n0x5a8c38\n0x5a8c38"]
    BB18["Block 18\n0x5a8c3c\n0x5a8c68"]
    BB19["Block 19\n0x5a8c6c\n0x5a8c8c"]
    BB20["Block 20\n0x5a8d18\n0x5a8d30"]
    BB21["Block 21\n0x5a8c90\n0x5a8c98"]
    BB22["Block 22\n0x5a8c9c\n0x5a8ca0"]
    BB23["Block 23\n0x5a8d34\n0x5a8d38"]
    BB24["Block 24\n0x5a8d3c\n0x5a8d4c"]
    BB25["Block 25\n0x5a8d5c\n0x5a8d70"]
    BB26["Block 26\n0x5a8d74\n0x5a8d78"]
    BB27["Block 27\n0x5a8d50\n0x5a8d58"]
    BB28["Block 28\n0x5a8d7c\n0x5a8d7c"]
    BB29["Block 29\n0x5a8d80\n0x5a8d9c"]
    BB30["Block 30\n0x5a8da0\n0x5a8db0"]
    BB31["Block 31\n0x5a8db4\n0x5a8db4"]
    BB32["Block 32\n0x5a8db8\n0x5a8dc0"]
    BB33["Block 33\n0x5a8dc4\n0x5a8dd4"]
    BB34["Block 34\n0x5a8dd8\n0x5a8e20"]
    BB35["Block 35\n0x5a8e24\n0x5a8e60"]
    BB36["Block 36\n0x5a8e70\n0x5a8e7c"]
    BB37["Block 37\n0x5a8e80\n0x5a8e84"]
    BB38["Block 38\n0x5a8e64\n0x5a8e6c"]
    BB39["Block 39\n0x5a8e88\n0x5a8e88"]
    BB40["Block 40\n0x5a8e8c\n0x5a8ea8"]
    BB41["Block 41\n0x5a8ebc\n0x5a8ec4"]
    BB42["Block 42\n0x5a8ec8\n0x5a8ec8"]
    BB43["Block 43\n0x5a8ed0\n0x5a8ed0"]
    BB44["Block 44\n0x5a8edc\n0x5a8edc"]
    BB45["Block 45\n0x5a8ee0\n0x5a8ee8"]
    BB46["Block 46\n0x5a8ed4\n0x5a8ed8"]
    BB47["Block 47\n0x5a8eec\n0x5a8ef4"]
    BB48["Block 48\n0x5a8ef8\n0x5a8f1c"]
    BB49["Block 49\n0x5a8f20\n0x5a8f24"]
    BB50["Block 50\n0x5a8f28\n0x5a8f30"]
    BB51["Block 51\n0x5a8f34\n0x5a8f38"]
    BB52["Block 52\n0x5a8f3c\n0x5a8f44"]
    BB53["Block 53\n0x5a8f48\n0x5a8f48"]
    BB54["Block 54\n0x5a8f4c\n0x5a8f5c"]
    BB55["Block 55\n0x5a8f60\n0x5a8f70"]
    BB56["Block 56\n0x5a8f80\n0x5a8f90"]
    BB57["Block 57\n0x5a8f94\n0x5a8f98"]
    BB58["Block 58\n0x5a8f74\n0x5a8f7c"]
    BB59["Block 59\n0x5a8f9c\n0x5a8f9c"]
    BB60["Block 60\n0x5a8fa0\n0x5a8fbc"]
    BB61["Block 61\n0x5a8fbc\n0x5a8fbc"]
    BB62["Block 62\n0x5a8fc0\n0x5a8fd4"]
    BB63["Block 63\n0x5a8fd8\n0x5a8ff4"]
    BB64["Block 64\n0x5a8ff8\n0x5a9054"]
    BB65["Block 65\n0x5a9058\n0x5a9068"]
    BB66["Block 66\n0x5a906c\n0x5a906c"]
    BB67["Block 67\n0x5a9070\n0x5a90b8"]
    BB68["Block 68\n0x5a90c4\n0x5a90c4"]
    BB69["Block 69\n0x5a90c8\n0x5a90d0"]
    BB70["Block 70\n0x5a90bc\n0x5a90c0"]
    BB71["Block 71\n0x5a90d4\n0x5a90dc"]
    BB72["Block 72\n0x5a90e0\n0x5a9104"]
    BB73["Block 73\n0x5a9108\n0x5a910c"]
    BB74["Block 74\n0x5a9110\n0x5a9118"]
    BB75["Block 75\n0x5a911c\n0x5a9120"]
    BB76["Block 76\n0x5a9124\n0x5a912c"]
    BB77["Block 77\n0x5a9130\n0x5a9130"]
    BB78["Block 78\n0x5a9134\n0x5a913c"]
    BB79["Block 79\n0x5a9140\n0x5a9140"]
    BB80["Block 80\n0x5a9144\n0x5a9148"]
    BB81["Block 81\n0x5a9154\n0x5a915c"]
    BB82["Block 82\n0x5a9160\n0x5a9160"]
    BB83["Block 83\n0x5a9164\n0x5a91a0"]
    BB84["Block 84\n0x5a91a4\n0x5a91c0"]
    BB85["Block 85\n0x5a91c4\n0x5a9210"]
    BB86["Block 86\n0x5a9214\n0x5a9220"]
    BB87["Block 87\n0x5a9224\n0x5a9238"]
    BB88["Block 88\n0x5a923c\n0x5a924c"]
    BB89["Block 89\n0x5a9250\n0x5a929c"]
    BB90["Block 90\n0x5a92a0\n0x5a92f8"]
    BB91["Block 91\n0x5a8b64\n0x5a8b74"]
    BB92["Block 92\n0x5a8b78\n0x5a8b7c"]
    BB93["Block 93\n0x5a8ca4\n0x5a8cbc"]
    BB94["Block 94\n0x5a8cbc\n0x5a8cbc"]
    BB95["Block 95\n0x5a8cbc\n0x5a8cc4"]
    BB96["Block 96\n0x5a8b80\n0x5a8b9c"]
    BB97["Block 97\n0x5a8b9c\n0x5a8b9c"]
    BB98["Block 98\n0x5a8b9c\n0x5a8bac"]
    BB99["Block 99\n0x5a92fc\n0x5a932c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB91
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB55
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB55
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB45
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB80
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB80
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB79
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB79
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB77
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB90
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB90
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB99
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB96
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB99
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8b18 | 0x5a8b5c | 0 | 2 |
| 1 | 0x5a8bb0 | 0x5a8bc0 | 1 | 2 |
| 2 | 0x5a8bc4 | 0x5a8bc8 | 1 | 2 |
| 3 | 0x5a8cc8 | 0x5a8ce4 | 2 | 2 |
| 4 | 0x5a8ce4 | 0x5a8ce4 | 1 | 1 |
| 5 | 0x5a8ce4 | 0x5a8ce8 | 2 | 1 |
| 6 | 0x5a8bcc | 0x5a8be8 | 1 | 2 |
| 7 | 0x5a8be8 | 0x5a8be8 | 1 | 1 |
| 8 | 0x5a8be8 | 0x5a8bf0 | 2 | 1 |
| 9 | 0x5a8cec | 0x5a932c | 2 | 0 |
| 10 | 0x5a8b60 | 0x5a8b60 | 1 | 2 |
| 11 | 0x5a8bf4 | 0x5a8c10 | 1 | 1 |
| 12 | 0x5a8c14 | 0x5a8c1c | 2 | 2 |
| 13 | 0x5a8cfc | 0x5a8d00 | 1 | 2 |
| 14 | 0x5a8d14 | 0x5a8d14 | 1 | 1 |
| 15 | 0x5a8d04 | 0x5a8d10 | 1 | 1 |
| 16 | 0x5a8c20 | 0x5a8c38 | 1 | 2 |
| 17 | 0x5a8c38 | 0x5a8c38 | 1 | 1 |
| 18 | 0x5a8c3c | 0x5a8c68 | 2 | 2 |
| 19 | 0x5a8c6c | 0x5a8c8c | 1 | 2 |
| 20 | 0x5a8d18 | 0x5a8d30 | 3 | 2 |
| 21 | 0x5a8c90 | 0x5a8c98 | 1 | 2 |
| 22 | 0x5a8c9c | 0x5a8ca0 | 2 | 1 |
| 23 | 0x5a8d34 | 0x5a8d38 | 2 | 1 |
| 24 | 0x5a8d3c | 0x5a8d4c | 2 | 2 |
| 25 | 0x5a8d5c | 0x5a8d70 | 1 | 2 |
| 26 | 0x5a8d74 | 0x5a8d78 | 1 | 1 |
| 27 | 0x5a8d50 | 0x5a8d58 | 1 | 1 |
| 28 | 0x5a8d7c | 0x5a8d7c | 2 | 1 |
| 29 | 0x5a8d80 | 0x5a8d9c | 2 | 2 |
| 30 | 0x5a8da0 | 0x5a8db0 | 1 | 2 |
| 31 | 0x5a8db4 | 0x5a8db4 | 1 | 1 |
| 32 | 0x5a8db8 | 0x5a8dc0 | 3 | 2 |
| 33 | 0x5a8dc4 | 0x5a8dd4 | 1 | 2 |
| 34 | 0x5a8dd8 | 0x5a8e20 | 1 | 2 |
| 35 | 0x5a8e24 | 0x5a8e60 | 1 | 2 |
| 36 | 0x5a8e70 | 0x5a8e7c | 1 | 2 |
| 37 | 0x5a8e80 | 0x5a8e84 | 1 | 1 |
| 38 | 0x5a8e64 | 0x5a8e6c | 1 | 1 |
| 39 | 0x5a8e88 | 0x5a8e88 | 2 | 1 |
| 40 | 0x5a8e8c | 0x5a8ea8 | 2 | 2 |
| 41 | 0x5a8ebc | 0x5a8ec4 | 1 | 2 |
| 42 | 0x5a8ec8 | 0x5a8ec8 | 1 | 1 |
| 43 | 0x5a8ed0 | 0x5a8ed0 | 3 | 2 |
| 44 | 0x5a8edc | 0x5a8edc | 1 | 2 |
| 45 | 0x5a8ee0 | 0x5a8ee8 | 2 | 1 |
| 46 | 0x5a8ed4 | 0x5a8ed8 | 1 | 1 |
| 47 | 0x5a8eec | 0x5a8ef4 | 3 | 2 |
| 48 | 0x5a8ef8 | 0x5a8f1c | 1 | 2 |
| 49 | 0x5a8f20 | 0x5a8f24 | 1 | 2 |
| 50 | 0x5a8f28 | 0x5a8f30 | 1 | 2 |
| 51 | 0x5a8f34 | 0x5a8f38 | 2 | 2 |
| 52 | 0x5a8f3c | 0x5a8f44 | 1 | 2 |
| 53 | 0x5a8f48 | 0x5a8f48 | 2 | 1 |
| 54 | 0x5a8f4c | 0x5a8f5c | 3 | 1 |
| 55 | 0x5a8f60 | 0x5a8f70 | 5 | 2 |
| 56 | 0x5a8f80 | 0x5a8f90 | 1 | 2 |
| 57 | 0x5a8f94 | 0x5a8f98 | 1 | 1 |
| 58 | 0x5a8f74 | 0x5a8f7c | 1 | 1 |
| 59 | 0x5a8f9c | 0x5a8f9c | 2 | 1 |
| 60 | 0x5a8fa0 | 0x5a8fbc | 2 | 2 |
| 61 | 0x5a8fbc | 0x5a8fbc | 1 | 1 |
| 62 | 0x5a8fc0 | 0x5a8fd4 | 2 | 2 |
| 63 | 0x5a8fd8 | 0x5a8ff4 | 1 | 2 |
| 64 | 0x5a8ff8 | 0x5a9054 | 1 | 2 |
| 65 | 0x5a9058 | 0x5a9068 | 1 | 2 |
| 66 | 0x5a906c | 0x5a906c | 1 | 1 |
| 67 | 0x5a9070 | 0x5a90b8 | 3 | 2 |
| 68 | 0x5a90c4 | 0x5a90c4 | 1 | 2 |
| 69 | 0x5a90c8 | 0x5a90d0 | 1 | 1 |
| 70 | 0x5a90bc | 0x5a90c0 | 1 | 1 |
| 71 | 0x5a90d4 | 0x5a90dc | 3 | 2 |
| 72 | 0x5a90e0 | 0x5a9104 | 1 | 2 |
| 73 | 0x5a9108 | 0x5a910c | 1 | 2 |
| 74 | 0x5a9110 | 0x5a9118 | 1 | 2 |
| 75 | 0x5a911c | 0x5a9120 | 2 | 2 |
| 76 | 0x5a9124 | 0x5a912c | 1 | 2 |
| 77 | 0x5a9130 | 0x5a9130 | 2 | 1 |
| 78 | 0x5a9134 | 0x5a913c | 3 | 1 |
| 79 | 0x5a9140 | 0x5a9140 | 3 | 1 |
| 80 | 0x5a9144 | 0x5a9148 | 3 | 2 |
| 81 | 0x5a9154 | 0x5a915c | 1 | 2 |
| 82 | 0x5a9160 | 0x5a9160 | 1 | 1 |
| 83 | 0x5a9164 | 0x5a91a0 | 3 | 2 |
| 84 | 0x5a91a4 | 0x5a91c0 | 1 | 2 |
| 85 | 0x5a91c4 | 0x5a9210 | 1 | 2 |
| 86 | 0x5a9214 | 0x5a9220 | 1 | 1 |
| 87 | 0x5a9224 | 0x5a9238 | 2 | 2 |
| 88 | 0x5a923c | 0x5a924c | 1 | 2 |
| 89 | 0x5a9250 | 0x5a929c | 1 | 1 |
| 90 | 0x5a92a0 | 0x5a92f8 | 5 | 1 |
| 91 | 0x5a8b64 | 0x5a8b74 | 1 | 2 |
| 92 | 0x5a8b78 | 0x5a8b7c | 1 | 2 |
| 93 | 0x5a8ca4 | 0x5a8cbc | 2 | 2 |
| 94 | 0x5a8cbc | 0x5a8cbc | 1 | 1 |
| 95 | 0x5a8cbc | 0x5a8cc4 | 2 | 1 |
| 96 | 0x5a8b80 | 0x5a8b9c | 1 | 2 |
| 97 | 0x5a8b9c | 0x5a8b9c | 1 | 1 |
| 98 | 0x5a8b9c | 0x5a8bac | 2 | 1 |
| 99 | 0x5a92fc | 0x5a932c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 92 | **Edges:** 144

```mermaid
flowchart TD
    BB0["Block 0\n0x5a8b18\n0x5a8b5f"]
    BB1["Block 1\n0x5a8b60\n0x5a8b63"]
    BB2["Block 2\n0x5a8b64\n0x5a8b77"]
    BB3["Block 3\n0x5a8b78\n0x5a8b7f"]
    BB4["Block 4\n0x5a8b80\n0x5a8baf"]
    BB5["Block 5\n0x5a8bb0\n0x5a8bc3"]
    BB6["Block 6\n0x5a8bc4\n0x5a8bcb"]
    BB7["Block 7\n0x5a8bcc\n0x5a8bf3"]
    BB8["Block 8\n0x5a8bf4\n0x5a8c13"]
    BB9["Block 9\n0x5a8c14\n0x5a8c1f"]
    BB10["Block 10\n0x5a8c20\n0x5a8c6b"]
    BB11["Block 11\n0x5a8c6c\n0x5a8c8f"]
    BB12["Block 12\n0x5a8c90\n0x5a8c9b"]
    BB13["Block 13\n0x5a8c9c\n0x5a8ca3"]
    BB14["Block 14\n0x5a8ca4\n0x5a8cc7"]
    BB15["Block 15\n0x5a8cc8\n0x5a8ceb"]
    BB16["Block 16\n0x5a8cec\n0x5a8cfb"]
    BB17["Block 17\n0x5a8cfc\n0x5a8d03"]
    BB18["Block 18\n0x5a8d04\n0x5a8d13"]
    BB19["Block 19\n0x5a8d14\n0x5a8d17"]
    BB20["Block 20\n0x5a8d18\n0x5a8d33"]
    BB21["Block 21\n0x5a8d34\n0x5a8d3b"]
    BB22["Block 22\n0x5a8d3c\n0x5a8d4f"]
    BB23["Block 23\n0x5a8d50\n0x5a8d5b"]
    BB24["Block 24\n0x5a8d5c\n0x5a8d73"]
    BB25["Block 25\n0x5a8d74\n0x5a8d7b"]
    BB26["Block 26\n0x5a8d7c\n0x5a8d7f"]
    BB27["Block 27\n0x5a8d80\n0x5a8d9f"]
    BB28["Block 28\n0x5a8da0\n0x5a8db3"]
    BB29["Block 29\n0x5a8db4\n0x5a8db7"]
    BB30["Block 30\n0x5a8db8\n0x5a8dc3"]
    BB31["Block 31\n0x5a8dc4\n0x5a8dd7"]
    BB32["Block 32\n0x5a8dd8\n0x5a8e23"]
    BB33["Block 33\n0x5a8e24\n0x5a8e63"]
    BB34["Block 34\n0x5a8e64\n0x5a8e6f"]
    BB35["Block 35\n0x5a8e70\n0x5a8e7f"]
    BB36["Block 36\n0x5a8e80\n0x5a8e87"]
    BB37["Block 37\n0x5a8e88\n0x5a8e8b"]
    BB38["Block 38\n0x5a8e8c\n0x5a8eab"]
    BB39["Block 39\n0x5a8eac\n0x5a8eb7"]
    BB40["Block 40\n0x5a8eb8\n0x5a8ebb"]
    BB41["Block 41\n0x5a8ebc\n0x5a8ec7"]
    BB42["Block 42\n0x5a8ec8\n0x5a8ecb"]
    BB43["Block 43\n0x5a8ecc\n0x5a8ed3"]
    BB44["Block 44\n0x5a8ed4\n0x5a8edb"]
    BB45["Block 45\n0x5a8edc\n0x5a8edf"]
    BB46["Block 46\n0x5a8ee0\n0x5a8eeb"]
    BB47["Block 47\n0x5a8eec\n0x5a8ef7"]
    BB48["Block 48\n0x5a8ef8\n0x5a8f1f"]
    BB49["Block 49\n0x5a8f20\n0x5a8f27"]
    BB50["Block 50\n0x5a8f28\n0x5a8f33"]
    BB51["Block 51\n0x5a8f34\n0x5a8f3b"]
    BB52["Block 52\n0x5a8f3c\n0x5a8f47"]
    BB53["Block 53\n0x5a8f48\n0x5a8f4b"]
    BB54["Block 54\n0x5a8f4c\n0x5a8f5f"]
    BB55["Block 55\n0x5a8f60\n0x5a8f73"]
    BB56["Block 56\n0x5a8f74\n0x5a8f7f"]
    BB57["Block 57\n0x5a8f80\n0x5a8f93"]
    BB58["Block 58\n0x5a8f94\n0x5a8f9b"]
    BB59["Block 59\n0x5a8f9c\n0x5a8f9f"]
    BB60["Block 60\n0x5a8fa0\n0x5a8fd7"]
    BB61["Block 61\n0x5a8fd8\n0x5a8ff7"]
    BB62["Block 62\n0x5a8ff8\n0x5a9057"]
    BB63["Block 63\n0x5a9058\n0x5a906b"]
    BB64["Block 64\n0x5a906c\n0x5a906f"]
    BB65["Block 65\n0x5a9070\n0x5a90bb"]
    BB66["Block 66\n0x5a90bc\n0x5a90c3"]
    BB67["Block 67\n0x5a90c4\n0x5a90c7"]
    BB68["Block 68\n0x5a90c8\n0x5a90d3"]
    BB69["Block 69\n0x5a90d4\n0x5a90df"]
    BB70["Block 70\n0x5a90e0\n0x5a9107"]
    BB71["Block 71\n0x5a9108\n0x5a910f"]
    BB72["Block 72\n0x5a9110\n0x5a911b"]
    BB73["Block 73\n0x5a911c\n0x5a9123"]
    BB74["Block 74\n0x5a9124\n0x5a912f"]
    BB75["Block 75\n0x5a9130\n0x5a9133"]
    BB76["Block 76\n0x5a9134\n0x5a913f"]
    BB77["Block 77\n0x5a9140\n0x5a9143"]
    BB78["Block 78\n0x5a9144\n0x5a914b"]
    BB79["Block 79\n0x5a914c\n0x5a9153"]
    BB80["Block 80\n0x5a9154\n0x5a915f"]
    BB81["Block 81\n0x5a9160\n0x5a9163"]
    BB82["Block 82\n0x5a9164\n0x5a91a3"]
    BB83["Block 83\n0x5a91a4\n0x5a91c3"]
    BB84["Block 84\n0x5a91c4\n0x5a9213"]
    BB85["Block 85\n0x5a9214\n0x5a9223"]
    BB86["Block 86\n0x5a9224\n0x5a923b"]
    BB87["Block 87\n0x5a923c\n0x5a924f"]
    BB88["Block 88\n0x5a9250\n0x5a929f"]
    BB89["Block 89\n0x5a92a0\n0x5a92fb"]
    BB90["Block 90\n0x5a92fc\n0x5a92ff"]
    BB91["Block 91\n0x5a9300\n0x5a932f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB90
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"UNCONDITIONAL JUMP"| BB90
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB91
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB13
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB55
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB55
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB55
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB55
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB59
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB78
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB78
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB69
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB77
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB77
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB82
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB89
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB89
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a8b18 | 0x5a8b5f | 18 |
| 1 | 0x5a8b60 | 0x5a8b63 | 1 |
| 2 | 0x5a8b64 | 0x5a8b77 | 5 |
| 3 | 0x5a8b78 | 0x5a8b7f | 2 |
| 4 | 0x5a8b80 | 0x5a8baf | 12 |
| 5 | 0x5a8bb0 | 0x5a8bc3 | 5 |
| 6 | 0x5a8bc4 | 0x5a8bcb | 2 |
| 7 | 0x5a8bcc | 0x5a8bf3 | 10 |
| 8 | 0x5a8bf4 | 0x5a8c13 | 8 |
| 9 | 0x5a8c14 | 0x5a8c1f | 3 |
| 10 | 0x5a8c20 | 0x5a8c6b | 19 |
| 11 | 0x5a8c6c | 0x5a8c8f | 9 |
| 12 | 0x5a8c90 | 0x5a8c9b | 3 |
| 13 | 0x5a8c9c | 0x5a8ca3 | 2 |
| 14 | 0x5a8ca4 | 0x5a8cc7 | 9 |
| 15 | 0x5a8cc8 | 0x5a8ceb | 9 |
| 16 | 0x5a8cec | 0x5a8cfb | 4 |
| 17 | 0x5a8cfc | 0x5a8d03 | 2 |
| 18 | 0x5a8d04 | 0x5a8d13 | 4 |
| 19 | 0x5a8d14 | 0x5a8d17 | 1 |
| 20 | 0x5a8d18 | 0x5a8d33 | 7 |
| 21 | 0x5a8d34 | 0x5a8d3b | 2 |
| 22 | 0x5a8d3c | 0x5a8d4f | 5 |
| 23 | 0x5a8d50 | 0x5a8d5b | 3 |
| 24 | 0x5a8d5c | 0x5a8d73 | 6 |
| 25 | 0x5a8d74 | 0x5a8d7b | 2 |
| 26 | 0x5a8d7c | 0x5a8d7f | 1 |
| 27 | 0x5a8d80 | 0x5a8d9f | 8 |
| 28 | 0x5a8da0 | 0x5a8db3 | 5 |
| 29 | 0x5a8db4 | 0x5a8db7 | 1 |
| 30 | 0x5a8db8 | 0x5a8dc3 | 3 |
| 31 | 0x5a8dc4 | 0x5a8dd7 | 5 |
| 32 | 0x5a8dd8 | 0x5a8e23 | 19 |
| 33 | 0x5a8e24 | 0x5a8e63 | 16 |
| 34 | 0x5a8e64 | 0x5a8e6f | 3 |
| 35 | 0x5a8e70 | 0x5a8e7f | 4 |
| 36 | 0x5a8e80 | 0x5a8e87 | 2 |
| 37 | 0x5a8e88 | 0x5a8e8b | 1 |
| 38 | 0x5a8e8c | 0x5a8eab | 8 |
| 39 | 0x5a8eac | 0x5a8eb7 | 3 |
| 40 | 0x5a8eb8 | 0x5a8ebb | 1 |
| 41 | 0x5a8ebc | 0x5a8ec7 | 3 |
| 42 | 0x5a8ec8 | 0x5a8ecb | 1 |
| 43 | 0x5a8ecc | 0x5a8ed3 | 2 |
| 44 | 0x5a8ed4 | 0x5a8edb | 2 |
| 45 | 0x5a8edc | 0x5a8edf | 1 |
| 46 | 0x5a8ee0 | 0x5a8eeb | 3 |
| 47 | 0x5a8eec | 0x5a8ef7 | 3 |
| 48 | 0x5a8ef8 | 0x5a8f1f | 10 |
| 49 | 0x5a8f20 | 0x5a8f27 | 2 |
| 50 | 0x5a8f28 | 0x5a8f33 | 3 |
| 51 | 0x5a8f34 | 0x5a8f3b | 2 |
| 52 | 0x5a8f3c | 0x5a8f47 | 3 |
| 53 | 0x5a8f48 | 0x5a8f4b | 1 |
| 54 | 0x5a8f4c | 0x5a8f5f | 5 |
| 55 | 0x5a8f60 | 0x5a8f73 | 5 |
| 56 | 0x5a8f74 | 0x5a8f7f | 3 |
| 57 | 0x5a8f80 | 0x5a8f93 | 5 |
| 58 | 0x5a8f94 | 0x5a8f9b | 2 |
| 59 | 0x5a8f9c | 0x5a8f9f | 1 |
| 60 | 0x5a8fa0 | 0x5a8fd7 | 14 |
| 61 | 0x5a8fd8 | 0x5a8ff7 | 8 |
| 62 | 0x5a8ff8 | 0x5a9057 | 24 |
| 63 | 0x5a9058 | 0x5a906b | 5 |
| 64 | 0x5a906c | 0x5a906f | 1 |
| 65 | 0x5a9070 | 0x5a90bb | 19 |
| 66 | 0x5a90bc | 0x5a90c3 | 2 |
| 67 | 0x5a90c4 | 0x5a90c7 | 1 |
| 68 | 0x5a90c8 | 0x5a90d3 | 3 |
| 69 | 0x5a90d4 | 0x5a90df | 3 |
| 70 | 0x5a90e0 | 0x5a9107 | 10 |
| 71 | 0x5a9108 | 0x5a910f | 2 |
| 72 | 0x5a9110 | 0x5a911b | 3 |
| 73 | 0x5a911c | 0x5a9123 | 2 |
| 74 | 0x5a9124 | 0x5a912f | 3 |
| 75 | 0x5a9130 | 0x5a9133 | 1 |
| 76 | 0x5a9134 | 0x5a913f | 3 |
| 77 | 0x5a9140 | 0x5a9143 | 1 |
| 78 | 0x5a9144 | 0x5a914b | 2 |
| 79 | 0x5a914c | 0x5a9153 | 2 |
| 80 | 0x5a9154 | 0x5a915f | 3 |
| 81 | 0x5a9160 | 0x5a9163 | 1 |
| 82 | 0x5a9164 | 0x5a91a3 | 16 |
| 83 | 0x5a91a4 | 0x5a91c3 | 8 |
| 84 | 0x5a91c4 | 0x5a9213 | 20 |
| 85 | 0x5a9214 | 0x5a9223 | 4 |
| 86 | 0x5a9224 | 0x5a923b | 6 |
| 87 | 0x5a923c | 0x5a924f | 5 |
| 88 | 0x5a9250 | 0x5a929f | 20 |
| 89 | 0x5a92a0 | 0x5a92fb | 23 |
| 90 | 0x5a92fc | 0x5a92ff | 1 |
| 91 | 0x5a9300 | 0x5a932f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 6 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 12 | 20 |
| 19 | 21 |
| 12 | 22 |
| 12 | 23 |
| 12 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 24 | 28 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 35 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 34 | 45 |
| 43 | 46 |
| 34 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 49 | 53 |
| 49 | 54 |
| 32 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 55 | 59 |
| 55 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 67 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 73 | 77 |
| 73 | 78 |
| 71 | 79 |
| 62 | 80 |
| 80 | 81 |
| 81 | 82 |
| 80 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 83 | 90 |
| 10 | 91 |
| 91 | 92 |
| 91 | 93 |
| 92 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x59fd38, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x59fd38, 8) |
| global_write | addr: (unique, 0x10000952, 8) |
| global_write | addr: (unique, 0x1000095a, 8) |
| call_arg | callee: (ram, 0x5b4040, 8) |
| call_arg | callee: (ram, 0x5b4210, 8) |
| call_arg | callee: (ram, 0x5a22b8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5a22b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5b4040, 8) |
| call_arg | callee: (ram, 0x5b4210, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327f20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327f20, 8) |
| call_arg | callee: (ram, 0x5b4040, 8) |
| call_arg | callee: (ram, 0x5b4210, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_Cam_TwoPlayer["Process_Cam_TwoPlayer"]
    Process_caller["Process"]
    Process_caller --> Process_Cam_TwoPlayer
    Process_FollowCar_SA_callee["Process_FollowCar_SA"]
    Process_Cam_TwoPlayer -->|"call"| Process_FollowCar_SA_callee
    Process_FollowCar_SA_callee["Process_FollowCar_SA"]
    Process_Cam_TwoPlayer -->|"call"| Process_FollowCar_SA_callee
    Process_Cam_TwoPlayer_CalcSource_callee["Process_Cam_TwoPlayer_CalcSource"]
    Process_Cam_TwoPlayer -->|"call"| Process_Cam_TwoPlayer_CalcSource_callee
    Process_Cam_TwoPlayer_TestLOSs_callee["Process_Cam_TwoPlayer_TestLOSs"]
    Process_Cam_TwoPlayer -->|"call"| Process_Cam_TwoPlayer_TestLOSs_callee
    Process_FollowPed_SA_callee["Process_FollowPed_SA"]
    Process_Cam_TwoPlayer -->|"call"| Process_FollowPed_SA_callee
    Process_FollowPed_SA_callee["Process_FollowPed_SA"]
    Process_Cam_TwoPlayer -->|"call"| Process_FollowPed_SA_callee
    atan2f_callee["atan2f"]
    Process_Cam_TwoPlayer -->|"call"| atan2f_callee
    None_callee[""]
    Process_Cam_TwoPlayer -->|"call"| None_callee
    Process_Cam_TwoPlayer_CalcSource_callee["Process_Cam_TwoPlayer_CalcSource"]
    Process_Cam_TwoPlayer -->|"call"| Process_Cam_TwoPlayer_CalcSource_callee
    Process_Cam_TwoPlayer_TestLOSs_callee["Process_Cam_TwoPlayer_TestLOSs"]
    Process_Cam_TwoPlayer -->|"call"| Process_Cam_TwoPlayer_TestLOSs_callee
    powf_callee["powf"]
    Process_Cam_TwoPlayer -->|"call"| powf_callee
    GetPad_callee["GetPad"]
    Process_Cam_TwoPlayer -->|"call"| GetPad_callee
    AimWeaponLeftRight_callee["AimWeaponLeftRight"]
    Process_Cam_TwoPlayer -->|"call"| AimWeaponLeftRight_callee
    GetPad_callee["GetPad"]
    Process_Cam_TwoPlayer -->|"call"| GetPad_callee
    AimWeaponLeftRight_callee["AimWeaponLeftRight"]
    Process_Cam_TwoPlayer -->|"call"| AimWeaponLeftRight_callee
    Process_Cam_TwoPlayer_CalcSource_callee["Process_Cam_TwoPlayer_CalcSource"]
    Process_Cam_TwoPlayer -->|"call"| Process_Cam_TwoPlayer_CalcSource_callee
    Process_Cam_TwoPlayer_TestLOSs_callee["Process_Cam_TwoPlayer_TestLOSs"]
    Process_Cam_TwoPlayer -->|"call"| Process_Cam_TwoPlayer_TestLOSs_callee
    Process_Cam_TwoPlayer_CalcSource_callee["Process_Cam_TwoPlayer_CalcSource"]
    Process_Cam_TwoPlayer -->|"call"| Process_Cam_TwoPlayer_CalcSource_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Process_Cam_TwoPlayer -->|"call"| ProcessLineOfSight_callee
    Get_callee["Get"]
    Process_Cam_TwoPlayer -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    Process_Cam_TwoPlayer -->|"call"| SetHelpMessage_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_Cam_TwoPlayer -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_Cam_TwoPlayer -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` | `0x5a8ba0` | No | No |  |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` | `0x5a8bec` | No | No |  |
| `Process_Cam_TwoPlayer_CalcSource` | `CCam` | `0x5b4040` | `0x5a8c54` | No | No |  |
| `Process_Cam_TwoPlayer_TestLOSs` | `CCam` | `0x5b4210` | `0x5a8c60` | No | No |  |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` | `0x5a8cc0` | No | No |  |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` | `0x5a8ce8` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5a8e48` | No | Yes | atan2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5a8e98` | No | No |  |
| `Process_Cam_TwoPlayer_CalcSource` | `CCam` | `0x5b4040` | `0x5a8f0c` | No | No |  |
| `Process_Cam_TwoPlayer_TestLOSs` | `CCam` | `0x5b4210` | `0x5a8f18` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5a8fc8` | No | Yes | powf |
| `GetPad` | `CPad` | `0x32fa20` | `0x5a8ffc` | No | Yes | GetPad |
| `AimWeaponLeftRight` | `CPad` | `0x327f20` | `0x5a9010` | No | Yes | AimWeaponLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x5a902c` | No | Yes | GetPad |
| `AimWeaponLeftRight` | `CPad` | `0x327f20` | `0x5a9038` | No | Yes | AimWeaponLeftRight |
| `Process_Cam_TwoPlayer_CalcSource` | `CCam` | `0x5b4040` | `0x5a90f4` | No | No |  |
| `Process_Cam_TwoPlayer_TestLOSs` | `CCam` | `0x5b4210` | `0x5a9100` | No | No |  |
| `Process_Cam_TwoPlayer_CalcSource` | `CCam` | `0x5b4040` | `0x5a919c` | No | No |  |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5a920c` | No | Yes | ProcessLineOfSight |
| `Get` | `CText` | `0x319730` | `0x5a9264` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x5a9280` | No | Yes | SetHelpMessage |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a92b4` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a92c0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a92d0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a92dc` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a92f0` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877968` | — | — | INDIRECTION | No | Yes |
| `0x8cc440` | — | — | DATA | No | Yes |
| `0x59f8c4` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

