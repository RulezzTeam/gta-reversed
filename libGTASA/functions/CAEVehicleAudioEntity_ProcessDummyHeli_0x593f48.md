# Function: `ProcessDummyHeli`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593f48` |
| **Signature** | `void ProcessDummyHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 260 |
| **Body Range** | `0x593f48` .. `0x594357` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:7282
DWARF DIE: 91c08c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x593f48
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: double | double
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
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
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: cVehicleParams * | cVehicleParams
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
/* AEVehicleAudioEntity.cpp:7282
   DWARF DIE: 91c08c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyHeli(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyHeli(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  Bool8 BVar3;
  CEntity *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1[16] auVar10 [16];
  undefined8 uVar14;
  undefined1[16] auVar11 [16];
  undefined1[16] auVar12 [16];
  undefined1[16] auVar13 [16];
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector local_d0;
  CMatrix CStack_c0;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: CAutomobile * pAutomobile@[???]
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
    fVar6 = (float)NEON_fminnm(*(float *)(vp->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds + 8) /
                               0.22,0x3f800000);
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    auVar10._0_4_ = CAEAudioUtility::GetPiecewiseLinear(fVar6,5,fHeliVol);
    auVar10._4_12_ = extraout_var;
    uVar14 = extraout_var._4_8_;
    auVar11._0_8_ = auVar10._0_8_;
    fVar7 = CAEAudioUtility::GetPiecewiseLinear(fVar6,5,fHeliFreq);
    CMatrix::operator=(&CStack_c0,&TheCamera.m_cameraMatrix);
    pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar4->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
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
    pCVar5 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar15 = pCVar5->xz;
    fVar17 = pCVar5->yz;
    fVar18 = pCVar5->zz;
    fVar19 = (pCVar5->yy * local_d0.super_RwV3d.y + local_d0.super_RwV3d.x * pCVar5->xy +
             local_d0.super_RwV3d.z * pCVar5->zy) * 0.5 + 0.5;
    fVar8 = CAEAudioUtility::AudioLog10
                      ((float)(float16)ZEXT416((uint)(auVar10._0_4_ + auVar10._0_4_ * fVar19 * -0.67
                                                     )));
    fVar19 = CAEAudioUtility::AudioLog10
                       ((float)(float16)ZEXT416((uint)(auVar10._0_4_ * (fVar19 * 0.5 + 0.5))));
    auVar11._8_8_ = uVar14;
    fVar9 = CAEAudioUtility::AudioLog10((float)(float16)auVar11);
    fVar7 = fVar7 + fVar7 * (0.5 - (fVar18 + fVar17 * 0.0 + fVar15 * 0.0) * 0.5) * 0.2;
    if (vp->pVehicle->m_nHealth < 390.0) {
      fVar15 = CAEAudioUtility::GetRandomNumberInRange(-0.1,0.1);
      fVar7 = fVar7 * (fVar15 + 0.75);
    }
    fVar15 = this->m_CurrentRotorFrequency;
    if (this->m_CurrentRotorFrequency < 0.0) {
      this->m_CurrentRotorFrequency = fVar7;
      fVar15 = fVar7;
    }
    if (fVar15 <= fVar7) {
      if (0.63 <= fVar6) {
        fVar6 = (float)NEON_fminnm(fVar7,fVar15 + 0.0053333323);
      }
      else {
        dVar16 = (double)NEON_fminnm((double)fVar15 + 0.03,(double)fVar7);
        fVar6 = (float)dVar16;
      }
    }
    else if (0.63 <= fVar6) {
      fVar6 = fVar7;
      if (fVar7 <= fVar15 + -0.0053333323) {
        fVar6 = fVar15 + -0.0053333323;
      }
    }
    else {
      fVar6 = fVar15 + -0.03;
      if (fVar15 + -0.03 <= fVar7) {
        fVar6 = fVar7;
      }
    }
    pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
    this->m_CurrentRotorFrequency = fVar6;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
    pCVar1 = &(pCVar4->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar15 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar17 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    fVar7 = SQRT(fVar15 * fVar15 + fVar7 * fVar7 + fVar17 * fVar17);
    if (128.0 <= fVar7) {
      auVar12._8_8_ = uVar14;
      auVar12._0_8_ = auVar11._0_8_;
      fVar7 = CAEAudioUtility::AudioLog10((float)(float16)auVar12);
      fVar7 = fVar7 * 20.0 + 8.0;
    }
    else if (48.0 <= fVar7) {
      fVar7 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)((fVar7 + -48.0) / 80.0)));
      auVar13._8_8_ = uVar14;
      auVar13._0_8_ = auVar11._0_8_;
      fVar15 = CAEAudioUtility::AudioLog10((float)(float16)auVar13);
      fVar7 = fVar15 * 20.0 + fVar7 * 20.0 + 8.0;
    }
    else {
      fVar7 = -100.0;
    }
    PlayAircraftSound(this,2,0x28,0,fVar8 * 20.0 + 8.0,fVar6);
    PlayAircraftSound(this,4,0x28,1,fVar19 * 20.0 + 8.0,fVar6);
    PlayAircraftSound(this,3,0x28,3,fVar9 * 20.0 + 2.0,1.0);
    PlayAircraftSound(this,1,0x13,3,fVar7,1.0);
  }
  CMatrix::~CMatrix(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593f48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x593f70` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x593f74` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x593f78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x593f78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x593f90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000189, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 6 | `0x593f90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x593f90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x593f90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x593f90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x593f90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x593f90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x593f90` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x593f98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x593f98` | **CBRANCH** | `` | `(ram, 0x59432c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x593fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000191, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 16 | `0x593fac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x593fac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x593fac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x593fac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x593fac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x593fac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x593fac` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x593fb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x593fb4` | **CBRANCH** | `` | `(ram, 0x59432c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x593fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x593fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x593fc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8)` | Load value from memory address |
| 28 | `0x593fc8` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x593fc8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x593fc8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x100001d9, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x593fc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000381, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x593fc8` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x593fcc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x593fd8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e6147ae, 4)` | Floating-point division |
| 35 | `0x593fdc` | **CALLOTHER** | `(unique, 0x100005c5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x593fdc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| 37 | `0x593fe0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 38 | `0x593fe0` | **CBRANCH** | `` | `(ram, 0x593fe4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x593fe0` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 40 | `0x593fe0` | **COPY** | `(unique, 0x10000595, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 41 | `0x593fe4` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000591, 4), (unique, 0x10000595, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x593fec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000c2, 4), (const, 0x5, 2), (unique...` | Direct function call |
| 43 | `0x593fec` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x593fec` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 45 | `0x593fec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x593fec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x593fec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x593fec` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0x9852d8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x593fec` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 50 | `0x593ff4` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x593ff4` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x594004` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000c2, 4), (const, 0x5, 2), (unique...` | Direct function call |
| 53 | `0x594004` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5008, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x594004` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x594004` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x594004` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x594004` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x985300, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x594010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59401c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100001b1, 8)` | Direct function call |
| 60 | `0x59401c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x59401c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x59401c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x59401c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x59401c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59401c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x594020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x594020` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x594020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x594028` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x594028` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x594028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x594030` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x594030` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x594030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x594034` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x594034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x594038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x59403c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x594040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x594040` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000581, 8), (unique, 0x10000589, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x594040` | **COPY** | `(unique, 0x10000581, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x594040` | **COPY** | `(unique, 0x10000589, 8)` | `(unique, 0x100005c9, 8)` | Direct copy/assignment of a value |
| 83 | `0x594040` | **CAST** | `(unique, 0x100005c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x594044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x594048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x59404c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x59404c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000571, 8), (unique, 0x10000579, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x59404c` | **COPY** | `(unique, 0x10000571, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 89 | `0x59404c` | **COPY** | `(unique, 0x10000579, 8)` | `(unique, 0x100005d1, 8)` | Direct copy/assignment of a value |
| 90 | `0x59404c` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x594050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 92 | `0x594050` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x594050` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x594050` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x594050` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x594050` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x594050` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x594050` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x594054` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x594054` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x594054` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x594054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x594058` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 104 | `0x594058` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x594058` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x594058` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x594058` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x594058` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x594058` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x594058` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x59405c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x59405c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x59405c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x59405c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x594060` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 116 | `0x594064` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 117 | `0x594068` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 118 | `0x594074` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 119 | `0x594074` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x594074` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x594074` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x594074` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x594074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x594074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x594074` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x594078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x594078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x594084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x594084` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x594084` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x594084` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x594084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x594088` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x594088` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 135 | `0x594088` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x594088` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x59408c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 138 | `0x594090` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 139 | `0x594090` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x594090` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x594090` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x594094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 143 | `0x594094` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x59409c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x59409c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5940a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 147 | `0x5940a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 148 | `0x5940a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x5940a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x5940a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5940b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 152 | `0x5940b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x5940b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 154 | `0x5940b8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 155 | `0x5940bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 156 | `0x5940c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 157 | `0x5940c0` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 158 | `0x5940c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0xbf2b851f, 4)` | Floating-point multiplication |
| 159 | `0x5940c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x5940c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x5940c8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005d9, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x5940c8` | **CAST** | `(unique, 0x100005d9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 163 | `0x5940cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 164 | `0x5940cc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005dd, 16)` | P-code operation |
| 165 | `0x5940cc` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5940cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5940cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5940cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5940cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5940cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5940cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5940cc` | **CAST** | `(unique, 0x100005dd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 173 | `0x5940d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 174 | `0x5940d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 175 | `0x5940d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x5940d8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005ed, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x5940d8` | **CAST** | `(unique, 0x100005ed, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 178 | `0x5940dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 179 | `0x5940dc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005f1, 16)` | P-code operation |
| 180 | `0x5940dc` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5940dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5940dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5940dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5940dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5940dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5940dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5940dc` | **CAST** | `(unique, 0x100005f1, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 188 | `0x5940e4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 189 | `0x5940e4` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 190 | `0x5940e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 191 | `0x5940e8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000601, 16)` | P-code operation |
| 192 | `0x5940e8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5940e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5940e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5940e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5940e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5940e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5940e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5940e8` | **CAST** | `(unique, 0x10000601, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 200 | `0x5940ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x5940ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x594100` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x594100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x594108` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 205 | `0x59410c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x59410c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x594110` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| 208 | `0x594114` | **CBRANCH** | `` | `(ram, 0x594138, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x594128` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4)` | Direct function call |
| 210 | `0x594128` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x594128` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x594128` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x594128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x594128` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x594128` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x594128` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x594130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 218 | `0x594134` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 219 | `0x594138` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x594138` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x594138` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x594138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x594138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x594138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x594138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x594138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x594138` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x594138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x59413c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 230 | `0x594140` | **CBRANCH** | `` | `(ram, 0x59414c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 231 | `0x594140` | **COPY** | `(unique, 0x10000599, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 232 | `0x594148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 233 | `0x594148` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x594148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x594148` | **COPY** | `(unique, 0x1000059d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 236 | `0x59414c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000599, 4), (unique, 0x1000059d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x59414c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x594160` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 239 | `0x594168` | **CBRANCH** | `` | `(ram, 0x594194, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 240 | `0x59416c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f2147ae, 4), (unique, 0x100000c2, 4)` | Floating-point less-than-or-equal |
| 241 | `0x594170` | **CBRANCH** | `` | `(ram, 0x5941bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 242 | `0x594184` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x5020, 4), (const, 0xbcf5c28f, 4)` | Floating-point addition |
| 243 | `0x594188` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(unique, 0x1000015c, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 244 | `0x594188` | **CBRANCH** | `` | `(ram, 0x59418c, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 245 | `0x594188` | **COPY** | `(unique, 0x100005b1, 4)` | `(unique, 0x1000015c, 4)` | Direct copy/assignment of a value |
| 246 | `0x594188` | **COPY** | `(unique, 0x100005b5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 247 | `0x594194` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f2147ae, 4), (unique, 0x100000c2, 4)` | Floating-point less-than-or-equal |
| 248 | `0x594198` | **CBRANCH** | `` | `(ram, 0x5941d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5941a4` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 250 | `0x5941a8` | **FLOAT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x51a0, 4)` | P-code operation |
| 251 | `0x5941ac` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f9eb851eb851eb8, 8)` | Floating-point addition |
| 252 | `0x5941b0` | **CALLOTHER** | `(unique, 0x10000615, 8)` | `(const, 0xa9, 4), (register, 0x5020, 8), (register, 0x5060, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 253 | `0x5941b0` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 254 | `0x5941b4` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 255 | `0x5941b8` | **BRANCH** | `` | `(ram, 0x5941e0, 1)` | Unconditional jump to target address |
| 256 | `0x5941b8` | **COPY** | `(unique, 0x100005a1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 257 | `0x5941c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 258 | `0x5941c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 259 | `0x5941c8` | **CBRANCH** | `` | `(ram, 0x5941cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5941c8` | **COPY** | `(unique, 0x100005a9, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 261 | `0x5941c8` | **COPY** | `(unique, 0x100005ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 262 | `0x5941d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 263 | `0x5941dc` | **CALLOTHER** | `(unique, 0x10000611, 4)` | `(const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 264 | `0x5941dc` | **COPY** | `(unique, 0x100005a5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 265 | `0x5941dc` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| 266 | `0x5941e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x5941e0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100005a1, 4), (unique, 0x100005a5, 4), (unique, 0x100005a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5941e0` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5941e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5941e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 271 | `0x5941e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5941e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5941ec` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5941ec` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5941ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5941f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x5941f0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5941f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000311, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5941f4` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5941f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5941f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 282 | `0x5941f8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 283 | `0x5941fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 284 | `0x5941fc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 285 | `0x594200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x594204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x594208` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x594208` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000561, 8), (unique, 0x10000569, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x594208` | **COPY** | `(unique, 0x10000561, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 290 | `0x594208` | **COPY** | `(unique, 0x10000569, 8)` | `(unique, 0x1000061d, 8)` | Direct copy/assignment of a value |
| 291 | `0x594208` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x59420c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x594210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x594214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x594214` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000551, 8), (unique, 0x10000559, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x594214` | **COPY** | `(unique, 0x10000551, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 297 | `0x594214` | **COPY** | `(unique, 0x10000559, 8)` | `(unique, 0x10000625, 8)` | Direct copy/assignment of a value |
| 298 | `0x594214` | **CAST** | `(unique, 0x10000625, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 299 | `0x594218` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 300 | `0x594218` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 301 | `0x594218` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x594218` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x594218` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x594218` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x594218` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x594218` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000439, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x59421c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000539, 8)` | Load value from memory address |
| 308 | `0x59421c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 309 | `0x59421c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x59421c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x59421c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x59421c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x59421c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x59421c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x594220` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x594220` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x594220` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x594220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000461, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x594224` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x594224` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x594224` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x594224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000509, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x59422c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 324 | `0x594230` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 325 | `0x594234` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 326 | `0x594238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 327 | `0x594238` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x594240` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 329 | `0x594244` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 330 | `0x594244` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x594248` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 332 | `0x59424c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 333 | `0x594250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 334 | `0x594250` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 335 | `0x594254` | **CBRANCH** | `` | `(ram, 0x594274, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 336 | `0x594260` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42400000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 337 | `0x594264` | **CBRANCH** | `` | `(ram, 0x594284, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x59426c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 339 | `0x594270` | **BRANCH** | `` | `(ram, 0x5942b8, 1)` | Unconditional jump to target address |
| 340 | `0x594274` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 341 | `0x594274` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 342 | `0x594274` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 343 | `0x594278` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 344 | `0x594278` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000062d, 16)` | P-code operation |
| 345 | `0x594278` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x594278` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x594278` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x594278` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x594278` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x594278` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x594278` | **CAST** | `(unique, 0x1000062d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 352 | `0x59427c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 353 | `0x59427c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 354 | `0x594280` | **BRANCH** | `` | `(ram, 0x5942b8, 1)` | Unconditional jump to target address |
| 355 | `0x594294` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2400000, 4)` | Floating-point addition |
| 356 | `0x594298` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 357 | `0x594298` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000063d, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x594298` | **CAST** | `(unique, 0x1000063d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 359 | `0x59429c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 360 | `0x59429c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000641, 16)` | P-code operation |
| 361 | `0x59429c` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x59429c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x59429c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x59429c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x59429c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x59429c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x59429c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x59429c` | **CAST** | `(unique, 0x10000641, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 369 | `0x5942a4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 370 | `0x5942a4` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 371 | `0x5942a4` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 372 | `0x5942a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 373 | `0x5942a8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000651, 16)` | P-code operation |
| 374 | `0x5942a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5942a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5942a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5942a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5942a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5942a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5942a8` | **CAST** | `(unique, 0x10000651, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 381 | `0x5942ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 382 | `0x5942b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 383 | `0x5942b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x5942b4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 385 | `0x5942b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5942b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5942b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5942b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5942b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5942b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5942b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5942d0` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 393 | `0x5942d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5942d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5942d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5942d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5942d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5942d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5942ec` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 400 | `0x5942ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5942ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5942ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5942ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5942ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5942ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x59430c` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 407 | `0x59430c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x59430c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x59430c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x59430c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x59430c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x59430c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x594328` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (const, 0...` | Direct function call |
| 414 | `0x594328` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x594328` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x594328` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x594328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x594328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x594328` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x59432c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x59432c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x59432c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x59432c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x59432c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x59432c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x59432c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x594330` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 428 | `0x594330` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x594330` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x594330` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x594330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x594330` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x594330` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x594354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 435 | `0x594354` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x5080, 4) | ? | — | 362 | 378 | 16 |
| fVar19 | (register, 0x5000, 4) | ? | — | 405 | 628 | 223 |
| fVar19 | (register, 0x5180, 4) | ? | — | 377 | 397 | 20 |
| auVar13 | (register, 0x5000, 16) | ? | — | 1730 | 4177 | 2447 |
| extraout_var | (register, 0x5004, 12) | ? | — | 1649 | 4136 | 2487 |
| auVar11 | (register, 0x5000, 16) | ? | — | 1726 | 4169 | 2443 |
| this | (register, 0x4000, 8) | ? | — | 801 | 4061 | 3260 |
| auVar12 | (register, 0x5000, 16) | ? | — | 1728 | 4174 | 2446 |
| dVar16 | (register, 0x5020, 8) | ? | — | 1033 | 4171 | 3138 |
| fVar17 | (register, 0x5060, 4) | ? | — | 732 | 737 | 5 |
| fVar17 | (register, 0x5080, 4) | ? | — | 335 | 354 | 19 |
| uVar14 | (register, 0x5008, 8) | ? | — | 1649 | 2748 | 1099 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2756 | 4140 | 1384 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2756 | 4138 | 1382 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2754 | 2765 | 11 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2753 | 2765 | 12 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2752 | 4137 | 1385 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2751 | 2752 | 1 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2750 | 2751 | 1 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2749 | 2750 | 1 |
| uVar14 | (register, 0x5108, 8) | ? | — | 2748 | 2749 | 1 |
| fVar15 | (unique, 0x10000599, 4) | ? | — | 3445 | 4152 | 707 |
| fVar15 | (unique, 0x1000059d, 4) | ? | — | 3445 | 4153 | 708 |
| fVar15 | (register, 0x5000, 4) | ? | — | 475 | 481 | 6 |
| fVar15 | (register, 0x5000, 4) | ? | — | 954 | 955 | 1 |
| fVar15 | (register, 0x5020, 4) | ? | — | 329 | 359 | 30 |
| fVar15 | (register, 0x5020, 4) | ? | — | 982 | 3971 | 2989 |
| fVar15 | (register, 0x5040, 4) | ? | — | 709 | 719 | 10 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 310 | 4054 | 3744 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 181 | 4037 | 3856 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 618 | 4068 | 3450 |
| fVar6 | (unique, 0x100000c2, 4) | ? | — | 128 | 3489 | 3361 |
| fVar6 | (unique, 0x10000591, 4) | ? | — | 3395 | 4150 | 755 |
| fVar6 | (unique, 0x10000595, 4) | ? | — | 3395 | 4151 | 756 |
| fVar6 | (unique, 0x100005a1, 4) | ? | — | 3480 | 4154 | 674 |
| fVar6 | (unique, 0x100005a5, 4) | ? | — | 3480 | 4155 | 675 |
| fVar6 | (unique, 0x100005a9, 4) | ? | — | 3480 | 4156 | 676 |
| fVar6 | (unique, 0x100005ad, 4) | ? | — | 3480 | 4157 | 677 |
| fVar6 | (unique, 0x100005b1, 4) | ? | — | 3480 | 4158 | 678 |
| fVar6 | (unique, 0x100005b5, 4) | ? | — | 3480 | 4159 | 679 |
| fVar6 | (register, 0x5000, 4) | ? | — | 116 | 4162 | 4046 |
| fVar6 | (register, 0x5120, 4) | ? | — | 607 | 3480 | 2873 |
| fVar6 | (register, 0x5120, 4) | ? | — | 4155 | 4170 | 15 |
| BVar3 | (register, 0x4000, 1) | ? | — | 55 | 58 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 66 | 69 | 3 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 169 | 4035 | 3866 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 605 | 4066 | 3461 |
| fVar8 | (register, 0x5000, 4) | ? | — | 393 | 626 | 233 |
| fVar9 | (register, 0x5000, 4) | ? | — | 413 | 756 | 343 |
| auVar10 | (register, 0x5000, 16) | ? | — | 1643 | 1662 | 19 |
| fVar7 | (register, 0x5000, 4) | ? | — | 145 | 445 | 300 |
| fVar7 | (register, 0x5000, 4) | ? | — | 971 | 972 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 946 | 960 | 14 |
| fVar7 | (register, 0x5020, 4) | ? | — | 714 | 724 | 10 |
| fVar7 | (register, 0x5020, 4) | ? | — | 739 | 3542 | 2803 |
| fVar7 | (register, 0x5100, 4) | ? | — | 848 | 3547 | 2699 |
| fVar7 | (register, 0x5100, 4) | ? | — | 783 | 3547 | 2764 |
| fVar7 | (register, 0x5100, 4) | ? | — | 962 | 3547 | 2585 |
| fVar7 | (register, 0x5100, 4) | ? | — | 973 | 3547 | 2574 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 516 | 4159 | 3643 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 445 | 3462 | 3017 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 486 | 3462 | 2976 |
| local_d0 | (register, 0x5000, 4) | ? | — | 267 | 3578 | 3311 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3573 | 3573 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3573 | 3592 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3574 | 3592 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 340 | 3579 | 3239 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3579 | 3580 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3580 | 3581 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3581 | 3593 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3582 | 3593 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3583 | 3593 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3583 | 3591 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3584 | 3585 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3585 | 3591 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3586 | 3591 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3586 | 3587 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3587 | 3588 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3588 | 3589 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3589 | 3592 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3590 | 3592 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3590 | 3590 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1176 | 4042 | 2866 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1174 | 4074 | 2900 |
| pCVar1 | (unique, 0x10000561, 8) | ? | — | 1174 | 4144 | 2970 |
| pCVar1 | (unique, 0x10000569, 8) | ? | — | 1174 | 4145 | 2971 |
| pCVar1 | (unique, 0x10000581, 8) | ? | — | 1176 | 4148 | 2972 |
| pCVar1 | (unique, 0x10000589, 8) | ? | — | 1176 | 4149 | 2973 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1175 | 4092 | 2917 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1172 | 4108 | 2936 |
| pCVar2 | (unique, 0x10000551, 8) | ? | — | 1172 | 4142 | 2970 |
| pCVar2 | (unique, 0x10000559, 8) | ? | — | 1172 | 4143 | 2971 |
| pCVar2 | (unique, 0x10000571, 8) | ? | — | 1175 | 4146 | 2971 |
| pCVar2 | (unique, 0x10000579, 8) | ? | — | 1175 | 4147 | 2972 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 41 | 3636 | 3595 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3636 | 3655 | 19 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3637 | 3655 | 18 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3638 | 3639 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3639 | 3640 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3640 | 3641 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3641 | 3642 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3642 | 3643 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3643 | 3644 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3644 | 3656 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3645 | 3656 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3646 | 3656 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3646 | 3654 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3647 | 3648 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3648 | 3654 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3649 | 3654 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3649 | 3650 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3650 | 3651 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3651 | 3652 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3652 | 3655 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3653 | 3655 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3653 | 3653 | 0 |
| vp | (register, 0x4008, 8) | ? | — | 4023 | 4055 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (register, 0x5108, 8) | 0x594138 | COPY@0x594274, INDIRECT@0x59429c |
| fVar15 | (register, 0x5020, 4) | 0x59414c | FLOAT_LESSEQUAL@0x594160, FLOAT_ADD@0x5941d8, FLOAT2FLOAT@0x5941a4, FLOAT_ADD@0x5941c4,... |
| fVar6 | (unique, 0x100000c2, 4) | 0x593fe4 | CALL@0x593fec, CALL@0x594004, FLOAT_LESSEQUAL@0x594194, FLOAT_LESSEQUAL@0x59416c |
| fVar6 | (register, 0x5120, 4) | 0x5941e0 | STORE@0x5941e4, CALL@0x5942d0, CALL@0x5942ec |
| fVar7 | (register, 0x5100, 4) | 0x5942b8 | CALL@0x594328 |
| fVar7 | (register, 0x51a0, 4) | 0x594138 | STORE@0x594148, COPY@0x594148, FLOAT_LESSEQUAL@0x594160, CALLOTHER@0x5941dc, FLOAT2FLOA... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x594138 | INDIRECT@0x594278, INDIRECT@0x59429c, MULTIEQUAL@0x5942b8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5942b8 | INDIRECT@0x5942d0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x59432c | INDIRECT@0x594330 |
| pCVar1 | (unique, 0x3b500, 8) | 0x594040 | PTRSUB@0x594050, PTRSUB@0x594050, PTRSUB@0x594054 |
| pCVar1 | (unique, 0x3b500, 8) | 0x594208 | PTRSUB@0x594218, PTRSUB@0x594218, PTRSUB@0x594220 |
| pCVar2 | (unique, 0x3b500, 8) | 0x59404c | PTRSUB@0x594058, PTRSUB@0x594058, PTRSUB@0x59405c |
| pCVar2 | (unique, 0x3b500, 8) | 0x594214 | PTRSUB@0x59421c, PTRSUB@0x59421c, PTRSUB@0x594224 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x594138 | INDIRECT@0x594278, INDIRECT@0x59429c, MULTIEQUAL@0x5942b8 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x5942b8 | INDIRECT@0x5942d0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x59432c | INDIRECT@0x594330 |

### SSA Def-Use Graph

Nodes: 117 | Edges: 297

## Decompiler AST

Nodes: 905 | Edges: 904

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x593f48 | — |
| block_1 | BlockNode | B1 | 0x593f9c | — |
| block_2 | BlockNode | B2 | 0x593fb8 | — |
| block_3 | BlockNode | B3 | 0x593fe0 | — |
| block_4 | BlockNode | B4 | 0x593fe4 | — |
| block_5 | BlockNode | B5 | 0x594040 | — |
| block_6 | BlockNode | B6 | 0x594040 | — |
| block_7 | BlockNode | B7 | 0x59404c | — |
| block_8 | BlockNode | B8 | 0x59404c | — |
| block_9 | BlockNode | B9 | 0x594118 | — |
| block_10 | BlockNode | B10 | 0x594138 | — |
| block_11 | BlockNode | B11 | 0x594144 | — |
| block_12 | BlockNode | B12 | 0x59414c | — |
| block_13 | BlockNode | B13 | 0x594194 | — |
| block_14 | BlockNode | B14 | 0x5941d0 | — |
| block_15 | BlockNode | B15 | 0x59419c | — |
| block_16 | BlockNode | B16 | 0x59416c | — |
| block_17 | BlockNode | B17 | 0x5941bc | — |
| block_18 | BlockNode | B18 | 0x5941c8 | — |
| block_19 | BlockNode | B19 | 0x594174 | — |
| block_20 | BlockNode | B20 | 0x594188 | — |
| block_21 | BlockNode | B21 | 0x5941e0 | — |
| block_22 | BlockNode | B22 | 0x594208 | — |
| block_23 | BlockNode | B23 | 0x594208 | — |
| block_24 | BlockNode | B24 | 0x594214 | — |
| block_25 | BlockNode | B25 | 0x594214 | — |
| block_26 | BlockNode | B26 | 0x594274 | — |
| block_27 | BlockNode | B27 | 0x594258 | — |
| block_28 | BlockNode | B28 | 0x594284 | — |
| block_29 | BlockNode | B29 | 0x594268 | — |
| block_30 | BlockNode | B30 | 0x5942b8 | — |
| block_31 | BlockNode | B31 | 0x59432c | — |
| stmt_0 | StmtNode | assignment | 0x593f48 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x593f70 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x593f74 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x593f78 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x593f78 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_10 | StmtNode | call | 0x593f90 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000189, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x593f90 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x593f90 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x593f90 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x593f90 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x593f90 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x593f90 | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x593f90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x593f98 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x593f98 | 14 |
| expr_29 | ExprNode | None (ram, 0x59432c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x593fac | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000191, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x593fac | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x593fac | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x593fac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x593fac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x593fac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x593fac | 21 |
| expr_43 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x593fac | 22 |
| expr_45 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x593fb4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x593fb4 | 24 |
| expr_49 | ExprNode | None (ram, 0x59432c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x593fb8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x593fb8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x593fc8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005bd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x593fc8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_58 | StmtNode | assignment | 0x593fc8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x198, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x593fc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000381, 8) (unique, 0x100001d9, 8), (const, 0xf8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x593fc8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000381, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x593fc8 | 32 |
| expr_65 | ExprNode | (unique, 0x100005bd, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x593fcc | 33 |
| expr_67 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x593fd8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_70 | StmtNode | call | 0x593fdc | 35 |
| expr_71 | ExprNode | (unique, 0x100005c5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_72 | StmtNode | assignment | 0x593fdc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x100005c5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x593fe0 | 37 |
| expr_75 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x593fe0 | 38 |
| expr_77 | ExprNode | None (ram, 0x593fe4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x593fe0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000591, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x593fe0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000595, 4) (register, 0x5140, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x593fe4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x10000591, 4), (unique, 0x10000595, 4) | — | — |
| stmt_84 | StmtNode | call | 0x593fec | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000c2, 4), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x593fec | 43 |
| expr_87 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x593fec | 44 |
| expr_89 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x593fec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x593fec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x593fec | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x593fec | 48 |
| expr_97 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0x9852d8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x593fec | 49 |
| expr_99 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_100 | StmtNode | assignment | 0x593ff4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x593ff4 | 51 |
| expr_103 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 12), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | call | 0x594004 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000c2, 4), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x594004 | 53 |
| expr_107 | ExprNode | (register, 0x5108, 8) (register, 0x5008, 8), (const, 0x91, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x594004 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x91, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x594004 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x91, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x594004 | 56 |
| expr_113 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x91, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x594004 | 57 |
| expr_115 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0x985300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x594010 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_118 | StmtNode | call | 0x59401c | 59 |
| expr_119 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x59401c | 60 |
| expr_121 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0xa7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x59401c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59401c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x59401c | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x59401c | 64 |
| expr_129 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59401c | 65 |
| expr_131 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x970, 8) | — | — |
| stmt_132 | StmtNode | load | 0x594020 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x594020 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x594020 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x594028 | 69 |
| expr_139 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x594028 | 70 |
| expr_141 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x594028 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x594030 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x594030 | 73 |
| expr_147 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x594030 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x594034 | 75 |
| expr_151 | ExprNode | (unique, 0x10000229, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x594034 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x594038 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59403c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x594040 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x594040 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000581, 8), (unique, 0x10000589, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x594040 | 81 |
| expr_163 | ExprNode | (unique, 0x10000581, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x594040 | 82 |
| expr_165 | ExprNode | (unique, 0x10000589, 8) (unique, 0x100005c9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x594040 | 83 |
| expr_167 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x594044 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x594048 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x59404c | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x59404c | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000571, 8), (unique, 0x10000579, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59404c | 88 |
| expr_177 | ExprNode | (unique, 0x10000571, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59404c | 89 |
| expr_179 | ExprNode | (unique, 0x10000579, 8) (unique, 0x100005d1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x59404c | 90 |
| expr_181 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | load | 0x594050 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000489, 8) | — | — |
| stmt_184 | StmtNode | load | 0x594050 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x594050 | 93 |
| expr_187 | ExprNode | (unique, 0x10000249, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x594050 | 94 |
| expr_189 | ExprNode | (unique, 0x10000251, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x594050 | 95 |
| expr_191 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x594050 | 96 |
| expr_193 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x594050 | 97 |
| expr_195 | ExprNode | (unique, 0x10000489, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x594050 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003b9, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x594054 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x594054 | 100 |
| expr_201 | ExprNode | (unique, 0x10000261, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x594054 | 101 |
| expr_203 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x594054 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c9, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x594058 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000519, 8) | — | — |
| stmt_208 | StmtNode | load | 0x594058 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x594058 | 105 |
| expr_211 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x594058 | 106 |
| expr_213 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x594058 | 107 |
| expr_215 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x594058 | 108 |
| expr_217 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x594058 | 109 |
| expr_219 | ExprNode | (unique, 0x10000519, 8) (unique, 0x100004a1, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x594058 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a9, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x59405c | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x59405c | 112 |
| expr_225 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x59405c | 113 |
| expr_227 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x59405c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b9, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x594060 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x594064 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x594068 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x594074 | 118 |
| expr_237 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x594074 | 119 |
| expr_239 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x121, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x594074 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (const, 0x121, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x594074 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4), (const, 0x121, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x594074 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5040, 4), (const, 0x121, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x594074 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x121, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x594074 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x121, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x594074 | 125 |
| expr_251 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x121, 4) | — | — |
| stmt_252 | StmtNode | load | 0x594078 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x594078 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | load | 0x594084 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x594084 | 129 |
| expr_259 | ExprNode | (unique, 0x10000289, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x594084 | 130 |
| expr_261 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x594084 | 131 |
| expr_263 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x594084 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c9, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | load | 0x594088 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x594088 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x594088 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x594088 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x59408c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff34, 4) | — | — |
| stmt_276 | StmtNode | load | 0x594090 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_278 | StmtNode | load | 0x594090 | 139 |
| expr_279 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x594090 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x594090 | 141 |
| expr_283 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x594094 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff30, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x594094 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | load | 0x59409c | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x59409c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5940a0 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5940a4 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5940a4 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | load | 0x5940a8 | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5940a8 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5940b0 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff38, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5940b0 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5940b8 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5940b8 | 154 |
| expr_309 | ExprNode | (register, 0x5180, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5940bc | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5940c0 | 156 |
| expr_313 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5940c0 | 157 |
| expr_315 | ExprNode | (register, 0x51c0, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5940c4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0xbf2b851f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5940c8 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5940c8 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5940c8 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 16) (unique, 0x100005d9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5940c8 | 162 |
| expr_325 | ExprNode | (unique, 0x100005d9, 4) (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | call | 0x5940cc | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5940cc | 164 |
| expr_329 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100005dd, 16) | — | — |
| stmt_330 | StmtNode | assignment | 0x5940cc | 165 |
| expr_331 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x189, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5940cc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x189, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5940cc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x189, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5940cc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x189, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5940cc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x189, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5940cc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x189, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5940cc | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x189, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5940cc | 172 |
| expr_345 | ExprNode | (unique, 0x100005dd, 16) (register, 0x5000, 16) | — | — |
| stmt_346 | StmtNode | assignment | 0x5940d4 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x3f000000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5940d4 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5940d8 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5940d8 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 16) (unique, 0x100005ed, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5940d8 | 177 |
| expr_355 | ExprNode | (unique, 0x100005ed, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | call | 0x5940dc | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5940dc | 179 |
| expr_359 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100005f1, 16) | — | — |
| stmt_360 | StmtNode | assignment | 0x5940dc | 180 |
| expr_361 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x195, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5940dc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x195, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5940dc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x195, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5940dc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x195, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5940dc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x195, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5940dc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x195, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5940dc | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x195, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5940dc | 187 |
| expr_375 | ExprNode | (unique, 0x100005f1, 16) (register, 0x5000, 16) | — | — |
| stmt_376 | StmtNode | assignment | 0x5940e4 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5940e4 | 189 |
| expr_379 | ExprNode | (register, 0x5008, 8) (register, 0x5108, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5940e8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5940e8 | 191 |
| expr_383 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000601, 16) | — | — |
| stmt_384 | StmtNode | assignment | 0x5940e8 | 192 |
| expr_385 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x19d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5940e8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x19d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5940e8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x19d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5940e8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x19d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5940e8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x19d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5940e8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x19d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5940e8 | 198 |
| expr_397 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5940e8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000601, 16) (register, 0x5000, 16) | — | — |
| stmt_400 | StmtNode | load | 0x5940ec | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5940ec | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | load | 0x594100 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x594100 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x634, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x594108 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x59410c | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x59410c | 206 |
| expr_413 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x594110 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x43c30000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x594114 | 208 |
| expr_417 | ExprNode | None (ram, 0x594138, 1), (register, 0x100, 1) | — | — |
| stmt_418 | StmtNode | call | 0x594128 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (ram, 0x329920, 8), (const, 0xbdcccccd, 4), (const, 0x3... | — | — |
| stmt_420 | StmtNode | assignment | 0x594128 | 210 |
| expr_421 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x1db, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x594128 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1db, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x594128 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1db, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x594128 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1db, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x594128 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1db, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x594128 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1db, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x594128 | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1db, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x594130 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x594134 | 218 |
| expr_437 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | load | 0x594138 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x594138 | 220 |
| expr_441 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (register, 0x5108, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x594138 | 221 |
| expr_443 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x594138 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x594138 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x594138 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x594138 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x594138 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x594138 | 227 |
| expr_455 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x594138 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2f0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x59413c | 229 |
| expr_459 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x594140 | 230 |
| expr_461 | ExprNode | None (ram, 0x59414c, 1), (register, 0x100, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x594140 | 231 |
| expr_463 | ExprNode | (unique, 0x10000599, 4) (register, 0x5020, 4) | — | — |
| stmt_464 | StmtNode | store | 0x594148 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x594148 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x593f48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x593f70 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x593f74 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x593f78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x593f78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 5 | 0x593f90 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000189, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000189, 8), (unique, 0x4a500, 2), ... | inferred |
| 6 | 0x593f90 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x37, 4) | inferred |
| 7 | 0x593f90 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x37, 4) | inferred |
| 8 | 0x593f90 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | inferred |
| 9 | 0x593f90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x37, 4) | inferred |
| 10 | 0x593f90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | inferred |
| 11 | 0x593f90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37, 4) | inferred |
| 12 | 0x593f90 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 13 | 0x593f98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x593f98 | if ((unique, 0x31500, 1)) goto (ram, 0x59432c, 1) |  | (ram, 0x59432c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x593fac | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000191, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000191, 8), (const, 0x8a, 2), (con... | inferred |
| 16 | 0x593fac | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x42, 4) | inferred |
| 17 | 0x593fac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x42, 4) | inferred |
| 18 | 0x593fac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | inferred |
| 19 | 0x593fac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | inferred |
| 20 | 0x593fac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | inferred |
| 21 | 0x593fac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42, 4) | inferred |
| 22 | 0x593fac | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 23 | 0x593fb4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 24 | 0x593fb4 | if ((unique, 0x31500, 1)) goto (ram, 0x59432c, 1) |  | (ram, 0x59432c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x593fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x593fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 27 | 0x593fc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005bd, 8) | exact |
| 28 | 0x593fc8 | (unique, 0x100001d1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 29 | 0x593fc8 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x198, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x198, 8) | inferred |
| 30 | 0x593fc8 | (unique, 0x10000381, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0xf8, 8)) | (unique, 0x10000381, 8) | (unique, 0x100001d9, 8), (const, 0xf8, 8) | inferred |
| 31 | 0x593fc8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000381, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000381, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 32 | 0x593fc8 | (unique, 0x100005bd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005bd, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x593fcc | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x593fd8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3e6147ae, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e6147ae, 4) | inferred |
| 35 | 0x593fdc | (unique, 0x100005c5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100005c5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 36 | 0x593fdc | (register, 0x5000, 4) = cast((unique, 0x100005c5, 4)) | (register, 0x5000, 4) | (unique, 0x100005c5, 4) | inferred |
| 37 | 0x593fe0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x593fe0 | if ((unique, 0x177b00, 1)) goto (ram, 0x593fe4, 1) |  | (ram, 0x593fe4, 1), (unique, 0x177b00, 1) | inferred |
| 39 | 0x593fe0 | (unique, 0x10000591, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000591, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x593fe0 | (unique, 0x10000595, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000595, 4) | (register, 0x5140, 4) | inferred |
| 41 | 0x593fe4 | (unique, 0x100000c2, 4) = phi((unique, 0x10000591, 4), (unique, 0x10000595, 4)) | (unique, 0x100000c2, 4) | (unique, 0x10000591, 4), (unique, 0x10000595, 4) | inferred |
| 42 | 0x593fec | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000c2, 4), (const, 0x5, 2), (unique, 0x10000179, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000c2, 4), (const, 0x5, 2), (uniq... | inferred |
| 43 | 0x593fec | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x80, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x80, 4) | inferred |
| 44 | 0x593fec | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 45 | 0x593fec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x80, 4) | inferred |
| 46 | 0x593fec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x80, 4) | inferred |
| 47 | 0x593fec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 48 | 0x593fec | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0x9852d8, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0x9852d8, 8) | inferred |
| 49 | 0x593fec | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 50 | 0x593ff4 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 51 | 0x593ff4 | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 52 | 0x594004 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000c2, 4), (const, 0x5, 2), (unique, 0x10000181, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000c2, 4), (const, 0x5, 2), (uniq... | inferred |
| 53 | 0x594004 | (register, 0x5108, 8) = indirect((register, 0x5008, 8), (const, 0x91, 4)) | (register, 0x5108, 8) | (register, 0x5008, 8), (const, 0x91, 4) | inferred |
| 54 | 0x594004 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x91, 4) | inferred |
| 55 | 0x594004 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x91, 4) | inferred |
| 56 | 0x594004 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x91, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x91, 4) | inferred |
| 57 | 0x594004 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0x985300, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0x985300, 8) | inferred |
| 58 | 0x594010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 59 | 0x59401c | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x100001b1, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100001b1, 8) | inferred |
| 60 | 0x59401c | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0xa7, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0xa7, 4) | inferred |
| 61 | 0x59401c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa7, 4) | inferred |
| 62 | 0x59401c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa7, 4) | inferred |
| 63 | 0x59401c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa7, 4) | inferred |
| 64 | 0x59401c | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 65 | 0x59401c | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x970, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x970, 8) | inferred |
| 66 | 0x594020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x594020 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x594020 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 69 | 0x594028 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 70 | 0x594028 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 71 | 0x594028 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 72 | 0x594030 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x594030 | (unique, 0x10000219, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x594030 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x18, 8) | inferred |
| 75 | 0x594034 | (unique, 0x10000229, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x594034 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 77 | 0x594038 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x59403c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 79 | 0x594040 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x594040 | (unique, 0x3b500, 8) = phi((unique, 0x10000581, 8), (unique, 0x10000589, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000581, 8), (unique, 0x10000589, 8) | inferred |
| 81 | 0x594040 | (unique, 0x10000581, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000581, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x594040 | (unique, 0x10000589, 8) = copy((unique, 0x100005c9, 8)) | (unique, 0x10000589, 8) | (unique, 0x100005c9, 8) | inferred |
| 83 | 0x594040 | (unique, 0x100005c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c9, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x594044 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 85 | 0x594048 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x59404c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x59404c | (unique, 0x3b500, 8) = phi((unique, 0x10000571, 8), (unique, 0x10000579, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000571, 8), (unique, 0x10000579, 8) | inferred |
| 88 | 0x59404c | (unique, 0x10000571, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000571, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x59404c | (unique, 0x10000579, 8) = copy((unique, 0x100005d1, 8)) | (unique, 0x10000579, 8) | (unique, 0x100005d1, 8) | inferred |
| 90 | 0x59404c | (unique, 0x100005d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d1, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x594050 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000489, 8) | exact |
| 92 | 0x594050 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x594050 | (unique, 0x10000249, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x594050 | (unique, 0x10000251, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x594050 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 96 | 0x594050 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 97 | 0x594050 | (unique, 0x10000489, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 98 | 0x594050 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b9, 8), (const, 0x4, 8) | inferred |
| 99 | 0x594054 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x594054 | (unique, 0x10000261, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x594054 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 102 | 0x594054 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c9, 8), (const, 0x8, 8) | inferred |
| 103 | 0x594058 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 104 | 0x594058 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x594058 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x594058 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x594058 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 108 | 0x594058 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 109 | 0x594058 | (unique, 0x10000519, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 110 | 0x594058 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a9, 8), (const, 0x4, 8) | inferred |
| 111 | 0x59405c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x59405c | (unique, 0x100003f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x59405c | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 114 | 0x59405c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b9, 8), (const, 0x8, 8) | inferred |
| 115 | 0x594060 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x594064 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x594068 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x594074 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 119 | 0x594074 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x121, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x121, 4) | inferred |
| 120 | 0x594074 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x121, 4) | inferred |
| 121 | 0x594074 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x121, 4) | inferred |
| 122 | 0x594074 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x121, 4) | inferred |
| 123 | 0x594074 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x121, 4) | inferred |
| 124 | 0x594074 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x121, 4) | inferred |
| 125 | 0x594074 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x121, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x121, 4) | inferred |
| 126 | 0x594078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x594078 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 128 | 0x594084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x594084 | (unique, 0x10000289, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x594084 | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 131 | 0x594084 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 132 | 0x594084 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c9, 8), (const, 0x18, 8) | inferred |
| 133 | 0x594088 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x594088 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 135 | 0x594088 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 136 | 0x594088 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 137 | 0x59408c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 138 | 0x594090 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 139 | 0x594090 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x594090 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 141 | 0x594090 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 142 | 0x594094 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x594094 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x59409c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x59409c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 146 | 0x5940a0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 147 | 0x5940a4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 148 | 0x5940a4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x5940a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x5940a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 151 | 0x5940b0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff38, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x5940b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x5940b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 154 | 0x5940b8 | (register, 0x5180, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 155 | 0x5940bc | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x5940c0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 157 | 0x5940c0 | (register, 0x51c0, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 158 | 0x5940c4 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (const, 0xbf2b851f, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0xbf2b851f, 4) | inferred |
| 159 | 0x5940c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x5940c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x5940c8 | (register, 0x5000, 16) = int_zext((unique, 0x100005d9, 4)) | (register, 0x5000, 16) | (unique, 0x100005d9, 4) | inferred |
| 162 | 0x5940c8 | (unique, 0x100005d9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005d9, 4) | (register, 0x5000, 4) | inferred |
| 163 | 0x5940cc | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 164 | 0x5940cc | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005dd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005dd, 16) | inferred |
| 165 | 0x5940cc | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x189, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x189, 4) | inferred |
| 166 | 0x5940cc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x189, 4) | inferred |
| 167 | 0x5940cc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x189, 4) | inferred |
| 168 | 0x5940cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x189, 4) | inferred |
| 169 | 0x5940cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x189, 4) | inferred |
| 170 | 0x5940cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x189, 4) | inferred |
| 171 | 0x5940cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x189, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x189, 4) | inferred |
| 172 | 0x5940cc | (unique, 0x100005dd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005dd, 16) | (register, 0x5000, 16) | inferred |
| 173 | 0x5940d4 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x3f000000, 4) | inferred |
| 174 | 0x5940d4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 175 | 0x5940d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x5940d8 | (register, 0x5000, 16) = int_zext((unique, 0x100005ed, 4)) | (register, 0x5000, 16) | (unique, 0x100005ed, 4) | inferred |
| 177 | 0x5940d8 | (unique, 0x100005ed, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005ed, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x5940dc | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 179 | 0x5940dc | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005f1, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005f1, 16) | inferred |
| 180 | 0x5940dc | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x195, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x195, 4) | inferred |
| 181 | 0x5940dc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x195, 4) | inferred |
| 182 | 0x5940dc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x195, 4) | inferred |
| 183 | 0x5940dc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x195, 4) | inferred |
| 184 | 0x5940dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x195, 4) | inferred |
| 185 | 0x5940dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x195, 4) | inferred |
| 186 | 0x5940dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x195, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x195, 4) | inferred |
| 187 | 0x5940dc | (unique, 0x100005f1, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005f1, 16) | (register, 0x5000, 16) | inferred |
| 188 | 0x5940e4 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 189 | 0x5940e4 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 190 | 0x5940e8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 191 | 0x5940e8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000601, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000601, 16) | inferred |
| 192 | 0x5940e8 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x19d, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x19d, 4) | inferred |
| 193 | 0x5940e8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x19d, 4) | inferred |
| 194 | 0x5940e8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x19d, 4) | inferred |
| 195 | 0x5940e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x19d, 4) | inferred |
| 196 | 0x5940e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19d, 4) | inferred |
| 197 | 0x5940e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19d, 4) | inferred |
| 198 | 0x5940e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19d, 4) | inferred |
| 199 | 0x5940e8 | (unique, 0x10000601, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000601, 16) | (register, 0x5000, 16) | inferred |
| 200 | 0x5940ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x5940ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 202 | 0x594100 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x594100 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 204 | 0x594108 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 205 | 0x59410c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x59410c | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x594110 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x43c30000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x43c30000, 4) | inferred |
| 208 | 0x594114 | if ((register, 0x100, 1)) goto (ram, 0x594138, 1) |  | (ram, 0x594138, 1), (register, 0x100, 1) | inferred |
| 209 | 0x594128 | (register, 0x5000, 4) = (ram, 0x329920, 8)((const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4) | inferred |
| 210 | 0x594128 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x1db, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x1db, 4) | inferred |
| 211 | 0x594128 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1db, 4) | inferred |
| 212 | 0x594128 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1db, 4) | inferred |
| 213 | 0x594128 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1db, 4) | inferred |
| 214 | 0x594128 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1db, 4) | inferred |
| 215 | 0x594128 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1db, 4) | inferred |
| 216 | 0x594128 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1db, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1db, 4) | inferred |
| 217 | 0x594130 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 218 | 0x594134 | (register, 0x51a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x594138 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x594138 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8) | inferred |
| 221 | 0x594138 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 222 | 0x594138 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 223 | 0x594138 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 224 | 0x594138 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 225 | 0x594138 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 226 | 0x594138 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 227 | 0x594138 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 228 | 0x594138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 229 | 0x59413c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 230 | 0x594140 | if ((register, 0x100, 1)) goto (ram, 0x59414c, 1) |  | (ram, 0x59414c, 1), (register, 0x100, 1) | inferred |
| 231 | 0x594140 | (unique, 0x10000599, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000599, 4) | (register, 0x5020, 4) | inferred |
| 232 | 0x594148 | *((unique, 0xc000, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | exact |
| 233 | 0x594148 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x204, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x204, 4) | inferred |
| 234 | 0x594148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 235 | 0x594148 | (unique, 0x1000059d, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000059d, 4) | (register, 0x51a0, 4) | inferred |
| 236 | 0x59414c | (register, 0x5020, 4) = phi((unique, 0x10000599, 4), (unique, 0x1000059d, 4)) | (register, 0x5020, 4) | (unique, 0x10000599, 4), (unique, 0x1000059d, 4) | inferred |
| 237 | 0x59414c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 238 | 0x594160 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 239 | 0x594168 | if ((register, 0x100, 1)) goto (ram, 0x594194, 1) |  | (ram, 0x594194, 1), (register, 0x100, 1) | inferred |
| 240 | 0x59416c | (register, 0x100, 1) = float_lessequal((const, 0x3f2147ae, 4), (unique, 0x100000c2, 4)) | (register, 0x100, 1) | (const, 0x3f2147ae, 4), (unique, 0x100000c2, 4) | inferred |
| 241 | 0x594170 | if ((register, 0x100, 1)) goto (ram, 0x5941bc, 1) |  | (ram, 0x5941bc, 1), (register, 0x100, 1) | inferred |
| 242 | 0x594184 | (unique, 0x1000015c, 4) = float_add((register, 0x5020, 4), (const, 0xbcf5c28f, 4)) | (unique, 0x1000015c, 4) | (register, 0x5020, 4), (const, 0xbcf5c28f, 4) | inferred |
| 243 | 0x594188 | (unique, 0x177900, 1) = float_lessequal((unique, 0x1000015c, 4), (register, 0x51a0, 4)) | (unique, 0x177900, 1) | (unique, 0x1000015c, 4), (register, 0x51a0, 4) | inferred |
| 244 | 0x594188 | if ((unique, 0x177900, 1)) goto (ram, 0x59418c, 1) |  | (ram, 0x59418c, 1), (unique, 0x177900, 1) | inferred |
| 245 | 0x594188 | (unique, 0x100005b1, 4) = copy((unique, 0x1000015c, 4)) | (unique, 0x100005b1, 4) | (unique, 0x1000015c, 4) | inferred |
| 246 | 0x594188 | (unique, 0x100005b5, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005b5, 4) | (register, 0x51a0, 4) | inferred |
| 247 | 0x594194 | (register, 0x100, 1) = float_lessequal((const, 0x3f2147ae, 4), (unique, 0x100000c2, 4)) | (register, 0x100, 1) | (const, 0x3f2147ae, 4), (unique, 0x100000c2, 4) | inferred |
| 248 | 0x594198 | if ((register, 0x100, 1)) goto (ram, 0x5941d0, 1) |  | (ram, 0x5941d0, 1), (register, 0x100, 1) | inferred |
| 249 | 0x5941a4 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 250 | 0x5941a8 | (register, 0x5060, 8) = float2float((register, 0x51a0, 4)) | (register, 0x5060, 8) | (register, 0x51a0, 4) | inferred |
| 251 | 0x5941ac | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f9eb851eb851eb8, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f9eb851eb851eb8, 8) | inferred |
| 252 | 0x5941b0 | (unique, 0x10000615, 8) = (const, 0xa9, 4)((register, 0x5020, 8), (register, 0x5060, 8)) | (unique, 0x10000615, 8) | (const, 0xa9, 4), (register, 0x5020, 8), (register, 0x5060, 8) | inferred |
| 253 | 0x5941b0 | (register, 0x5020, 8) = cast((unique, 0x10000615, 8)) | (register, 0x5020, 8) | (unique, 0x10000615, 8) | inferred |
| 254 | 0x5941b4 | (register, 0x5120, 4) = float2float((register, 0x5020, 8)) | (register, 0x5120, 4) | (register, 0x5020, 8) | inferred |
| 255 | 0x5941b8 | branch((ram, 0x5941e0, 1)) |  | (ram, 0x5941e0, 1) | inferred |
| 256 | 0x5941b8 | (unique, 0x100005a1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005a1, 4) | (register, 0x5120, 4) | inferred |
| 257 | 0x5941c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbbaec33c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbbaec33c, 4) | inferred |
| 258 | 0x5941c8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x5941c8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5941cc, 1) |  | (ram, 0x5941cc, 1), (unique, 0x177b00, 1) | inferred |
| 260 | 0x5941c8 | (unique, 0x100005a9, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005a9, 4) | (register, 0x51a0, 4) | inferred |
| 261 | 0x5941c8 | (unique, 0x100005ad, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005ad, 4) | (register, 0x5020, 4) | inferred |
| 262 | 0x5941d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3baec33c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3baec33c, 4) | inferred |
| 263 | 0x5941dc | (unique, 0x10000611, 4) = (const, 0xa9, 4)((register, 0x51a0, 4), (register, 0x5020, 4)) | (unique, 0x10000611, 4) | (const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x5941dc | (unique, 0x100005a5, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005a5, 4) | (register, 0x5120, 4) | inferred |
| 265 | 0x5941dc | (register, 0x5120, 4) = cast((unique, 0x10000611, 4)) | (register, 0x5120, 4) | (unique, 0x10000611, 4) | inferred |
| 266 | 0x5941e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x5941e0 | (register, 0x5120, 4) = phi((unique, 0x100005a1, 4), (unique, 0x100005a5, 4), (unique, 0x100005a9, 4), (unique, 0x100005ad, 4), (unique, 0x100005b1, 4), (unique, 0x100005b5, 4)) | (register, 0x5120, 4) | (unique, 0x100005a1, 4), (unique, 0x100005a5, 4), (unique, 0x100005... | inferred |
| 268 | 0x5941e0 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5941e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 270 | 0x5941e4 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 271 | 0x5941e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x25f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x25f, 4) | inferred |
| 272 | 0x5941e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 273 | 0x5941ec | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 274 | 0x5941ec | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5941ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 276 | 0x5941f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x5941f0 | (unique, 0x10000311, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5941f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000311, 8), (const, 0x18, 8) | inferred |
| 279 | 0x5941f4 | (unique, 0x10000321, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5941f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 281 | 0x5941f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 282 | 0x5941f8 | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 283 | 0x5941fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 284 | 0x5941fc | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 285 | 0x594200 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 286 | 0x594204 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 287 | 0x594208 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 288 | 0x594208 | (unique, 0x3b500, 8) = phi((unique, 0x10000561, 8), (unique, 0x10000569, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000561, 8), (unique, 0x10000569, 8) | inferred |
| 289 | 0x594208 | (unique, 0x10000561, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000561, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x594208 | (unique, 0x10000569, 8) = copy((unique, 0x1000061d, 8)) | (unique, 0x10000569, 8) | (unique, 0x1000061d, 8) | inferred |
| 291 | 0x594208 | (unique, 0x1000061d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061d, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x59420c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 293 | 0x594210 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 294 | 0x594214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 295 | 0x594214 | (unique, 0x3b500, 8) = phi((unique, 0x10000551, 8), (unique, 0x10000559, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000551, 8), (unique, 0x10000559, 8) | inferred |
| 296 | 0x594214 | (unique, 0x10000551, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000551, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x594214 | (unique, 0x10000559, 8) = copy((unique, 0x10000625, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000625, 8) | inferred |
| 298 | 0x594214 | (unique, 0x10000625, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000625, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x594218 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 300 | 0x594218 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 301 | 0x594218 | (unique, 0x10000341, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x594218 | (unique, 0x10000349, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 303 | 0x594218 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 304 | 0x594218 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 305 | 0x594218 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 306 | 0x594218 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000439, 8), (const, 0x4, 8) | inferred |
| 307 | 0x59421c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000539, 8) | exact |
| 308 | 0x59421c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 309 | 0x59421c | (unique, 0x10000449, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 310 | 0x59421c | (unique, 0x10000451, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 311 | 0x59421c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 312 | 0x59421c | (unique, 0x100004f1, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 313 | 0x59421c | (unique, 0x10000539, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 314 | 0x59421c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004f1, 8), (const, 0x4, 8) | inferred |
| 315 | 0x594220 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x594220 | (unique, 0x10000361, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 317 | 0x594220 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 318 | 0x594220 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000461, 8), (const, 0x8, 8) | inferred |
| 319 | 0x594224 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x594224 | (unique, 0x10000471, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x594224 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 322 | 0x594224 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000509, 8), (const, 0x8, 8) | inferred |
| 323 | 0x59422c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 324 | 0x594230 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 325 | 0x594234 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 326 | 0x594238 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x594238 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x594240 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 329 | 0x594244 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 330 | 0x594244 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x594248 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 332 | 0x59424c | (register, 0x100, 1) = float_lessequal((const, 0x43000000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x43000000, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x594250 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 334 | 0x594250 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 335 | 0x594254 | if ((register, 0x100, 1)) goto (ram, 0x594274, 1) |  | (ram, 0x594274, 1), (register, 0x100, 1) | inferred |
| 336 | 0x594260 | (register, 0x100, 1) = float_lessequal((const, 0x42400000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x42400000, 4), (register, 0x5020, 4) | inferred |
| 337 | 0x594264 | if ((register, 0x100, 1)) goto (ram, 0x594284, 1) |  | (ram, 0x594284, 1), (register, 0x100, 1) | inferred |
| 338 | 0x59426c | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 339 | 0x594270 | branch((ram, 0x5942b8, 1)) |  | (ram, 0x5942b8, 1) | inferred |
| 340 | 0x594274 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 341 | 0x594274 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 342 | 0x594274 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 343 | 0x594278 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 344 | 0x594278 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000062d, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000062d, 16) | inferred |
| 345 | 0x594278 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3cb, 4) | inferred |
| 346 | 0x594278 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3cb, 4) | inferred |
| 347 | 0x594278 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3cb, 4) | inferred |
| 348 | 0x594278 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3cb, 4) | inferred |
| 349 | 0x594278 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4) | inferred |
| 350 | 0x594278 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3cb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3cb, 4) | inferred |
| 351 | 0x594278 | (unique, 0x1000062d, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000062d, 16) | (register, 0x5000, 16) | inferred |
| 352 | 0x59427c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 353 | 0x59427c | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 354 | 0x594280 | branch((ram, 0x5942b8, 1)) |  | (ram, 0x5942b8, 1) | inferred |
| 355 | 0x594294 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2400000, 4) | inferred |
| 356 | 0x594298 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 357 | 0x594298 | (register, 0x5000, 16) = int_zext((unique, 0x1000063d, 4)) | (register, 0x5000, 16) | (unique, 0x1000063d, 4) | inferred |
| 358 | 0x594298 | (unique, 0x1000063d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000063d, 4) | (register, 0x5000, 4) | inferred |
| 359 | 0x59429c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 360 | 0x59429c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000641, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000641, 16) | inferred |
| 361 | 0x59429c | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x3b2, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x3b2, 4) | inferred |
| 362 | 0x59429c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3b2, 4) | inferred |
| 363 | 0x59429c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3b2, 4) | inferred |
| 364 | 0x59429c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3b2, 4) | inferred |
| 365 | 0x59429c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3b2, 4) | inferred |
| 366 | 0x59429c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b2, 4) | inferred |
| 367 | 0x59429c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b2, 4) | inferred |
| 368 | 0x59429c | (unique, 0x10000641, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000641, 16) | (register, 0x5000, 16) | inferred |
| 369 | 0x5942a4 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 370 | 0x5942a4 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 371 | 0x5942a4 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 372 | 0x5942a8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 373 | 0x5942a8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000651, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000651, 16) | inferred |
| 374 | 0x5942a8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4) | inferred |
| 375 | 0x5942a8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3ba, 4) | inferred |
| 376 | 0x5942a8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3ba, 4) | inferred |
| 377 | 0x5942a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3ba, 4) | inferred |
| 378 | 0x5942a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3ba, 4) | inferred |
| 379 | 0x5942a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3ba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3ba, 4) | inferred |
| 380 | 0x5942a8 | (unique, 0x10000651, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000651, 16) | (register, 0x5000, 16) | inferred |
| 381 | 0x5942ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 382 | 0x5942b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 383 | 0x5942b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x5942b4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 385 | 0x5942b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 386 | 0x5942b8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 387 | 0x5942b8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 388 | 0x5942b8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 389 | 0x5942b8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 390 | 0x5942b8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 391 | 0x5942b8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 392 | 0x5942d0 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (const, 0x28, 2), (const, 0x0, 2), (register, 0x51a0, 4), (register, 0x5120, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const,... | inferred |
| 393 | 0x5942d0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x321, 4) | inferred |
| 394 | 0x5942d0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x321, 4) | inferred |
| 395 | 0x5942d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x321, 4) | inferred |
| 396 | 0x5942d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x321, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x321, 4) | inferred |
| 397 | 0x5942d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x321, 4) | inferred |
| 398 | 0x5942d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x321, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x321, 4) | inferred |
| 399 | 0x5942ec | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x28, 2), (const, 0x1, 2), (register, 0x5160, 4), (register, 0x5120, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 400 | 0x5942ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x32d, 4) | inferred |
| 401 | 0x5942ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x32d, 4) | inferred |
| 402 | 0x5942ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x32d, 4) | inferred |
| 403 | 0x5942ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x32d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x32d, 4) | inferred |
| 404 | 0x5942ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x32d, 4) | inferred |
| 405 | 0x5942ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x32d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x32d, 4) | inferred |
| 406 | 0x59430c | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x3, 2), (const, 0x28, 2), (const, 0x3, 2), (register, 0x5140, 4), (const, 0x3f800000, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const,... | inferred |
| 407 | 0x59430c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x342, 4) | inferred |
| 408 | 0x59430c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x342, 4) | inferred |
| 409 | 0x59430c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x342, 4) | inferred |
| 410 | 0x59430c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x342, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x342, 4) | inferred |
| 411 | 0x59430c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x342, 4) | inferred |
| 412 | 0x59430c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x342, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x342, 4) | inferred |
| 413 | 0x594328 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x1, 2), (const, 0x13, 2), (const, 0x3, 2), (register, 0x5100, 4), (const, 0x3f800000, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (const,... | inferred |
| 414 | 0x594328 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x350, 4) | inferred |
| 415 | 0x594328 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x350, 4) | inferred |
| 416 | 0x594328 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x350, 4) | inferred |
| 417 | 0x594328 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x350, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x350, 4) | inferred |
| 418 | 0x594328 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x350, 4) | inferred |
| 419 | 0x594328 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x350, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x350, 4) | inferred |
| 420 | 0x59432c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 421 | 0x59432c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 422 | 0x59432c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 423 | 0x59432c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 424 | 0x59432c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 425 | 0x59432c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 426 | 0x59432c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 427 | 0x594330 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x594330 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x359, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x359, 4) | inferred |
| 429 | 0x594330 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x359, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x359, 4) | inferred |
| 430 | 0x594330 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x359, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x359, 4) | inferred |
| 431 | 0x594330 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x359, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x359, 4) | inferred |
| 432 | 0x594330 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x359, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x359, 4) | inferred |
| 433 | 0x594330 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x359, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x359, 4) | inferred |
| 434 | 0x594354 | return  |  | (const, 0x0, 8) | inferred |
| 435 | 0x594354 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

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
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x593f48\n0x593f98"]
    BB1["Block 1\n0x593f9c\n0x593fb4"]
    BB2["Block 2\n0x593fb8\n0x593fe0"]
    BB3["Block 3\n0x593fe0\n0x593fe0"]
    BB4["Block 4\n0x593fe4\n0x594040"]
    BB5["Block 5\n0x594040\n0x594040"]
    BB6["Block 6\n0x594040\n0x59404c"]
    BB7["Block 7\n0x59404c\n0x59404c"]
    BB8["Block 8\n0x59404c\n0x594114"]
    BB9["Block 9\n0x594118\n0x594134"]
    BB10["Block 10\n0x594138\n0x594140"]
    BB11["Block 11\n0x594144\n0x594148"]
    BB12["Block 12\n0x59414c\n0x594168"]
    BB13["Block 13\n0x594194\n0x594198"]
    BB14["Block 14\n0x5941d0\n0x5941dc"]
    BB15["Block 15\n0x59419c\n0x5941b8"]
    BB16["Block 16\n0x59416c\n0x594170"]
    BB17["Block 17\n0x5941bc\n0x5941c8"]
    BB18["Block 18\n0x5941c8\n0x5941c8"]
    BB19["Block 19\n0x594174\n0x594188"]
    BB20["Block 20\n0x594188\n0x594188"]
    BB21["Block 21\n0x5941e0\n0x594208"]
    BB22["Block 22\n0x594208\n0x594208"]
    BB23["Block 23\n0x594208\n0x594214"]
    BB24["Block 24\n0x594214\n0x594214"]
    BB25["Block 25\n0x594214\n0x594254"]
    BB26["Block 26\n0x594274\n0x594280"]
    BB27["Block 27\n0x594258\n0x594264"]
    BB28["Block 28\n0x594284\n0x5942b4"]
    BB29["Block 29\n0x594268\n0x594270"]
    BB30["Block 30\n0x5942b8\n0x594328"]
    BB31["Block 31\n0x59432c\n0x594354"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593f48 | 0x593f98 | 0 | 2 |
| 1 | 0x593f9c | 0x593fb4 | 1 | 2 |
| 2 | 0x593fb8 | 0x593fe0 | 1 | 2 |
| 3 | 0x593fe0 | 0x593fe0 | 1 | 1 |
| 4 | 0x593fe4 | 0x594040 | 2 | 2 |
| 5 | 0x594040 | 0x594040 | 1 | 1 |
| 6 | 0x594040 | 0x59404c | 2 | 2 |
| 7 | 0x59404c | 0x59404c | 1 | 1 |
| 8 | 0x59404c | 0x594114 | 2 | 2 |
| 9 | 0x594118 | 0x594134 | 1 | 1 |
| 10 | 0x594138 | 0x594140 | 2 | 2 |
| 11 | 0x594144 | 0x594148 | 1 | 1 |
| 12 | 0x59414c | 0x594168 | 2 | 2 |
| 13 | 0x594194 | 0x594198 | 1 | 2 |
| 14 | 0x5941d0 | 0x5941dc | 1 | 1 |
| 15 | 0x59419c | 0x5941b8 | 1 | 1 |
| 16 | 0x59416c | 0x594170 | 1 | 2 |
| 17 | 0x5941bc | 0x5941c8 | 1 | 2 |
| 18 | 0x5941c8 | 0x5941c8 | 1 | 1 |
| 19 | 0x594174 | 0x594188 | 1 | 2 |
| 20 | 0x594188 | 0x594188 | 1 | 1 |
| 21 | 0x5941e0 | 0x594208 | 6 | 2 |
| 22 | 0x594208 | 0x594208 | 1 | 1 |
| 23 | 0x594208 | 0x594214 | 2 | 2 |
| 24 | 0x594214 | 0x594214 | 1 | 1 |
| 25 | 0x594214 | 0x594254 | 2 | 2 |
| 26 | 0x594274 | 0x594280 | 1 | 1 |
| 27 | 0x594258 | 0x594264 | 1 | 2 |
| 28 | 0x594284 | 0x5942b4 | 1 | 1 |
| 29 | 0x594268 | 0x594270 | 1 | 1 |
| 30 | 0x5942b8 | 0x594328 | 3 | 1 |
| 31 | 0x59432c | 0x594354 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x593f48\n0x593f9b"]
    BB1["Block 1\n0x593f9c\n0x593fb7"]
    BB2["Block 2\n0x593fb8\n0x594117"]
    BB3["Block 3\n0x594118\n0x594137"]
    BB4["Block 4\n0x594138\n0x594143"]
    BB5["Block 5\n0x594144\n0x59414b"]
    BB6["Block 6\n0x59414c\n0x59416b"]
    BB7["Block 7\n0x59416c\n0x594173"]
    BB8["Block 8\n0x594174\n0x594193"]
    BB9["Block 9\n0x594194\n0x59419b"]
    BB10["Block 10\n0x59419c\n0x5941bb"]
    BB11["Block 11\n0x5941bc\n0x5941cf"]
    BB12["Block 12\n0x5941d0\n0x5941df"]
    BB13["Block 13\n0x5941e0\n0x594257"]
    BB14["Block 14\n0x594258\n0x594267"]
    BB15["Block 15\n0x594268\n0x594273"]
    BB16["Block 16\n0x594274\n0x594283"]
    BB17["Block 17\n0x594284\n0x5942b7"]
    BB18["Block 18\n0x5942b8\n0x59432b"]
    BB19["Block 19\n0x59432c\n0x594357"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x593f48 | 0x593f9b | 21 |
| 1 | 0x593f9c | 0x593fb7 | 7 |
| 2 | 0x593fb8 | 0x594117 | 88 |
| 3 | 0x594118 | 0x594137 | 8 |
| 4 | 0x594138 | 0x594143 | 3 |
| 5 | 0x594144 | 0x59414b | 2 |
| 6 | 0x59414c | 0x59416b | 8 |
| 7 | 0x59416c | 0x594173 | 2 |
| 8 | 0x594174 | 0x594193 | 8 |
| 9 | 0x594194 | 0x59419b | 2 |
| 10 | 0x59419c | 0x5941bb | 8 |
| 11 | 0x5941bc | 0x5941cf | 5 |
| 12 | 0x5941d0 | 0x5941df | 4 |
| 13 | 0x5941e0 | 0x594257 | 30 |
| 14 | 0x594258 | 0x594267 | 4 |
| 15 | 0x594268 | 0x594273 | 3 |
| 16 | 0x594274 | 0x594283 | 4 |
| 17 | 0x594284 | 0x5942b7 | 13 |
| 18 | 0x5942b8 | 0x59432b | 29 |
| 19 | 0x59432c | 0x594357 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 12 | 21 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyHeli["ProcessDummyHeli"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessDummyHeli
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyHeli -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyHeli -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    ProcessDummyHeli -->|"call"| None_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyHeli -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyHeli -->|"call"| GetPiecewiseLinear_callee
    operator__callee["operator="]
    ProcessDummyHeli -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ProcessDummyHeli -->|"call"| Normalise_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyHeli -->|"call"| AudioLog10_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessDummyHeli -->|"call"| GetRandomNumberInRange_callee
    None_callee[""]
    ProcessDummyHeli -->|"call"| None_callee
    None_callee[""]
    ProcessDummyHeli -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyHeli -->|"call"| AudioLog10_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyHeli -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessDummyHeli -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x593f90` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x593fac` | No | Yes | IsSoundBankLoaded |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593fdc` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x593fec` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x594004` | No | Yes | GetPiecewiseLinear |
| `operator=` | `CMatrix` | `0x323730` | `0x59401c` | No | Yes | operator= |
| `Normalise` | `CVector` | `0x32b8a0` | `0x594074` | No | Yes | Normalise |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5940cc` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5940dc` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5940e8` | No | Yes | AudioLog10 |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x594128` | No | Yes | GetRandomNumberInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5941b0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5941dc` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594278` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x59429c` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5942a8` | No | Yes | AudioLog10 |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5942d0` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5942ec` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x59430c` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x594328` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x594330` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772d0` | — | — | INDIRECTION | No | Yes |
| `0x8ca8d0` | — | — | DATA | No | Yes |
| `0x58f55c` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
