# Function: `ProcessPlayerHeli`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593574` |
| **Signature** | `void ProcessPlayerHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x593574` .. `0x593a0f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:7122
DWARF DIE: 91b954
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x593574
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: undefined1[12] | undefined1[12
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
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:7122
   DWARF DIE: 91b954
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerHeli(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerHeli(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  Bool8 BVar3;
  bool bVar4;
  int16 iVar5;
  CPad *this_00;
  CEntity *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1[16] auVar11 [16];
  undefined8 uVar15;
  undefined1[16] auVar12 [16];
  undefined1[16] auVar13 [16];
  undefined1[16] auVar14 [16];
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector local_d0;
  CMatrix CStack_c0;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: CAutomobile * pAutomobile@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNormVol@[???]
                       Unresolved local var: float DistantLinearVolume@[???]
                       Unresolved local var: float fSpinNormFreq@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float xy_normalised@[???]
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: float FrontLinearVolume@[???]
                       Unresolved local var: float RearLinearVolume@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float FrontVolume@[???]
                       Unresolved local var: float RearVolume@[???]
                       Unresolved local var: float fDistanceFromCamera@[???]
                       Unresolved local var: float NearVolume@[???]
                       Unresolved local var: float DistantVolume@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_c0.m_pRwMat = (RwMatrix *)0x0;
  CStack_c0.m_owner = 0;
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
  if ((BVar3 != '\0') &&
     (BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13), BVar3 != '\0')) {
    fVar8 = (float)NEON_fminnm(*(float *)(vp->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds + 8) /
                               0.22,0x3f800000);
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    auVar11._0_4_ = CAEAudioUtility::GetPiecewiseLinear(fVar8,5,fHeliVol);
    auVar11._4_12_ = extraout_var;
    uVar15 = extraout_var._4_8_;
    auVar12._0_8_ = auVar11._0_8_;
    fVar9 = CAEAudioUtility::GetPiecewiseLinear(fVar8,5,fHeliFreq);
                    /* Begin: inline void GetAccelAndBrake(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: CPad * pPad@[???] */
    if ((((s_pPlayerDriver == (CPlayerPed *)0x0) || (this->m_bPlayerDriverAboutToExit != '\0')) ||
        ((s_pPlayerDriver->super_CPed).m_nPedState == PED_ARRESTED)) ||
       (bVar4 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), !bVar4)) {
      iVar5 = 0;
      vp->ThisAccel = 0;
    }
    else {
      this_00 = CPlayerPed::GetPadFromPlayer(s_pPlayerDriver);
      iVar5 = CPad::GetAccelerate(this_00);
      vp->ThisAccel = iVar5;
      iVar5 = CPad::GetBrake(this_00);
    }
    vp->ThisBrake = iVar5;
    CMatrix::operator=(&CStack_c0,&TheCamera.m_cameraMatrix);
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_d0.super_RwV3d.x =
         (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    local_d0.super_RwV3d.y =
         (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    local_d0.super_RwV3d.z =
         (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    CVector::Normalise(&local_d0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar7 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar21 = 0.1;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar17 = pCVar7->xz;
    fVar18 = pCVar7->yz;
    if (vp->ThisAccel < 1) {
      fVar21 = 0.0;
    }
    fVar22 = fVar21 + -0.05;
    if (vp->ThisBrake < 1) {
      fVar22 = fVar21;
    }
    fVar19 = pCVar7->zz;
    fVar20 = (pCVar7->yy * local_d0.super_RwV3d.y + local_d0.super_RwV3d.x * pCVar7->xy +
             local_d0.super_RwV3d.z * pCVar7->zy) * 0.5 + 0.5;
    fVar21 = CAEAudioUtility::AudioLog10
                       ((float)(float16)ZEXT416((uint)(auVar11._0_4_ +
                                                      auVar11._0_4_ * fVar20 * -0.67)));
    fVar20 = CAEAudioUtility::AudioLog10
                       ((float)(float16)ZEXT416((uint)(auVar11._0_4_ * (fVar20 * 0.5 + 0.5))));
    auVar12._8_8_ = uVar15;
    fVar10 = CAEAudioUtility::AudioLog10((float)(float16)auVar12);
    fVar9 = fVar9 + fVar9 * (0.5 - (fVar19 + fVar18 * 0.0 + fVar17 * 0.0) * 0.5) * 0.2;
    fVar9 = fVar9 + fVar9 * fVar22;
    if (vp->pVehicle->m_nHealth < 390.0) {
      fVar17 = CAEAudioUtility::GetRandomNumberInRange(-0.1,0.1);
      fVar9 = fVar9 * (fVar17 + 0.75);
    }
    fVar17 = this->m_CurrentRotorFrequency;
    if (this->m_CurrentRotorFrequency < 0.0) {
      this->m_CurrentRotorFrequency = fVar9;
      fVar17 = fVar9;
    }
    if (fVar17 <= fVar9) {
      if (0.63 <= fVar8) {
        fVar8 = (float)NEON_fminnm(fVar9,fVar17 + 0.0053333323);
      }
      else {
        dVar16 = (double)NEON_fminnm((double)fVar17 + 0.03,(double)fVar9);
        fVar8 = (float)dVar16;
      }
    }
    else if (0.63 <= fVar8) {
      fVar8 = fVar9;
      if (fVar9 <= fVar17 + -0.0053333323) {
        fVar8 = fVar17 + -0.0053333323;
      }
    }
    else {
      fVar8 = fVar17 + -0.03;
      if (fVar17 + -0.03 <= fVar9) {
        fVar8 = fVar9;
      }
    }
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
    this->m_CurrentRotorFrequency = fVar8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar17 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    fVar9 = SQRT(fVar17 * fVar17 + fVar9 * fVar9 + fVar18 * fVar18);
    if (128.0 <= fVar9) {
      auVar13._8_8_ = uVar15;
      auVar13._0_8_ = auVar12._0_8_;
      fVar9 = CAEAudioUtility::AudioLog10((float)(float16)auVar13);
      fVar9 = fVar9 * 20.0 + 8.0;
    }
    else if (48.0 <= fVar9) {
      fVar9 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)((fVar9 + -48.0) / 80.0)));
      auVar14._8_8_ = uVar15;
      auVar14._0_8_ = auVar12._0_8_;
      fVar17 = CAEAudioUtility::AudioLog10((float)(float16)auVar14);
      fVar9 = fVar17 * 20.0 + fVar9 * 20.0 + 8.0;
    }
    else {
      fVar9 = -100.0;
    }
    PlayAircraftSound(this,2,0x28,0,fVar21 * 20.0 + 8.0,fVar8);
    PlayAircraftSound(this,4,0x28,1,fVar20 * 20.0 + 8.0,fVar8);
    PlayAircraftSound(this,3,0x28,3,fVar10 * 20.0 + 2.0,1.0);
    PlayAircraftSound(this,1,0x13,3,fVar9,1.0);
  }
  CMatrix::~CMatrix(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593574` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59359c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x5935a0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5935a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5935a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5935bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001e5, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 6 | `0x5935bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5935bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5935bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5935bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5935bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5935bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5935bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5935bc` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5935c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5935c4` | **CBRANCH** | `` | `(ram, 0x5939e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5935d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001ed, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 17 | `0x5935d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5935d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5935d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5935d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5935d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5935d8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5935d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5935d8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5935e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x5935e0` | **CBRANCH** | `` | `(ram, 0x5939e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5935e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x5935e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5935f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8)` | Load value from memory address |
| 30 | `0x5935f4` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5935f4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5935f4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000235, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5935f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000041f, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5935f4` | **CAST** | `(unique, 0x1000066b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x593604` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e6147ae, 4)` | Floating-point division |
| 36 | `0x593608` | **CALLOTHER** | `(unique, 0x10000673, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x593608` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| 38 | `0x59360c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x593610` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 40 | `0x593610` | **CBRANCH** | `` | `(ram, 0x593614, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x593610` | **COPY** | `(unique, 0x10000637, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 42 | `0x593610` | **COPY** | `(unique, 0x1000063b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x593614` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(unique, 0x10000637, 4), (unique, 0x1000063b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x593618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000e6, 4), (const, 0x5, 2), (unique...` | Direct function call |
| 45 | `0x593618` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x593618` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 47 | `0x593618` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x593618` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x593618` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x593618` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x593618` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0x9852d8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x593618` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 53 | `0x593620` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x593620` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x593630` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000e6, 4), (const, 0x5, 2), (unique...` | Direct function call |
| 56 | `0x593630` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5008, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x593630` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x593630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x593630` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x593630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x593630` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0x985300, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x593644` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x593644` | **CBRANCH** | `` | `(ram, 0x593688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x593648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x593648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x59364c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x59364c` | **CBRANCH** | `` | `(ram, 0x593684, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x593650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x593650` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x593650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x593654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 72 | `0x593658` | **CBRANCH** | `` | `(ram, 0x593684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x59365c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10000677, 8)` | Direct function call |
| 74 | `0x59365c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x59365c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x59365c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x59365c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x59365c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x59365c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x593660` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 81 | `0x593660` | **CBRANCH** | `` | `(ram, 0x593684, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x593668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 83 | `0x593668` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x593668` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x593668` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x593668` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x593668` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x593670` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x593670` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x593670` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x593670` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x593670` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x593670` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x593674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 95 | `0x593674` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x593674` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x593674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x59367c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x59367c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x59367c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x59367c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x59367c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x59367c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x593680` | **BRANCH** | `` | `(ram, 0x59368c, 1)` | Unconditional jump to target address |
| 105 | `0x593688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 106 | `0x593688` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x593688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x593688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x593688` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 110 | `0x593688` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x593688` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x593688` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x593688` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x593688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x59368c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 116 | `0x59368c` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x59368c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x59368c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x59368c` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x59368c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x59368c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x59368c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x59368c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x59368c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x593698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5936a0` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000020d, 8)` | Direct function call |
| 127 | `0x5936a0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5936a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5936a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5936a0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5936a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5936a0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5936a0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5936a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x5936a4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5936a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5936ac` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5936ac` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5936ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5936b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x5936b4` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5936b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5936b8` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5936b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5936bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x5936c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5936c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5936c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000627, 8), (unique, 0x1000062f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5936c4` | **COPY** | `(unique, 0x10000627, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x5936c4` | **COPY** | `(unique, 0x1000062f, 8)` | `(unique, 0x1000067f, 8)` | Direct copy/assignment of a value |
| 151 | `0x5936c4` | **CAST** | `(unique, 0x1000067f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x5936c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5936cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x5936d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5936d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000617, 8), (unique, 0x1000061f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5936d0` | **COPY** | `(unique, 0x10000617, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 157 | `0x5936d0` | **COPY** | `(unique, 0x1000061f, 8)` | `(unique, 0x10000687, 8)` | Direct copy/assignment of a value |
| 158 | `0x5936d0` | **CAST** | `(unique, 0x10000687, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 159 | `0x5936d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 160 | `0x5936d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 161 | `0x5936d4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5936d4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5936d4` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5936d4` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5936d4` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5936d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000045f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5936d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x5936d8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5936d8` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5936d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5936dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 172 | `0x5936dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x5936dc` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5936dc` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5936dc` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5936dc` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5936dc` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5936dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000054f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5936e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x5936e0` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5936e0` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5936e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5936e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 184 | `0x5936e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 185 | `0x5936ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 186 | `0x5936f8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 187 | `0x5936f8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5936f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5936f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5936f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5936f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5936f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5936f8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5936f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5936fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x5936fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x59370c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x59370c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x59370c` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x59370c` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x59370c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x593710` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 203 | `0x59371c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 204 | `0x59371c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 205 | `0x59371c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x59371c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x593720` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 208 | `0x593724` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x593724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x593728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 211 | `0x593728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x593730` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 213 | `0x593730` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x593734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 215 | `0x593734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x593738` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 217 | `0x593738` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x593738` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x593738` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x593744` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x593744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x593748` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 223 | `0x59374c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 224 | `0x59374c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x593750` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 226 | `0x593750` | **CBRANCH** | `` | `(ram, 0x593754, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x593750` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x593754` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x59375c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 230 | `0x593760` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 231 | `0x593760` | **CBRANCH** | `` | `(ram, 0x593764, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 232 | `0x593760` | **COPY** | `(unique, 0x1000063f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 233 | `0x593760` | **COPY** | `(unique, 0x10000643, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 234 | `0x593764` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000063f, 4), (unique, 0x10000643, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x593768` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x593768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x59376c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 238 | `0x59376c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 239 | `0x593770` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0xbf2b851f, 4)` | Floating-point multiplication |
| 240 | `0x593774` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 241 | `0x593778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 242 | `0x593778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x593778` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000068f, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x593778` | **CAST** | `(unique, 0x1000068f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 245 | `0x59377c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 246 | `0x59377c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 247 | `0x593780` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 248 | `0x593780` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000693, 16)` | P-code operation |
| 249 | `0x593780` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x593780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x593780` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x593780` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x593780` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x593780` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x593780` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x593780` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x593780` | **CAST** | `(unique, 0x10000693, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 258 | `0x593788` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 259 | `0x593788` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 260 | `0x59378c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 261 | `0x59378c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100006a3, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x59378c` | **CAST** | `(unique, 0x100006a3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 263 | `0x593790` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 264 | `0x593790` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006a7, 16)` | P-code operation |
| 265 | `0x593790` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x593790` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x593790` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x593790` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x593790` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x593790` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x593790` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x593790` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x593790` | **CAST** | `(unique, 0x100006a7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 274 | `0x593798` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 275 | `0x593798` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 276 | `0x59379c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 277 | `0x59379c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006b7, 16)` | P-code operation |
| 278 | `0x59379c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x59379c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x59379c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x59379c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x59379c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x59379c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x59379c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x59379c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x59379c` | **CAST** | `(unique, 0x100006b7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 287 | `0x5937a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x5937a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5937b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x5937b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5937c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 292 | `0x5937c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 293 | `0x5937c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 294 | `0x5937c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 295 | `0x5937c8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 296 | `0x5937cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| 297 | `0x5937d0` | **CBRANCH** | `` | `(ram, 0x5937f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x5937e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4)` | Direct function call |
| 299 | `0x5937e0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5937e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5937e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5937e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5937e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5937e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5937e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5937e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5937e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 308 | `0x5937ec` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 309 | `0x5937f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x5937f0` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5937f0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5937f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5937f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5937f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5937f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5937f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5937f0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5937f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5937f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5937f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 321 | `0x5937f8` | **CBRANCH** | `` | `(ram, 0x593804, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 322 | `0x5937f8` | **COPY** | `(unique, 0x10000647, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 323 | `0x593800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 324 | `0x593800` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x593800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x593800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x593800` | **COPY** | `(unique, 0x1000064b, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 328 | `0x593804` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000647, 4), (unique, 0x1000064b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x593804` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x593804` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x593818` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 332 | `0x593820` | **CBRANCH** | `` | `(ram, 0x59384c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 333 | `0x593824` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f2147ae, 4), (unique, 0x100000e6, 4)` | Floating-point less-than-or-equal |
| 334 | `0x593828` | **CBRANCH** | `` | `(ram, 0x593874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x59383c` | **FLOAT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x5020, 4), (const, 0xbcf5c28f, 4)` | Floating-point addition |
| 336 | `0x593840` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(unique, 0x100001b0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 337 | `0x593840` | **CBRANCH** | `` | `(ram, 0x593844, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 338 | `0x593840` | **COPY** | `(unique, 0x1000065f, 4)` | `(unique, 0x100001b0, 4)` | Direct copy/assignment of a value |
| 339 | `0x593840` | **COPY** | `(unique, 0x10000663, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 340 | `0x59384c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f2147ae, 4), (unique, 0x100000e6, 4)` | Floating-point less-than-or-equal |
| 341 | `0x593850` | **CBRANCH** | `` | `(ram, 0x593888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 342 | `0x59385c` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 343 | `0x593860` | **FLOAT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x5140, 4)` | P-code operation |
| 344 | `0x593864` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f9eb851eb851eb8, 8)` | Floating-point addition |
| 345 | `0x593868` | **CALLOTHER** | `(unique, 0x100006cb, 8)` | `(const, 0xa9, 4), (register, 0x5020, 8), (register, 0x5060, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 346 | `0x593868` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x100006cb, 8)` | Type cast without changing bit representation |
| 347 | `0x59386c` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 348 | `0x593870` | **BRANCH** | `` | `(ram, 0x593898, 1)` | Unconditional jump to target address |
| 349 | `0x593870` | **COPY** | `(unique, 0x1000064f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 350 | `0x59387c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 351 | `0x593880` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 352 | `0x593880` | **CBRANCH** | `` | `(ram, 0x593884, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x593880` | **COPY** | `(unique, 0x10000657, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 354 | `0x593880` | **COPY** | `(unique, 0x1000065b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 355 | `0x593890` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 356 | `0x593894` | **CALLOTHER** | `(unique, 0x100006c7, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 357 | `0x593894` | **COPY** | `(unique, 0x10000653, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 358 | `0x593894` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| 359 | `0x593898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x593898` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000064f, 4), (unique, 0x10000653, 4), (unique, 0x10000657...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x593898` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x593898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x59389c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 364 | `0x59389c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x59389c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x59389c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5938a4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5938a4` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5938a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5938a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x5938a8` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5938a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5938ac` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5938ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5938b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 376 | `0x5938b0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 377 | `0x5938b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 378 | `0x5938b4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 379 | `0x5938b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x5938bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5938c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x5938c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000607, 8), (unique, 0x1000060f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5938c0` | **COPY** | `(unique, 0x10000607, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 384 | `0x5938c0` | **COPY** | `(unique, 0x1000060f, 8)` | `(unique, 0x100006d3, 8)` | Direct copy/assignment of a value |
| 385 | `0x5938c0` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 386 | `0x5938c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5938c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x5938cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x5938cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f7, 8), (unique, 0x100005ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5938cc` | **COPY** | `(unique, 0x100005f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 391 | `0x5938cc` | **COPY** | `(unique, 0x100005ff, 8)` | `(unique, 0x100006db, 8)` | Direct copy/assignment of a value |
| 392 | `0x5938cc` | **CAST** | `(unique, 0x100006db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 393 | `0x5938d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8)` | Load value from memory address |
| 394 | `0x5938d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 395 | `0x5938d0` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5938d0` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5938d0` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5938d0` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5938d0` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5938d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5938d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 402 | `0x5938d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 403 | `0x5938d4` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5938d4` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5938d4` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5938d4` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5938d4` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5938d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000597, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5938d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x5938d8` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5938d8` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5938d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000507, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5938dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x5938dc` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5938dc` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5938dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5938e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 418 | `0x5938e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 419 | `0x5938ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 420 | `0x5938f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 421 | `0x5938f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 422 | `0x5938f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 423 | `0x5938fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 424 | `0x5938fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 425 | `0x593900` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 426 | `0x593904` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 427 | `0x593908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 428 | `0x593908` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 429 | `0x59390c` | **CBRANCH** | `` | `(ram, 0x59392c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 430 | `0x593918` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42400000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 431 | `0x59391c` | **CBRANCH** | `` | `(ram, 0x59393c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 432 | `0x593924` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 433 | `0x593928` | **BRANCH** | `` | `(ram, 0x593970, 1)` | Unconditional jump to target address |
| 434 | `0x59392c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 435 | `0x59392c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 436 | `0x59392c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 437 | `0x593930` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 438 | `0x593930` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006e3, 16)` | P-code operation |
| 439 | `0x593930` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x593930` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x593930` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x593930` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x593930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x593930` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x593930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x593930` | **CAST** | `(unique, 0x100006e3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 447 | `0x593934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 448 | `0x593934` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 449 | `0x593938` | **BRANCH** | `` | `(ram, 0x593970, 1)` | Unconditional jump to target address |
| 450 | `0x59394c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2400000, 4)` | Floating-point addition |
| 451 | `0x593950` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 452 | `0x593950` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100006f3, 4)` | Zero-extend integer to a larger bit-width |
| 453 | `0x593950` | **CAST** | `(unique, 0x100006f3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 454 | `0x593954` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 455 | `0x593954` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006f7, 16)` | P-code operation |
| 456 | `0x593954` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x593954` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x593954` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x593954` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x593954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x593954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x593954` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x593954` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x593954` | **CAST** | `(unique, 0x100006f7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 465 | `0x59395c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 466 | `0x59395c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 467 | `0x59395c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 468 | `0x593960` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 469 | `0x593960` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000707, 16)` | P-code operation |
| 470 | `0x593960` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x593960` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x593960` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x593960` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x593960` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x593960` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x593960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x593960` | **CAST** | `(unique, 0x10000707, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 478 | `0x593964` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 479 | `0x593968` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 480 | `0x593968` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 481 | `0x59396c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 482 | `0x593970` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x593970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x593970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x593970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x593970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x593970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x593970` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x593970` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x593988` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 491 | `0x593988` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x593988` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x593988` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x593988` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x593988` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x593988` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x593988` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5939a4` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 499 | `0x5939a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5939a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5939a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5939a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5939a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5939a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5939a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5939c4` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 507 | `0x5939c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5939c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5939c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5939c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5939c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5939c4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5939c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5939e0` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (const, 0...` | Direct function call |
| 515 | `0x5939e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5939e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5939e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5939e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5939e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5939e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5939e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5939e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5939e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5939e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5939e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5939e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5939e4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5939e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5939e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5939e8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 531 | `0x5939e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5939e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5939e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5939e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5939e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5939e8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5939e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x593a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 539 | `0x593a0c` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 540 | `0x593a0c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x5060, 4) | ? | — | 417 | 441 | 24 |
| fVar18 | (register, 0x5060, 4) | ? | — | 866 | 871 | 5 |
| fVar17 | (unique, 0x10000647, 4) | ? | — | 4253 | 5179 | 926 |
| fVar17 | (unique, 0x1000064b, 4) | ? | — | 4253 | 5180 | 927 |
| fVar17 | (register, 0x5000, 4) | ? | — | 609 | 615 | 6 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1088 | 1089 | 1 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1116 | 4938 | 3822 |
| fVar17 | (register, 0x5040, 4) | ? | — | 411 | 446 | 35 |
| fVar17 | (register, 0x5040, 4) | ? | — | 843 | 853 | 10 |
| dVar16 | (register, 0x5020, 8) | ? | — | 1167 | 5199 | 4032 |
| uVar15 | (register, 0x5008, 8) | ? | — | 2005 | 3344 | 1339 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3356 | 5165 | 1809 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3356 | 5163 | 1807 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3354 | 3365 | 11 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3353 | 3365 | 12 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3352 | 5162 | 1810 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3351 | 3352 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3350 | 3351 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3349 | 3350 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3349 | 3366 | 17 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3348 | 3366 | 18 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3347 | 3348 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3346 | 3347 | 1 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3345 | 3368 | 23 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3344 | 3368 | 24 |
| uVar15 | (register, 0x5108, 8) | ? | — | 3366 | 3368 | 2 |
| fVar22 | (unique, 0x1000063f, 4) | ? | — | 4232 | 5177 | 945 |
| fVar22 | (unique, 0x10000643, 4) | ? | — | 4232 | 5178 | 946 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 582 | 4232 | 3650 |
| fVar21 | (register, 0x5000, 4) | ? | — | 523 | 760 | 237 |
| fVar21 | (register, 0x5060, 4) | ? | — | 474 | 5178 | 4704 |
| fVar21 | (register, 0x5060, 4) | ? | — | 4224 | 4225 | 1 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 363 | 4224 | 3861 |
| fVar20 | (register, 0x5000, 4) | ? | — | 535 | 762 | 227 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 507 | 527 | 20 |
| fVar19 | (register, 0x5080, 4) | ? | — | 501 | 513 | 12 |
| fVar10 | (register, 0x5000, 4) | ? | — | 543 | 890 | 347 |
| fVar9 | (register, 0x5000, 4) | ? | — | 581 | 583 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 145 | 581 | 436 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1105 | 1106 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1080 | 1094 | 14 |
| fVar9 | (register, 0x5020, 4) | ? | — | 848 | 858 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 873 | 4348 | 3475 |
| fVar9 | (register, 0x5100, 4) | ? | — | 982 | 4353 | 3371 |
| fVar9 | (register, 0x5100, 4) | ? | — | 917 | 4353 | 3436 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1096 | 4353 | 3257 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1107 | 4353 | 3246 |
| fVar9 | (register, 0x5140, 4) | ? | — | 650 | 5186 | 4536 |
| fVar9 | (register, 0x5140, 4) | ? | — | 583 | 4268 | 3685 |
| fVar9 | (register, 0x5140, 4) | ? | — | 620 | 4268 | 3648 |
| auVar11 | (register, 0x5000, 16) | ? | — | 2000 | 2017 | 17 |
| fVar8 | (unique, 0x100000e6, 4) | ? | — | 128 | 4295 | 4167 |
| fVar8 | (unique, 0x10000637, 4) | ? | — | 4167 | 5175 | 1008 |
| fVar8 | (unique, 0x1000063b, 4) | ? | — | 4167 | 5176 | 1009 |
| fVar8 | (unique, 0x1000064f, 4) | ? | — | 4286 | 5181 | 895 |
| fVar8 | (unique, 0x10000653, 4) | ? | — | 4286 | 5182 | 896 |
| fVar8 | (unique, 0x10000657, 4) | ? | — | 4286 | 5183 | 897 |
| fVar8 | (unique, 0x1000065b, 4) | ? | — | 4286 | 5184 | 898 |
| fVar8 | (unique, 0x1000065f, 4) | ? | — | 4286 | 5185 | 899 |
| fVar8 | (unique, 0x10000663, 4) | ? | — | 4286 | 5186 | 900 |
| fVar8 | (register, 0x5000, 4) | ? | — | 117 | 5189 | 5072 |
| fVar8 | (register, 0x5120, 4) | ? | — | 741 | 4286 | 3545 |
| fVar8 | (register, 0x5120, 4) | ? | — | 5182 | 5198 | 16 |
| this | (register, 0x4000, 8) | ? | — | 935 | 5083 | 4148 |
| extraout_var | (register, 0x5004, 12) | ? | — | 2005 | 5161 | 3156 |
| auVar14 | (register, 0x5000, 16) | ? | — | 2085 | 5205 | 3120 |
| auVar13 | (register, 0x5000, 16) | ? | — | 2083 | 5202 | 3119 |
| auVar12 | (register, 0x5000, 16) | ? | — | 2081 | 5197 | 3116 |
| local_d0 | (register, 0x5000, 4) | ? | — | 316 | 4392 | 4076 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4383 | 4383 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4383 | 4406 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4384 | 4406 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 397 | 4393 | 3996 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4393 | 4394 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4394 | 4395 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4395 | 4407 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4396 | 4407 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4397 | 4407 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4397 | 4405 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4398 | 4399 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4399 | 4405 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4400 | 4405 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4400 | 4401 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4401 | 4402 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4402 | 4403 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4403 | 4406 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4404 | 4406 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4404 | 4404 | 0 |
| bVar4 | (register, 0x4000, 1) | ? | — | 175 | 178 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 55 | 58 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 66 | 69 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1368 | 5117 | 3749 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1365 | 5133 | 3768 |
| pCVar2 | (unique, 0x100005f7, 8) | ? | — | 1365 | 5167 | 3802 |
| pCVar2 | (unique, 0x100005ff, 8) | ? | — | 1365 | 5168 | 3803 |
| pCVar2 | (unique, 0x10000617, 8) | ? | — | 1368 | 5171 | 3803 |
| pCVar2 | (unique, 0x1000061f, 8) | ? | — | 1368 | 5172 | 3804 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1369 | 5062 | 3693 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1367 | 5096 | 3729 |
| pCVar1 | (unique, 0x10000607, 8) | ? | — | 1367 | 5169 | 3802 |
| pCVar1 | (unique, 0x1000060f, 8) | ? | — | 1367 | 5170 | 3803 |
| pCVar1 | (unique, 0x10000627, 8) | ? | — | 1369 | 5173 | 3804 |
| pCVar1 | (unique, 0x1000062f, 8) | ? | — | 1369 | 5174 | 3805 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 361 | 5076 | 4715 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 230 | 5057 | 4827 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 752 | 5090 | 4338 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 218 | 5055 | 4837 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 739 | 5088 | 4349 |
| this_00 | (register, 0x4000, 8) | ? | — | 184 | 193 | 9 |
| iVar5 | (register, 0x4000, 2) | ? | — | 197 | 4918 | 4721 |
| iVar5 | (register, 0x4000, 2) | ? | — | 193 | 4918 | 4725 |
| iVar5 | (register, 0x4000, 2) | ? | — | 4917 | 4918 | 1 |
| iVar5 | (register, 0x4000, 2) | ? | — | 187 | 190 | 3 |
| vp | (register, 0x4008, 8) | ? | — | 5037 | 5077 | 40 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 41 | 4467 | 4426 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4467 | 4490 | 23 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4468 | 4490 | 22 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4469 | 4470 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4470 | 4494 | 24 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4471 | 4494 | 23 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4472 | 4473 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4473 | 4474 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4474 | 4492 | 18 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4492 | 4494 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4475 | 4492 | 17 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4475 | 4476 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4476 | 4477 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4477 | 4478 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4478 | 4479 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4479 | 4491 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4480 | 4491 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4481 | 4491 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4481 | 4489 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4482 | 4483 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4483 | 4489 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4484 | 4489 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4484 | 4485 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4485 | 4486 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4486 | 4487 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4487 | 4490 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4488 | 4490 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4488 | 4488 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5020, 4) | 0x593804 | FLOAT_LESSEQUAL@0x593818, FLOAT_ADD@0x593890, FLOAT2FLOAT@0x59385c, FLOAT_ADD@0x59387c,... |
| uVar15 | (register, 0x5108, 8) | 0x5937f0 | COPY@0x59392c, INDIRECT@0x593954 |
| uVar15 | (register, 0x5108, 8) | 0x59368c | INDIRECT@0x5936a0 |
| uVar15 | (register, 0x5108, 8) | 0x593688 | MULTIEQUAL@0x59368c |
| fVar22 | (register, 0x51e0, 4) | 0x593764 | FLOAT_MULT@0x5937c8 |
| fVar21 | (register, 0x5060, 4) | 0x593754 | FLOAT_ADD@0x59375c, COPY@0x593760 |
| fVar9 | (register, 0x5100, 4) | 0x593970 | CALL@0x5939e0 |
| fVar9 | (register, 0x5140, 4) | 0x5937f0 | STORE@0x593800, COPY@0x593800, FLOAT_LESSEQUAL@0x593818, CALLOTHER@0x593894, FLOAT2FLOA... |
| fVar8 | (unique, 0x100000e6, 4) | 0x593614 | CALL@0x593618, CALL@0x593630, FLOAT_LESSEQUAL@0x59384c, FLOAT_LESSEQUAL@0x593824 |
| fVar8 | (register, 0x5120, 4) | 0x593898 | STORE@0x59389c, CALL@0x593988, CALL@0x5939a4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5937f0 | INDIRECT@0x593930, INDIRECT@0x593954, MULTIEQUAL@0x593970 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x593970 | INDIRECT@0x593988 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5939e4 | INDIRECT@0x5939e8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5936d0 | PTRSUB@0x5936dc, PTRSUB@0x5936dc, PTRSUB@0x5936e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5938cc | PTRSUB@0x5938d4, PTRSUB@0x5938d4, PTRSUB@0x5938dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5936c4 | PTRSUB@0x5936d4, PTRSUB@0x5936d4, PTRSUB@0x5936d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5938c0 | PTRSUB@0x5938d0, PTRSUB@0x5938d0, PTRSUB@0x5938d8 |
| iVar5 | (register, 0x4000, 2) | 0x59368c | STORE@0x59368c |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x593688 | MULTIEQUAL@0x59368c |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x59368c | INDIRECT@0x5936a0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x5937f0 | INDIRECT@0x593930, INDIRECT@0x593954, MULTIEQUAL@0x593970 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x593970 | INDIRECT@0x593988 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x5939e4 | INDIRECT@0x5939e8 |

### SSA Def-Use Graph

Nodes: 142 | Edges: 364

## Decompiler AST

Nodes: 1125 | Edges: 1124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x593574 | — |
| block_1 | BlockNode | B1 | 0x5935c8 | — |
| block_2 | BlockNode | B2 | 0x5935e4 | — |
| block_3 | BlockNode | B3 | 0x593610 | — |
| block_4 | BlockNode | B4 | 0x593614 | — |
| block_5 | BlockNode | B5 | 0x593648 | — |
| block_6 | BlockNode | B6 | 0x593650 | — |
| block_7 | BlockNode | B7 | 0x59365c | — |
| block_8 | BlockNode | B8 | 0x593688 | — |
| block_9 | BlockNode | B9 | 0x593664 | — |
| block_10 | BlockNode | B10 | 0x59368c | — |
| block_11 | BlockNode | B11 | 0x5936c4 | — |
| block_12 | BlockNode | B12 | 0x5936c4 | — |
| block_13 | BlockNode | B13 | 0x5936d0 | — |
| block_14 | BlockNode | B14 | 0x5936d0 | — |
| block_15 | BlockNode | B15 | 0x593750 | — |
| block_16 | BlockNode | B16 | 0x593754 | — |
| block_17 | BlockNode | B17 | 0x593760 | — |
| block_18 | BlockNode | B18 | 0x593764 | — |
| block_19 | BlockNode | B19 | 0x5937d4 | — |
| block_20 | BlockNode | B20 | 0x5937f0 | — |
| block_21 | BlockNode | B21 | 0x5937fc | — |
| block_22 | BlockNode | B22 | 0x593804 | — |
| block_23 | BlockNode | B23 | 0x59384c | — |
| block_24 | BlockNode | B24 | 0x593888 | — |
| block_25 | BlockNode | B25 | 0x593854 | — |
| block_26 | BlockNode | B26 | 0x593824 | — |
| block_27 | BlockNode | B27 | 0x593874 | — |
| block_28 | BlockNode | B28 | 0x593880 | — |
| block_29 | BlockNode | B29 | 0x59382c | — |
| block_30 | BlockNode | B30 | 0x593840 | — |
| block_31 | BlockNode | B31 | 0x593898 | — |
| block_32 | BlockNode | B32 | 0x5938c0 | — |
| block_33 | BlockNode | B33 | 0x5938c0 | — |
| block_34 | BlockNode | B34 | 0x5938cc | — |
| block_35 | BlockNode | B35 | 0x5938cc | — |
| block_36 | BlockNode | B36 | 0x59392c | — |
| block_37 | BlockNode | B37 | 0x593910 | — |
| block_38 | BlockNode | B38 | 0x59393c | — |
| block_39 | BlockNode | B39 | 0x593920 | — |
| block_40 | BlockNode | B40 | 0x593970 | — |
| block_41 | BlockNode | B41 | 0x5939e4 | — |
| stmt_0 | StmtNode | assignment | 0x593574 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59359c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5935a0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x5935a4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5935a4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5935bc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001e5, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x5935bc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5935bc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5935bc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5935bc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5935bc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5935bc | 11 |
| expr_23 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5935bc | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5935bc | 13 |
| expr_27 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5935c4 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5935c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x5939e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5935d8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001ed, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x5935d8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5935d8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5935d8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5935d8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5935d8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5935d8 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5935d8 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5935d8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5935e0 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5935e0 | 26 |
| expr_53 | ExprNode | None (ram, 0x5939e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5935e4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5935e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5935f4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000066b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5935f4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_62 | StmtNode | assignment | 0x5935f4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x198, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5935f4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000235, 8), (const, 0xf8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5935f4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041f, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5935f4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000066b, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x593604 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_72 | StmtNode | call | 0x593608 | 36 |
| expr_73 | ExprNode | (unique, 0x10000673, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_74 | StmtNode | assignment | 0x593608 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x10000673, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59360c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x593610 | 39 |
| expr_79 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x593610 | 40 |
| expr_81 | ExprNode | None (ram, 0x593614, 1), (unique, 0x177b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x593610 | 41 |
| expr_83 | ExprNode | (unique, 0x10000637, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x593610 | 42 |
| expr_85 | ExprNode | (unique, 0x1000063b, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x593614 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e6, 4) (unique, 0x10000637, 4), (unique, 0x1000063b, 4) | — | — |
| stmt_88 | StmtNode | call | 0x593618 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000e6, 4), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x593618 | 45 |
| expr_91 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x593618 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x593618 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x593618 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x593618 | 49 |
| expr_99 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x593618 | 50 |
| expr_101 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x593618 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0x9852d8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x593618 | 52 |
| expr_105 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_106 | StmtNode | assignment | 0x593620 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x593620 | 54 |
| expr_109 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 12), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | call | 0x593630 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000e6, 4), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x593630 | 56 |
| expr_113 | ExprNode | (register, 0x5108, 8) (register, 0x5008, 8), (const, 0x91, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x593630 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x91, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x593630 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x91, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x593630 | 59 |
| expr_119 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x91, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x593630 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x91, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x593630 | 61 |
| expr_123 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0x985300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x593644 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x593644 | 63 |
| expr_127 | ExprNode | None (ram, 0x593688, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x593648 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x593648 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59364c | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x59364c | 67 |
| expr_135 | ExprNode | None (ram, 0x593684, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | load | 0x593650 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x593650 | 69 |
| expr_139 | ExprNode | (unique, 0x1000024d, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x593650 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x54c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x593654 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x593658 | 72 |
| expr_145 | ExprNode | None (ram, 0x593684, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | call | 0x59365c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x10000677, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59365c | 74 |
| expr_149 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0xaf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x59365c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xaf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x59365c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x59365c | 77 |
| expr_155 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xaf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x59365c | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xaf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x59365c | 79 |
| expr_159 | ExprNode | (unique, 0x10000677, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x593660 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x593660 | 81 |
| expr_163 | ExprNode | None (ram, 0x593684, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | call | 0x593668 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x593668 | 83 |
| expr_167 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0xb8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x593668 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x593668 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x593668 | 86 |
| expr_173 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x593668 | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb8, 4) | — | — |
| stmt_176 | StmtNode | call | 0x593670 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x593670 | 89 |
| expr_179 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0xbb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x593670 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x593670 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x593670 | 92 |
| expr_185 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xbb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x593670 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbb, 4) | — | — |
| stmt_188 | StmtNode | store | 0x593674 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x593674 | 95 |
| expr_191 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xbe, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x593674 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x593674 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | call | 0x59367c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x59367c | 99 |
| expr_199 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0xc1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x59367c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x59367c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x59367c | 102 |
| expr_205 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xc1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x59367c | 103 |
| expr_207 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc1, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x593680 | 104 |
| expr_209 | ExprNode | None (ram, 0x59368c, 1) | — | — |
| stmt_210 | StmtNode | store | 0x593688 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x593688 | 106 |
| expr_213 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (register, 0x5108, 8), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x593688 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x593688 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x593688 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x593688 | 110 |
| expr_221 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x4a7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x593688 | 111 |
| expr_223 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x593688 | 112 |
| expr_225 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4a7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x593688 | 113 |
| expr_227 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_228 | StmtNode | assignment | 0x593688 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | store | 0x59368c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x59368c | 116 |
| expr_233 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (register, 0x5108, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x59368c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x59368c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x59368c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x59368c | 120 |
| expr_241 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xc5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x59368c | 121 |
| expr_243 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x59368c | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x59368c | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x59368c | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x593698 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_252 | StmtNode | call | 0x5936a0 | 126 |
| expr_253 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5936a0 | 127 |
| expr_255 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0xd8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5936a0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5936a0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5936a0 | 130 |
| expr_261 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xd8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5936a0 | 131 |
| expr_263 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5936a0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000205, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5936a0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x970, 8) | — | — |
| stmt_268 | StmtNode | load | 0x5936a4 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5936a4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5936a4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000285, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5936ac | 137 |
| expr_275 | ExprNode | (unique, 0x100001f5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5936ac | 138 |
| expr_277 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5936ac | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000295, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x5936b4 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5936b4 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5936b4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a5, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5936b8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5936b8 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5936bc | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5936c0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x5936c4 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5936c4 | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000627, 8), (unique, 0x1000062f, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5936c4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000627, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5936c4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x1000067f, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5936c4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5936c8 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5936cc | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x5936d0 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5936d0 | 155 |
| expr_311 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000617, 8), (unique, 0x1000061f, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5936d0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000617, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5936d0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x10000687, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5936d0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000687, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | load | 0x5936d4 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5936d4 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5936d4 | 161 |
| expr_323 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5936d4 | 162 |
| expr_325 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5936d4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5936d4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5936d4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000457, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5936d4 | 166 |
| expr_333 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000045f, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x5936d8 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5936d8 | 168 |
| expr_337 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5936d8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5936d8 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046f, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x5936dc | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005bf, 8) | — | — |
| stmt_344 | StmtNode | load | 0x5936dc | 172 |
| expr_345 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5936dc | 173 |
| expr_347 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5936dc | 174 |
| expr_349 | ExprNode | (unique, 0x10000487, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5936dc | 175 |
| expr_351 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000047f, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5936dc | 176 |
| expr_353 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5936dc | 177 |
| expr_355 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x10000547, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5936dc | 178 |
| expr_357 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000054f, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x5936e0 | 179 |
| expr_359 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5936e0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000497, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5936e0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000497, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5936e0 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055f, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5936e4 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5936e8 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5936ec | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x5936f8 | 186 |
| expr_373 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5936f8 | 187 |
| expr_375 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x152, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5936f8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (const, 0x152, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5936f8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4), (const, 0x152, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5936f8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5040, 4), (const, 0x152, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5936f8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x152, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5936f8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x152, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5936f8 | 193 |
| expr_387 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x152, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5936f8 | 194 |
| expr_389 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x152, 4) | — | — |
| stmt_390 | StmtNode | load | 0x5936fc | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5936fc | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | load | 0x59370c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x59370c | 198 |
| expr_397 | ExprNode | (unique, 0x10000315, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x59370c | 199 |
| expr_399 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x59370c | 200 |
| expr_401 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x59370c | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056f, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x593710 | 202 |
| expr_405 | ExprNode | (register, 0x51c0, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_406 | StmtNode | load | 0x59371c | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_408 | StmtNode | load | 0x59371c | 204 |
| expr_409 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x59371c | 205 |
| expr_411 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x59371c | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x593720 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (stack, 0xffffffffffffff34, 4) | — | — |
| stmt_416 | StmtNode | load | 0x593724 | 208 |
| expr_417 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x593724 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x593728 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff30, 4), (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x593728 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | load | 0x593730 | 212 |
| expr_425 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x593730 | 213 |
| expr_427 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x593734 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff38, 4), (register, 0x5080, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x593734 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | load | 0x593738 | 216 |
| expr_433 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_434 | StmtNode | load | 0x593738 | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x593738 | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x593738 | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_440 | StmtNode | load | 0x593744 | 220 |
| expr_441 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x593744 | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x593748 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x59374c | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x59374c | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x593750 | 225 |
| expr_451 | ExprNode | (unique, 0x4100, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_452 | StmtNode | branch | 0x593750 | 226 |
| expr_453 | ExprNode | None (ram, 0x593754, 1), (unique, 0x4100, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x593750 | 227 |
| expr_455 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x593754 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x593574 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x59359c | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x5935a0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5935a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5935a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 5 | 0x5935bc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001e5, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001e5, 8), (unique, 0x4a500, 2), ... | inferred |
| 6 | 0x5935bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x37, 4) | inferred |
| 7 | 0x5935bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x37, 4) | inferred |
| 8 | 0x5935bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | inferred |
| 9 | 0x5935bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x37, 4) | inferred |
| 10 | 0x5935bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | inferred |
| 11 | 0x5935bc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x37, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x37, 4) | inferred |
| 12 | 0x5935bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37, 4) | inferred |
| 13 | 0x5935bc | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 14 | 0x5935c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5935c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5939e4, 1) |  | (ram, 0x5939e4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5935d8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001ed, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001ed, 8), (const, 0x8a, 2), (con... | inferred |
| 17 | 0x5935d8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x42, 4) | inferred |
| 18 | 0x5935d8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x42, 4) | inferred |
| 19 | 0x5935d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | inferred |
| 20 | 0x5935d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | inferred |
| 21 | 0x5935d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | inferred |
| 22 | 0x5935d8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x42, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x42, 4) | inferred |
| 23 | 0x5935d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42, 4) | inferred |
| 24 | 0x5935d8 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 25 | 0x5935e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 26 | 0x5935e0 | if ((unique, 0x31500, 1)) goto (ram, 0x5939e4, 1) |  | (ram, 0x5939e4, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5935e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x5935e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5935f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000066b, 8) | exact |
| 30 | 0x5935f4 | (unique, 0x1000022d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000022d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 31 | 0x5935f4 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x198, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x198, 8) | inferred |
| 32 | 0x5935f4 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000235, 8), (const, 0xf8, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000235, 8), (const, 0xf8, 8) | inferred |
| 33 | 0x5935f4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000041f, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041f, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 34 | 0x5935f4 | (unique, 0x1000066b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000066b, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x593604 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3e6147ae, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e6147ae, 4) | inferred |
| 36 | 0x593608 | (unique, 0x10000673, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000673, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 37 | 0x593608 | (register, 0x5000, 4) = cast((unique, 0x10000673, 4)) | (register, 0x5000, 4) | (unique, 0x10000673, 4) | inferred |
| 38 | 0x59360c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x593610 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x593610 | if ((unique, 0x177b00, 1)) goto (ram, 0x593614, 1) |  | (ram, 0x593614, 1), (unique, 0x177b00, 1) | inferred |
| 41 | 0x593610 | (unique, 0x10000637, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000637, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x593610 | (unique, 0x1000063b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000063b, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x593614 | (unique, 0x100000e6, 4) = phi((unique, 0x10000637, 4), (unique, 0x1000063b, 4)) | (unique, 0x100000e6, 4) | (unique, 0x10000637, 4), (unique, 0x1000063b, 4) | inferred |
| 44 | 0x593618 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000e6, 4), (const, 0x5, 2), (unique, 0x100001d5, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000e6, 4), (const, 0x5, 2), (uniq... | inferred |
| 45 | 0x593618 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x80, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x80, 4) | inferred |
| 46 | 0x593618 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 47 | 0x593618 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | inferred |
| 48 | 0x593618 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | inferred |
| 49 | 0x593618 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x80, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x80, 4) | inferred |
| 50 | 0x593618 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 51 | 0x593618 | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0x9852d8, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0x9852d8, 8) | inferred |
| 52 | 0x593618 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 53 | 0x593620 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 54 | 0x593620 | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 55 | 0x593630 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000e6, 4), (const, 0x5, 2), (unique, 0x100001dd, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000e6, 4), (const, 0x5, 2), (uniq... | inferred |
| 56 | 0x593630 | (register, 0x5108, 8) = indirect((register, 0x5008, 8), (const, 0x91, 4)) | (register, 0x5108, 8) | (register, 0x5008, 8), (const, 0x91, 4) | inferred |
| 57 | 0x593630 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x91, 4) | inferred |
| 58 | 0x593630 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x91, 4) | inferred |
| 59 | 0x593630 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x91, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x91, 4) | inferred |
| 60 | 0x593630 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x91, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x91, 4) | inferred |
| 61 | 0x593630 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0x985300, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0x985300, 8) | inferred |
| 62 | 0x593644 | (unique, 0x31600, 1) = int_equal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 63 | 0x593644 | if ((unique, 0x31600, 1)) goto (ram, 0x593688, 1) |  | (ram, 0x593688, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x593648 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x593648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 66 | 0x59364c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x59364c | if ((unique, 0x31300, 1)) goto (ram, 0x593684, 1) |  | (ram, 0x593684, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x593650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x593650 | (unique, 0x1000024d, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 70 | 0x593650 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x54c, 8) | inferred |
| 71 | 0x593654 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 72 | 0x593658 | if ((register, 0x108, 1)) goto (ram, 0x593684, 1) |  | (ram, 0x593684, 1), (register, 0x108, 1) | inferred |
| 73 | 0x59365c | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x10000677, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x10000677, 8) | inferred |
| 74 | 0x59365c | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0xaf, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0xaf, 4) | inferred |
| 75 | 0x59365c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xaf, 4) | inferred |
| 76 | 0x59365c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | inferred |
| 77 | 0x59365c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xaf, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xaf, 4) | inferred |
| 78 | 0x59365c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xaf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xaf, 4) | inferred |
| 79 | 0x59365c | (unique, 0x10000677, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x10000677, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 80 | 0x593660 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 81 | 0x593660 | if ((unique, 0x30c00, 1)) goto (ram, 0x593684, 1) |  | (ram, 0x593684, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x593668 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 83 | 0x593668 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0xb8, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0xb8, 4) | inferred |
| 84 | 0x593668 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb8, 4) | inferred |
| 85 | 0x593668 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb8, 4) | inferred |
| 86 | 0x593668 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb8, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb8, 4) | inferred |
| 87 | 0x593668 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb8, 4) | inferred |
| 88 | 0x593670 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x593670 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0xbb, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0xbb, 4) | inferred |
| 90 | 0x593670 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | inferred |
| 91 | 0x593670 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | inferred |
| 92 | 0x593670 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xbb, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xbb, 4) | inferred |
| 93 | 0x593670 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbb, 4) | inferred |
| 94 | 0x593674 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 95 | 0x593674 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xbe, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xbe, 4) | inferred |
| 96 | 0x593674 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbe, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbe, 4) | inferred |
| 97 | 0x593674 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 98 | 0x59367c | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x59367c | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0xc1, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0xc1, 4) | inferred |
| 100 | 0x59367c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc1, 4) | inferred |
| 101 | 0x59367c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc1, 4) | inferred |
| 102 | 0x59367c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc1, 4) | inferred |
| 103 | 0x59367c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc1, 4) | inferred |
| 104 | 0x593680 | branch((ram, 0x59368c, 1)) |  | (ram, 0x59368c, 1) | inferred |
| 105 | 0x593688 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 106 | 0x593688 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8)... | inferred |
| 107 | 0x593688 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 108 | 0x593688 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 109 | 0x593688 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 110 | 0x593688 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x4a7, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x4a7, 4) | inferred |
| 111 | 0x593688 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 112 | 0x593688 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4a7, 4) | inferred |
| 113 | 0x593688 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 114 | 0x593688 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 115 | 0x59368c | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 116 | 0x59368c | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8) | inferred |
| 117 | 0x59368c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 118 | 0x59368c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 119 | 0x59368c | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 120 | 0x59368c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc5, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc5, 4) | inferred |
| 121 | 0x59368c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 122 | 0x59368c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc5, 4) | inferred |
| 123 | 0x59368c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 124 | 0x59368c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 125 | 0x593698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 126 | 0x5936a0 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x1000020d, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000020d, 8) | inferred |
| 127 | 0x5936a0 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0xd8, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0xd8, 4) | inferred |
| 128 | 0x5936a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd8, 4) | inferred |
| 129 | 0x5936a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd8, 4) | inferred |
| 130 | 0x5936a0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xd8, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xd8, 4) | inferred |
| 131 | 0x5936a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd8, 4) | inferred |
| 132 | 0x5936a0 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 133 | 0x5936a0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x970, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x970, 8) | inferred |
| 134 | 0x5936a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x5936a4 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5936a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8), (const, 0x8, 8) | inferred |
| 137 | 0x5936ac | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 138 | 0x5936ac | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5936ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5936b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x5936b4 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5936b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x18, 8) | inferred |
| 143 | 0x5936b8 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5936b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 145 | 0x5936bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5936c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 147 | 0x5936c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x5936c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000627, 8), (unique, 0x1000062f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000627, 8), (unique, 0x1000062f, 8) | inferred |
| 149 | 0x5936c4 | (unique, 0x10000627, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000627, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x5936c4 | (unique, 0x1000062f, 8) = copy((unique, 0x1000067f, 8)) | (unique, 0x1000062f, 8) | (unique, 0x1000067f, 8) | inferred |
| 151 | 0x5936c4 | (unique, 0x1000067f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000067f, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x5936c8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 153 | 0x5936cc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5936d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 155 | 0x5936d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000617, 8), (unique, 0x1000061f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000617, 8), (unique, 0x1000061f, 8) | inferred |
| 156 | 0x5936d0 | (unique, 0x10000617, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000617, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x5936d0 | (unique, 0x1000061f, 8) = copy((unique, 0x10000687, 8)) | (unique, 0x1000061f, 8) | (unique, 0x10000687, 8) | inferred |
| 158 | 0x5936d0 | (unique, 0x10000687, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000687, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x5936d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 160 | 0x5936d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 161 | 0x5936d4 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5936d4 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5936d4 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5936d4 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5936d4 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5936d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000045f, 8), (const, 0x4, 8) | inferred |
| 167 | 0x5936d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x5936d8 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5936d8 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5936d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046f, 8), (const, 0x8, 8) | inferred |
| 171 | 0x5936dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005bf, 8) | exact |
| 172 | 0x5936dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x5936dc | (unique, 0x1000047f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5936dc | (unique, 0x10000487, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5936dc | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5936dc | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5936dc | (unique, 0x100005bf, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5936dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000054f, 8), (const, 0x4, 8) | inferred |
| 179 | 0x5936e0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x5936e0 | (unique, 0x10000497, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5936e0 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5936e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055f, 8), (const, 0x8, 8) | inferred |
| 183 | 0x5936e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 184 | 0x5936e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 185 | 0x5936ec | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 186 | 0x5936f8 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 187 | 0x5936f8 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x152, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x152, 4) | inferred |
| 188 | 0x5936f8 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x152, 4) | inferred |
| 189 | 0x5936f8 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x152, 4) | inferred |
| 190 | 0x5936f8 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x152, 4) | inferred |
| 191 | 0x5936f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x152, 4) | inferred |
| 192 | 0x5936f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x152, 4) | inferred |
| 193 | 0x5936f8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x152, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x152, 4) | inferred |
| 194 | 0x5936f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x152, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x152, 4) | inferred |
| 195 | 0x5936fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x5936fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 197 | 0x59370c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x59370c | (unique, 0x10000315, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x59370c | (unique, 0x100004a7, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 200 | 0x59370c | (unique, 0x1000056f, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 201 | 0x59370c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056f, 8), (const, 0x18, 8) | inferred |
| 202 | 0x593710 | (register, 0x51c0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x51c0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 203 | 0x59371c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 204 | 0x59371c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 205 | 0x59371c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 206 | 0x59371c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 207 | 0x593720 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 208 | 0x593724 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x593724 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 210 | 0x593728 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x593728 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x593730 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 213 | 0x593730 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 214 | 0x593734 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff38, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x5080, 4) | inferred |
| 215 | 0x593734 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x593738 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 217 | 0x593738 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x593738 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 219 | 0x593738 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 220 | 0x593744 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x593744 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 222 | 0x593748 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 223 | 0x59374c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 224 | 0x59374c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x593750 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 226 | 0x593750 | if ((unique, 0x4100, 1)) goto (ram, 0x593754, 1) |  | (ram, 0x593754, 1), (unique, 0x4100, 1) | inferred |
| 227 | 0x593750 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x593754 | (register, 0x5060, 4) = phi((register, 0x51c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x5060, 4) | inferred |
| 229 | 0x59375c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xbd4ccccd, 4) | inferred |
| 230 | 0x593760 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 231 | 0x593760 | if ((unique, 0x4100, 1)) goto (ram, 0x593764, 1) |  | (ram, 0x593764, 1), (unique, 0x4100, 1) | inferred |
| 232 | 0x593760 | (unique, 0x1000063f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000063f, 4) | (register, 0x5020, 4) | inferred |
| 233 | 0x593760 | (unique, 0x10000643, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000643, 4) | (register, 0x5060, 4) | inferred |
| 234 | 0x593764 | (register, 0x51e0, 4) = phi((unique, 0x1000063f, 4), (unique, 0x10000643, 4)) | (register, 0x51e0, 4) | (unique, 0x1000063f, 4), (unique, 0x10000643, 4) | inferred |
| 235 | 0x593768 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x593768 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 237 | 0x59376c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 238 | 0x59376c | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 239 | 0x593770 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0xbf2b851f, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0xbf2b851f, 4) | inferred |
| 240 | 0x593774 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 241 | 0x593778 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x593778 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x593778 | (register, 0x5000, 16) = int_zext((unique, 0x1000068f, 4)) | (register, 0x5000, 16) | (unique, 0x1000068f, 4) | inferred |
| 244 | 0x593778 | (unique, 0x1000068f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000068f, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x59377c | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 246 | 0x59377c | (register, 0x5140, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 247 | 0x593780 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 248 | 0x593780 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000693, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000693, 16) | inferred |
| 249 | 0x593780 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x20b, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x20b, 4) | inferred |
| 250 | 0x593780 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x20b, 4) | inferred |
| 251 | 0x593780 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x20b, 4) | inferred |
| 252 | 0x593780 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x20b, 4) | inferred |
| 253 | 0x593780 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x20b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x20b, 4) | inferred |
| 254 | 0x593780 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20b, 4) | inferred |
| 255 | 0x593780 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x20b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x20b, 4) | inferred |
| 256 | 0x593780 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20b, 4) | inferred |
| 257 | 0x593780 | (unique, 0x10000693, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000693, 16) | (register, 0x5000, 16) | inferred |
| 258 | 0x593788 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x3f000000, 4) | inferred |
| 259 | 0x593788 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 260 | 0x59378c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x59378c | (register, 0x5000, 16) = int_zext((unique, 0x100006a3, 4)) | (register, 0x5000, 16) | (unique, 0x100006a3, 4) | inferred |
| 262 | 0x59378c | (unique, 0x100006a3, 4) = cast((register, 0x5000, 4)) | (unique, 0x100006a3, 4) | (register, 0x5000, 4) | inferred |
| 263 | 0x593790 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 264 | 0x593790 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006a7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006a7, 16) | inferred |
| 265 | 0x593790 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x217, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x217, 4) | inferred |
| 266 | 0x593790 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x217, 4) | inferred |
| 267 | 0x593790 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x217, 4) | inferred |
| 268 | 0x593790 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x217, 4) | inferred |
| 269 | 0x593790 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x217, 4) | inferred |
| 270 | 0x593790 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x217, 4) | inferred |
| 271 | 0x593790 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x217, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x217, 4) | inferred |
| 272 | 0x593790 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x217, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x217, 4) | inferred |
| 273 | 0x593790 | (unique, 0x100006a7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006a7, 16) | (register, 0x5000, 16) | inferred |
| 274 | 0x593798 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 275 | 0x593798 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 276 | 0x59379c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 277 | 0x59379c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006b7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006b7, 16) | inferred |
| 278 | 0x59379c | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x21f, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x21f, 4) | inferred |
| 279 | 0x59379c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x21f, 4) | inferred |
| 280 | 0x59379c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x21f, 4) | inferred |
| 281 | 0x59379c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x21f, 4) | inferred |
| 282 | 0x59379c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x21f, 4) | inferred |
| 283 | 0x59379c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21f, 4) | inferred |
| 284 | 0x59379c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x21f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x21f, 4) | inferred |
| 285 | 0x59379c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21f, 4) | inferred |
| 286 | 0x59379c | (unique, 0x100006b7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006b7, 16) | (register, 0x5000, 16) | inferred |
| 287 | 0x5937a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x5937a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 289 | 0x5937b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x5937b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 291 | 0x5937c0 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x3e4ccccd, 4) | inferred |
| 292 | 0x5937c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x5937c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 294 | 0x5937c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 295 | 0x5937c8 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 296 | 0x5937cc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x43c30000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x43c30000, 4) | inferred |
| 297 | 0x5937d0 | if ((register, 0x100, 1)) goto (ram, 0x5937f0, 1) |  | (ram, 0x5937f0, 1), (register, 0x100, 1) | inferred |
| 298 | 0x5937e0 | (register, 0x5000, 4) = (ram, 0x329920, 8)((const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4) | inferred |
| 299 | 0x5937e0 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x261, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x261, 4) | inferred |
| 300 | 0x5937e0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x261, 4) | inferred |
| 301 | 0x5937e0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x261, 4) | inferred |
| 302 | 0x5937e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x261, 4) | inferred |
| 303 | 0x5937e0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x261, 4) | inferred |
| 304 | 0x5937e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x261, 4) | inferred |
| 305 | 0x5937e0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x261, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x261, 4) | inferred |
| 306 | 0x5937e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x261, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x261, 4) | inferred |
| 307 | 0x5937e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 308 | 0x5937ec | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x5937f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x5937f0 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8) | inferred |
| 311 | 0x5937f0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 312 | 0x5937f0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 313 | 0x5937f0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 314 | 0x5937f0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 315 | 0x5937f0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 316 | 0x5937f0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 317 | 0x5937f0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 318 | 0x5937f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 319 | 0x5937f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 320 | 0x5937f4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 321 | 0x5937f8 | if ((register, 0x100, 1)) goto (ram, 0x593804, 1) |  | (ram, 0x593804, 1), (register, 0x100, 1) | inferred |
| 322 | 0x5937f8 | (unique, 0x10000647, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000647, 4) | (register, 0x5020, 4) | inferred |
| 323 | 0x593800 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 324 | 0x593800 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x28a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x28a, 4) | inferred |
| 325 | 0x593800 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28a, 4) | inferred |
| 326 | 0x593800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 327 | 0x593800 | (unique, 0x1000064b, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000064b, 4) | (register, 0x5140, 4) | inferred |
| 328 | 0x593804 | (register, 0x5020, 4) = phi((unique, 0x10000647, 4), (unique, 0x1000064b, 4)) | (register, 0x5020, 4) | (unique, 0x10000647, 4), (unique, 0x1000064b, 4) | inferred |
| 329 | 0x593804 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 330 | 0x593804 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 331 | 0x593818 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 332 | 0x593820 | if ((register, 0x100, 1)) goto (ram, 0x59384c, 1) |  | (ram, 0x59384c, 1), (register, 0x100, 1) | inferred |
| 333 | 0x593824 | (register, 0x100, 1) = float_lessequal((const, 0x3f2147ae, 4), (unique, 0x100000e6, 4)) | (register, 0x100, 1) | (const, 0x3f2147ae, 4), (unique, 0x100000e6, 4) | inferred |
| 334 | 0x593828 | if ((register, 0x100, 1)) goto (ram, 0x593874, 1) |  | (ram, 0x593874, 1), (register, 0x100, 1) | inferred |
| 335 | 0x59383c | (unique, 0x100001b0, 4) = float_add((register, 0x5020, 4), (const, 0xbcf5c28f, 4)) | (unique, 0x100001b0, 4) | (register, 0x5020, 4), (const, 0xbcf5c28f, 4) | inferred |
| 336 | 0x593840 | (unique, 0x177900, 1) = float_lessequal((unique, 0x100001b0, 4), (register, 0x5140, 4)) | (unique, 0x177900, 1) | (unique, 0x100001b0, 4), (register, 0x5140, 4) | inferred |
| 337 | 0x593840 | if ((unique, 0x177900, 1)) goto (ram, 0x593844, 1) |  | (ram, 0x593844, 1), (unique, 0x177900, 1) | inferred |
| 338 | 0x593840 | (unique, 0x1000065f, 4) = copy((unique, 0x100001b0, 4)) | (unique, 0x1000065f, 4) | (unique, 0x100001b0, 4) | inferred |
| 339 | 0x593840 | (unique, 0x10000663, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000663, 4) | (register, 0x5140, 4) | inferred |
| 340 | 0x59384c | (register, 0x100, 1) = float_lessequal((const, 0x3f2147ae, 4), (unique, 0x100000e6, 4)) | (register, 0x100, 1) | (const, 0x3f2147ae, 4), (unique, 0x100000e6, 4) | inferred |
| 341 | 0x593850 | if ((register, 0x100, 1)) goto (ram, 0x593888, 1) |  | (ram, 0x593888, 1), (register, 0x100, 1) | inferred |
| 342 | 0x59385c | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 343 | 0x593860 | (register, 0x5060, 8) = float2float((register, 0x5140, 4)) | (register, 0x5060, 8) | (register, 0x5140, 4) | inferred |
| 344 | 0x593864 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f9eb851eb851eb8, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f9eb851eb851eb8, 8) | inferred |
| 345 | 0x593868 | (unique, 0x100006cb, 8) = (const, 0xa9, 4)((register, 0x5020, 8), (register, 0x5060, 8)) | (unique, 0x100006cb, 8) | (const, 0xa9, 4), (register, 0x5020, 8), (register, 0x5060, 8) | inferred |
| 346 | 0x593868 | (register, 0x5020, 8) = cast((unique, 0x100006cb, 8)) | (register, 0x5020, 8) | (unique, 0x100006cb, 8) | inferred |
| 347 | 0x59386c | (register, 0x5120, 4) = float2float((register, 0x5020, 8)) | (register, 0x5120, 4) | (register, 0x5020, 8) | inferred |
| 348 | 0x593870 | branch((ram, 0x593898, 1)) |  | (ram, 0x593898, 1) | inferred |
| 349 | 0x593870 | (unique, 0x1000064f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000064f, 4) | (register, 0x5120, 4) | inferred |
| 350 | 0x59387c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbbaec33c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbbaec33c, 4) | inferred |
| 351 | 0x593880 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x593880 | if ((unique, 0x177b00, 1)) goto (ram, 0x593884, 1) |  | (ram, 0x593884, 1), (unique, 0x177b00, 1) | inferred |
| 353 | 0x593880 | (unique, 0x10000657, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000657, 4) | (register, 0x5140, 4) | inferred |
| 354 | 0x593880 | (unique, 0x1000065b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000065b, 4) | (register, 0x5020, 4) | inferred |
| 355 | 0x593890 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3baec33c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3baec33c, 4) | inferred |
| 356 | 0x593894 | (unique, 0x100006c7, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (register, 0x5020, 4)) | (unique, 0x100006c7, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 357 | 0x593894 | (unique, 0x10000653, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000653, 4) | (register, 0x5120, 4) | inferred |
| 358 | 0x593894 | (register, 0x5120, 4) = cast((unique, 0x100006c7, 4)) | (register, 0x5120, 4) | (unique, 0x100006c7, 4) | inferred |
| 359 | 0x593898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x593898 | (register, 0x5120, 4) = phi((unique, 0x1000064f, 4), (unique, 0x10000653, 4), (unique, 0x10000657, 4), (unique, 0x1000065b, 4), (unique, 0x1000065f, 4), (unique, 0x10000663, 4)) | (register, 0x5120, 4) | (unique, 0x1000064f, 4), (unique, 0x10000653, 4), (unique, 0x100006... | inferred |
| 361 | 0x593898 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x593898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000385, 8), (const, 0x8, 8) | inferred |
| 363 | 0x59389c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 364 | 0x59389c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2e5, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2e5, 4) | inferred |
| 365 | 0x59389c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e5, 4) | inferred |
| 366 | 0x59389c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 367 | 0x5938a4 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 368 | 0x5938a4 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5938a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 370 | 0x5938a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x5938a8 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5938a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ad, 8), (const, 0x18, 8) | inferred |
| 373 | 0x5938ac | (unique, 0x100003bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5938ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bd, 8), (const, 0x8, 8) | inferred |
| 375 | 0x5938b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 376 | 0x5938b0 | (register, 0x5180, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5180, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 377 | 0x5938b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 378 | 0x5938b4 | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 379 | 0x5938b8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5938bc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 381 | 0x5938c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 382 | 0x5938c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000607, 8), (unique, 0x1000060f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000607, 8), (unique, 0x1000060f, 8) | inferred |
| 383 | 0x5938c0 | (unique, 0x10000607, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000607, 8) | (unique, 0x23700, 8) | inferred |
| 384 | 0x5938c0 | (unique, 0x1000060f, 8) = copy((unique, 0x100006d3, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100006d3, 8) | inferred |
| 385 | 0x5938c0 | (unique, 0x100006d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d3, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x5938c4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 387 | 0x5938c8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5938cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 389 | 0x5938cc | (unique, 0x3b500, 8) = phi((unique, 0x100005f7, 8), (unique, 0x100005ff, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f7, 8), (unique, 0x100005ff, 8) | inferred |
| 390 | 0x5938cc | (unique, 0x100005f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f7, 8) | (unique, 0x23700, 8) | inferred |
| 391 | 0x5938cc | (unique, 0x100005ff, 8) = copy((unique, 0x100006db, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100006db, 8) | inferred |
| 392 | 0x5938cc | (unique, 0x100006db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006db, 8) | (unique, 0x23700, 8) | inferred |
| 393 | 0x5938d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000057f, 8) | exact |
| 394 | 0x5938d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 395 | 0x5938d0 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5938d0 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 397 | 0x5938d0 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 398 | 0x5938d0 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5938d0 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5938d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004df, 8), (const, 0x4, 8) | inferred |
| 401 | 0x5938d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 402 | 0x5938d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 403 | 0x5938d4 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5938d4 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 405 | 0x5938d4 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5938d4 | (unique, 0x10000597, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5938d4 | (unique, 0x100005df, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5938d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000597, 8), (const, 0x4, 8) | inferred |
| 409 | 0x5938d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x5938d8 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5938d8 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5938d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000507, 8), (const, 0x8, 8) | inferred |
| 413 | 0x5938dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x5938dc | (unique, 0x10000517, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 415 | 0x5938dc | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5938dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005af, 8), (const, 0x8, 8) | inferred |
| 417 | 0x5938e4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 418 | 0x5938e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 419 | 0x5938ec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 420 | 0x5938f0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 421 | 0x5938f0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 422 | 0x5938f8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 423 | 0x5938fc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 424 | 0x5938fc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 425 | 0x593900 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 426 | 0x593904 | (register, 0x100, 1) = float_lessequal((const, 0x43000000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x43000000, 4), (register, 0x5020, 4) | inferred |
| 427 | 0x593908 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 428 | 0x593908 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 429 | 0x59390c | if ((register, 0x100, 1)) goto (ram, 0x59392c, 1) |  | (ram, 0x59392c, 1), (register, 0x100, 1) | inferred |
| 430 | 0x593918 | (register, 0x100, 1) = float_lessequal((const, 0x42400000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x42400000, 4), (register, 0x5020, 4) | inferred |
| 431 | 0x59391c | if ((register, 0x100, 1)) goto (ram, 0x59393c, 1) |  | (ram, 0x59393c, 1), (register, 0x100, 1) | inferred |
| 432 | 0x593924 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 433 | 0x593928 | branch((ram, 0x593970, 1)) |  | (ram, 0x593970, 1) | inferred |
| 434 | 0x59392c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 435 | 0x59392c | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 436 | 0x59392c | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 437 | 0x593930 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 438 | 0x593930 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006e3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006e3, 16) | inferred |
| 439 | 0x593930 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x451, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x451, 4) | inferred |
| 440 | 0x593930 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x451, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x451, 4) | inferred |
| 441 | 0x593930 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x451, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x451, 4) | inferred |
| 442 | 0x593930 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x451, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x451, 4) | inferred |
| 443 | 0x593930 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x451, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x451, 4) | inferred |
| 444 | 0x593930 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x451, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x451, 4) | inferred |
| 445 | 0x593930 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x451, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x451, 4) | inferred |
| 446 | 0x593930 | (unique, 0x100006e3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006e3, 16) | (register, 0x5000, 16) | inferred |
| 447 | 0x593934 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 448 | 0x593934 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 449 | 0x593938 | branch((ram, 0x593970, 1)) |  | (ram, 0x593970, 1) | inferred |
| 450 | 0x59394c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2400000, 4) | inferred |
| 451 | 0x593950 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 452 | 0x593950 | (register, 0x5000, 16) = int_zext((unique, 0x100006f3, 4)) | (register, 0x5000, 16) | (unique, 0x100006f3, 4) | inferred |
| 453 | 0x593950 | (unique, 0x100006f3, 4) = cast((register, 0x5000, 4)) | (unique, 0x100006f3, 4) | (register, 0x5000, 4) | inferred |
| 454 | 0x593954 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 455 | 0x593954 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006f7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006f7, 16) | inferred |
| 456 | 0x593954 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x438, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x438, 4) | inferred |
| 457 | 0x593954 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x438, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x438, 4) | inferred |
| 458 | 0x593954 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x438, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x438, 4) | inferred |
| 459 | 0x593954 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x438, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x438, 4) | inferred |
| 460 | 0x593954 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x438, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x438, 4) | inferred |
| 461 | 0x593954 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x438, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x438, 4) | inferred |
| 462 | 0x593954 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x438, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x438, 4) | inferred |
| 463 | 0x593954 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x438, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x438, 4) | inferred |
| 464 | 0x593954 | (unique, 0x100006f7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006f7, 16) | (register, 0x5000, 16) | inferred |
| 465 | 0x59395c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 466 | 0x59395c | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 467 | 0x59395c | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 468 | 0x593960 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 469 | 0x593960 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000707, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000707, 16) | inferred |
| 470 | 0x593960 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x440, 4) | inferred |
| 471 | 0x593960 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x440, 4) | inferred |
| 472 | 0x593960 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x440, 4) | inferred |
| 473 | 0x593960 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x440, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x440, 4) | inferred |
| 474 | 0x593960 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x440, 4) | inferred |
| 475 | 0x593960 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x440, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x440, 4) | inferred |
| 476 | 0x593960 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x440, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x440, 4) | inferred |
| 477 | 0x593960 | (unique, 0x10000707, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000707, 16) | (register, 0x5000, 16) | inferred |
| 478 | 0x593964 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 479 | 0x593968 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 480 | 0x593968 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 481 | 0x59396c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 482 | 0x593970 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 483 | 0x593970 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 484 | 0x593970 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 485 | 0x593970 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 486 | 0x593970 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 487 | 0x593970 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 488 | 0x593970 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 489 | 0x593970 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 490 | 0x593988 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (const, 0x28, 2), (const, 0x0, 2), (register, 0x5180, 4), (register, 0x5120, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const,... | inferred |
| 491 | 0x593988 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3a7, 4) | inferred |
| 492 | 0x593988 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3a7, 4) | inferred |
| 493 | 0x593988 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3a7, 4) | inferred |
| 494 | 0x593988 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3a7, 4) | inferred |
| 495 | 0x593988 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3a7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3a7, 4) | inferred |
| 496 | 0x593988 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3a7, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3a7, 4) | inferred |
| 497 | 0x593988 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a7, 4) | inferred |
| 498 | 0x5939a4 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x28, 2), (const, 0x1, 2), (register, 0x5160, 4), (register, 0x5120, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 499 | 0x5939a4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3b3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3b3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x593574\n0x5935c4"]
    BB1["Block 1\n0x5935c8\n0x5935e0"]
    BB2["Block 2\n0x5935e4\n0x593610"]
    BB3["Block 3\n0x593610\n0x593610"]
    BB4["Block 4\n0x593614\n0x593644"]
    BB5["Block 5\n0x593648\n0x59364c"]
    BB6["Block 6\n0x593650\n0x593658"]
    BB7["Block 7\n0x59365c\n0x593660"]
    BB8["Block 8\n0x593688\n0x593688"]
    BB9["Block 9\n0x593664\n0x593680"]
    BB10["Block 10\n0x59368c\n0x5936c4"]
    BB11["Block 11\n0x5936c4\n0x5936c4"]
    BB12["Block 12\n0x5936c4\n0x5936d0"]
    BB13["Block 13\n0x5936d0\n0x5936d0"]
    BB14["Block 14\n0x5936d0\n0x593750"]
    BB15["Block 15\n0x593750\n0x593750"]
    BB16["Block 16\n0x593754\n0x593760"]
    BB17["Block 17\n0x593760\n0x593760"]
    BB18["Block 18\n0x593764\n0x5937d0"]
    BB19["Block 19\n0x5937d4\n0x5937ec"]
    BB20["Block 20\n0x5937f0\n0x5937f8"]
    BB21["Block 21\n0x5937fc\n0x593800"]
    BB22["Block 22\n0x593804\n0x593820"]
    BB23["Block 23\n0x59384c\n0x593850"]
    BB24["Block 24\n0x593888\n0x593894"]
    BB25["Block 25\n0x593854\n0x593870"]
    BB26["Block 26\n0x593824\n0x593828"]
    BB27["Block 27\n0x593874\n0x593880"]
    BB28["Block 28\n0x593880\n0x593880"]
    BB29["Block 29\n0x59382c\n0x593840"]
    BB30["Block 30\n0x593840\n0x593840"]
    BB31["Block 31\n0x593898\n0x5938c0"]
    BB32["Block 32\n0x5938c0\n0x5938c0"]
    BB33["Block 33\n0x5938c0\n0x5938cc"]
    BB34["Block 34\n0x5938cc\n0x5938cc"]
    BB35["Block 35\n0x5938cc\n0x59390c"]
    BB36["Block 36\n0x59392c\n0x593938"]
    BB37["Block 37\n0x593910\n0x59391c"]
    BB38["Block 38\n0x59393c\n0x59396c"]
    BB39["Block 39\n0x593920\n0x593928"]
    BB40["Block 40\n0x593970\n0x5939e0"]
    BB41["Block 41\n0x5939e4\n0x593a0c"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593574 | 0x5935c4 | 0 | 2 |
| 1 | 0x5935c8 | 0x5935e0 | 1 | 2 |
| 2 | 0x5935e4 | 0x593610 | 1 | 2 |
| 3 | 0x593610 | 0x593610 | 1 | 1 |
| 4 | 0x593614 | 0x593644 | 2 | 2 |
| 5 | 0x593648 | 0x59364c | 1 | 2 |
| 6 | 0x593650 | 0x593658 | 1 | 2 |
| 7 | 0x59365c | 0x593660 | 1 | 2 |
| 8 | 0x593688 | 0x593688 | 4 | 1 |
| 9 | 0x593664 | 0x593680 | 1 | 1 |
| 10 | 0x59368c | 0x5936c4 | 2 | 2 |
| 11 | 0x5936c4 | 0x5936c4 | 1 | 1 |
| 12 | 0x5936c4 | 0x5936d0 | 2 | 2 |
| 13 | 0x5936d0 | 0x5936d0 | 1 | 1 |
| 14 | 0x5936d0 | 0x593750 | 2 | 2 |
| 15 | 0x593750 | 0x593750 | 1 | 1 |
| 16 | 0x593754 | 0x593760 | 2 | 2 |
| 17 | 0x593760 | 0x593760 | 1 | 1 |
| 18 | 0x593764 | 0x5937d0 | 2 | 2 |
| 19 | 0x5937d4 | 0x5937ec | 1 | 1 |
| 20 | 0x5937f0 | 0x5937f8 | 2 | 2 |
| 21 | 0x5937fc | 0x593800 | 1 | 1 |
| 22 | 0x593804 | 0x593820 | 2 | 2 |
| 23 | 0x59384c | 0x593850 | 1 | 2 |
| 24 | 0x593888 | 0x593894 | 1 | 1 |
| 25 | 0x593854 | 0x593870 | 1 | 1 |
| 26 | 0x593824 | 0x593828 | 1 | 2 |
| 27 | 0x593874 | 0x593880 | 1 | 2 |
| 28 | 0x593880 | 0x593880 | 1 | 1 |
| 29 | 0x59382c | 0x593840 | 1 | 2 |
| 30 | 0x593840 | 0x593840 | 1 | 1 |
| 31 | 0x593898 | 0x5938c0 | 6 | 2 |
| 32 | 0x5938c0 | 0x5938c0 | 1 | 1 |
| 33 | 0x5938c0 | 0x5938cc | 2 | 2 |
| 34 | 0x5938cc | 0x5938cc | 1 | 1 |
| 35 | 0x5938cc | 0x59390c | 2 | 2 |
| 36 | 0x59392c | 0x593938 | 1 | 1 |
| 37 | 0x593910 | 0x59391c | 1 | 2 |
| 38 | 0x59393c | 0x59396c | 1 | 1 |
| 39 | 0x593920 | 0x593928 | 1 | 1 |
| 40 | 0x593970 | 0x5939e0 | 3 | 1 |
| 41 | 0x5939e4 | 0x593a0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x593574\n0x5935c7"]
    BB1["Block 1\n0x5935c8\n0x5935e3"]
    BB2["Block 2\n0x5935e4\n0x593647"]
    BB3["Block 3\n0x593648\n0x59364f"]
    BB4["Block 4\n0x593650\n0x59365b"]
    BB5["Block 5\n0x59365c\n0x593663"]
    BB6["Block 6\n0x593664\n0x593683"]
    BB7["Block 7\n0x593684\n0x593687"]
    BB8["Block 8\n0x593688\n0x59368b"]
    BB9["Block 9\n0x59368c\n0x5937d3"]
    BB10["Block 10\n0x5937d4\n0x5937ef"]
    BB11["Block 11\n0x5937f0\n0x5937fb"]
    BB12["Block 12\n0x5937fc\n0x593803"]
    BB13["Block 13\n0x593804\n0x593823"]
    BB14["Block 14\n0x593824\n0x59382b"]
    BB15["Block 15\n0x59382c\n0x59384b"]
    BB16["Block 16\n0x59384c\n0x593853"]
    BB17["Block 17\n0x593854\n0x593873"]
    BB18["Block 18\n0x593874\n0x593887"]
    BB19["Block 19\n0x593888\n0x593897"]
    BB20["Block 20\n0x593898\n0x59390f"]
    BB21["Block 21\n0x593910\n0x59391f"]
    BB22["Block 22\n0x593920\n0x59392b"]
    BB23["Block 23\n0x59392c\n0x59393b"]
    BB24["Block 24\n0x59393c\n0x59396f"]
    BB25["Block 25\n0x593970\n0x5939e3"]
    BB26["Block 26\n0x5939e4\n0x593a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x593574 | 0x5935c7 | 21 |
| 1 | 0x5935c8 | 0x5935e3 | 7 |
| 2 | 0x5935e4 | 0x593647 | 25 |
| 3 | 0x593648 | 0x59364f | 2 |
| 4 | 0x593650 | 0x59365b | 3 |
| 5 | 0x59365c | 0x593663 | 2 |
| 6 | 0x593664 | 0x593683 | 8 |
| 7 | 0x593684 | 0x593687 | 1 |
| 8 | 0x593688 | 0x59368b | 1 |
| 9 | 0x59368c | 0x5937d3 | 82 |
| 10 | 0x5937d4 | 0x5937ef | 7 |
| 11 | 0x5937f0 | 0x5937fb | 3 |
| 12 | 0x5937fc | 0x593803 | 2 |
| 13 | 0x593804 | 0x593823 | 8 |
| 14 | 0x593824 | 0x59382b | 2 |
| 15 | 0x59382c | 0x59384b | 8 |
| 16 | 0x59384c | 0x593853 | 2 |
| 17 | 0x593854 | 0x593873 | 8 |
| 18 | 0x593874 | 0x593887 | 5 |
| 19 | 0x593888 | 0x593897 | 4 |
| 20 | 0x593898 | 0x59390f | 30 |
| 21 | 0x593910 | 0x59391f | 4 |
| 22 | 0x593920 | 0x59392b | 3 |
| 23 | 0x59392c | 0x59393b | 4 |
| 24 | 0x59393c | 0x59396f | 13 |
| 25 | 0x593970 | 0x5939e3 | 29 |
| 26 | 0x5939e4 | 0x593a0f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 7 | 9 |
| 4 | 10 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 22 | 31 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x329920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerHeli["ProcessPlayerHeli"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessPlayerHeli
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerHeli -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerHeli -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    ProcessPlayerHeli -->|"call"| None_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessPlayerHeli -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessPlayerHeli -->|"call"| GetPiecewiseLinear_callee
    IsAlive_callee["IsAlive"]
    ProcessPlayerHeli -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPlayerHeli -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerHeli -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessPlayerHeli -->|"call"| GetBrake_callee
    operator__callee["operator="]
    ProcessPlayerHeli -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ProcessPlayerHeli -->|"call"| Normalise_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerHeli -->|"call"| AudioLog10_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessPlayerHeli -->|"call"| GetRandomNumberInRange_callee
    None_callee[""]
    ProcessPlayerHeli -->|"call"| None_callee
    None_callee[""]
    ProcessPlayerHeli -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerHeli -->|"call"| AudioLog10_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerHeli -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessPlayerHeli -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5935bc` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5935d8` | No | Yes | IsSoundBankLoaded |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593608` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x593618` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x593630` | No | Yes | GetPiecewiseLinear |
| `IsAlive` | `CPed` | `0x326350` | `0x59365c` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x593668` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x593670` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x59367c` | No | Yes | GetBrake |
| `operator=` | `CMatrix` | `0x323730` | `0x5936a0` | No | Yes | operator= |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5936f8` | No | Yes | Normalise |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593780` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593790` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x59379c` | No | Yes | AudioLog10 |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x5937e0` | No | Yes | GetRandomNumberInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593868` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593894` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593930` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593954` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593960` | No | Yes | AudioLog10 |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593988` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5939a4` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5939c4` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5939e0` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5939e8` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772c0` | — | — | INDIRECTION | No | Yes |
| `0x8ca858` | — | — | DATA | No | Yes |
| `0x58f4ec` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
