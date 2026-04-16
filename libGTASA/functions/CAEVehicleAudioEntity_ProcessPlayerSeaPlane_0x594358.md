# Function: `ProcessPlayerSeaPlane`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerSeaPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594358` |
| **Signature** | `void ProcessPlayerSeaPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 264 |
| **Body Range** | `0x594358` .. `0x594777` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:7623
DWARF DIE: 91c3c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerSeaPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x594358
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerSeaPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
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
/* AEVehicleAudioEntity.cpp:7623
   DWARF DIE: 91c3c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerSeaPlane(CAEVehicleAudioEntity * this, cVehicleParams
   * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerSeaPlane(CAEVehicleAudioEntity *this,cVehicleParams *vp)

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
  undefined1[16] auVar9 [16];
  undefined1[16] auVar10 [16];
  undefined1[16] auVar11 [16];
  undefined1[16] auVar12 [16];
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  CVector local_d0;
  CMatrix CStack_c0;
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: CBoat * pSeaPlane@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float fClimb@[???]
                       Unresolved local var: float fRoll@[???]
                       Unresolved local var: float xy_normalised@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: float FrontLinearVolume@[???]
                       Unresolved local var: float RearLinearVolume@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float DistantLinearVolume@[???]
                       Unresolved local var: float FrontVolume@[???]
                       Unresolved local var: float RearVolume@[???]
                       Unresolved local var: float NearVolume@[???]
                       Unresolved local var: float fDistanceFromCamera@[???]
                       Unresolved local var: float DistantVolume@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_c0.m_pRwMat = (RwMatrix *)0x0;
  CStack_c0.m_owner = 0;
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
  if ((BVar3 != '\0') &&
     (BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13), BVar3 != '\0')) {
                    /* Begin: inline void GetAccelAndBrake(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: CPad * pPad@[???] */
    fVar13 = *(float *)((long)&vp->pVehicle[1].super_CPhysical.super_CEntity.super_CPlaceable.
                               _vptr_CPlaceable + 4);
    if ((s_pPlayerDriver == (CPlayerPed *)0x0) ||
       (((this->m_bPlayerDriverAboutToExit != '\0' ||
         ((s_pPlayerDriver->super_CPed).m_nPedState == PED_ARRESTED)) ||
        (bVar4 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), !bVar4)))) {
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
    fVar13 = (float)NEON_fminnm(fVar13 / 0.22,0x3f800000);
    fVar22 = pCVar7->xy;
    fVar23 = pCVar7->yy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar17 = pCVar7->xx;
    fVar20 = pCVar7->yx;
    fVar24 = pCVar7->zy;
    fVar21 = pCVar7->zx;
    fVar27 = (fVar23 * local_d0.super_RwV3d.y + local_d0.super_RwV3d.x * fVar22 +
             local_d0.super_RwV3d.z * fVar24) * 0.5 + 0.5;
    dVar16 = 0.0;
    if (0.2 <= fVar13) {
      dVar16 = (double)((fVar13 + -0.2) / 0.8);
    }
    if (dVar16 <= 0.2) {
      dVar16 = 0.2;
    }
    auVar9 = ZEXT416(0x3dcccccd);
    if (vp->ThisAccel < 1) {
      auVar9 = ZEXT816(0);
    }
    fVar25 = (float)dVar16;
    auVar10._4_4_ = 0;
    auVar10._0_4_ = fVar25;
    uVar26 = 0;
    fVar15 = auVar9._0_4_ + -0.05;
    if (vp->ThisBrake < 1) {
      fVar15 = auVar9._0_4_;
    }
    auVar9._0_4_ = fVar25 - fVar25 * fVar27;
    fVar8 = CAEAudioUtility::AudioLog10((float)(float16)auVar9);
    fVar27 = CAEAudioUtility::AudioLog10
                       ((float)(float16)ZEXT416((uint)((fVar27 * 0.5 + 0.5) * fVar25)));
    auVar10._8_8_ = uVar26;
    fVar25 = CAEAudioUtility::AudioLog10((float)(float16)auVar10);
    fVar15 = (fVar23 * 0.0 + fVar22 * 0.0 + fVar24) * -0.15 + 1.0 +
             ABS(fVar21 + fVar20 * 0.0 + fVar17 * 0.0) * 0.1 + fVar15;
    fVar17 = this->m_CurrentRotorFrequency;
    if (this->m_CurrentRotorFrequency < 0.0) {
      this->m_CurrentRotorFrequency = fVar15;
      fVar17 = fVar15;
    }
    dVar16 = (double)fVar13;
    if ((double)fVar13 <= 0.2) {
      dVar16 = 0.2;
    }
    if (fVar17 <= fVar15) {
      fVar15 = (float)NEON_fminnm(fVar15,fVar17 + 0.0053333323);
    }
    else if (fVar15 <= fVar17 + -0.0053333323) {
      fVar15 = fVar17 + -0.0053333323;
    }
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
    this->m_CurrentRotorFrequency = fVar15;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    uVar26 = 0;
    pCVar1 = &(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar14 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar20 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    uVar18 = (pCVar2->m_translate).super_RwV3d.y;
    uVar19 = (pCVar2->m_translate).super_RwV3d.z;
    fVar13 = (float)uVar14 - (float)uVar18;
    fVar17 = (float)((ulong)uVar14 >> 0x20) - (float)uVar19;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = SQRT(fVar13 * fVar13 + fVar20 * fVar20 + fVar17 * fVar17);
    if (128.0 <= fVar13) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = CONCAT44(0,(float)dVar16);
      fVar13 = CAEAudioUtility::AudioLog10((float)(float16)auVar11);
      fVar13 = fVar13 * 20.0 + 8.0;
    }
    else if (48.0 <= fVar13) {
      fVar13 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)((fVar13 + -48.0) / 80.0)))
      ;
      auVar12._8_8_ = uVar26;
      auVar12._0_8_ = CONCAT44(0,(float)dVar16);
      fVar17 = CAEAudioUtility::AudioLog10((float)(float16)auVar12);
      fVar13 = fVar17 * 20.0 + fVar13 * 20.0 + 8.0;
    }
    else {
      fVar13 = -100.0;
    }
    PlayAircraftSound(this,2,0x28,0,fVar8 * 20.0 + 8.0,fVar15);
    PlayAircraftSound(this,4,0x28,1,fVar27 * 20.0 + 8.0,fVar15);
    PlayAircraftSound(this,3,0x13,0x11,fVar25 * 20.0 + 8.0,1.0);
    PlayAircraftSound(this,1,0x13,0x10,fVar13,1.0);
  }
  CMatrix::~CMatrix(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x594358` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x594380` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x594384` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x594388` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x594388` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5943a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000176, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 6 | `0x5943a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5943a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5943a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5943a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5943a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5943a0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5943a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5943a0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5943a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5943a8` | **CBRANCH** | `` | `(ram, 0x59474c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5943bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000017e, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 17 | `0x5943bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5943bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5943bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5943bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5943bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5943bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5943bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5943bc` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5943c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x5943c4` | **CBRANCH** | `` | `(ram, 0x59474c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5943c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x5943c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5943dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5943dc` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5943dc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5943dc` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5943dc` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5943dc` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5943dc` | **INT_ADD** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x5943dc` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 37 | `0x5943dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005f4, 8)` | Type cast without changing bit representation |
| 38 | `0x5943e4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3e6147ae, 4)` | Floating-point division |
| 39 | `0x5943e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x5943e8` | **CBRANCH** | `` | `(ram, 0x59442c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5943ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x5943ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5943f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x5943f0` | **CBRANCH** | `` | `(ram, 0x594428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5943f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5943f4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5943f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5943f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 49 | `0x5943fc` | **CBRANCH** | `` | `(ram, 0x594428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x594400` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100005fc, 8)` | Direct function call |
| 51 | `0x594400` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x594400` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x594400` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x594400` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x594400` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x594404` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 57 | `0x594404` | **CBRANCH** | `` | `(ram, 0x594428, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x59440c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 59 | `0x59440c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x59440c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x59440c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x59440c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x594414` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x594414` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x594414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x594414` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x594414` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x594418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 69 | `0x594418` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x594418` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x594418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x594420` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x594420` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x594420` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x594420` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x594420` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x594424` | **BRANCH** | `` | `(ram, 0x594430, 1)` | Unconditional jump to target address |
| 78 | `0x59442c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x59442c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x59442c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x59442c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 82 | `0x59442c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x59442c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x59442c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59442c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x59442c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x594430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 88 | `0x594430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x594430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x594430` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x594430` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x594430` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x594430` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x594430` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x594430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x59443c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x594444` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000019e, 8)` | Direct function call |
| 98 | `0x594444` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x594444` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x594444` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x594444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x594444` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x594444` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x594448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x594448` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x594448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x594450` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x594450` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x594450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x594458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x594458` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x594458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000236, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x59445c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x59445c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x594460` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x594464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x594468` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x594468` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a0, 8), (unique, 0x100005a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x594468` | **COPY** | `(unique, 0x100005a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 120 | `0x594468` | **COPY** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000604, 8)` | Direct copy/assignment of a value |
| 121 | `0x594468` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x59446c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x594470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x594474` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x594474` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000590, 8), (unique, 0x10000598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x594474` | **COPY** | `(unique, 0x10000590, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x594474` | **COPY** | `(unique, 0x10000598, 8)` | `(unique, 0x1000060c, 8)` | Direct copy/assignment of a value |
| 128 | `0x594474` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x594478` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 130 | `0x594478` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x594478` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x594478` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x594478` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x594478` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x594478` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x594478` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x59447c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x59447c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x59447c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x59447c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x594480` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 142 | `0x594480` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 143 | `0x594480` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x594480` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x594480` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x594480` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x594480` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x594480` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x594484` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x594484` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x594484` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x594484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x594488` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 154 | `0x59448c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 155 | `0x594490` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 156 | `0x59449c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 157 | `0x59449c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x59449c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x59449c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x59449c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x59449c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x59449c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x59449c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5944a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x5944a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5944b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x5944b0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5944b0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5944b0` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5944b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5944b8` | **CALLOTHER** | `(unique, 0x10000614, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x5944b8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| 173 | `0x5944bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 174 | `0x5944c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 175 | `0x5944c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 176 | `0x5944c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5944c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5944cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 179 | `0x5944d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 180 | `0x5944d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x5944d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 182 | `0x5944d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x5944d4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5944d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5944d8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 186 | `0x5944dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 187 | `0x5944dc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x5944e0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x5944e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5944e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 191 | `0x5944e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 192 | `0x5944e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x5944ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x5944ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5944f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 196 | `0x5944f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x5944f8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 198 | `0x5944fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 199 | `0x594500` | **FLOAT_ABS** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 200 | `0x594504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 201 | `0x594504` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 202 | `0x594508` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 203 | `0x59450c` | **CBRANCH** | `` | `(ram, 0x59452c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 204 | `0x594520` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 205 | `0x594524` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 206 | `0x594528` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 207 | `0x59452c` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x594530` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 209 | `0x594530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x594534` | **COPY** | `(register, 0x51c0, 8)` | `(const, 0x3fc999999999999a, 8)` | Direct copy/assignment of a value |
| 211 | `0x594548` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 212 | `0x594548` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x594550` | **FLOAT2FLOAT** | `(register, 0x51e0, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 214 | `0x594554` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5040, 8), (const, 0x3fc999999999999a, 8)` | Floating-point less-than-or-equal |
| 215 | `0x594554` | **CBRANCH** | `` | `(ram, 0x594558, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 216 | `0x594554` | **COPY** | `(unique, 0x100005c0, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 217 | `0x594554` | **COPY** | `(unique, 0x100005c8, 8)` | `(register, 0x51c0, 8)` | Direct copy/assignment of a value |
| 218 | `0x594558` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 219 | `0x594558` | **CBRANCH** | `` | `(ram, 0x59455c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 220 | `0x594558` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3dcccccd, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x594558` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 222 | `0x594558` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x100005c0, 8), (unique, 0x100005c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x59455c` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x594560` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 225 | `0x594560` | **COPY** | `(register, 0x5108, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 226 | `0x594560` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 227 | `0x594560` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x594560` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 229 | `0x594564` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 230 | `0x594564` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x594568` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 232 | `0x594568` | **CBRANCH** | `` | `(ram, 0x59456c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 233 | `0x594568` | **COPY** | `(unique, 0x100005d0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 234 | `0x594568` | **COPY** | `(unique, 0x100005d4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 235 | `0x59456c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 236 | `0x59456c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 237 | `0x59456c` | **SUBPIECE** | `(register, 0x5004, 12)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x59456c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 239 | `0x59456c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100005d0, 4), (unique, 0x100005d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x594570` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 241 | `0x594570` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000618, 16)` | P-code operation |
| 242 | `0x594570` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x594570` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x594570` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x594570` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x594570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x594570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x594570` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x594570` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x594570` | **CAST** | `(unique, 0x10000618, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 251 | `0x59457c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 252 | `0x59457c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 253 | `0x594580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 254 | `0x594580` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000628, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x594580` | **CAST** | `(unique, 0x10000628, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 256 | `0x594584` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 257 | `0x594584` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000062c, 16)` | P-code operation |
| 258 | `0x594584` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x594584` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x594584` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x594584` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x594584` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x594584` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x594584` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x594584` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x594584` | **CAST** | `(unique, 0x1000062c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 267 | `0x59458c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 268 | `0x59458c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 269 | `0x594590` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 270 | `0x594590` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000063c, 16)` | P-code operation |
| 271 | `0x594590` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x594590` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x594590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x594590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x594590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x594590` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x594590` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x594590` | **CAST** | `(unique, 0x1000063c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 279 | `0x59459c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x59459c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5945a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 282 | `0x5945a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 283 | `0x5945a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 284 | `0x5945a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x5945ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 286 | `0x5945b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point addition |
| 287 | `0x5945b4` | **CBRANCH** | `` | `(ram, 0x5945c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5945b4` | **COPY** | `(unique, 0x100005d8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 289 | `0x5945bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 290 | `0x5945bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5945bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5945bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5945bc` | **COPY** | `(unique, 0x100005dc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 294 | `0x5945c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x51e0, 8), (const, 0x3fc999999999999a, 8)` | Floating-point less-than-or-equal |
| 295 | `0x5945c0` | **CBRANCH** | `` | `(ram, 0x5945c4, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5945c0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100005d8, 4), (unique, 0x100005dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5945c0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5945c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5945c0` | **COPY** | `(unique, 0x100005b0, 8)` | `(register, 0x51e0, 8)` | Direct copy/assignment of a value |
| 300 | `0x5945c0` | **COPY** | `(unique, 0x100005b8, 8)` | `(register, 0x51c0, 8)` | Direct copy/assignment of a value |
| 301 | `0x5945c4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x100005b0, 8), (unique, 0x100005b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5945c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 303 | `0x5945d0` | **CBRANCH** | `` | `(ram, 0x5945e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5945dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 305 | `0x5945e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 306 | `0x5945e0` | **CBRANCH** | `` | `(ram, 0x5945e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5945e0` | **COPY** | `(unique, 0x100005e4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 308 | `0x5945e0` | **COPY** | `(unique, 0x100005e8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 309 | `0x5945f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 310 | `0x5945f4` | **CALLOTHER** | `(unique, 0x1000064c, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 311 | `0x5945f4` | **COPY** | `(unique, 0x100005e0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 312 | `0x5945f4` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| 313 | `0x5945f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x5945f8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100005e0, 4), (unique, 0x100005e4, 4), (unique, 0x100005e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5945f8` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5945f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5945fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 318 | `0x5945fc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5945fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5945fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x594604` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x594604` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x594604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x594608` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x594608` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x594608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x59460c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x59460c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x594610` | **FLOAT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 330 | `0x594610` | **COPY** | `(register, 0x5188, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 331 | `0x594610` | **PIECE** | `(register, 0x5180, 8)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Concatenate two values into a larger one |
| 332 | `0x594618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x59461c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x594620` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x594620` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000580, 8), (unique, 0x10000588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x594620` | **COPY** | `(unique, 0x10000580, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 337 | `0x594620` | **COPY** | `(unique, 0x10000588, 8)` | `(unique, 0x10000650, 8)` | Direct copy/assignment of a value |
| 338 | `0x594620` | **CAST** | `(unique, 0x10000650, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 339 | `0x594624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x594628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 341 | `0x59462c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x59462c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000570, 8), (unique, 0x10000578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x59462c` | **COPY** | `(unique, 0x10000570, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 344 | `0x59462c` | **COPY** | `(unique, 0x10000578, 8)` | `(unique, 0x10000658, 8)` | Direct copy/assignment of a value |
| 345 | `0x59462c` | **CAST** | `(unique, 0x10000658, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 346 | `0x594630` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8)` | Load value from memory address |
| 347 | `0x594630` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x594630` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x594630` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x594634` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 351 | `0x594634` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x594634` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x594634` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x594638` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000660, 8)` | Load value from memory address |
| 355 | `0x594638` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x594638` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x594638` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000450, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x594638` | **CAST** | `(unique, 0x10000660, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 359 | `0x594640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 360 | `0x594640` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 361 | `0x594644` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 362 | `0x594648` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x594648` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x594648` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x594648` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x594648` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x594648` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x594648` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 369 | `0x594648` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000560, 8)` | Load value from memory address |
| 370 | `0x59464c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 371 | `0x59464c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 372 | `0x594650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 373 | `0x594650` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 374 | `0x594654` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000670, 4)` | Floating-point subtraction |
| 375 | `0x594654` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000674, 4)` | Floating-point subtraction |
| 376 | `0x594654` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x594654` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000568, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x594654` | **INT_RIGHT** | `(unique, 0x10000568, 8)` | `(unique, 0x10000668, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 379 | `0x594654` | **CAST** | `(unique, 0x10000668, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 380 | `0x594654` | **CAST** | `(unique, 0x10000670, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 381 | `0x594654` | **CAST** | `(unique, 0x10000674, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 382 | `0x59465c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 383 | `0x59465c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 384 | `0x594660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 385 | `0x594660` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 386 | `0x594668` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point addition |
| 387 | `0x59466c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 388 | `0x594670` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 389 | `0x594674` | **CBRANCH** | `` | `(ram, 0x594694, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 390 | `0x594680` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42400000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 391 | `0x594684` | **CBRANCH** | `` | `(ram, 0x5946a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 392 | `0x59468c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 393 | `0x594690` | **BRANCH** | `` | `(ram, 0x5946d8, 1)` | Unconditional jump to target address |
| 394 | `0x594694` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 395 | `0x594694` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 396 | `0x594694` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5180, 8)` | Direct copy/assignment of a value |
| 397 | `0x594698` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 398 | `0x594698` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000678, 16)` | P-code operation |
| 399 | `0x594698` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x594698` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x594698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x594698` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x594698` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x594698` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x594698` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x594698` | **CAST** | `(unique, 0x10000678, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 407 | `0x59469c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 408 | `0x59469c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 409 | `0x5946a0` | **BRANCH** | `` | `(ram, 0x5946d8, 1)` | Unconditional jump to target address |
| 410 | `0x5946b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2400000, 4)` | Floating-point addition |
| 411 | `0x5946b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 412 | `0x5946b8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000688, 4)` | Zero-extend integer to a larger bit-width |
| 413 | `0x5946b8` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 414 | `0x5946bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 415 | `0x5946bc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000068c, 16)` | P-code operation |
| 416 | `0x5946bc` | **INDIRECT** | `(register, 0x5188, 8)` | `(register, 0x5188, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5946bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5946bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5946bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5946bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5946bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5946bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5946bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5946bc` | **CAST** | `(unique, 0x1000068c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 425 | `0x5946c4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 426 | `0x5946c4` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5188, 8)` | Direct copy/assignment of a value |
| 427 | `0x5946c4` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5180, 8)` | Direct copy/assignment of a value |
| 428 | `0x5946c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 429 | `0x5946c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000069c, 16)` | P-code operation |
| 430 | `0x5946c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5946c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5946c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5946c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5946c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5946c8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5946c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5946c8` | **CAST** | `(unique, 0x1000069c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 438 | `0x5946cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 439 | `0x5946d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 440 | `0x5946d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x5946d4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 442 | `0x5946d8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5946d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5946d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5946d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5946d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5946d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5946d8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5946d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5946f0` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 451 | `0x5946f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5946f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5946f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5946f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5946f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5946f0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5946f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x59470c` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 459 | `0x59470c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x59470c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x59470c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x59470c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x59470c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x59470c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x59470c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x59472c` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 467 | `0x59472c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x59472c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x59472c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x59472c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x59472c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x59472c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x59472c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x594748` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (const, 0...` | Direct function call |
| 475 | `0x594748` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x594748` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x594748` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x594748` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x594748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x594748` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x594748` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x59474c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x59474c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x59474c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x59474c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x59474c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x59474c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x59474c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x59474c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x594750` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 491 | `0x594750` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x594750` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x594750` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x594750` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x594750` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x594750` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x594750` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x594774` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 499 | `0x594774` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 500 | `0x594774` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (unique, 0x100005d0, 4) | ? | — | 3818 | 4626 | 808 |
| fVar15 | (unique, 0x100005d4, 4) | ? | — | 3818 | 4627 | 809 |
| fVar15 | (unique, 0x100005e0, 4) | ? | — | 3852 | 4630 | 778 |
| fVar15 | (unique, 0x100005e4, 4) | ? | — | 3852 | 4631 | 779 |
| fVar15 | (unique, 0x100005e8, 4) | ? | — | 3852 | 4632 | 780 |
| fVar15 | (register, 0x5040, 4) | ? | — | 614 | 4631 | 4017 |
| fVar15 | (register, 0x5100, 4) | ? | — | 688 | 3852 | 3164 |
| fVar15 | (register, 0x5100, 4) | ? | — | 4630 | 4643 | 13 |
| fVar15 | (register, 0x5140, 4) | ? | — | 614 | 3818 | 3204 |
| vp | (register, 0x4008, 8) | ? | — | 4483 | 4522 | 39 |
| uVar14 | (register, 0x5020, 8) | ? | — | 773 | 4647 | 3874 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1048 | 1049 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1023 | 1037 | 14 |
| fVar13 | (register, 0x5020, 4) | ? | — | 84 | 91 | 7 |
| fVar13 | (register, 0x5020, 4) | ? | — | 437 | 4638 | 4201 |
| fVar13 | (register, 0x5020, 4) | ? | — | 794 | 805 | 11 |
| fVar13 | (register, 0x5020, 4) | ? | — | 822 | 3894 | 3072 |
| fVar13 | (register, 0x5180, 4) | ? | — | 925 | 3899 | 2974 |
| fVar13 | (register, 0x5180, 4) | ? | — | 864 | 3899 | 3035 |
| fVar13 | (register, 0x5180, 4) | ? | — | 1039 | 3899 | 2860 |
| fVar13 | (register, 0x5180, 4) | ? | — | 1050 | 3899 | 2849 |
| auVar12 | (register, 0x5000, 16) | ? | — | 1822 | 4653 | 2831 |
| auVar11 | (register, 0x5000, 16) | ? | — | 1820 | 4650 | 2830 |
| fVar8 | (register, 0x5000, 4) | ? | — | 554 | 778 | 224 |
| auVar9 | (register, 0x5000, 16) | ? | — | 1748 | 1944 | 196 |
| auVar9 | (register, 0x5000, 16) | ? | — | 1892 | 1944 | 52 |
| auVar9 | (register, 0x5000, 16) | ? | — | 1894 | 1944 | 50 |
| auVar9 | (register, 0x5000, 16) | ? | — | 1786 | 4639 | 2853 |
| auVar10 | (register, 0x5000, 16) | ? | — | 1818 | 4642 | 2824 |
| this | (register, 0x4000, 8) | ? | — | 882 | 4527 | 3645 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 330 | 366 | 36 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 324 | 371 | 47 |
| fVar21 | (register, 0x5080, 4) | ? | — | 387 | 404 | 17 |
| fVar20 | (register, 0x5040, 4) | ? | — | 780 | 810 | 30 |
| fVar20 | (register, 0x5080, 4) | ? | — | 361 | 379 | 18 |
| uVar19 | (register, 0x5064, 4) | ? | — | 4608 | 4649 | 41 |
| uVar18 | (register, 0x5060, 4) | ? | — | 4607 | 4648 | 41 |
| fVar17 | (unique, 0x100005d8, 4) | ? | — | 3828 | 4628 | 800 |
| fVar17 | (unique, 0x100005dc, 4) | ? | — | 3828 | 4629 | 801 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1031 | 1032 | 1 |
| fVar17 | (register, 0x5024, 4) | ? | — | 795 | 806 | 11 |
| fVar17 | (register, 0x5060, 4) | ? | — | 355 | 384 | 29 |
| fVar17 | (register, 0x5060, 4) | ? | — | 667 | 3842 | 3175 |
| dVar16 | (unique, 0x100005b0, 8) | ? | — | 2106 | 4622 | 2516 |
| dVar16 | (unique, 0x100005b8, 8) | ? | — | 2106 | 4623 | 2517 |
| dVar16 | (unique, 0x100005c0, 8) | ? | — | 2107 | 4624 | 2517 |
| dVar16 | (unique, 0x100005c8, 8) | ? | — | 2107 | 4625 | 2518 |
| dVar16 | (register, 0x5020, 8) | ? | — | 526 | 2107 | 1581 |
| dVar16 | (register, 0x5020, 8) | ? | — | 707 | 2106 | 1399 |
| dVar16 | (register, 0x5040, 8) | ? | — | 495 | 4624 | 4129 |
| dVar16 | (register, 0x5040, 8) | ? | — | 417 | 2290 | 1873 |
| dVar16 | (register, 0x5040, 8) | ? | — | 447 | 2290 | 1843 |
| fVar27 | (register, 0x5000, 4) | ? | — | 570 | 790 | 220 |
| fVar27 | (register, 0x5160, 4) | ? | — | 415 | 562 | 147 |
| uVar26 | (register, 0x5108, 8) | ? | — | 3074 | 4597 | 1523 |
| uVar26 | (register, 0x5108, 8) | ? | — | 3073 | 3074 | 1 |
| uVar26 | (register, 0x5108, 8) | ? | — | 528 | 3073 | 2545 |
| uVar26 | (register, 0x5188, 8) | ? | — | 3425 | 4612 | 1187 |
| uVar26 | (register, 0x5188, 8) | ? | — | 709 | 3425 | 2716 |
| fVar25 | (register, 0x5000, 4) | ? | — | 578 | 792 | 214 |
| fVar25 | (register, 0x5100, 4) | ? | — | 526 | 4599 | 4073 |
| fVar24 | (register, 0x50e0, 4) | ? | — | 374 | 399 | 25 |
| local_d0 | (register, 0x5000, 4) | ? | — | 259 | 3935 | 3676 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3928 | 3928 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3928 | 3948 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3929 | 3948 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 352 | 3936 | 3584 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3936 | 3937 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3937 | 3938 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3938 | 3947 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3939 | 3947 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3940 | 3941 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3941 | 3947 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3942 | 3947 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3942 | 3943 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3943 | 3944 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3944 | 3945 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3945 | 3948 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3946 | 3948 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3946 | 3946 | 0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 41 | 4000 | 3959 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4000 | 4020 | 20 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4001 | 4023 | 22 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4002 | 4023 | 21 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4003 | 4004 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4004 | 4005 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4005 | 4021 | 16 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4021 | 4023 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4006 | 4021 | 15 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4006 | 4007 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4007 | 4008 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4008 | 4009 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4009 | 4010 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4010 | 4019 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4011 | 4019 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4012 | 4013 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4013 | 4019 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4014 | 4019 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4014 | 4015 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4015 | 4016 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4016 | 4017 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4017 | 4020 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4018 | 4020 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 4018 | 4018 | 0 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 304 | 4520 | 4216 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 173 | 4503 | 4330 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 699 | 4534 | 3835 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 161 | 4501 | 4340 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 686 | 4532 | 3846 |
| this_00 | (register, 0x4000, 8) | ? | — | 127 | 136 | 9 |
| iVar5 | (register, 0x4000, 2) | ? | — | 140 | 4386 | 4246 |
| iVar5 | (register, 0x4000, 2) | ? | — | 136 | 4386 | 4250 |
| iVar5 | (register, 0x4000, 2) | ? | — | 4385 | 4386 | 1 |
| iVar5 | (register, 0x4000, 2) | ? | — | 130 | 133 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 118 | 121 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 55 | 58 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 66 | 69 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1227 | 4558 | 3331 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1224 | 4603 | 3379 |
| pCVar2 | (unique, 0x10000570, 8) | ? | — | 1224 | 4614 | 3390 |
| pCVar2 | (unique, 0x10000578, 8) | ? | — | 1224 | 4615 | 3391 |
| pCVar2 | (unique, 0x10000590, 8) | ? | — | 1227 | 4618 | 3391 |
| pCVar2 | (unique, 0x10000598, 8) | ? | — | 1227 | 4619 | 3392 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1228 | 4508 | 3280 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1226 | 4537 | 3311 |
| pCVar1 | (unique, 0x10000580, 8) | ? | — | 1226 | 4616 | 3390 |
| pCVar1 | (unique, 0x10000588, 8) | ? | — | 1226 | 4617 | 3391 |
| pCVar1 | (unique, 0x100005a0, 8) | ? | — | 1228 | 4620 | 3392 |
| pCVar1 | (unique, 0x100005a8, 8) | ? | — | 1228 | 4621 | 3393 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vp | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5100, 4) | 0x5945f8 | STORE@0x5945fc, CALL@0x5946f0, CALL@0x59470c |
| fVar15 | (register, 0x5140, 4) | 0x59456c | FLOAT_ADD@0x5945b0 |
| fVar13 | (register, 0x5180, 4) | 0x5946d8 | CALL@0x594748 |
| auVar9 | (register, 0x5000, 16) | 0x59455c | SUBPIECE@0x594564, SUBPIECE@0x59456c |
| fVar17 | (register, 0x5060, 4) | 0x5945c0 | FLOAT_LESSEQUAL@0x5945c8, FLOAT_ADD@0x5945f0, FLOAT_ADD@0x5945dc |
| dVar16 | (register, 0x5020, 8) | 0x594558 | FLOAT2FLOAT@0x594560 |
| dVar16 | (register, 0x5020, 8) | 0x5945c4 | FLOAT2FLOAT@0x594610 |
| dVar16 | (register, 0x5040, 8) | 0x59452c | FLOAT_LESSEQUAL@0x594554, COPY@0x594554 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5946d8 | INDIRECT@0x5946f0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x59474c | INDIRECT@0x594750 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x59442c | MULTIEQUAL@0x594430 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x594430 | INDIRECT@0x594444 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x5946d8 | INDIRECT@0x5946f0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x59474c | INDIRECT@0x594750 |
| iVar5 | (register, 0x4000, 2) | 0x594430 | STORE@0x594430 |
| pCVar2 | (unique, 0x3b500, 8) | 0x594474 | PTRSUB@0x594480, PTRSUB@0x594480, PTRSUB@0x594484 |
| pCVar2 | (unique, 0x3b500, 8) | 0x59462c | PTRSUB@0x594634, PTRSUB@0x594648, PTRSUB@0x594648 |
| pCVar1 | (unique, 0x3b500, 8) | 0x594468 | PTRSUB@0x594478, PTRSUB@0x594478, PTRSUB@0x59447c |
| pCVar1 | (unique, 0x3b500, 8) | 0x594620 | PTRSUB@0x594630, PTRSUB@0x594638 |

### SSA Def-Use Graph

Nodes: 129 | Edges: 324

## Decompiler AST

Nodes: 1042 | Edges: 1041

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x594358 | — |
| block_1 | BlockNode | B1 | 0x5943ac | — |
| block_2 | BlockNode | B2 | 0x5943c8 | — |
| block_3 | BlockNode | B3 | 0x5943ec | — |
| block_4 | BlockNode | B4 | 0x5943f4 | — |
| block_5 | BlockNode | B5 | 0x594400 | — |
| block_6 | BlockNode | B6 | 0x59442c | — |
| block_7 | BlockNode | B7 | 0x594408 | — |
| block_8 | BlockNode | B8 | 0x594430 | — |
| block_9 | BlockNode | B9 | 0x594468 | — |
| block_10 | BlockNode | B10 | 0x594468 | — |
| block_11 | BlockNode | B11 | 0x594474 | — |
| block_12 | BlockNode | B12 | 0x594474 | — |
| block_13 | BlockNode | B13 | 0x594510 | — |
| block_14 | BlockNode | B14 | 0x59452c | — |
| block_15 | BlockNode | B15 | 0x594554 | — |
| block_16 | BlockNode | B16 | 0x594558 | — |
| block_17 | BlockNode | B17 | 0x594558 | — |
| block_18 | BlockNode | B18 | 0x59455c | — |
| block_19 | BlockNode | B19 | 0x594568 | — |
| block_20 | BlockNode | B20 | 0x59456c | — |
| block_21 | BlockNode | B21 | 0x5945b8 | — |
| block_22 | BlockNode | B22 | 0x5945c0 | — |
| block_23 | BlockNode | B23 | 0x5945c0 | — |
| block_24 | BlockNode | B24 | 0x5945c4 | — |
| block_25 | BlockNode | B25 | 0x5945e8 | — |
| block_26 | BlockNode | B26 | 0x5945d4 | — |
| block_27 | BlockNode | B27 | 0x5945e0 | — |
| block_28 | BlockNode | B28 | 0x5945f8 | — |
| block_29 | BlockNode | B29 | 0x594620 | — |
| block_30 | BlockNode | B30 | 0x594620 | — |
| block_31 | BlockNode | B31 | 0x59462c | — |
| block_32 | BlockNode | B32 | 0x59462c | — |
| block_33 | BlockNode | B33 | 0x594694 | — |
| block_34 | BlockNode | B34 | 0x594678 | — |
| block_35 | BlockNode | B35 | 0x5946a4 | — |
| block_36 | BlockNode | B36 | 0x594688 | — |
| block_37 | BlockNode | B37 | 0x5946d8 | — |
| block_38 | BlockNode | B38 | 0x59474c | — |
| stmt_0 | StmtNode | assignment | 0x594358 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x594380 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x594384 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x594388 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x594388 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5943a0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000176, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x5943a0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5943a0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5943a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5943a0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5943a0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5943a0 | 11 |
| expr_23 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5943a0 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5943a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5943a8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5943a8 | 15 |
| expr_31 | ExprNode | None (ram, 0x59474c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5943bc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000017e, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x5943bc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5943bc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5943bc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5943bc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5943bc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5943bc | 22 |
| expr_45 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5943bc | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5943bc | 24 |
| expr_49 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5943c4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5943c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x59474c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5943c8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5943c8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5943dc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5943dc | 30 |
| expr_61 | ExprNode | (unique, 0x100001be, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_62 | StmtNode | assignment | 0x5943dc | 31 |
| expr_63 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5943dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5943dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5943dc | 34 |
| expr_69 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5943dc | 35 |
| expr_71 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100005ec, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5943dc | 36 |
| expr_73 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100004f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5943dc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5943e4 | 38 |
| expr_77 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5943e8 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5943e8 | 40 |
| expr_81 | ExprNode | None (ram, 0x59442c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5943ec | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5943ec | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5943f0 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x5943f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x594428, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | load | 0x5943f4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5943f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001de, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5943f4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8), (const, 0x54c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5943f8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5943fc | 49 |
| expr_99 | ExprNode | None (ram, 0x594428, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | call | 0x594400 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100005fc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x594400 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x594400 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x594400 | 53 |
| expr_107 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x594400 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x594400 | 55 |
| expr_111 | ExprNode | (unique, 0x100005fc, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x594404 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x594404 | 57 |
| expr_115 | ExprNode | None (ram, 0x594428, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | call | 0x59440c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59440c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x59440c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x59440c | 61 |
| expr_123 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59440c | 62 |
| expr_125 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | call | 0x594414 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x594414 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x594414 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x594414 | 66 |
| expr_133 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x594414 | 67 |
| expr_135 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | store | 0x594418 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x594418 | 69 |
| expr_139 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x594418 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x594418 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | call | 0x594420 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x594420 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x88, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x594420 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x88, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x594420 | 75 |
| expr_151 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x88, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x594420 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x88, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x594424 | 77 |
| expr_155 | ExprNode | None (ram, 0x594430, 1) | — | — |
| stmt_156 | StmtNode | store | 0x59442c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x59442c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x59442c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x59442c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x59442c | 82 |
| expr_165 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x42e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x59442c | 83 |
| expr_167 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_168 | StmtNode | assignment | 0x59442c | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59442c | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_172 | StmtNode | assignment | 0x59442c | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | store | 0x594430 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x594430 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x594430 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x594430 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x594430 | 91 |
| expr_183 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x8c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x594430 | 92 |
| expr_185 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x594430 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x594430 | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x594430 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x59443c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_194 | StmtNode | call | 0x594444 | 97 |
| expr_195 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x594444 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x594444 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x594444 | 100 |
| expr_201 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x594444 | 101 |
| expr_203 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x594444 | 102 |
| expr_205 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x594444 | 103 |
| expr_207 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x970, 8) | — | — |
| stmt_208 | StmtNode | load | 0x594448 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x594448 | 105 |
| expr_211 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x594448 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x594450 | 107 |
| expr_215 | ExprNode | (unique, 0x10000186, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x594450 | 108 |
| expr_217 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x594450 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x594458 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x594458 | 111 |
| expr_223 | ExprNode | (unique, 0x10000236, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x594458 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000236, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x59445c | 113 |
| expr_227 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x59445c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x594460 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x594464 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x594468 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x594468 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a0, 8), (unique, 0x100005a8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x594468 | 119 |
| expr_239 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x594468 | 120 |
| expr_241 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x10000604, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x594468 | 121 |
| expr_243 | ExprNode | (unique, 0x10000604, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x59446c | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x594470 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x594474 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x594474 | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000590, 8), (unique, 0x10000598, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x594474 | 126 |
| expr_253 | ExprNode | (unique, 0x10000590, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x594474 | 127 |
| expr_255 | ExprNode | (unique, 0x10000598, 8) (unique, 0x1000060c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x594474 | 128 |
| expr_257 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x594478 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000480, 8) | — | — |
| stmt_260 | StmtNode | load | 0x594478 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x594478 | 131 |
| expr_263 | ExprNode | (unique, 0x10000266, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x594478 | 132 |
| expr_265 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x594478 | 133 |
| expr_267 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x594478 | 134 |
| expr_269 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x594478 | 135 |
| expr_271 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x594478 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003c8, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x59447c | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x59447c | 138 |
| expr_277 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59447c | 139 |
| expr_279 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x59447c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d8, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x594480 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000508, 8) | — | — |
| stmt_284 | StmtNode | load | 0x594480 | 142 |
| expr_285 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x594480 | 143 |
| expr_287 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x594480 | 144 |
| expr_289 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x594480 | 145 |
| expr_291 | ExprNode | (unique, 0x10000498, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x594480 | 146 |
| expr_293 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x594480 | 147 |
| expr_295 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x594480 | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004a0, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x594484 | 149 |
| expr_299 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x594484 | 150 |
| expr_301 | ExprNode | (unique, 0x10000400, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x594484 | 151 |
| expr_303 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x594484 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b0, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x594488 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x59448c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x594490 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x59449c | 156 |
| expr_313 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x59449c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (const, 0x119, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x59449c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4), (const, 0x119, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x59449c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5040, 4), (const, 0x119, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x59449c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x119, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59449c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x119, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x59449c | 162 |
| expr_325 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x119, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x59449c | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x119, 4) | — | — |
| stmt_328 | StmtNode | load | 0x5944a0 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5944a0 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5944b0 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5944b0 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5944b0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5944b0 | 169 |
| expr_339 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5944b0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c0, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5944b8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000614, 4) (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f... | — | — |
| stmt_344 | StmtNode | assignment | 0x5944b8 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (unique, 0x10000614, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5944bc | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | load | 0x5944c0 | 174 |
| expr_349 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5944c0 | 175 |
| expr_351 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5944c0 | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5944c0 | 177 |
| expr_355 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5944cc | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (stack, 0xffffffffffffff34, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5944d0 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff30, 4), (register, 0x50c0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5944d0 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | load | 0x5944d4 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_364 | StmtNode | load | 0x5944d4 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5944d4 | 183 |
| expr_367 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5944d4 | 184 |
| expr_369 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5944d8 | 185 |
| expr_371 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5944dc | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5944dc | 187 |
| expr_375 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | load | 0x5944e0 | 188 |
| expr_377 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5944e0 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5944e4 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5944e8 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5944e8 | 192 |
| expr_385 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | load | 0x5944ec | 193 |
| expr_387 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5944ec | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5944f0 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff38, 4), (register, 0x50e0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5944f0 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5944f8 | 197 |
| expr_395 | ExprNode | (register, 0x5180, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5944fc | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x594500 | 199 |
| expr_399 | ExprNode | (register, 0x51a0, 4) (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x594504 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x594504 | 201 |
| expr_403 | ExprNode | (register, 0x5160, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x594508 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 8) (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x59450c | 203 |
| expr_407 | ExprNode | None (ram, 0x59452c, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x594520 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x594524 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x594528 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x59452c | 207 |
| expr_415 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5040, 8) | — | — |
| stmt_416 | StmtNode | load | 0x594530 | 208 |
| expr_417 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x594530 | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x594534 | 210 |
| expr_421 | ExprNode | (register, 0x51c0, 8) (const, 0x3fc999999999999a, 8) | — | — |
| stmt_422 | StmtNode | load | 0x594548 | 211 |
| expr_423 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x594548 | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x594550 | 213 |
| expr_427 | ExprNode | (register, 0x51e0, 8) (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x594554 | 214 |
| expr_429 | ExprNode | (unique, 0x177900, 1) (register, 0x5040, 8), (const, 0x3fc999999999999a, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x594554 | 215 |
| expr_431 | ExprNode | None (ram, 0x594558, 1), (unique, 0x177900, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x594554 | 216 |
| expr_433 | ExprNode | (unique, 0x100005c0, 8) (register, 0x5040, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x594554 | 217 |
| expr_435 | ExprNode | (unique, 0x100005c8, 8) (register, 0x51c0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x594558 | 218 |
| expr_437 | ExprNode | (unique, 0x4100, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_438 | StmtNode | branch | 0x594558 | 219 |
| expr_439 | ExprNode | None (ram, 0x59455c, 1), (unique, 0x4100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x594558 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 16) (const, 0x3dcccccd, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x594558 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x594558 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 8) (unique, 0x100005c0, 8), (unique, 0x100005c8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x59455c | 223 |
| expr_447 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_448 | StmtNode | assignment | 0x594560 | 224 |
| expr_449 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x594560 | 225 |
| expr_451 | ExprNode | (register, 0x5108, 8) (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x594560 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x594560 | 227 |
| expr_455 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x594560 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x594564 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x594358 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x594380 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x594384 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x594388 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x594388 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 5 | 0x5943a0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000176, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000176, 8), (unique, 0x4a500, 2), ... | inferred |
| 6 | 0x5943a0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x37, 4) | inferred |
| 7 | 0x5943a0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x37, 4) | inferred |
| 8 | 0x5943a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | inferred |
| 9 | 0x5943a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x37, 4) | inferred |
| 10 | 0x5943a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | inferred |
| 11 | 0x5943a0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x37, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x37, 4) | inferred |
| 12 | 0x5943a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37, 4) | inferred |
| 13 | 0x5943a0 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 14 | 0x5943a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5943a8 | if ((unique, 0x31500, 1)) goto (ram, 0x59474c, 1) |  | (ram, 0x59474c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5943bc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000017e, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000017e, 8), (const, 0x8a, 2), (con... | inferred |
| 17 | 0x5943bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x42, 4) | inferred |
| 18 | 0x5943bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x42, 4) | inferred |
| 19 | 0x5943bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | inferred |
| 20 | 0x5943bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | inferred |
| 21 | 0x5943bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | inferred |
| 22 | 0x5943bc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x42, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x42, 4) | inferred |
| 23 | 0x5943bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42, 4) | inferred |
| 24 | 0x5943bc | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 25 | 0x5943c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 26 | 0x5943c4 | if ((unique, 0x31500, 1)) goto (ram, 0x59474c, 1) |  | (ram, 0x59474c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5943c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x5943c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5943dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5943dc | (unique, 0x100001be, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001be, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 31 | 0x5943dc | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5943dc | (unique, 0x10000388, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5943dc | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5943dc | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5943dc | (unique, 0x100005f4, 8) = (unique, 0x100005ec, 8) + (const, 0x4, 8) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x4, 8) | exact |
| 36 | 0x5943dc | (unique, 0x100005ec, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100004f8, 8) | inferred |
| 37 | 0x5943dc | (unique, 0xc000, 8) = cast((unique, 0x100005f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f4, 8) | inferred |
| 38 | 0x5943e4 | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (const, 0x3e6147ae, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3e6147ae, 4) | inferred |
| 39 | 0x5943e8 | (unique, 0x31600, 1) = int_equal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5943e8 | if ((unique, 0x31600, 1)) goto (ram, 0x59442c, 1) |  | (ram, 0x59442c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x5943ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x5943ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 43 | 0x5943f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x5943f0 | if ((unique, 0x31300, 1)) goto (ram, 0x594428, 1) |  | (ram, 0x594428, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x5943f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5943f4 | (unique, 0x100001de, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5943f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0x54c, 8) | inferred |
| 48 | 0x5943f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 49 | 0x5943fc | if ((register, 0x108, 1)) goto (ram, 0x594428, 1) |  | (ram, 0x594428, 1), (register, 0x108, 1) | inferred |
| 50 | 0x594400 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100005fc, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100005fc, 8) | inferred |
| 51 | 0x594400 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x76, 4) | inferred |
| 52 | 0x594400 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x76, 4) | inferred |
| 53 | 0x594400 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x76, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x76, 4) | inferred |
| 54 | 0x594400 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x76, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x76, 4) | inferred |
| 55 | 0x594400 | (unique, 0x100005fc, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x100005fc, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 56 | 0x594404 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 57 | 0x594404 | if ((unique, 0x30c00, 1)) goto (ram, 0x594428, 1) |  | (ram, 0x594428, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x59440c | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 59 | 0x59440c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7f, 4) | inferred |
| 60 | 0x59440c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7f, 4) | inferred |
| 61 | 0x59440c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x7f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x7f, 4) | inferred |
| 62 | 0x59440c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7f, 4) | inferred |
| 63 | 0x594414 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x594414 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x82, 4) | inferred |
| 65 | 0x594414 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | inferred |
| 66 | 0x594414 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x82, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x82, 4) | inferred |
| 67 | 0x594414 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x82, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x82, 4) | inferred |
| 68 | 0x594418 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 69 | 0x594418 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x85, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x85, 4) | inferred |
| 70 | 0x594418 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x85, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x85, 4) | inferred |
| 71 | 0x594418 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 72 | 0x594420 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x594420 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x88, 4) | inferred |
| 74 | 0x594420 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x88, 4) | inferred |
| 75 | 0x594420 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x88, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x88, 4) | inferred |
| 76 | 0x594420 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x88, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x88, 4) | inferred |
| 77 | 0x594424 | branch((ram, 0x594430, 1)) |  | (ram, 0x594430, 1) | inferred |
| 78 | 0x59442c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 79 | 0x59442c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 80 | 0x59442c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 81 | 0x59442c | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 82 | 0x59442c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x42e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x42e, 4) | inferred |
| 83 | 0x59442c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 84 | 0x59442c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42e, 4) | inferred |
| 85 | 0x59442c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 86 | 0x59442c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 87 | 0x594430 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 88 | 0x594430 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 89 | 0x594430 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 90 | 0x594430 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 91 | 0x594430 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x8c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x8c, 4) | inferred |
| 92 | 0x594430 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 93 | 0x594430 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8c, 4) | inferred |
| 94 | 0x594430 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 95 | 0x594430 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 96 | 0x59443c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 97 | 0x594444 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x1000019e, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000019e, 8) | inferred |
| 98 | 0x594444 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9f, 4) | inferred |
| 99 | 0x594444 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9f, 4) | inferred |
| 100 | 0x594444 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x9f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x9f, 4) | inferred |
| 101 | 0x594444 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9f, 4) | inferred |
| 102 | 0x594444 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 103 | 0x594444 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x970, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x970, 8) | inferred |
| 104 | 0x594448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x594448 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x594448 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 107 | 0x594450 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 108 | 0x594450 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 109 | 0x594450 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 110 | 0x594458 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x594458 | (unique, 0x10000236, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x594458 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000236, 8), (const, 0x18, 8) | inferred |
| 113 | 0x59445c | (unique, 0x10000246, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x59445c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 115 | 0x594460 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 116 | 0x594464 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 117 | 0x594468 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 118 | 0x594468 | (unique, 0x3b500, 8) = phi((unique, 0x100005a0, 8), (unique, 0x100005a8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a0, 8), (unique, 0x100005a8, 8) | inferred |
| 119 | 0x594468 | (unique, 0x100005a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a0, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x594468 | (unique, 0x100005a8, 8) = copy((unique, 0x10000604, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000604, 8) | inferred |
| 121 | 0x594468 | (unique, 0x10000604, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000604, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x59446c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 123 | 0x594470 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x594474 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x594474 | (unique, 0x3b500, 8) = phi((unique, 0x10000590, 8), (unique, 0x10000598, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000590, 8), (unique, 0x10000598, 8) | inferred |
| 126 | 0x594474 | (unique, 0x10000590, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000590, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x594474 | (unique, 0x10000598, 8) = copy((unique, 0x1000060c, 8)) | (unique, 0x10000598, 8) | (unique, 0x1000060c, 8) | inferred |
| 128 | 0x594474 | (unique, 0x1000060c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060c, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x594478 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 130 | 0x594478 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x594478 | (unique, 0x10000266, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x594478 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x594478 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 134 | 0x594478 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 135 | 0x594478 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x594478 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c8, 8), (const, 0x4, 8) | inferred |
| 137 | 0x59447c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x59447c | (unique, 0x1000027e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x59447c | (unique, 0x100003d8, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 140 | 0x59447c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d8, 8), (const, 0x8, 8) | inferred |
| 141 | 0x594480 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 142 | 0x594480 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 143 | 0x594480 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x594480 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x594480 | (unique, 0x10000498, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 146 | 0x594480 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x594480 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 148 | 0x594480 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a0, 8), (const, 0x4, 8) | inferred |
| 149 | 0x594484 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x594484 | (unique, 0x10000400, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x594484 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 152 | 0x594484 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 153 | 0x594488 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 154 | 0x59448c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 155 | 0x594490 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 156 | 0x59449c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 157 | 0x59449c | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x119, 4) | inferred |
| 158 | 0x59449c | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x119, 4) | inferred |
| 159 | 0x59449c | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x119, 4) | inferred |
| 160 | 0x59449c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x119, 4) | inferred |
| 161 | 0x59449c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x119, 4) | inferred |
| 162 | 0x59449c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x119, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x119, 4) | inferred |
| 163 | 0x59449c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x119, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x119, 4) | inferred |
| 164 | 0x5944a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x5944a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 166 | 0x5944b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x5944b0 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5944b0 | (unique, 0x10000410, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5944b0 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5944b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c0, 8), (const, 0x18, 8) | inferred |
| 171 | 0x5944b8 | (unique, 0x10000614, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (const, 0x3f800000, 4)) | (unique, 0x10000614, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 172 | 0x5944b8 | (register, 0x5020, 4) = cast((unique, 0x10000614, 4)) | (register, 0x5020, 4) | (unique, 0x10000614, 4) | inferred |
| 173 | 0x5944bc | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x5944c0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 175 | 0x5944c0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 176 | 0x5944c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 177 | 0x5944c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 178 | 0x5944cc | (register, 0x5040, 4) = float_mult((register, 0x50e0, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 179 | 0x5944d0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x50c0, 4) | inferred |
| 180 | 0x5944d0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x5944d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 182 | 0x5944d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x5944d4 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5944d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 185 | 0x5944d8 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 186 | 0x5944dc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 187 | 0x5944dc | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x5944e0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x5944e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 190 | 0x5944e4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 191 | 0x5944e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 192 | 0x5944e8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x5944ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x5944ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5944f0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff38, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x50e0, 4) | inferred |
| 196 | 0x5944f0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x5944f8 | (register, 0x5180, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5180, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 198 | 0x5944fc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 199 | 0x594500 | (register, 0x51a0, 4) = float_abs((register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4) | inferred |
| 200 | 0x594504 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 201 | 0x594504 | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 202 | 0x594508 | (register, 0x5040, 8) = copy((const, 0x0, 8)) | (register, 0x5040, 8) | (const, 0x0, 8) | inferred |
| 203 | 0x59450c | if ((register, 0x100, 1)) goto (ram, 0x59452c, 1) |  | (ram, 0x59452c, 1), (register, 0x100, 1) | inferred |
| 204 | 0x594520 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 205 | 0x594524 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 206 | 0x594528 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 207 | 0x59452c | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 208 | 0x594530 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 209 | 0x594530 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 210 | 0x594534 | (register, 0x51c0, 8) = copy((const, 0x3fc999999999999a, 8)) | (register, 0x51c0, 8) | (const, 0x3fc999999999999a, 8) | inferred |
| 211 | 0x594548 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 212 | 0x594548 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 213 | 0x594550 | (register, 0x51e0, 8) = float2float((register, 0x5020, 4)) | (register, 0x51e0, 8) | (register, 0x5020, 4) | inferred |
| 214 | 0x594554 | (unique, 0x177900, 1) = float_lessequal((register, 0x5040, 8), (const, 0x3fc999999999999a, 8)) | (unique, 0x177900, 1) | (register, 0x5040, 8), (const, 0x3fc999999999999a, 8) | inferred |
| 215 | 0x594554 | if ((unique, 0x177900, 1)) goto (ram, 0x594558, 1) |  | (ram, 0x594558, 1), (unique, 0x177900, 1) | inferred |
| 216 | 0x594554 | (unique, 0x100005c0, 8) = copy((register, 0x5040, 8)) | (unique, 0x100005c0, 8) | (register, 0x5040, 8) | inferred |
| 217 | 0x594554 | (unique, 0x100005c8, 8) = copy((register, 0x51c0, 8)) | (unique, 0x100005c8, 8) | (register, 0x51c0, 8) | inferred |
| 218 | 0x594558 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 219 | 0x594558 | if ((unique, 0x4100, 1)) goto (ram, 0x59455c, 1) |  | (ram, 0x59455c, 1), (unique, 0x4100, 1) | inferred |
| 220 | 0x594558 | (register, 0x5000, 16) = int_zext((const, 0x3dcccccd, 4)) | (register, 0x5000, 16) | (const, 0x3dcccccd, 4) | inferred |
| 221 | 0x594558 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 222 | 0x594558 | (register, 0x5020, 8) = phi((unique, 0x100005c0, 8), (unique, 0x100005c8, 8)) | (register, 0x5020, 8) | (unique, 0x100005c0, 8), (unique, 0x100005c8, 8) | inferred |
| 223 | 0x59455c | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 224 | 0x594560 | (register, 0x5100, 4) = float2float((register, 0x5020, 8)) | (register, 0x5100, 4) | (register, 0x5020, 8) | inferred |
| 225 | 0x594560 | (register, 0x5108, 8) = copy((const, 0x0, 8)) | (register, 0x5108, 8) | (const, 0x0, 8) | inferred |
| 226 | 0x594560 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x594560 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x594560 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 229 | 0x594564 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | inferred |
| 230 | 0x594564 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 231 | 0x594568 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 232 | 0x594568 | if ((unique, 0x4100, 1)) goto (ram, 0x59456c, 1) |  | (ram, 0x59456c, 1), (unique, 0x4100, 1) | inferred |
| 233 | 0x594568 | (unique, 0x100005d0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005d0, 4) | (register, 0x5020, 4) | inferred |
| 234 | 0x594568 | (unique, 0x100005d4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005d4, 4) | (register, 0x5000, 4) | inferred |
| 235 | 0x59456c | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 236 | 0x59456c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 237 | 0x59456c | (register, 0x5004, 12) = subpiece((register, 0x5000, 16), (const, 0x4, 4)) | (register, 0x5004, 12) | (register, 0x5000, 16), (const, 0x4, 4) | inferred |
| 238 | 0x59456c | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 239 | 0x59456c | (register, 0x5140, 4) = phi((unique, 0x100005d0, 4), (unique, 0x100005d4, 4)) | (register, 0x5140, 4) | (unique, 0x100005d0, 4), (unique, 0x100005d4, 4) | inferred |
| 240 | 0x594570 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 241 | 0x594570 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000618, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000618, 16) | inferred |
| 242 | 0x594570 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x22a, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x22a, 4) | inferred |
| 243 | 0x594570 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x22a, 4) | inferred |
| 244 | 0x594570 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x22a, 4) | inferred |
| 245 | 0x594570 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x22a, 4) | inferred |
| 246 | 0x594570 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x22a, 4) | inferred |
| 247 | 0x594570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x22a, 4) | inferred |
| 248 | 0x594570 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x22a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x22a, 4) | inferred |
| 249 | 0x594570 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22a, 4) | inferred |
| 250 | 0x594570 | (unique, 0x10000618, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000618, 16) | (register, 0x5000, 16) | inferred |
| 251 | 0x59457c | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 252 | 0x59457c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 253 | 0x594580 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 254 | 0x594580 | (register, 0x5000, 16) = int_zext((unique, 0x10000628, 4)) | (register, 0x5000, 16) | (unique, 0x10000628, 4) | inferred |
| 255 | 0x594580 | (unique, 0x10000628, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000628, 4) | (register, 0x5000, 4) | inferred |
| 256 | 0x594584 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 257 | 0x594584 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000062c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000062c, 16) | inferred |
| 258 | 0x594584 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x23a, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x23a, 4) | inferred |
| 259 | 0x594584 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x23a, 4) | inferred |
| 260 | 0x594584 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x23a, 4) | inferred |
| 261 | 0x594584 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23a, 4) | inferred |
| 262 | 0x594584 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x23a, 4) | inferred |
| 263 | 0x594584 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23a, 4) | inferred |
| 264 | 0x594584 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x23a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x23a, 4) | inferred |
| 265 | 0x594584 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23a, 4) | inferred |
| 266 | 0x594584 | (unique, 0x1000062c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000062c, 16) | (register, 0x5000, 16) | inferred |
| 267 | 0x59458c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 268 | 0x59458c | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 269 | 0x594590 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 270 | 0x594590 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000063c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000063c, 16) | inferred |
| 271 | 0x594590 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x242, 4) | inferred |
| 272 | 0x594590 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x242, 4) | inferred |
| 273 | 0x594590 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x242, 4) | inferred |
| 274 | 0x594590 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x242, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x242, 4) | inferred |
| 275 | 0x594590 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x242, 4) | inferred |
| 276 | 0x594590 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x242, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x242, 4) | inferred |
| 277 | 0x594590 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x242, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x242, 4) | inferred |
| 278 | 0x594590 | (unique, 0x1000063c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000063c, 16) | (register, 0x5000, 16) | inferred |
| 279 | 0x59459c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x59459c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 281 | 0x5945a4 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0xbe19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0xbe19999a, 4) | inferred |
| 282 | 0x5945a4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 283 | 0x5945a8 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x3dcccccd, 4) | inferred |
| 284 | 0x5945a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x5945ac | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 286 | 0x5945b0 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 287 | 0x5945b4 | if ((register, 0x100, 1)) goto (ram, 0x5945c0, 1) |  | (ram, 0x5945c0, 1), (register, 0x100, 1) | inferred |
| 288 | 0x5945b4 | (unique, 0x100005d8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005d8, 4) | (register, 0x5060, 4) | inferred |
| 289 | 0x5945bc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 290 | 0x5945bc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x271, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x271, 4) | inferred |
| 291 | 0x5945bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x271, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x271, 4) | inferred |
| 292 | 0x5945bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 293 | 0x5945bc | (unique, 0x100005dc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005dc, 4) | (register, 0x5040, 4) | inferred |
| 294 | 0x5945c0 | (unique, 0x177900, 1) = float_lessequal((register, 0x51e0, 8), (const, 0x3fc999999999999a, 8)) | (unique, 0x177900, 1) | (register, 0x51e0, 8), (const, 0x3fc999999999999a, 8) | inferred |
| 295 | 0x5945c0 | if ((unique, 0x177900, 1)) goto (ram, 0x5945c4, 1) |  | (ram, 0x5945c4, 1), (unique, 0x177900, 1) | inferred |
| 296 | 0x5945c0 | (register, 0x5060, 4) = phi((unique, 0x100005d8, 4), (unique, 0x100005dc, 4)) | (register, 0x5060, 4) | (unique, 0x100005d8, 4), (unique, 0x100005dc, 4) | inferred |
| 297 | 0x5945c0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 298 | 0x5945c0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 299 | 0x5945c0 | (unique, 0x100005b0, 8) = copy((register, 0x51e0, 8)) | (unique, 0x100005b0, 8) | (register, 0x51e0, 8) | inferred |
| 300 | 0x5945c0 | (unique, 0x100005b8, 8) = copy((register, 0x51c0, 8)) | (unique, 0x100005b8, 8) | (register, 0x51c0, 8) | inferred |
| 301 | 0x5945c4 | (register, 0x5020, 8) = phi((unique, 0x100005b0, 8), (unique, 0x100005b8, 8)) | (register, 0x5020, 8) | (unique, 0x100005b0, 8), (unique, 0x100005b8, 8) | inferred |
| 302 | 0x5945c8 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x5945d0 | if ((register, 0x100, 1)) goto (ram, 0x5945e8, 1) |  | (ram, 0x5945e8, 1), (register, 0x100, 1) | inferred |
| 304 | 0x5945dc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xbbaec33c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbbaec33c, 4) | inferred |
| 305 | 0x5945e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 306 | 0x5945e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5945e4, 1) |  | (ram, 0x5945e4, 1), (unique, 0x177b00, 1) | inferred |
| 307 | 0x5945e0 | (unique, 0x100005e4, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005e4, 4) | (register, 0x5040, 4) | inferred |
| 308 | 0x5945e0 | (unique, 0x100005e8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005e8, 4) | (register, 0x5060, 4) | inferred |
| 309 | 0x5945f0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3baec33c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3baec33c, 4) | inferred |
| 310 | 0x5945f4 | (unique, 0x1000064c, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x1000064c, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 311 | 0x5945f4 | (unique, 0x100005e0, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005e0, 4) | (register, 0x5100, 4) | inferred |
| 312 | 0x5945f4 | (register, 0x5100, 4) = cast((unique, 0x1000064c, 4)) | (register, 0x5100, 4) | (unique, 0x1000064c, 4) | inferred |
| 313 | 0x5945f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x5945f8 | (register, 0x5100, 4) = phi((unique, 0x100005e0, 4), (unique, 0x100005e4, 4), (unique, 0x100005e8, 4)) | (register, 0x5100, 4) | (unique, 0x100005e0, 4), (unique, 0x100005e4, 4), (unique, 0x100005... | inferred |
| 315 | 0x5945f8 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x5945f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 317 | 0x5945fc | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 318 | 0x5945fc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2b0, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2b0, 4) | inferred |
| 319 | 0x5945fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b0, 4) | inferred |
| 320 | 0x5945fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 321 | 0x594604 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 322 | 0x594604 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 323 | 0x594604 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031e, 8), (const, 0x8, 8) | inferred |
| 324 | 0x594608 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x594608 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 326 | 0x594608 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x18, 8) | inferred |
| 327 | 0x59460c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x59460c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 329 | 0x594610 | (register, 0x5180, 4) = float2float((register, 0x5020, 8)) | (register, 0x5180, 4) | (register, 0x5020, 8) | inferred |
| 330 | 0x594610 | (register, 0x5188, 8) = copy((const, 0x0, 8)) | (register, 0x5188, 8) | (const, 0x0, 8) | inferred |
| 331 | 0x594610 | (register, 0x5180, 8) = piece((const, 0x0, 4), (register, 0x5180, 4)) | (register, 0x5180, 8) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 332 | 0x594618 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 333 | 0x59461c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 334 | 0x594620 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 335 | 0x594620 | (unique, 0x3b500, 8) = phi((unique, 0x10000580, 8), (unique, 0x10000588, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000580, 8), (unique, 0x10000588, 8) | inferred |
| 336 | 0x594620 | (unique, 0x10000580, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000580, 8) | (unique, 0x23700, 8) | inferred |
| 337 | 0x594620 | (unique, 0x10000588, 8) = copy((unique, 0x10000650, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000650, 8) | inferred |
| 338 | 0x594620 | (unique, 0x10000650, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000650, 8) | (unique, 0x23700, 8) | inferred |
| 339 | 0x594624 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 340 | 0x594628 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 341 | 0x59462c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 342 | 0x59462c | (unique, 0x3b500, 8) = phi((unique, 0x10000570, 8), (unique, 0x10000578, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000570, 8), (unique, 0x10000578, 8) | inferred |
| 343 | 0x59462c | (unique, 0x10000570, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000570, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x59462c | (unique, 0x10000578, 8) = copy((unique, 0x10000658, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000658, 8) | inferred |
| 345 | 0x59462c | (unique, 0x10000658, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000658, 8) | (unique, 0x23700, 8) | inferred |
| 346 | 0x594630 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004d0, 8) | exact |
| 347 | 0x594630 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x594630 | (unique, 0x10000440, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 349 | 0x594630 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 350 | 0x594634 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 351 | 0x594634 | (unique, 0x10000448, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 352 | 0x594634 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 353 | 0x594634 | (unique, 0x10000528, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 354 | 0x594638 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000660, 8) | exact |
| 355 | 0x594638 | (unique, 0x10000366, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 356 | 0x594638 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 357 | 0x594638 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000450, 8), (const, 0x4, 8) | inferred |
| 358 | 0x594638 | (unique, 0x10000660, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000660, 8) | (unique, 0xcb00, 8) | inferred |
| 359 | 0x594640 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 360 | 0x594640 | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 361 | 0x594644 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 362 | 0x594648 | (unique, 0x10000538, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 363 | 0x594648 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 364 | 0x594648 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x4, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x4, 8) | inferred |
| 365 | 0x594648 | (unique, 0x10000550, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 366 | 0x594648 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 367 | 0x594648 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x8, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x8, 8) | inferred |
| 368 | 0x594648 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 369 | 0x594648 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000560, 8) | exact |
| 370 | 0x59464c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 371 | 0x59464c | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 372 | 0x594650 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 373 | 0x594650 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 374 | 0x594654 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000670, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000670, 4) | inferred |
| 375 | 0x594654 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000674, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000674, 4) | inferred |
| 376 | 0x594654 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 377 | 0x594654 | (register, 0x5024, 4) = subpiece((unique, 0x10000568, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000568, 8), (const, 0x0, 4) | inferred |
| 378 | 0x594654 | (unique, 0x10000568, 8) = int_right((unique, 0x10000668, 8), (const, 0x20, 4)) | (unique, 0x10000568, 8) | (unique, 0x10000668, 8), (const, 0x20, 4) | inferred |
| 379 | 0x594654 | (unique, 0x10000668, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000668, 8) | (register, 0x5020, 8) | inferred |
| 380 | 0x594654 | (unique, 0x10000670, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000670, 4) | (register, 0x5060, 4) | inferred |
| 381 | 0x594654 | (unique, 0x10000674, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000674, 4) | (register, 0x5064, 4) | inferred |
| 382 | 0x59465c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x59465c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 384 | 0x594660 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 385 | 0x594660 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 386 | 0x594668 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 387 | 0x59466c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 388 | 0x594670 | (register, 0x100, 1) = float_lessequal((const, 0x43000000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x43000000, 4), (register, 0x5020, 4) | inferred |
| 389 | 0x594674 | if ((register, 0x100, 1)) goto (ram, 0x594694, 1) |  | (ram, 0x594694, 1), (register, 0x100, 1) | inferred |
| 390 | 0x594680 | (register, 0x100, 1) = float_lessequal((const, 0x42400000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x42400000, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x594684 | if ((register, 0x100, 1)) goto (ram, 0x5946a4, 1) |  | (ram, 0x5946a4, 1), (register, 0x100, 1) | inferred |
| 392 | 0x59468c | (register, 0x5180, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5180, 4) | (const, 0xc2c80000, 4) | inferred |
| 393 | 0x594690 | branch((ram, 0x5946d8, 1)) |  | (ram, 0x5946d8, 1) | inferred |
| 394 | 0x594694 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 395 | 0x594694 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 396 | 0x594694 | (register, 0x5000, 8) = copy((register, 0x5180, 8)) | (register, 0x5000, 8) | (register, 0x5180, 8) | inferred |
| 397 | 0x594698 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 398 | 0x594698 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000678, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000678, 16) | inferred |
| 399 | 0x594698 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x418, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x418, 4) | inferred |
| 400 | 0x594698 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x418, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x418, 4) | inferred |
| 401 | 0x594698 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x418, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x418, 4) | inferred |
| 402 | 0x594698 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x418, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x418, 4) | inferred |
| 403 | 0x594698 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x418, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x418, 4) | inferred |
| 404 | 0x594698 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x418, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x418, 4) | inferred |
| 405 | 0x594698 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x418, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x418, 4) | inferred |
| 406 | 0x594698 | (unique, 0x10000678, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000678, 16) | (register, 0x5000, 16) | inferred |
| 407 | 0x59469c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 408 | 0x59469c | (register, 0x5180, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5180, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 409 | 0x5946a0 | branch((ram, 0x5946d8, 1)) |  | (ram, 0x5946d8, 1) | inferred |
| 410 | 0x5946b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2400000, 4) | inferred |
| 411 | 0x5946b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 412 | 0x5946b8 | (register, 0x5000, 16) = int_zext((unique, 0x10000688, 4)) | (register, 0x5000, 16) | (unique, 0x10000688, 4) | inferred |
| 413 | 0x5946b8 | (unique, 0x10000688, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000688, 4) | (register, 0x5000, 4) | inferred |
| 414 | 0x5946bc | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 415 | 0x5946bc | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000068c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000068c, 16) | inferred |
| 416 | 0x5946bc | (register, 0x5188, 8) = indirect((register, 0x5188, 8), (const, 0x3ff, 4)) | (register, 0x5188, 8) | (register, 0x5188, 8), (const, 0x3ff, 4) | inferred |
| 417 | 0x5946bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3ff, 4) | inferred |
| 418 | 0x5946bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3ff, 4) | inferred |
| 419 | 0x5946bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3ff, 4) | inferred |
| 420 | 0x5946bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3ff, 4) | inferred |
| 421 | 0x5946bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3ff, 4) | inferred |
| 422 | 0x5946bc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3ff, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3ff, 4) | inferred |
| 423 | 0x5946bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3ff, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3ff, 4) | inferred |
| 424 | 0x5946bc | (unique, 0x1000068c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000068c, 16) | (register, 0x5000, 16) | inferred |
| 425 | 0x5946c4 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 426 | 0x5946c4 | (register, 0x5008, 8) = copy((register, 0x5188, 8)) | (register, 0x5008, 8) | (register, 0x5188, 8) | inferred |
| 427 | 0x5946c4 | (register, 0x5000, 8) = copy((register, 0x5180, 8)) | (register, 0x5000, 8) | (register, 0x5180, 8) | inferred |
| 428 | 0x5946c8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 429 | 0x5946c8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000069c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000069c, 16) | inferred |
| 430 | 0x5946c8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x407, 4) | inferred |
| 431 | 0x5946c8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x407, 4) | inferred |
| 432 | 0x5946c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x407, 4) | inferred |
| 433 | 0x5946c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x407, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x407, 4) | inferred |
| 434 | 0x5946c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x407, 4) | inferred |
| 435 | 0x5946c8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x407, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x407, 4) | inferred |
| 436 | 0x5946c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x407, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x407, 4) | inferred |
| 437 | 0x5946c8 | (unique, 0x1000069c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000069c, 16) | (register, 0x5000, 16) | inferred |
| 438 | 0x5946cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 439 | 0x5946d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 440 | 0x5946d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x5946d4 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 442 | 0x5946d8 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 443 | 0x5946d8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 444 | 0x5946d8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 445 | 0x5946d8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 446 | 0x5946d8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 447 | 0x5946d8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 448 | 0x5946d8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 449 | 0x5946d8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 450 | 0x5946f0 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (const, 0x28, 2), (const, 0x0, 2), (register, 0x51a0, 4), (register, 0x5100, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const,... | inferred |
| 451 | 0x5946f0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x372, 4) | inferred |
| 452 | 0x5946f0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x372, 4) | inferred |
| 453 | 0x5946f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x372, 4) | inferred |
| 454 | 0x5946f0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x372, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x372, 4) | inferred |
| 455 | 0x5946f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x372, 4) | inferred |
| 456 | 0x5946f0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x372, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x372, 4) | inferred |
| 457 | 0x5946f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x372, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x372, 4) | inferred |
| 458 | 0x59470c | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x28, 2), (const, 0x1, 2), (register, 0x5120, 4), (register, 0x5100, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 459 | 0x59470c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x37e, 4) | inferred |
| 460 | 0x59470c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x37e, 4) | inferred |
| 461 | 0x59470c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x37e, 4) | inferred |
| 462 | 0x59470c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x37e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x37e, 4) | inferred |
| 463 | 0x59470c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37e, 4) | inferred |
| 464 | 0x59470c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x37e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x37e, 4) | inferred |
| 465 | 0x59470c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37e, 4) | inferred |
| 466 | 0x59472c | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x3, 2), (const, 0x13, 2), (const, 0x11, 2), (register, 0x5140, 4), (const, 0x3f800000, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const,... | inferred |
| 467 | 0x59472c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x391, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x391, 4) | inferred |
| 468 | 0x59472c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x391, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x391, 4) | inferred |
| 469 | 0x59472c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x391, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x391, 4) | inferred |
| 470 | 0x59472c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x391, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x391, 4) | inferred |
| 471 | 0x59472c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x391, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x391, 4) | inferred |
| 472 | 0x59472c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x391, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x391, 4) | inferred |
| 473 | 0x59472c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x391, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x391, 4) | inferred |
| 474 | 0x594748 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x1, 2), (const, 0x13, 2), (const, 0x10, 2), (register, 0x5180, 4), (const, 0x3f800000, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (const,... | inferred |
| 475 | 0x594748 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x39d, 4) | inferred |
| 476 | 0x594748 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x39d, 4) | inferred |
| 477 | 0x594748 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x39d, 4) | inferred |
| 478 | 0x594748 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x39d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x39d, 4) | inferred |
| 479 | 0x594748 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x39d, 4) | inferred |
| 480 | 0x594748 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x39d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x39d, 4) | inferred |
| 481 | 0x594748 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x39d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x39d, 4) | inferred |
| 482 | 0x59474c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 483 | 0x59474c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 484 | 0x59474c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 485 | 0x59474c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 486 | 0x59474c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 487 | 0x59474c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 488 | 0x59474c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 489 | 0x59474c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 490 | 0x594750 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 491 | 0x594750 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3a6, 4) | inferred |
| 492 | 0x594750 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3a6, 4) | inferred |
| 493 | 0x594750 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3a6, 4) | inferred |
| 494 | 0x594750 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3a6, 4) | inferred |
| 495 | 0x594750 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3a6, 4) | inferred |
| 496 | 0x594750 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3a6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3a6, 4) | inferred |
| 497 | 0x594750 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a6, 4) | inferred |
| 498 | 0x594774 | return  |  | (const, 0x0, 8) | inferred |
| 499 | 0x594774 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |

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

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x594358\n0x5943a8"]
    BB1["Block 1\n0x5943ac\n0x5943c4"]
    BB2["Block 2\n0x5943c8\n0x5943e8"]
    BB3["Block 3\n0x5943ec\n0x5943f0"]
    BB4["Block 4\n0x5943f4\n0x5943fc"]
    BB5["Block 5\n0x594400\n0x594404"]
    BB6["Block 6\n0x59442c\n0x59442c"]
    BB7["Block 7\n0x594408\n0x594424"]
    BB8["Block 8\n0x594430\n0x594468"]
    BB9["Block 9\n0x594468\n0x594468"]
    BB10["Block 10\n0x594468\n0x594474"]
    BB11["Block 11\n0x594474\n0x594474"]
    BB12["Block 12\n0x594474\n0x59450c"]
    BB13["Block 13\n0x594510\n0x594528"]
    BB14["Block 14\n0x59452c\n0x594554"]
    BB15["Block 15\n0x594554\n0x594554"]
    BB16["Block 16\n0x594558\n0x594558"]
    BB17["Block 17\n0x594558\n0x594558"]
    BB18["Block 18\n0x59455c\n0x594568"]
    BB19["Block 19\n0x594568\n0x594568"]
    BB20["Block 20\n0x59456c\n0x5945b4"]
    BB21["Block 21\n0x5945b8\n0x5945bc"]
    BB22["Block 22\n0x5945c0\n0x5945c0"]
    BB23["Block 23\n0x5945c0\n0x5945c0"]
    BB24["Block 24\n0x5945c4\n0x5945d0"]
    BB25["Block 25\n0x5945e8\n0x5945f4"]
    BB26["Block 26\n0x5945d4\n0x5945e0"]
    BB27["Block 27\n0x5945e0\n0x5945e0"]
    BB28["Block 28\n0x5945f8\n0x594620"]
    BB29["Block 29\n0x594620\n0x594620"]
    BB30["Block 30\n0x594620\n0x59462c"]
    BB31["Block 31\n0x59462c\n0x59462c"]
    BB32["Block 32\n0x59462c\n0x594674"]
    BB33["Block 33\n0x594694\n0x5946a0"]
    BB34["Block 34\n0x594678\n0x594684"]
    BB35["Block 35\n0x5946a4\n0x5946d4"]
    BB36["Block 36\n0x594688\n0x594690"]
    BB37["Block 37\n0x5946d8\n0x594748"]
    BB38["Block 38\n0x59474c\n0x594774"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594358 | 0x5943a8 | 0 | 2 |
| 1 | 0x5943ac | 0x5943c4 | 1 | 2 |
| 2 | 0x5943c8 | 0x5943e8 | 1 | 2 |
| 3 | 0x5943ec | 0x5943f0 | 1 | 2 |
| 4 | 0x5943f4 | 0x5943fc | 1 | 2 |
| 5 | 0x594400 | 0x594404 | 1 | 2 |
| 6 | 0x59442c | 0x59442c | 4 | 1 |
| 7 | 0x594408 | 0x594424 | 1 | 1 |
| 8 | 0x594430 | 0x594468 | 2 | 2 |
| 9 | 0x594468 | 0x594468 | 1 | 1 |
| 10 | 0x594468 | 0x594474 | 2 | 2 |
| 11 | 0x594474 | 0x594474 | 1 | 1 |
| 12 | 0x594474 | 0x59450c | 2 | 2 |
| 13 | 0x594510 | 0x594528 | 1 | 1 |
| 14 | 0x59452c | 0x594554 | 2 | 2 |
| 15 | 0x594554 | 0x594554 | 1 | 1 |
| 16 | 0x594558 | 0x594558 | 2 | 2 |
| 17 | 0x594558 | 0x594558 | 1 | 1 |
| 18 | 0x59455c | 0x594568 | 2 | 2 |
| 19 | 0x594568 | 0x594568 | 1 | 1 |
| 20 | 0x59456c | 0x5945b4 | 2 | 2 |
| 21 | 0x5945b8 | 0x5945bc | 1 | 1 |
| 22 | 0x5945c0 | 0x5945c0 | 2 | 2 |
| 23 | 0x5945c0 | 0x5945c0 | 1 | 1 |
| 24 | 0x5945c4 | 0x5945d0 | 2 | 2 |
| 25 | 0x5945e8 | 0x5945f4 | 1 | 1 |
| 26 | 0x5945d4 | 0x5945e0 | 1 | 2 |
| 27 | 0x5945e0 | 0x5945e0 | 1 | 1 |
| 28 | 0x5945f8 | 0x594620 | 3 | 2 |
| 29 | 0x594620 | 0x594620 | 1 | 1 |
| 30 | 0x594620 | 0x59462c | 2 | 2 |
| 31 | 0x59462c | 0x59462c | 1 | 1 |
| 32 | 0x59462c | 0x594674 | 2 | 2 |
| 33 | 0x594694 | 0x5946a0 | 1 | 1 |
| 34 | 0x594678 | 0x594684 | 1 | 2 |
| 35 | 0x5946a4 | 0x5946d4 | 1 | 1 |
| 36 | 0x594688 | 0x594690 | 1 | 1 |
| 37 | 0x5946d8 | 0x594748 | 3 | 1 |
| 38 | 0x59474c | 0x594774 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x594358\n0x5943ab"]
    BB1["Block 1\n0x5943ac\n0x5943c7"]
    BB2["Block 2\n0x5943c8\n0x5943eb"]
    BB3["Block 3\n0x5943ec\n0x5943f3"]
    BB4["Block 4\n0x5943f4\n0x5943ff"]
    BB5["Block 5\n0x594400\n0x594407"]
    BB6["Block 6\n0x594408\n0x594427"]
    BB7["Block 7\n0x594428\n0x59442b"]
    BB8["Block 8\n0x59442c\n0x59442f"]
    BB9["Block 9\n0x594430\n0x59450f"]
    BB10["Block 10\n0x594510\n0x59452b"]
    BB11["Block 11\n0x59452c\n0x5945b7"]
    BB12["Block 12\n0x5945b8\n0x5945bf"]
    BB13["Block 13\n0x5945c0\n0x5945d3"]
    BB14["Block 14\n0x5945d4\n0x5945e7"]
    BB15["Block 15\n0x5945e8\n0x5945f7"]
    BB16["Block 16\n0x5945f8\n0x594677"]
    BB17["Block 17\n0x594678\n0x594687"]
    BB18["Block 18\n0x594688\n0x594693"]
    BB19["Block 19\n0x594694\n0x5946a3"]
    BB20["Block 20\n0x5946a4\n0x5946d7"]
    BB21["Block 21\n0x5946d8\n0x59474b"]
    BB22["Block 22\n0x59474c\n0x594777"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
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
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x594358 | 0x5943ab | 21 |
| 1 | 0x5943ac | 0x5943c7 | 7 |
| 2 | 0x5943c8 | 0x5943eb | 9 |
| 3 | 0x5943ec | 0x5943f3 | 2 |
| 4 | 0x5943f4 | 0x5943ff | 3 |
| 5 | 0x594400 | 0x594407 | 2 |
| 6 | 0x594408 | 0x594427 | 8 |
| 7 | 0x594428 | 0x59442b | 1 |
| 8 | 0x59442c | 0x59442f | 1 |
| 9 | 0x594430 | 0x59450f | 56 |
| 10 | 0x594510 | 0x59452b | 7 |
| 11 | 0x59452c | 0x5945b7 | 35 |
| 12 | 0x5945b8 | 0x5945bf | 2 |
| 13 | 0x5945c0 | 0x5945d3 | 5 |
| 14 | 0x5945d4 | 0x5945e7 | 5 |
| 15 | 0x5945e8 | 0x5945f7 | 4 |
| 16 | 0x5945f8 | 0x594677 | 32 |
| 17 | 0x594678 | 0x594687 | 4 |
| 18 | 0x594688 | 0x594693 | 3 |
| 19 | 0x594694 | 0x5946a3 | 4 |
| 20 | 0x5946a4 | 0x5946d7 | 13 |
| 21 | 0x5946d8 | 0x59474b | 29 |
| 22 | 0x59474c | 0x594777 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 2 | 8 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vp | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    ProcessPlayerSeaPlane["ProcessPlayerSeaPlane"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessPlayerSeaPlane
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerSeaPlane -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerSeaPlane -->|"call"| IsSoundBankLoaded_callee
    IsAlive_callee["IsAlive"]
    ProcessPlayerSeaPlane -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPlayerSeaPlane -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerSeaPlane -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessPlayerSeaPlane -->|"call"| GetBrake_callee
    operator__callee["operator="]
    ProcessPlayerSeaPlane -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ProcessPlayerSeaPlane -->|"call"| Normalise_callee
    None_callee[""]
    ProcessPlayerSeaPlane -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerSeaPlane -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerSeaPlane -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerSeaPlane -->|"call"| AudioLog10_callee
    None_callee[""]
    ProcessPlayerSeaPlane -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerSeaPlane -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerSeaPlane -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerSeaPlane -->|"call"| AudioLog10_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerSeaPlane -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerSeaPlane -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerSeaPlane -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerSeaPlane -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessPlayerSeaPlane -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5943a0` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5943bc` | No | Yes | IsSoundBankLoaded |
| `IsAlive` | `CPed` | `0x326350` | `0x594400` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x59440c` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x594414` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x594420` | No | Yes | GetBrake |
| `operator=` | `CMatrix` | `0x323730` | `0x594444` | No | Yes | operator= |
| `Normalise` | `CVector` | `0x32b8a0` | `0x59449c` | No | Yes | Normalise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5944b8` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594570` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594584` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594590` | No | Yes | AudioLog10 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5945f4` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594698` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5946bc` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5946c8` | No | Yes | AudioLog10 |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5946f0` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x59470c` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x59472c` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x594748` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x594750` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772d8` | — | — | INDIRECTION | No | Yes |
| `0x8ca908` | — | — | DATA | No | Yes |
| `0x58f3bc` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
