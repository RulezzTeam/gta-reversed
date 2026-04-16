# Function: `ProcessFlyingCarStuff`

> **Qualified Name:** `CHeli::ProcessFlyingCarStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794a84` |
| **Signature** | `void ProcessFlyingCarStuff(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x794a84` .. `0x794f63` |

## Function Metadata

**Comment:**

Heli.cpp:668
DWARF DIE: 114e89c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFlyingCarStuff(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x794a84
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void ProcessFlyingCarStuff(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlyingControl @ 0x31c870 | CVehicle
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3218d0 | (global)
 * CALLEE: DoBladeCollision @ 0x32a6e0 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RegisterOne @ 0x32bdf0 | CWindModifiers
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * TYPE: bool | bool
 * TYPE: eFlightModel | eFlightModel
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: float | float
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
 * TYPE: RwFrame * | RwFrame
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[64] | undefined1[64
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:668
   DWARF DIE: 114e89c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFlyingCarStuff(CHeli * this) */

void __thiscall CHeli::ProcessFlyingCarStuff(CHeli *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CEntityInfo CVar3;
  short sVar4;
  byte bVar5;
  bool bVar6;
  eFlightModel nType;
  RwFrame *pRVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  undefined1[16] local_f0 [16];
  CMatrix local_e0;
  undefined1[64] local_90 [64];
  RwMatrix *local_50;
  uint32 local_48;
  
                    /* Unresolved local var: bool bDoRotorWooop@[???] */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  bVar5 = (byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info >> 3;
  if ((8 < bVar5) || ((1 << (ulong)bVar5 & 0x109U) == 0)) {
    if ((*(byte *)((long)&((this->super_CAutomobile).super_CVehicle.pHandling)->mFlags + 3) >> 1 & 1
        ) == 0) {
      return;
    }
                    /* Begin: inline float GetTimeStep(void) */
    (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)
         ((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xffffffffffffffef);
    fVar9 = (this->super_CAutomobile).m_aWheelAngularVelocity[1];
    if (fVar9 <= CTimer::ms_fTimeStep * 0.00055) {
      fVar9 = 0.0;
      (this->super_CAutomobile).m_aWheelAngularVelocity[1] = 0.0;
    }
    else {
      fVar9 = fVar9 - CTimer::ms_fTimeStep * 0.00055;
      (this->super_CAutomobile).m_aWheelAngularVelocity[1] = fVar9;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nNoOfStaticFrames = '\0';
    }
    sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
    if (sVar4 == 0x1d1) {
      return;
    }
    if (sVar4 == 0x1f5) {
      return;
    }
    goto LAB_00794dec;
  }
  fVar9 = (this->super_CAutomobile).m_aWheelAngularVelocity[1];
  if ((fVar9 < 0.22) &&
     (((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) == 0
     )) {
    sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
    if ((sVar4 == 0x1f5) || (sVar4 == 0x1d1)) {
      fVar10 = 0.003;
    }
    else {
      fVar10 = 0.001;
    }
    fVar9 = fVar10 + fVar9;
    (this->super_CAutomobile).m_aWheelAngularVelocity[1] = fVar9;
  }
  if (0.15 < fVar9) {
                    /* Begin: lexical_block_2
                       Unresolved local var: bool bSittingOnWater@[???] */
    if ((((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x3
          >> 3 & 1) == 0) ||
       ((sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 m_nModelIndex, sVar4 != 0x1bf && (sVar4 != 0x1a1)))) {
      bVar6 = false;
      if (-1 < (char)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x4)
      goto LAB_00794bb8;
LAB_00794b94:
      fVar10 = this->m_fYawControl;
      fVar11 = this->m_fPitchControl;
      fVar12 = this->m_fRollControl;
      fVar9 = this->m_fThrottleControl;
      nType = FLIGHTMODEL_RCHELI;
    }
    else {
      bVar6 = true;
      if ((char)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x4 < '\0')
      goto LAB_00794b94;
LAB_00794bb8:
      fVar9 = this->m_fThrottleControl;
      if ((((fVar9 <= 0.0) && (bVar6 || 3 < (this->super_CAutomobile).nNoOfContactWheels)) &&
          (ABS((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x
              ) <= 0.02)) &&
         ((ABS((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y
              ) <= 0.02 &&
          (ABS((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z
              ) <= 0.02)))) goto LAB_00794c28;
      fVar10 = this->m_fYawControl;
      fVar11 = this->m_fPitchControl;
      fVar12 = this->m_fRollControl;
      nType = FLIGHTMODEL_HELI;
    }
    CVehicle::FlyingControl((CVehicle *)this,nType,fVar10,fVar11,fVar12,fVar9);
  }
LAB_00794c28:
  if ((0.015000001 < (this->super_CAutomobile).m_aWheelAngularVelocity[1]) &&
     (pRVar7 = (this->super_CAutomobile).m_aCarNodes[0xc], pRVar7 != (RwFrame *)0x0)) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fRotorRadius@[???]
                       Unresolved local var: RpAtomic * pRotorAtomic@[???]
                       Unresolved local var: CMatrix matRotor@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
    local_50 = (RwMatrix *)0x0;
    local_48 = 0;
    CMatrix::Attach((CMatrix *)local_90,&pRVar7->modelling,false);
    local_e0._0_8_ = (RpAtomic *)0x0;
    RwFrameForAllObjects
              ((this->super_CAutomobile).m_aCarNodes[0xc],GetCurrentAtomicObjectCB,&local_e0);
    if ((RpAtomic *)local_e0._0_8_ != (RpAtomic *)0x0) {
      if (((byte)((RpInterpolator *)(local_e0._0_8_ + 0x78))->flags >> 1 & 1) != 0) {
        _rpAtomicResyncInterpolatedSphere((RpAtomic *)local_e0._0_8_);
      }
      fVar9 = ((RwSphere *)(local_e0._0_8_ + 0x38))->radius;
      if (0.1 < fVar9) {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: float fRotorImpactMult@[???]
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
        sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex
        ;
        fVar10 = 0.9;
        if (sVar4 < 0x1d5) {
          if (sVar4 == 0x1bf) {
LAB_00794d10:
            fVar10 = 0.8;
          }
          else if (sVar4 != 0x1d1) {
LAB_00794cf8:
            fVar10 = 0.5;
            if (sVar4 != 0x1a9) {
              fVar10 = 1.0;
            }
          }
        }
        else {
          if (sVar4 == 0x1d5) goto LAB_00794d10;
          if (sVar4 != 0x1f5) goto LAB_00794cf8;
        }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        if ((byte)((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                         m_info >> 3 | 8) == 8) {
          CVehicle::DoBladeCollision
                    ((CVehicle *)this,(CVector)local_90._48_12_,
                     (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                     super_CPlaceable.m_pMat,-3,fVar9,fVar10);
        }
      }
    }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    CVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
    bVar5 = (byte)CVar3 >> 3;
    if (((bVar5 != 3) && (bVar5 != 0)) ||
       (fVar9 = (this->super_CAutomobile).m_aWheelAngularVelocity[1], fVar9 <= 0.0075000003)) {
      if (((byte)CVar3 & 0xf8) == 0x10) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_pMat;
        fVar9 = 1.0;
        pCVar1 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar8->tx;
        }
        fVar10 = (pCVar1->m_translate).super_RwV3d.x;
        fVar11 = (pCVar1->m_translate).super_RwV3d.y;
        fVar12 = (pCVar1->m_translate).super_RwV3d.z;
        goto LAB_00794dc4;
      }
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline float Min(float v1, float v2) */
      pCVar1 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      fVar10 = (pCVar1->m_translate).super_RwV3d.x;
      fVar11 = (pCVar1->m_translate).super_RwV3d.y;
      fVar12 = (pCVar1->m_translate).super_RwV3d.z;
      fVar9 = (float)NEON_fminnm(fVar9 / 0.15,0x3f800000);
LAB_00794dc4:
      CVar13.super_RwV3d.y = fVar11;
      CVar13.super_RwV3d.x = fVar10;
      CVar13.super_RwV3d.z = fVar12;
      CWindModifiers::RegisterOne(CVar13,1,fVar9);
    }
    CMatrix::~CMatrix((CMatrix *)local_90);
  }
  sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar4 == 0x1d1) {
    return;
  }
  if (sVar4 == 0x1f5) {
    return;
  }
  fVar9 = (this->super_CAutomobile).m_aWheelAngularVelocity[1];
LAB_00794dec:
  if (((fVar9 < 0.154) && (0.0044 < fVar9)) &&
     (pRVar7 = (this->super_CAutomobile).m_aCarNodes[0xc], pRVar7 != (RwFrame *)0x0)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: float fMag@[???]
                       Unresolved local var: CVector vecCameraOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    pCVar2 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar11 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar10 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    fVar12 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10;
    if ((fVar12 < 400.0) &&
       (0.5235988 <
        ABS((this->super_CAutomobile).PropRotate - (this->super_CAutomobile).m_aWheelPitchAngles[1])
       )) {
                    /* Begin: lexical_block_7_5
                       Unresolved local var: CMatrix rotorMat@[???]
                       Unresolved local var: CVector vecRotorRight@[???]
                       Unresolved local var: CMatrix tempMat@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_50 = (RwMatrix *)0x0;
      local_48 = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_e0.m_pRwMat = (RwMatrix *)0x0;
      local_e0.m_owner = 0;
      CMatrix::Attach((CMatrix *)local_90,&pRVar7->modelling,false);
      local_f0._8_4_ = local_90._8_4_;
      local_f0._0_8_ = local_90._0_8_;
      CVar13 = Multiply3x3((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                           super_CPlaceable.m_pMat,(CVector *)local_f0);
      local_f0._8_4_ = CVar13.super_RwV3d.z;
                    /* Begin: inline float Sqrt(float f) */
      local_f0._0_8_ = CVar13.super_RwV3d._0_8_;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar12 = 1.0 / SQRT(fVar12);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (0.95 < ABS(fVar11 * fVar12 * CVar13.super_RwV3d.y + CVar13.super_RwV3d.x * fVar9 * fVar12
                     + (float)local_f0._8_4_ * fVar10 * fVar12)) {
        CAEVehicleAudioEntity::AddAudioEvent
                  (&(this->super_CAutomobile).super_CVehicle.m_VehicleAudioEntity,0x5e,0.0);
        (this->super_CAutomobile).PropRotate = (this->super_CAutomobile).m_aWheelPitchAngles[1];
      }
      CMatrix::~CMatrix(&local_e0);
      CMatrix::~CMatrix((CMatrix *)local_90);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x794a84` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x794a84` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000f29, 8)` | Type cast without changing bit representation |
| 2 | `0x794aa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x794aa0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x794aa0` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x794aa0` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x794aa0` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x100009b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x794aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c2b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x794aa4` | **INT_ZEXT** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000191, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x794aa4` | **INT_RIGHT** | `(unique, 0x10000191, 1)` | `(unique, 0x10000f31, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x794aa4` | **CAST** | `(unique, 0x10000f31, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x794aac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 1), (unique, 0x10000191, 1)` | Unsigned integer less-than (<) |
| 12 | `0x794aac` | **CBRANCH** | `` | `(ram, 0x794b00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x794ab4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x1000009c, 8)` | Left bit shift |
| 14 | `0x794abc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x109, 4)` | Bitwise AND |
| 15 | `0x794ac0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x794ac0` | **CBRANCH** | `` | `(ram, 0x794b00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x794ac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x794ac8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x794ac8` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x1000022d, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x794ac8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000065f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x794ad0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e6147ae, 4)` | Floating-point less-than |
| 22 | `0x794ad4` | **CBRANCH** | `` | `(ram, 0x794b5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x794ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x794ad8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x794ad8` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x794ad8` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x794ad8` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x100009cb, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x794ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x794adc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000192, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x794adc` | **CBRANCH** | `` | `(ram, 0x794b5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x794adc` | **INT_AND** | `(unique, 0x10000192, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x794ae0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x794ae0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x794ae0` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x794ae0` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x794ae0` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(unique, 0x100009db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x794ae0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c4b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x794ae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 39 | `0x794ae8` | **CBRANCH** | `` | `(ram, 0x794af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x794aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 41 | `0x794af0` | **CBRANCH** | `` | `(ram, 0x794b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x794af8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3b449ba6, 4)` | Direct copy/assignment of a value |
| 43 | `0x794afc` | **BRANCH** | `` | `(ram, 0x794b54, 1)` | Unconditional jump to target address |
| 44 | `0x794b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x794b00` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x794b00` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x794b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068f, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x794b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x794b04` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x794b04` | **INT_ADD** | `(unique, 0x10000f3a, 8)` | `(unique, 0x10000f32, 8), (const, 0x3, 8)` | Integer addition |
| 51 | `0x794b04` | **CAST** | `(unique, 0x10000f32, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 52 | `0x794b04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f3a, 8)` | Type cast without changing bit representation |
| 53 | `0x794b08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000194, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x794b08` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x794b08` | **INT_RIGHT** | `(unique, 0x10000193, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x794b08` | **INT_AND** | `(unique, 0x10000194, 1)` | `(unique, 0x10000193, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x794b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x794b0c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x794b0c` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x794b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000069f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x794b1c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000f42, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 62 | `0x794b1c` | **CAST** | `(unique, 0x10000f42, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 63 | `0x794b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f4a, 8)` | Store value to memory address |
| 64 | `0x794b20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x794b20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x794b20` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x794b20` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x794b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006af, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x794b20` | **CAST** | `(unique, 0x10000f4a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 70 | `0x794b2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x794b2c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x794b2c` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x1000029d, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x794b2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006bf, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x794b30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a102de0, 4)` | Floating-point multiplication |
| 75 | `0x794b38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 76 | `0x794b38` | **CBRANCH** | `` | `(ram, 0x794cc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x794b3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x794b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x794b40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x794b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x794b40` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x794b40` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100002ad, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x794b40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006cf, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x794b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x794b44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x794b44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x794b44` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x794b44` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x794b44` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(unique, 0x100006df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x794b44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a13, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x794b48` | **BRANCH** | `` | `(ram, 0x794cd0, 1)` | Unconditional jump to target address |
| 92 | `0x794b50` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 93 | `0x794b54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 94 | `0x794b54` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x794b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 96 | `0x794b58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x794b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x794b58` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x794b58` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100002cd, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x794b58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ef, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x794b5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x794b5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x794b5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x794b68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 105 | `0x794b68` | **CBRANCH** | `` | `(ram, 0x794c28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x794b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x794b6c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x794b6c` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x794b6c` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x794b6c` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000a2b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x794b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c63, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x794b70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000196, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x794b70` | **CBRANCH** | `` | `(ram, 0x794bac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x794b70` | **INT_RIGHT** | `(unique, 0x10000195, 1)` | `(unique, 0x10000f52, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x794b70` | **INT_AND** | `(unique, 0x10000196, 1)` | `(unique, 0x10000195, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x794b70` | **CAST** | `(unique, 0x10000f52, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 117 | `0x794b74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x794b74` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x794b74` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x794b74` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x794b74` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x794b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c73, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x794b78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| 124 | `0x794b7c` | **CBRANCH** | `` | `(ram, 0x794b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x794b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a1, 2)` | Integer inequality comparison (!=) |
| 126 | `0x794b84` | **CBRANCH** | `` | `(ram, 0x794bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x794b88` | **COPY** | `(unique, 0x100001c4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x794b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x794b8c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x794b8c` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x794b8c` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x1000071f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x794b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x794b90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000f54, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 134 | `0x794b90` | **CBRANCH** | `` | `(ram, 0x794bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x794b90` | **CAST** | `(unique, 0x10000f54, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 136 | `0x794b94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x794b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x794b98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x794b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x794b9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x794b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x794ba0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x794ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x794ba4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 145 | `0x794ba8` | **BRANCH** | `` | `(ram, 0x794c20, 1)` | Unconditional jump to target address |
| 146 | `0x794bac` | **COPY** | `(unique, 0x100001c3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 147 | `0x794bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x794bb0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x794bb0` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x794bb0` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x1000072f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x794bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x794bb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000f53, 1)` | Signed integer less-than (<) |
| 153 | `0x794bb4` | **CBRANCH** | `` | `(ram, 0x794b94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x794bb4` | **CAST** | `(unique, 0x10000f53, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 155 | `0x794bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x794bb8` | **MULTIEQUAL** | `(unique, 0x100001c1, 1)` | `(unique, 0x100001c4, 1), (unique, 0x100001c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x794bb8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x794bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033d, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x794bbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x794bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x794bc4` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 162 | `0x794bcc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 163 | `0x794bcc` | **CBRANCH** | `` | `(ram, 0x794c10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 164 | `0x794bd4` | **CBRANCH** | `` | `(ram, 0x794c10, 1), (unique, 0x100001c0, 1)` | Conditional branch based on boolean condition |
| 165 | `0x794bd4` | **BOOL_OR** | `(unique, 0x100001c0, 1)` | `(unique, 0x100001c1, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 166 | `0x794bd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 167 | `0x794bd8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x794bd8` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x794bd8` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x794bd8` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x794bd8` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x794bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x794be4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 174 | `0x794bec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than-or-equal |
| 175 | `0x794bec` | **CBRANCH** | `` | `(ram, 0x794c10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 176 | `0x794bf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x794bf0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x794bf0` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x794bf0` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x794bf0` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000a7b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x794bf0` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x10000c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x794bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dcb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x794bf4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 184 | `0x794bfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than-or-equal |
| 185 | `0x794bfc` | **CBRANCH** | `` | `(ram, 0x794c10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 186 | `0x794c00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x794c00` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x794c00` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x794c00` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x794c00` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(unique, 0x10000a8b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x794c00` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000cab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x794c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ddb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x794c04` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 194 | `0x794c0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than-or-equal |
| 195 | `0x794c0c` | **CBRANCH** | `` | `(ram, 0x794c28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x794c10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x794c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x794c14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x794c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x794c18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x794c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x794c1c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 203 | `0x794c20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x794c20` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x794c20` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x794c20` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x794c20` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x794c24` | **CALL** | `` | `(ram, 0x31c870, 8), (unique, 0x10000f55, 8), (register, 0x4008, 4), (...` | Direct function call |
| 209 | `0x794c24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x794c24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x794c24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x794c24` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x794c24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x794c24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x794c24` | **CAST** | `(unique, 0x10000f55, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x794c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x794c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x794c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x794c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x794c28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x794c28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x794c2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x794c2c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x794c2c` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x100003a5, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x794c2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000077f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x794c38` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c75c290, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 227 | `0x794c38` | **CBRANCH** | `` | `(ram, 0x794dd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x794c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x794c3c` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x794c3c` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x100003b5, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x794c3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000078f, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x794c40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x794c40` | **CBRANCH** | `` | `(ram, 0x794dd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x794c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x794c48` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x794c48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f5d, 8)` | Type cast without changing bit representation |
| 237 | `0x794c50` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 238 | `0x794c54` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x794c58` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 240 | `0x794c58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x794c58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x794c58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x794c58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x794c58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x794c58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x794c58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x794c5c` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x794c64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x794c64` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x794c64` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x100003d5, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x794c64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000079f, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x794c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x794c70` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000205, 8), (...` | Direct function call |
| 254 | `0x794c70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x794c70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x794c70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x794c70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x794c70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x794c70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x794c70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x794c70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x794c70` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x794c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x794c78` | **CBRANCH** | `` | `(ram, 0x794d44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x794c78` | **CAST** | `(unique, 0x10000f65, 8)` | `(stack, 0xffffffffffffff20, 8)` | Type cast without changing bit representation |
| 266 | `0x794c7c` | **LOAD** | `(unique, 0x10000ee5, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 267 | `0x794c7c` | **INT_ADD** | `(unique, 0x10000f6d, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x78, 8)` | Integer addition |
| 268 | `0x794c7c` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x794c7c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000ee5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x794c7c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f6d, 8)` | Type cast without changing bit representation |
| 271 | `0x794c80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 272 | `0x794c80` | **CBRANCH** | `` | `(ram, 0x794c8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x794c80` | **INT_RIGHT** | `(unique, 0x1000019b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x794c80` | **INT_AND** | `(unique, 0x1000019c, 1)` | `(unique, 0x1000019b, 1), (const, 0x1, 1)` | Bitwise AND |
| 275 | `0x794c84` | **CALL** | `` | `(ram, 0x3218d0, 8), (unique, 0x10000f75, 8)` | Direct function call |
| 276 | `0x794c84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x794c84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x794c84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x794c84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x794c84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x794c84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x794c84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x794c84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x794c84` | **CAST** | `(unique, 0x10000f75, 8)` | `(stack, 0xffffffffffffff20, 8)` | Type cast without changing bit representation |
| 285 | `0x794c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x794c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x794c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x794c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x794c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x794c8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x794c8c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x794c8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x794c90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x794c90` | **INT_ADD** | `(unique, 0x10000f7d, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38, 8)` | Integer addition |
| 295 | `0x794c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x794c90` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000f7d, 8)` | Type cast without changing bit representation |
| 297 | `0x794c9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 298 | `0x794c9c` | **CBRANCH** | `` | `(ram, 0x794d44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x794ca0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 300 | `0x794ca0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x794ca0` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x794ca0` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x794ca0` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(unique, 0x10000ab3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x794ca0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cbb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x794ca8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 306 | `0x794cb0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d5, 2)` | Signed integer less-than (<) |
| 307 | `0x794cb0` | **CBRANCH** | `` | `(ram, 0x794ce8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 308 | `0x794cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 309 | `0x794cb8` | **CBRANCH** | `` | `(ram, 0x794d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x794cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer inequality comparison (!=) |
| 311 | `0x794cc0` | **CBRANCH** | `` | `(ram, 0x794d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x794cc8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x794ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x794ccc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x794ccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x794ccc` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x794ccc` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x1000041d, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x794ccc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007c7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x794cd0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 320 | `0x794cd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x794cd0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x794cd0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x794cd0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x794cd0` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x794cd0` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x794cd0` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x10000acb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x794cd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ccb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x794cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 329 | `0x794cd8` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x794cdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 331 | `0x794ce0` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x794ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d5, 2)` | Integer equality comparison (==) |
| 333 | `0x794cec` | **CBRANCH** | `` | `(ram, 0x794d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x794cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer inequality comparison (!=) |
| 335 | `0x794cf4` | **CBRANCH** | `` | `(ram, 0x794d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x794d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer inequality comparison (!=) |
| 337 | `0x794d08` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 338 | `0x794d08` | **CBRANCH** | `` | `(ram, 0x794d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x794d08` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 340 | `0x794d14` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 341 | `0x794d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x794d18` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x794d18` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x794d18` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x794d18` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x794d18` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000adb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x794d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cdb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x794d1c` | **INT_RIGHT** | `(unique, 0x1000019d, 1)` | `(unique, 0x10000f85, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x794d1c` | **CAST** | `(unique, 0x10000f85, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 350 | `0x794d20` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x1000019d, 1), (const, 0x8, 1)` | Bitwise OR |
| 351 | `0x794d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000f86, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 352 | `0x794d24` | **CAST** | `(unique, 0x10000f86, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 353 | `0x794d28` | **CBRANCH** | `` | `(ram, 0x794d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x794d34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x794d34` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x794d34` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x794d34` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x794d34` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x794d34` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x794d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e03, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x794d40` | **CALL** | `` | `(ram, 0x32a6e0, 8), (unique, 0x10000f87, 8), (unique, 0x10000f8f, 12)...` | Direct function call |
| 362 | `0x794d40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x794d40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x794d40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x794d40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x794d40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x794d40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x794d40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x794d40` | **CAST** | `(unique, 0x10000f87, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 370 | `0x794d40` | **CAST** | `(unique, 0x10000f8f, 12)` | `(stack, 0xffffffffffffffa0, 12)` | Type cast without changing bit representation |
| 371 | `0x794d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x794d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x794d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x794d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x794d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x794d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x794d44` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x794d44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x794d44` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x794d44` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x794d44` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x794d44` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x794d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cfb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x794d48` | **INT_RIGHT** | `(unique, 0x100001aa, 1)` | `(unique, 0x10000f9b, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x794d48` | **CAST** | `(unique, 0x10000f9b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 386 | `0x794d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001aa, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 387 | `0x794d50` | **CBRANCH** | `` | `(ram, 0x794d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x794d54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001aa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 389 | `0x794d54` | **CBRANCH** | `` | `(ram, 0x794d98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 390 | `0x794d5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x794d5c` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x794d5c` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x1000046d, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x794d5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000817, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x794d68` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3bf5c290, 4)` | Floating-point less-than-or-equal |
| 395 | `0x794d68` | **CBRANCH** | `` | `(ram, 0x794d98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x794d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x794d6c` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x794d6c` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x794d6c` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x794d6c` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x794d6c` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x10000d0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x794d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x794d70` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x794d70` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x794d70` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x794d70` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(unique, 0x10000b23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x794d70` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000d1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x794d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x794d74` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e19999a, 4)` | Floating-point division |
| 410 | `0x794d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x794d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 412 | `0x794d84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x794d84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ee9, 8), (unique, 0x10000ef1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x794d84` | **COPY** | `(unique, 0x10000ee9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 415 | `0x794d84` | **COPY** | `(unique, 0x10000ef1, 8)` | `(unique, 0x10000fa5, 8)` | Direct copy/assignment of a value |
| 416 | `0x794d84` | **CAST** | `(unique, 0x10000fa5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 417 | `0x794d88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b33, 8)` | Load value from memory address |
| 418 | `0x794d88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 419 | `0x794d88` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x794d88` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x794d88` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x794d88` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x794d88` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x794d88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000084f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x794d8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x794d8c` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x794d8c` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x794d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x794d90` | **CALLOTHER** | `(unique, 0x10000fad, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 430 | `0x794d90` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000fad, 4)` | Type cast without changing bit representation |
| 431 | `0x794d94` | **BRANCH** | `` | `(ram, 0x794dc4, 1)` | Unconditional jump to target address |
| 432 | `0x794d98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f9c, 1), (const, 0xf8, 1)` | Bitwise AND |
| 433 | `0x794d98` | **CAST** | `(unique, 0x10000f9c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 434 | `0x794d9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 435 | `0x794da0` | **CBRANCH** | `` | `(ram, 0x794dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 436 | `0x794da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x794da4` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x794da4` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x794da4` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(unique, 0x1000086f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x794da4` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000b4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x794da4` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000d2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x794da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x794da8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x794da8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x794da8` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x794da8` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000b5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x794da8` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000d3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x794da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x794dac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 450 | `0x794db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x794db4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x794db8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x794db8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ef9, 8), (unique, 0x10000f01, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x794db8` | **COPY** | `(unique, 0x10000ef9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 455 | `0x794db8` | **COPY** | `(unique, 0x10000f01, 8)` | `(unique, 0x10000f9d, 8)` | Direct copy/assignment of a value |
| 456 | `0x794db8` | **CAST** | `(unique, 0x10000f9d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 457 | `0x794dbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b6b, 8)` | Load value from memory address |
| 458 | `0x794dbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 459 | `0x794dbc` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x794dbc` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x794dbc` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x794dbc` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x794dbc` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x794dbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000897, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x794dc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 466 | `0x794dc0` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x794dc0` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x794dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x794dc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x794dc4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x794dc4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x794dc4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x794dc8` | **CALL** | `` | `(ram, 0x32bdf0, 8), (VARIABLE, 0x0, 12), (const, 0x1, 4), (register, ...` | Direct function call |
| 474 | `0x794dc8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 475 | `0x794dc8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 476 | `0x794dc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x794dc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x794dc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x794dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x794dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x794dc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x794dc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x794dc8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 484 | `0x794dc8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 485 | `0x794dc8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 486 | `0x794dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x794dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x794dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x794dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x794dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x794dcc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x794dcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x794dcc` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x794dcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fb1, 8)` | Type cast without changing bit representation |
| 495 | `0x794dd0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 496 | `0x794dd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x794dd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x794dd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x794dd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x794dd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x794dd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x794dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x794dd4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 504 | `0x794dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x794dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x794dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x794dd4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x794dd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x794dd4` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x794dd4` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x794dd4` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x100008b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x794dd4` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000b83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x794dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d4b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x794dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 515 | `0x794ddc` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 516 | `0x794de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 517 | `0x794de4` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x794de8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x794de8` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x794de8` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x10000535, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x794de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008c7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x794dec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x794dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x794dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x794dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x794dec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x794dec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x794df4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e1db22d, 4)` | Floating-point less-than |
| 529 | `0x794df8` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 530 | `0x794e08` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3b902de0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 531 | `0x794e08` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x794e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x794e0c` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x794e0c` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x10000545, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x794e0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008d7, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x794e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 537 | `0x794e10` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 538 | `0x794e1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x794e1c` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x794e1c` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x794e1c` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x100008e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x794e1c` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000ba3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x794e1c` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000d5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x794e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e63, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x794e20` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x794e20` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x794e20` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x794e20` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000bb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x794e20` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x10000d6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x794e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x794e28` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x794e28` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x794e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000575, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x794e2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 555 | `0x794e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x794e34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 557 | `0x794e34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f19, 8), (unique, 0x10000f21, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x794e34` | **COPY** | `(unique, 0x10000f19, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 559 | `0x794e34` | **COPY** | `(unique, 0x10000f21, 8)` | `(unique, 0x10000fb9, 8)` | Direct copy/assignment of a value |
| 560 | `0x794e34` | **CAST** | `(unique, 0x10000fb9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 561 | `0x794e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x794e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x794e40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 564 | `0x794e40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f09, 8), (unique, 0x10000f11, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x794e40` | **COPY** | `(unique, 0x10000f09, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 566 | `0x794e40` | **COPY** | `(unique, 0x10000f11, 8)` | `(unique, 0x10000fc1, 8)` | Direct copy/assignment of a value |
| 567 | `0x794e40` | **CAST** | `(unique, 0x10000fc1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 568 | `0x794e44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8)` | Load value from memory address |
| 569 | `0x794e44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 570 | `0x794e44` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x794e44` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x794e44` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x794e44` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000917, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x794e44` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x794e44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bcb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x794e48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8)` | Load value from memory address |
| 577 | `0x794e48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 578 | `0x794e48` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x794e48` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x794e48` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x794e48` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x794e48` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x794e48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000092f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x794e4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x794e4c` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x794e4c` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x794e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000beb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x794e50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 589 | `0x794e50` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x794e50` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x794e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x794e58` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 593 | `0x794e5c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 594 | `0x794e64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 595 | `0x794e68` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 596 | `0x794e6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 597 | `0x794e6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 598 | `0x794e70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 599 | `0x794e70` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 600 | `0x794e74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 601 | `0x794e78` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 602 | `0x794e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x794e7c` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x794e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cd, 8), (const, 0xb8c, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x794e80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 606 | `0x794e80` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x794e80` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x100005dd, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x794e80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000967, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x794e8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 610 | `0x794e90` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 611 | `0x794e98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f060a92, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 612 | `0x794e98` | **CBRANCH** | `` | `(ram, 0x794f4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 613 | `0x794e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x794ea0` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x794ea0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fc9, 8)` | Type cast without changing bit representation |
| 616 | `0x794ea8` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 617 | `0x794eac` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 618 | `0x794eb0` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 619 | `0x794eb4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x794eb8` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 621 | `0x794eb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x794eb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x794eb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x794eb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x794eb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x794eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x794eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x794eb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x794eb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x794ec8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 631 | `0x794ecc` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 632 | `0x794ed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x794ed0` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x794ed0` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x794ed0` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(unique, 0x10000977, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x794ed0` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x794ed0` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x794ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e83, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x794ed4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 640 | `0x794ed4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 641 | `0x794ed4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 642 | `0x794ed4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 643 | `0x794ed4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x794ed4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x794ed4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x794ed4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x794ed4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x794ed4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x794ed4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x794ed4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x794ed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x794ee0` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4)` | Floating-point square root |
| 653 | `0x794ee8` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x794ef4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 655 | `0x794ef8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 656 | `0x794efc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 657 | `0x794f00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 658 | `0x794f08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 659 | `0x794f0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 660 | `0x794f0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 661 | `0x794f10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000fd1, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 662 | `0x794f10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 663 | `0x794f10` | **CAST** | `(unique, 0x10000fd1, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 664 | `0x794f14` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 665 | `0x794f20` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f733333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 666 | `0x794f20` | **CBRANCH** | `` | `(ram, 0x794f3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x794f24` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x794f24` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x794f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000987, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x794f30` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5e, 4), (const, 0...` | Direct function call |
| 671 | `0x794f30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x794f30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x794f30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x794f30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x794f30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x794f30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x794f30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x794f30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x794f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x794f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 681 | `0x794f34` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x794f34` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000061d, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x794f34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000997, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x794f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 685 | `0x794f38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x794f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x794f38` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x794f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062d, 8), (const, 0xb8c, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x794f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x794f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x794f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x794f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x794f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x794f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x794f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x794f3c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x794f3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x794f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x794f40` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 700 | `0x794f40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x794f40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x794f40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x794f40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x794f40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x794f40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x794f40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x794f40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x794f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x794f44` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x794f44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fd5, 8)` | Type cast without changing bit representation |
| 711 | `0x794f48` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 712 | `0x794f48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x794f48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x794f48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x794f48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x794f48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x794f48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x794f48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x794f48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x794f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x794f4c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x794f4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x794f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 724 | `0x794f60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 725 | `0x794f60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 726 | `0x794f60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 727 | `0x794f60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 728 | `0x794f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 729 | `0x794f60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 730 | `0x794f60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 731 | `0x794f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 732 | `0x794f60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 733 | `0x794f60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 734 | `0x794f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 735 | `0x794f60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 736 | `0x794f60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 737 | `0x794f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 738 | `0x794f60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 739 | `0x794f60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 740 | `0x794f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| FLOAT_ABS | Floating-point absolute value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (unique, 0x100001c1, 1) | ? | — | 3996 | 3997 | 1 |
| bVar6 | (unique, 0x100001c3, 1) | ? | — | 3997 | 3999 | 2 |
| bVar6 | (unique, 0x100001c4, 1) | ? | — | 3997 | 4000 | 3 |
| nType | (register, 0x4008, 4) | ? | — | 222 | 3514 | 3292 |
| nType | (register, 0x4008, 4) | ? | — | 3514 | 3515 | 1 |
| nType | (register, 0x4008, 4) | ? | — | 3513 | 3514 | 1 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 1394 | 1412 | 18 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 89 | 107 | 18 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 160 | 178 | 18 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 341 | 1150 | 809 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 584 | 602 | 18 |
| bVar5 | (unique, 0x10000191, 1) | ? | — | 28 | 3609 | 3581 |
| bVar5 | (unique, 0x100001aa, 1) | ? | — | 475 | 3623 | 3148 |
| fVar9 | (register, 0x5000, 4) | ? | — | 655 | 3566 | 2911 |
| fVar9 | (register, 0x5000, 4) | ? | — | 609 | 2474 | 1865 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2474 | 2479 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1381 | 2479 | 1098 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1420 | 2479 | 1059 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1356 | 1381 | 25 |
| fVar9 | (register, 0x5000, 4) | ? | — | 149 | 2478 | 2329 |
| fVar9 | (register, 0x5000, 4) | ? | — | 55 | 3450 | 3395 |
| fVar9 | (register, 0x5000, 4) | ? | — | 122 | 2478 | 2356 |
| fVar9 | (register, 0x5060, 4) | ? | — | 222 | 2851 | 2629 |
| fVar9 | (register, 0x5060, 4) | ? | — | 213 | 2851 | 2638 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1160 | 2851 | 1691 |
| fVar9 | (register, 0x5060, 4) | ? | — | 314 | 464 | 150 |
| fVar9 | (register, 0x5060, 4) | ? | — | 485 | 520 | 35 |
| fVar9 | (register, 0x5060, 4) | ? | — | 573 | 2843 | 2270 |
| fVar9 | (register, 0x5060, 4) | ? | — | 2843 | 4606 | 1763 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1083 | 2843 | 1760 |
| fVar9 | (register, 0x5100, 4) | ? | — | 761 | 937 | 176 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 573 | 1463 | 890 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 892 | 3636 | 2744 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 252 | 4183 | 3931 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 658 | 4252 | 3594 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1075 | 4220 | 3145 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 512 | 4210 | 3698 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 665 | 4240 | 3575 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1761 | 4246 | 2485 |
| pCVar2 | (unique, 0x10000f09, 8) | ? | — | 1761 | 4579 | 2818 |
| pCVar2 | (unique, 0x10000f11, 8) | ? | — | 1761 | 4580 | 2819 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 466 | 4603 | 4137 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3677 | 3696 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3677 | 3696 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3692 | 3696 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 281 | 3679 | 3398 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3679 | 4596 | 917 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3680 | 3694 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3681 | 4190 | 509 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3681 | 3691 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3682 | 3693 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3682 | 3693 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3683 | 3693 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3683 | 3692 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3692 | 3695 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3684 | 3695 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3684 | 3685 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3685 | 3690 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3686 | 3690 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3687 | 3690 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3687 | 3688 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3688 | 3688 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 888 | 3645 | 2757 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3645 | 3645 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3636 | 3650 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3646 | 3650 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3647 | 3650 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3647 | 3648 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3648 | 3648 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1756 | 4224 | 2468 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1754 | 4214 | 2460 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1762 | 4360 | 2598 |
| pCVar1 | (unique, 0x10000ee9, 8) | ? | — | 1754 | 4575 | 2821 |
| pCVar1 | (unique, 0x10000ef1, 8) | ? | — | 1754 | 4576 | 2822 |
| pCVar1 | (unique, 0x10000ef9, 8) | ? | — | 1756 | 4577 | 2821 |
| pCVar1 | (unique, 0x10000f01, 8) | ? | — | 1756 | 4578 | 2822 |
| pCVar1 | (unique, 0x10000f19, 8) | ? | — | 1762 | 4581 | 2819 |
| pCVar1 | (unique, 0x10000f21, 8) | ? | — | 1762 | 4582 | 2820 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | ? | — | 3777 | 3796 | 19 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | ? | — | 3777 | 3796 | 19 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | ? | — | 3778 | 3796 | 18 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | ? | — | 3778 | 3779 | 1 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | ? | — | 3779 | 3794 | 15 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | ? | — | 3780 | 3794 | 14 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | ? | — | 3794 | 4601 | 807 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 276 | 3818 | 3542 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3818 | 3819 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3819 | 3834 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3820 | 3834 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3821 | 3834 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3821 | 3831 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3822 | 3833 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3822 | 3833 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3823 | 3833 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3823 | 3823 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 870 | 3824 | 2954 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3824 | 3825 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3825 | 3830 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3826 | 3830 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3827 | 3830 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3827 | 3828 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3828 | 3828 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 273 | 3798 | 3525 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3798 | 3799 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3799 | 3814 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3800 | 3814 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3801 | 3814 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3801 | 3811 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3802 | 3813 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3802 | 3813 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3803 | 3813 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3803 | 3803 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 867 | 3804 | 2937 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3804 | 3805 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3805 | 3810 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3806 | 3810 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3807 | 3810 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3807 | 3808 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3808 | 3808 | 0 |
| fVar12 | (register, 0x5040, 4) | ? | — | 222 | 2737 | 2515 |
| fVar12 | (register, 0x5040, 4) | ? | — | 207 | 2737 | 2530 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1299 | 2737 | 1438 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2733 | 4572 | 1839 |
| fVar12 | (register, 0x5040, 4) | ? | — | 564 | 2733 | 2169 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1122 | 2733 | 1611 |
| fVar12 | (register, 0x5060, 4) | ? | — | 927 | 953 | 26 |
| fVar12 | (register, 0x5160, 4) | ? | — | 790 | 3587 | 2797 |
| fVar10 | (register, 0x5000, 4) | ? | — | 222 | 2477 | 2255 |
| fVar10 | (register, 0x5000, 4) | ? | — | 195 | 2477 | 2282 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1287 | 2477 | 1190 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2468 | 4574 | 2106 |
| fVar10 | (register, 0x5000, 4) | ? | — | 552 | 2468 | 1916 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1110 | 2468 | 1358 |
| fVar10 | (register, 0x5020, 4) | ? | — | 122 | 2612 | 2490 |
| fVar10 | (register, 0x5020, 4) | ? | — | 116 | 2612 | 2496 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1319 | 2612 | 1293 |
| fVar10 | (register, 0x5080, 4) | ? | — | 464 | 2964 | 2500 |
| fVar10 | (register, 0x5080, 4) | ? | — | 345 | 2964 | 2619 |
| fVar10 | (register, 0x5080, 4) | ? | — | 1129 | 2964 | 1835 |
| fVar10 | (register, 0x5080, 4) | ? | — | 410 | 2964 | 2554 |
| fVar10 | (register, 0x5080, 4) | ? | — | 416 | 2964 | 2548 |
| fVar10 | (register, 0x5120, 4) | ? | — | 782 | 953 | 171 |
| this | (register, 0x4000, 8) | ? | — | 4130 | 4600 | 470 |
| fVar11 | (register, 0x5020, 4) | ? | — | 222 | 2610 | 2388 |
| fVar11 | (register, 0x5020, 4) | ? | — | 201 | 2610 | 2409 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1293 | 2610 | 1317 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2603 | 4573 | 1970 |
| fVar11 | (register, 0x5020, 4) | ? | — | 558 | 2603 | 2045 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1116 | 2603 | 1487 |
| fVar11 | (register, 0x5140, 4) | ? | — | 766 | 932 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (unique, 0x100001c1, 1) | 0x794bb8 | BOOL_OR@0x794bd4 |
| nType | (register, 0x4008, 4) | 0x794c20 | CALL@0x794c24 |
| fVar9 | (register, 0x5000, 4) | 0x794dec | FLOAT_LESS@0x794df4, FLOAT_LESS@0x794e08 |
| fVar9 | (register, 0x5000, 4) | 0x794cd0 | MULTIEQUAL@0x794dec |
| fVar9 | (register, 0x5000, 4) | 0x794b5c | FLOAT_LESS@0x794b68 |
| fVar9 | (register, 0x5060, 4) | 0x794c20 | CALL@0x794c24 |
| fVar9 | (register, 0x5060, 4) | 0x794dc4 | CALL@0x794dc8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x794e40 | PTRSUB@0x794e48, PTRSUB@0x794e48, PTRSUB@0x794e50 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x794c28 | MULTIEQUAL@0x794dd4, MULTIEQUAL@0x794dd4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x794c8c | INT_ADD@0x794c90, INDIRECT@0x794d40, MULTIEQUAL@0x794d44, MULTIEQUAL@0x794d44 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x794d44 | INDIRECT@0x794dc8, MULTIEQUAL@0x794dcc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x794dcc | INDIRECT@0x794dd0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x794dd4 | MULTIEQUAL@0x794dec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x794dec | INDIRECT@0x794eb8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x794f3c | INDIRECT@0x794f40 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x794f3c | INDIRECT@0x794f40 |
| pCVar1 | (unique, 0x3b500, 8) | 0x794db8 | PTRSUB@0x794dbc, PTRSUB@0x794dbc, PTRSUB@0x794dc0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x794d84 | PTRSUB@0x794d88, PTRSUB@0x794d88, PTRSUB@0x794d8c |
| pCVar1 | (unique, 0x3b500, 8) | 0x794e34 | PTRSUB@0x794e44, PTRSUB@0x794e44, PTRSUB@0x794e4c |
| local_90 | (stack, 0xffffffffffffffa0, 12) | 0x794c28 | INDIRECT@0x794c58 |
| local_90 | (stack, 0xffffffffffffffa0, 12) | 0x794c8c | CAST@0x794d40 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x794c8c | INDIRECT@0x794d40, MULTIEQUAL@0x794d44, MULTIEQUAL@0x794d44 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x794d44 | INDIRECT@0x794dc8, MULTIEQUAL@0x794dcc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x794dcc | INDIRECT@0x794dd0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x794f3c | INDIRECT@0x794f40 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x794c8c | INDIRECT@0x794d40, MULTIEQUAL@0x794d44, MULTIEQUAL@0x794d44 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x794d44 | INDIRECT@0x794dc8, MULTIEQUAL@0x794dcc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x794dcc | INDIRECT@0x794dd0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x794f3c | INDIRECT@0x794f40 |
| fVar12 | (register, 0x5040, 4) | 0x794c20 | CALL@0x794c24 |
| fVar12 | (register, 0x5040, 4) | 0x794dc4 | COPY@0x794dc8 |
| fVar10 | (register, 0x5000, 4) | 0x794c20 | CALL@0x794c24 |
| fVar10 | (register, 0x5000, 4) | 0x794dc4 | COPY@0x794dc8 |
| fVar10 | (register, 0x5020, 4) | 0x794b54 | FLOAT_ADD@0x794b54 |
| fVar10 | (register, 0x5080, 4) | 0x794d18 | CALL@0x794d40 |
| fVar11 | (register, 0x5020, 4) | 0x794c20 | CALL@0x794c24 |
| fVar11 | (register, 0x5020, 4) | 0x794dc4 | COPY@0x794dc8 |

### SSA Def-Use Graph

Nodes: 150 | Edges: 421

## Decompiler AST

Nodes: 1561 | Edges: 1560

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x794a84 | — |
| block_1 | BlockNode | B1 | 0x794ab0 | — |
| block_2 | BlockNode | B2 | 0x794b00 | — |
| block_3 | BlockNode | B3 | 0x794f4c | — |
| block_4 | BlockNode | B4 | 0x794b0c | — |
| block_5 | BlockNode | B5 | 0x794cc8 | — |
| block_6 | BlockNode | B6 | 0x794b3c | — |
| block_7 | BlockNode | B7 | 0x794cd0 | — |
| block_8 | BlockNode | B8 | 0x794f4c | — |
| block_9 | BlockNode | B9 | 0x794cdc | — |
| block_10 | BlockNode | B10 | 0x794f4c | — |
| block_11 | BlockNode | B11 | 0x794ac4 | — |
| block_12 | BlockNode | B12 | 0x794ad8 | — |
| block_13 | BlockNode | B13 | 0x794ae0 | — |
| block_14 | BlockNode | B14 | 0x794aec | — |
| block_15 | BlockNode | B15 | 0x794af4 | — |
| block_16 | BlockNode | B16 | 0x794b4c | — |
| block_17 | BlockNode | B17 | 0x794b54 | — |
| block_18 | BlockNode | B18 | 0x794b5c | — |
| block_19 | BlockNode | B19 | 0x794b6c | — |
| block_20 | BlockNode | B20 | 0x794b74 | — |
| block_21 | BlockNode | B21 | 0x794b80 | — |
| block_22 | BlockNode | B22 | 0x794bac | — |
| block_23 | BlockNode | B23 | 0x794b88 | — |
| block_24 | BlockNode | B24 | 0x794bb8 | — |
| block_25 | BlockNode | B25 | 0x794bd0 | — |
| block_26 | BlockNode | B26 | 0x794bd8 | — |
| block_27 | BlockNode | B27 | 0x794bf0 | — |
| block_28 | BlockNode | B28 | 0x794c00 | — |
| block_29 | BlockNode | B29 | 0x794c10 | — |
| block_30 | BlockNode | B30 | 0x794b94 | — |
| block_31 | BlockNode | B31 | 0x794c20 | — |
| block_32 | BlockNode | B32 | 0x794c28 | — |
| block_33 | BlockNode | B33 | 0x794c3c | — |
| block_34 | BlockNode | B34 | 0x794c44 | — |
| block_35 | BlockNode | B35 | 0x794c7c | — |
| block_36 | BlockNode | B36 | 0x794c84 | — |
| block_37 | BlockNode | B37 | 0x794c8c | — |
| block_38 | BlockNode | B38 | 0x794ca0 | — |
| block_39 | BlockNode | B39 | 0x794ce8 | — |
| block_40 | BlockNode | B40 | 0x794cf0 | — |
| block_41 | BlockNode | B41 | 0x794cb4 | — |
| block_42 | BlockNode | B42 | 0x794d10 | — |
| block_43 | BlockNode | B43 | 0x794cbc | — |
| block_44 | BlockNode | B44 | 0x794cf8 | — |
| block_45 | BlockNode | B45 | 0x794d08 | — |
| block_46 | BlockNode | B46 | 0x794d18 | — |
| block_47 | BlockNode | B47 | 0x794d2c | — |
| block_48 | BlockNode | B48 | 0x794d44 | — |
| block_49 | BlockNode | B49 | 0x794d54 | — |
| block_50 | BlockNode | B50 | 0x794d58 | — |
| block_51 | BlockNode | B51 | 0x794d98 | — |
| block_52 | BlockNode | B52 | 0x794da4 | — |
| block_53 | BlockNode | B53 | 0x794db8 | — |
| block_54 | BlockNode | B54 | 0x794db8 | — |
| block_55 | BlockNode | B55 | 0x794d6c | — |
| block_56 | BlockNode | B56 | 0x794d84 | — |
| block_57 | BlockNode | B57 | 0x794d84 | — |
| block_58 | BlockNode | B58 | 0x794dc4 | — |
| block_59 | BlockNode | B59 | 0x794dcc | — |
| block_60 | BlockNode | B60 | 0x794dd4 | — |
| block_61 | BlockNode | B61 | 0x794f4c | — |
| block_62 | BlockNode | B62 | 0x794de0 | — |
| block_63 | BlockNode | B63 | 0x794f4c | — |
| block_64 | BlockNode | B64 | 0x794de8 | — |
| block_65 | BlockNode | B65 | 0x794dec | — |
| block_66 | BlockNode | B66 | 0x794dfc | — |
| block_67 | BlockNode | B67 | 0x794e0c | — |
| block_68 | BlockNode | B68 | 0x794e14 | — |
| block_69 | BlockNode | B69 | 0x794e34 | — |
| block_70 | BlockNode | B70 | 0x794e34 | — |
| block_71 | BlockNode | B71 | 0x794e40 | — |
| block_72 | BlockNode | B72 | 0x794e40 | — |
| block_73 | BlockNode | B73 | 0x794e7c | — |
| block_74 | BlockNode | B74 | 0x794e9c | — |
| block_75 | BlockNode | B75 | 0x794f24 | — |
| block_76 | BlockNode | B76 | 0x794f3c | — |
| block_77 | BlockNode | B77 | 0x794f4c | — |
| stmt_0 | StmtNode | assignment | 0x794a84 | 0 |
| expr_1 | ExprNode | (unique, 0x10000f29, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x794a84 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (unique, 0x10000f29, 8) | — | — |
| stmt_4 | StmtNode | load | 0x794aa0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x794aa0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x794aa0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x794aa0 | 5 |
| expr_11 | ExprNode | (unique, 0x100009b3, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x794aa0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000c2b, 8) (unique, 0x100009b3, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x794aa0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c2b, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x794aa4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000191, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x794aa4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000191, 1) (unique, 0x10000f31, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x794aa4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000f31, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x794aac | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 1), (unique, 0x10000191, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x794aac | 12 |
| expr_25 | ExprNode | None (ram, 0x794b00, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x794ab4 | 13 |
| expr_27 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x794abc | 14 |
| expr_29 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x109, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x794ac0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x794ac0 | 16 |
| expr_33 | ExprNode | None (ram, 0x794b00, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x794ac8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x794ac8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x794ac8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x1000022d, 8), (const, 0xa64, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x794ac8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000065f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x794ad0 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x794ad4 | 22 |
| expr_45 | ExprNode | None (ram, 0x794b5c, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | load | 0x794ad8 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x794ad8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x794ad8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000066f, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x794ad8 | 26 |
| expr_53 | ExprNode | (unique, 0x100009cb, 8) (unique, 0x1000066f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x794ad8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x100009cb, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x794ad8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c3b, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x794adc | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000192, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x794adc | 30 |
| expr_61 | ExprNode | None (ram, 0x794b5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x794adc | 31 |
| expr_63 | ExprNode | (unique, 0x10000192, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x794ae0 | 32 |
| expr_65 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x794ae0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x794ae0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x794ae0 | 35 |
| expr_71 | ExprNode | (unique, 0x100009db, 8) (unique, 0x1000067f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x794ae0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000c4b, 8) (unique, 0x100009db, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x794ae0 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000c4b, 8), (const, 0x32, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x794ae4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1f5, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x794ae8 | 39 |
| expr_79 | ExprNode | None (ram, 0x794af4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x794aec | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d1, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x794af0 | 41 |
| expr_83 | ExprNode | None (ram, 0x794b4c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x794af8 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x3b449ba6, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x794afc | 43 |
| expr_87 | ExprNode | None (ram, 0x794b54, 1) | — | — |
| stmt_88 | StmtNode | load | 0x794b00 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x794b00 | 45 |
| expr_91 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x794b00 | 46 |
| expr_93 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x794b00 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000068f, 8), (const, 0x4a8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x794b04 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x794b04 | 49 |
| expr_99 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x794b04 | 50 |
| expr_101 | ExprNode | (unique, 0x10000f3a, 8) (unique, 0x10000f32, 8), (const, 0x3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x794b04 | 51 |
| expr_103 | ExprNode | (unique, 0x10000f32, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x794b04 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f3a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x794b08 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000194, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x794b08 | 54 |
| expr_109 | ExprNode | None (ram, 0x794f4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x794b08 | 55 |
| expr_111 | ExprNode | (unique, 0x10000193, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x794b08 | 56 |
| expr_113 | ExprNode | (unique, 0x10000194, 1) (unique, 0x10000193, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | load | 0x794b0c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x794b0c | 58 |
| expr_117 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x794b0c | 59 |
| expr_119 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x794b0c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000069f, 8), (const, 0x568, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x794b1c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x10000f42, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x794b1c | 62 |
| expr_125 | ExprNode | (unique, 0x10000f42, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | store | 0x794b20 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f4a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x794b20 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x53e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x794b20 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x53e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x794b20 | 66 |
| expr_133 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x794b20 | 67 |
| expr_135 | ExprNode | (unique, 0x100006af, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x794b20 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006af, 8), (const, 0x568, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x794b20 | 69 |
| expr_139 | ExprNode | (unique, 0x10000f4a, 8) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | load | 0x794b2c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x794b2c | 71 |
| expr_143 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x794b2c | 72 |
| expr_145 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x1000029d, 8), (const, 0xa64, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x794b2c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006bf, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x794b30 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x3a102de0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x794b38 | 75 |
| expr_151 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x794b38 | 76 |
| expr_153 | ExprNode | None (ram, 0x794cc8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x794b3c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | store | 0x794b40 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x794b40 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x56b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x794b40 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x56b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x794b40 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x794b40 | 82 |
| expr_165 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x100002ad, 8), (const, 0xa64, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x794b40 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cf, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x794b44 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x794b44 | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x56f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x794b44 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x56f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x794b44 | 87 |
| expr_175 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x794b44 | 88 |
| expr_177 | ExprNode | (unique, 0x100006df, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x794b44 | 89 |
| expr_179 | ExprNode | (unique, 0x10000a13, 8) (unique, 0x100006df, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x794b44 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a13, 8), (const, 0xe8, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x794b48 | 91 |
| expr_183 | ExprNode | None (ram, 0x794cd0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x794b50 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x3a83126f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x794b54 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x794b54 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | store | 0x794b58 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x794b58 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x794b58 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x794b58 | 98 |
| expr_197 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x794b58 | 99 |
| expr_199 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x100002cd, 8), (const, 0xa64, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x794b58 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ef, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x794b5c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x794b5c | 102 |
| expr_205 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x794b5c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x794b68 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e19999a, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x794b68 | 105 |
| expr_211 | ExprNode | None (ram, 0x794c28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | load | 0x794b6c | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x794b6c | 107 |
| expr_215 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x794b6c | 108 |
| expr_217 | ExprNode | (unique, 0x100006ff, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x794b6c | 109 |
| expr_219 | ExprNode | (unique, 0x10000a2b, 8) (unique, 0x100006ff, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x794b6c | 110 |
| expr_221 | ExprNode | (unique, 0x10000c63, 8) (unique, 0x10000a2b, 8), (const, 0x64, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x794b6c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c63, 8), (const, 0x3, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x794b70 | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000196, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x794b70 | 113 |
| expr_227 | ExprNode | None (ram, 0x794bac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x794b70 | 114 |
| expr_229 | ExprNode | (unique, 0x10000195, 1) (unique, 0x10000f52, 1), (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x794b70 | 115 |
| expr_231 | ExprNode | (unique, 0x10000196, 1) (unique, 0x10000195, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x794b70 | 116 |
| expr_233 | ExprNode | (unique, 0x10000f52, 1) (unique, 0x4a100, 1) | — | — |
| stmt_234 | StmtNode | load | 0x794b74 | 117 |
| expr_235 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x794b74 | 118 |
| expr_237 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x794b74 | 119 |
| expr_239 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x794b74 | 120 |
| expr_241 | ExprNode | (unique, 0x10000a3b, 8) (unique, 0x1000070f, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x794b74 | 121 |
| expr_243 | ExprNode | (unique, 0x10000c73, 8) (unique, 0x10000a3b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x794b74 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000c73, 8), (const, 0x32, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x794b78 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x794b7c | 124 |
| expr_249 | ExprNode | None (ram, 0x794b88, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x794b80 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a1, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x794b84 | 126 |
| expr_253 | ExprNode | None (ram, 0x794bac, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x794b88 | 127 |
| expr_255 | ExprNode | (unique, 0x100001c4, 1) (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | load | 0x794b8c | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x794b8c | 129 |
| expr_259 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x794b8c | 130 |
| expr_261 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x794b8c | 131 |
| expr_263 | ExprNode | (unique, 0x10000a4b, 8) (unique, 0x1000071f, 8), (const, 0x568, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x794b8c | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a4b, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x794b90 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000f54, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x794b90 | 134 |
| expr_269 | ExprNode | None (ram, 0x794bb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x794b90 | 135 |
| expr_271 | ExprNode | (unique, 0x10000f54, 1) (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x794b94 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x794b94 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbcc, 8) | — | — |
| stmt_276 | StmtNode | load | 0x794b98 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x794b98 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x794b9c | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x794b9c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd4, 8) | — | — |
| stmt_284 | StmtNode | load | 0x794ba0 | 142 |
| expr_285 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x794ba0 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x794ba4 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x794ba8 | 145 |
| expr_291 | ExprNode | None (ram, 0x794c20, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x794bac | 146 |
| expr_293 | ExprNode | (unique, 0x100001c3, 1) (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | load | 0x794bb0 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x794bb0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x794bb0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000072f, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x794bb0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000a5b, 8) (unique, 0x1000072f, 8), (const, 0x568, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x794bb0 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a5b, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x794bb4 | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000f53, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x794bb4 | 153 |
| expr_307 | ExprNode | None (ram, 0x794b94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x794bb4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000f53, 1) (unique, 0x4a100, 1) | — | — |
| stmt_310 | StmtNode | load | 0x794bb8 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x794bb8 | 156 |
| expr_313 | ExprNode | (unique, 0x100001c1, 1) (unique, 0x100001c4, 1), (unique, 0x100001c3, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x794bb8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x794bb8 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033d, 8), (const, 0xb94, 8) | — | — |
| stmt_318 | StmtNode | load | 0x794bbc | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x794bbc | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x794bc4 | 161 |
| expr_323 | ExprNode | (unique, 0x4f00, 1) (const, 0x3, 1), (unique, 0x4a100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x794bcc | 162 |
| expr_325 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x794bcc | 163 |
| expr_327 | ExprNode | None (ram, 0x794c10, 1), (unique, 0x2800, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x794bd4 | 164 |
| expr_329 | ExprNode | None (ram, 0x794c10, 1), (unique, 0x100001c0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x794bd4 | 165 |
| expr_331 | ExprNode | (unique, 0x100001c0, 1) (unique, 0x100001c1, 1), (unique, 0x4f00, 1) | — | — |
| stmt_332 | StmtNode | load | 0x794bd8 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000747, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x794bd8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x794bd8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000365, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x794bd8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000747, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x794bd8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x794bd8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000a6b, 8) (unique, 0x1000074f, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x794bd8 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a6b, 8), (const, 0x68, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x794be4 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x794bec | 174 |
| expr_349 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x794bec | 175 |
| expr_351 | ExprNode | None (ram, 0x794c10, 1), (unique, 0x2800, 1) | — | — |
| stmt_352 | StmtNode | load | 0x794bf0 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x794bf0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x794bf0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x794bf0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a7b, 8) (unique, 0x1000075f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x794bf0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000c9b, 8) (unique, 0x10000a7b, 8), (const, 0x68, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x794bf0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000dcb, 8) (unique, 0x10000c9b, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x794bf0 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dcb, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x794bf4 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x794bfc | 184 |
| expr_369 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x794bfc | 185 |
| expr_371 | ExprNode | None (ram, 0x794c10, 1), (unique, 0x2800, 1) | — | — |
| stmt_372 | StmtNode | load | 0x794c00 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x794c00 | 187 |
| expr_375 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x794c00 | 188 |
| expr_377 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x794c00 | 189 |
| expr_379 | ExprNode | (unique, 0x10000a8b, 8) (unique, 0x1000076f, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x794c00 | 190 |
| expr_381 | ExprNode | (unique, 0x10000cab, 8) (unique, 0x10000a8b, 8), (const, 0x68, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x794c00 | 191 |
| expr_383 | ExprNode | (unique, 0x10000ddb, 8) (unique, 0x10000cab, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x794c00 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ddb, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x794c04 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x794c0c | 194 |
| expr_389 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x794c0c | 195 |
| expr_391 | ExprNode | None (ram, 0x794c28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_392 | StmtNode | load | 0x794c10 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x794c10 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbcc, 8) | — | — |
| stmt_396 | StmtNode | load | 0x794c14 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x794c14 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x794c18 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x794c18 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x794c1c | 202 |
| expr_405 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x794c20 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x794c20 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x794c20 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x794c20 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x794c20 | 207 |
| expr_415 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_416 | StmtNode | call | 0x794c24 | 208 |
| expr_417 | ExprNode | None (ram, 0x31c870, 8), (unique, 0x10000f55, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_418 | StmtNode | assignment | 0x794c24 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xde, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x794c24 | 210 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x794a84 | (unique, 0x10000f29, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000f29, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x794a84 | (register, 0x8, 8) = cast((unique, 0x10000f29, 8)) | (register, 0x8, 8) | (unique, 0x10000f29, 8) | inferred |
| 2 | 0x794aa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x794aa0 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x794aa0 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x794aa0 | (unique, 0x100009b3, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x100009b3, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x794aa0 | (unique, 0x10000c2b, 8) = ptrsub((unique, 0x100009b3, 8), (const, 0x0, 8)) | (unique, 0x10000c2b, 8) | (unique, 0x100009b3, 8), (const, 0x0, 8) | inferred |
| 7 | 0x794aa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c2b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c2b, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x794aa4 | (unique, 0x1000009c, 8) = int_zext((unique, 0x10000191, 1)) | (unique, 0x1000009c, 8) | (unique, 0x10000191, 1) | inferred |
| 9 | 0x794aa4 | (unique, 0x10000191, 1) = int_right((unique, 0x10000f31, 1), (const, 0x3, 4)) | (unique, 0x10000191, 1) | (unique, 0x10000f31, 1), (const, 0x3, 4) | inferred |
| 10 | 0x794aa4 | (unique, 0x10000f31, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f31, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x794aac | (unique, 0x1d00, 1) = int_less((const, 0x8, 1), (unique, 0x10000191, 1)) | (unique, 0x1d00, 1) | (const, 0x8, 1), (unique, 0x10000191, 1) | inferred |
| 12 | 0x794aac | if ((unique, 0x1d00, 1)) goto (ram, 0x794b00, 1) |  | (ram, 0x794b00, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x794ab4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x1000009c, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x1000009c, 8) | inferred |
| 14 | 0x794abc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x109, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x109, 4) | inferred |
| 15 | 0x794ac0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 16 | 0x794ac0 | if ((unique, 0x31500, 1)) goto (ram, 0x794b00, 1) |  | (ram, 0x794b00, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x794ac8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x794ac8 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x794ac8 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0xa64, 8)) | (unique, 0x1000065f, 8) | (unique, 0x1000022d, 8), (const, 0xa64, 8) | inferred |
| 20 | 0x794ac8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000065f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 21 | 0x794ad0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e6147ae, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e6147ae, 4) | inferred |
| 22 | 0x794ad4 | if ((register, 0x100, 1)) goto (ram, 0x794b5c, 1) |  | (ram, 0x794b5c, 1), (register, 0x100, 1) | inferred |
| 23 | 0x794ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x794ad8 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x794ad8 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x794ad8 | (unique, 0x100009cb, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x0, 8)) | (unique, 0x100009cb, 8) | (unique, 0x1000066f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x794ad8 | (unique, 0x10000c3b, 8) = ptrsub((unique, 0x100009cb, 8), (const, 0x64, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x100009cb, 8), (const, 0x64, 8) | inferred |
| 28 | 0x794ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c3b, 8), (const, 0x1, 8) | inferred |
| 29 | 0x794adc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000192, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000192, 1), (const, 0x0, 1) | inferred |
| 30 | 0x794adc | if ((unique, 0x30c00, 1)) goto (ram, 0x794b5c, 1) |  | (ram, 0x794b5c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x794adc | (unique, 0x10000192, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000192, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x794ae0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x794ae0 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x794ae0 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x794ae0 | (unique, 0x100009db, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x0, 8)) | (unique, 0x100009db, 8) | (unique, 0x1000067f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x794ae0 | (unique, 0x10000c4b, 8) = ptrsub((unique, 0x100009db, 8), (const, 0x0, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x100009db, 8), (const, 0x0, 8) | inferred |
| 37 | 0x794ae0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c4b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c4b, 8), (const, 0x32, 8) | inferred |
| 38 | 0x794ae4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1f5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1f5, 2) | inferred |
| 39 | 0x794ae8 | if ((register, 0x108, 1)) goto (ram, 0x794af4, 1) |  | (ram, 0x794af4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x794aec | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d1, 2) | inferred |
| 41 | 0x794af0 | if ((register, 0x108, 1)) goto (ram, 0x794b4c, 1) |  | (ram, 0x794b4c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x794af8 | (register, 0x5020, 4) = copy((const, 0x3b449ba6, 4)) | (register, 0x5020, 4) | (const, 0x3b449ba6, 4) | inferred |
| 43 | 0x794afc | branch((ram, 0x794b54, 1)) |  | (ram, 0x794b54, 1) | inferred |
| 44 | 0x794b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x794b00 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x794b00 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x794b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068f, 8), (const, 0x4a8, 8) | inferred |
| 48 | 0x794b04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x794b04 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x1000026d, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 50 | 0x794b04 | (unique, 0x10000f3a, 8) = (unique, 0x10000f32, 8) + (const, 0x3, 8) | (unique, 0x10000f3a, 8) | (unique, 0x10000f32, 8), (const, 0x3, 8) | exact |
| 51 | 0x794b04 | (unique, 0x10000f32, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0x10000f32, 8) | (unique, 0x1000026d, 8) | inferred |
| 52 | 0x794b04 | (unique, 0xbc00, 8) = cast((unique, 0x10000f3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f3a, 8) | inferred |
| 53 | 0x794b08 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000194, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000194, 1), (const, 0x0, 1) | inferred |
| 54 | 0x794b08 | if ((unique, 0x30c00, 1)) goto (ram, 0x794f4c, 1) |  | (ram, 0x794f4c, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x794b08 | (unique, 0x10000193, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000193, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 56 | 0x794b08 | (unique, 0x10000194, 1) = int_and((unique, 0x10000193, 1), (const, 0x1, 1)) | (unique, 0x10000194, 1) | (unique, 0x10000193, 1), (const, 0x1, 1) | inferred |
| 57 | 0x794b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x794b0c | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x794b0c | (unique, 0x1000069f, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000069f, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 60 | 0x794b0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000069f, 8), (const, 0x568, 8) | inferred |
| 61 | 0x794b1c | (register, 0x4040, 8) = int_and((unique, 0x10000f42, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4040, 8) | (unique, 0x10000f42, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 62 | 0x794b1c | (unique, 0x10000f42, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f42, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x794b20 | *((unique, 0xc200, 8)) = (unique, 0x10000f4a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f4a, 8) | exact |
| 64 | 0x794b20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x53e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x53e, 4) | inferred |
| 65 | 0x794b20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x53e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x53e, 4) | inferred |
| 66 | 0x794b20 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x794b20 | (unique, 0x100006af, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 68 | 0x794b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100006af, 8), (const, 0x568, 8) | inferred |
| 69 | 0x794b20 | (unique, 0x10000f4a, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f4a, 8) | (register, 0x4040, 8) | inferred |
| 70 | 0x794b2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x794b2c | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x794b2c | (unique, 0x100006bf, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0xa64, 8)) | (unique, 0x100006bf, 8) | (unique, 0x1000029d, 8), (const, 0xa64, 8) | inferred |
| 73 | 0x794b2c | (unique, 0xc000, 8) = ptradd((unique, 0x100006bf, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006bf, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 74 | 0x794b30 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3a102de0, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x3a102de0, 4) | inferred |
| 75 | 0x794b38 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x794b38 | if ((unique, 0x2b00, 1)) goto (ram, 0x794cc8, 1) |  | (ram, 0x794cc8, 1), (unique, 0x2b00, 1) | inferred |
| 77 | 0x794b3c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x794b40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x794b40 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x56b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x56b, 4) | inferred |
| 80 | 0x794b40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x56b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x56b, 4) | inferred |
| 81 | 0x794b40 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x794b40 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0xa64, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100002ad, 8), (const, 0xa64, 8) | inferred |
| 83 | 0x794b40 | (unique, 0xc000, 8) = ptradd((unique, 0x100006cf, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cf, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x794b44 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 85 | 0x794b44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x56f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x56f, 4) | inferred |
| 86 | 0x794b44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x56f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x56f, 4) | inferred |
| 87 | 0x794b44 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x794b44 | (unique, 0x100006df, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 89 | 0x794b44 | (unique, 0x10000a13, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x0, 8)) | (unique, 0x10000a13, 8) | (unique, 0x100006df, 8), (const, 0x0, 8) | inferred |
| 90 | 0x794b44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a13, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a13, 8), (const, 0xe8, 8) | inferred |
| 91 | 0x794b48 | branch((ram, 0x794cd0, 1)) |  | (ram, 0x794cd0, 1) | inferred |
| 92 | 0x794b50 | (register, 0x5020, 4) = copy((const, 0x3a83126f, 4)) | (register, 0x5020, 4) | (const, 0x3a83126f, 4) | inferred |
| 93 | 0x794b54 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x794b54 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x794b58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 96 | 0x794b58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 97 | 0x794b58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x80, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x80, 4) | inferred |
| 98 | 0x794b58 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x794b58 | (unique, 0x100006ef, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0xa64, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100002cd, 8), (const, 0xa64, 8) | inferred |
| 100 | 0x794b58 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ef, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ef, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 101 | 0x794b5c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x794b5c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 103 | 0x794b5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 104 | 0x794b68 | (unique, 0x2b00, 1) = float_less((const, 0x3e19999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e19999a, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x794b68 | if ((unique, 0x2b00, 1)) goto (ram, 0x794c28, 1) |  | (ram, 0x794c28, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x794b6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x794b6c | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x794b6c | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 109 | 0x794b6c | (unique, 0x10000a2b, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 110 | 0x794b6c | (unique, 0x10000c63, 8) = ptrsub((unique, 0x10000a2b, 8), (const, 0x64, 8)) | (unique, 0x10000c63, 8) | (unique, 0x10000a2b, 8), (const, 0x64, 8) | inferred |
| 111 | 0x794b6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c63, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c63, 8), (const, 0x3, 8) | inferred |
| 112 | 0x794b70 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000196, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000196, 1), (const, 0x0, 1) | inferred |
| 113 | 0x794b70 | if ((unique, 0x30c00, 1)) goto (ram, 0x794bac, 1) |  | (ram, 0x794bac, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x794b70 | (unique, 0x10000195, 1) = int_right((unique, 0x10000f52, 1), (const, 0x3, 4)) | (unique, 0x10000195, 1) | (unique, 0x10000f52, 1), (const, 0x3, 4) | inferred |
| 115 | 0x794b70 | (unique, 0x10000196, 1) = int_and((unique, 0x10000195, 1), (const, 0x1, 1)) | (unique, 0x10000196, 1) | (unique, 0x10000195, 1), (const, 0x1, 1) | inferred |
| 116 | 0x794b70 | (unique, 0x10000f52, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f52, 1) | (unique, 0x4a100, 1) | inferred |
| 117 | 0x794b74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x794b74 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x794b74 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 120 | 0x794b74 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 121 | 0x794b74 | (unique, 0x10000c73, 8) = ptrsub((unique, 0x10000a3b, 8), (const, 0x0, 8)) | (unique, 0x10000c73, 8) | (unique, 0x10000a3b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x794b74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c73, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c73, 8), (const, 0x32, 8) | inferred |
| 123 | 0x794b78 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 124 | 0x794b7c | if ((register, 0x108, 1)) goto (ram, 0x794b88, 1) |  | (ram, 0x794b88, 1), (register, 0x108, 1) | inferred |
| 125 | 0x794b80 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a1, 2) | inferred |
| 126 | 0x794b84 | if ((register, 0x108, 1)) goto (ram, 0x794bac, 1) |  | (ram, 0x794bac, 1), (register, 0x108, 1) | inferred |
| 127 | 0x794b88 | (unique, 0x100001c4, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c4, 1) | (const, 0x1, 1) | inferred |
| 128 | 0x794b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x794b8c | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x794b8c | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 131 | 0x794b8c | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x568, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x1000071f, 8), (const, 0x568, 8) | inferred |
| 132 | 0x794b8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a4b, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a4b, 8), (const, 0x4, 8) | inferred |
| 133 | 0x794b90 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000f54, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000f54, 1), (const, 0x0, 1) | inferred |
| 134 | 0x794b90 | if ((unique, 0x30c00, 1)) goto (ram, 0x794bb8, 1) |  | (ram, 0x794bb8, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x794b90 | (unique, 0x10000f54, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f54, 1) | (unique, 0x4a100, 1) | inferred |
| 136 | 0x794b94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x794b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 138 | 0x794b98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x794b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 140 | 0x794b9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x794b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 142 | 0x794ba0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x794ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 144 | 0x794ba4 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 145 | 0x794ba8 | branch((ram, 0x794c20, 1)) |  | (ram, 0x794c20, 1) | inferred |
| 146 | 0x794bac | (unique, 0x100001c3, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c3, 1) | (const, 0x0, 1) | inferred |
| 147 | 0x794bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x794bb0 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x794bb0 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 150 | 0x794bb0 | (unique, 0x10000a5b, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x568, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x1000072f, 8), (const, 0x568, 8) | inferred |
| 151 | 0x794bb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a5b, 8), (const, 0x4, 8) | inferred |
| 152 | 0x794bb4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000f53, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000f53, 1) | inferred |
| 153 | 0x794bb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x794b94, 1) |  | (ram, 0x794b94, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x794bb4 | (unique, 0x10000f53, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f53, 1) | (unique, 0x4a100, 1) | inferred |
| 155 | 0x794bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x794bb8 | (unique, 0x100001c1, 1) = phi((unique, 0x100001c4, 1), (unique, 0x100001c3, 1)) | (unique, 0x100001c1, 1) | (unique, 0x100001c4, 1), (unique, 0x100001c3, 1) | inferred |
| 157 | 0x794bb8 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x794bb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0xb94, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033d, 8), (const, 0xb94, 8) | inferred |
| 159 | 0x794bbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x794bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 161 | 0x794bc4 | (unique, 0x4f00, 1) = int_less((const, 0x3, 1), (unique, 0x4a100, 1)) | (unique, 0x4f00, 1) | (const, 0x3, 1), (unique, 0x4a100, 1) | inferred |
| 162 | 0x794bcc | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 163 | 0x794bcc | if ((unique, 0x2800, 1)) goto (ram, 0x794c10, 1) |  | (ram, 0x794c10, 1), (unique, 0x2800, 1) | inferred |
| 164 | 0x794bd4 | if ((unique, 0x100001c0, 1)) goto (ram, 0x794c10, 1) |  | (ram, 0x794c10, 1), (unique, 0x100001c0, 1) | inferred |
| 165 | 0x794bd4 | (unique, 0x100001c0, 1) = bool_or((unique, 0x100001c1, 1), (unique, 0x4f00, 1)) | (unique, 0x100001c0, 1) | (unique, 0x100001c1, 1), (unique, 0x4f00, 1) | inferred |
| 166 | 0x794bd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000747, 8) | exact |
| 167 | 0x794bd8 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x794bd8 | (unique, 0x10000365, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x794bd8 | (unique, 0x10000747, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 170 | 0x794bd8 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 171 | 0x794bd8 | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x0, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x1000074f, 8), (const, 0x0, 8) | inferred |
| 172 | 0x794bd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a6b, 8), (const, 0x68, 8) | inferred |
| 173 | 0x794be4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 174 | 0x794bec | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | inferred |
| 175 | 0x794bec | if ((unique, 0x2800, 1)) goto (ram, 0x794c10, 1) |  | (ram, 0x794c10, 1), (unique, 0x2800, 1) | inferred |
| 176 | 0x794bf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x794bf0 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x794bf0 | (unique, 0x1000075f, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 179 | 0x794bf0 | (unique, 0x10000a7b, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x0, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x1000075f, 8), (const, 0x0, 8) | inferred |
| 180 | 0x794bf0 | (unique, 0x10000c9b, 8) = ptrsub((unique, 0x10000a7b, 8), (const, 0x68, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x10000a7b, 8), (const, 0x68, 8) | inferred |
| 181 | 0x794bf0 | (unique, 0x10000dcb, 8) = ptrsub((unique, 0x10000c9b, 8), (const, 0x0, 8)) | (unique, 0x10000dcb, 8) | (unique, 0x10000c9b, 8), (const, 0x0, 8) | inferred |
| 182 | 0x794bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dcb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dcb, 8), (const, 0x4, 8) | inferred |
| 183 | 0x794bf4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 184 | 0x794bfc | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | inferred |
| 185 | 0x794bfc | if ((unique, 0x2800, 1)) goto (ram, 0x794c10, 1) |  | (ram, 0x794c10, 1), (unique, 0x2800, 1) | inferred |
| 186 | 0x794c00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x794c00 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x794c00 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 189 | 0x794c00 | (unique, 0x10000a8b, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 190 | 0x794c00 | (unique, 0x10000cab, 8) = ptrsub((unique, 0x10000a8b, 8), (const, 0x68, 8)) | (unique, 0x10000cab, 8) | (unique, 0x10000a8b, 8), (const, 0x68, 8) | inferred |
| 191 | 0x794c00 | (unique, 0x10000ddb, 8) = ptrsub((unique, 0x10000cab, 8), (const, 0x0, 8)) | (unique, 0x10000ddb, 8) | (unique, 0x10000cab, 8), (const, 0x0, 8) | inferred |
| 192 | 0x794c00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ddb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ddb, 8), (const, 0x8, 8) | inferred |
| 193 | 0x794c04 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 194 | 0x794c0c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3ca3d70a, 4) | inferred |
| 195 | 0x794c0c | if ((unique, 0x2b00, 1)) goto (ram, 0x794c28, 1) |  | (ram, 0x794c28, 1), (unique, 0x2b00, 1) | inferred |
| 196 | 0x794c10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x794c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 198 | 0x794c14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x794c14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 200 | 0x794c18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x794c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 202 | 0x794c1c | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 203 | 0x794c20 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x794c20 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x794c20 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x794c20 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x794c20 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 208 | 0x794c24 | (ram, 0x31c870, 8)((unique, 0x10000f55, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x31c870, 8), (unique, 0x10000f55, 8), (register, 0x4008, 4),... | inferred |
| 209 | 0x794c24 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xde, 4) | inferred |
| 210 | 0x794c24 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | inferred |
| 211 | 0x794c24 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xde, 4) | inferred |
| 212 | 0x794c24 | (stack, 0xffffffffffffffa0, 12) = indirect((stack, 0xffffffffffffffa0, 12), (const, 0xde, 4)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (const, 0xde, 4) | inferred |
| 213 | 0x794c24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xde, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xde, 4) | inferred |
| 214 | 0x794c24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 215 | 0x794c24 | (unique, 0x10000f55, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f55, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x794c28 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 217 | 0x794c28 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 218 | 0x794c28 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 219 | 0x794c28 | (stack, 0xffffffffffffffa0, 12) = phi((stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (... | inferred |
| 220 | 0x794c28 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 221 | 0x794c28 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 222 | 0x794c2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x794c2c | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x794c2c | (unique, 0x1000077f, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0xa64, 8)) | (unique, 0x1000077f, 8) | (unique, 0x100003a5, 8), (const, 0xa64, 8) | inferred |
| 225 | 0x794c2c | (unique, 0xc000, 8) = ptradd((unique, 0x1000077f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 226 | 0x794c38 | (unique, 0x2b00, 1) = float_less((const, 0x3c75c290, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c75c290, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x794c38 | if ((unique, 0x2b00, 1)) goto (ram, 0x794dd4, 1) |  | (ram, 0x794dd4, 1), (unique, 0x2b00, 1) | inferred |
| 228 | 0x794c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x794c3c | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x794c3c | (unique, 0x1000078f, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x800, 8)) | (unique, 0x1000078f, 8) | (unique, 0x100003b5, 8), (const, 0x800, 8) | inferred |
| 231 | 0x794c3c | (unique, 0xc200, 8) = ptradd((unique, 0x1000078f, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078f, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 232 | 0x794c40 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x794c40 | if ((unique, 0x31600, 1)) goto (ram, 0x794dd4, 1) |  | (ram, 0x794dd4, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x794c44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 235 | 0x794c48 | (unique, 0x10000f5d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000f5d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 236 | 0x794c48 | (unique, 0x23700, 8) = cast((unique, 0x10000f5d, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f5d, 8) | inferred |
| 237 | 0x794c50 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 238 | 0x794c54 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x794c58 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 240 | 0x794c58 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x116, 4) | inferred |
| 241 | 0x794c58 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x116, 4) | inferred |
| 242 | 0x794c58 | (stack, 0xffffffffffffffa0, 12) = indirect((stack, 0xffffffffffffffa0, 12), (const, 0x116, 4)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (const, 0x116, 4) | inferred |
| 243 | 0x794c58 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x116, 4) | inferred |
| 244 | 0x794c58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x116, 4) | inferred |
| 245 | 0x794c58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x116, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x116, 4) | inferred |
| 246 | 0x794c58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x116, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x116, 4) | inferred |
| 247 | 0x794c5c | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 248 | 0x794c64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x794c64 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x794c64 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x800, 8)) | (unique, 0x1000079f, 8) | (unique, 0x100003d5, 8), (const, 0x800, 8) | inferred |
| 251 | 0x794c64 | (unique, 0xc200, 8) = ptradd((unique, 0x1000079f, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079f, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 252 | 0x794c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 253 | 0x794c70 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000205, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000205, 8),... | inferred |
| 254 | 0x794c70 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x127, 4) | inferred |
| 255 | 0x794c70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x127, 4) | inferred |
| 256 | 0x794c70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x127, 4) | inferred |
| 257 | 0x794c70 | (stack, 0xffffffffffffffa0, 12) = indirect((stack, 0xffffffffffffffa0, 12), (const, 0x127, 4)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (const, 0x127, 4) | inferred |
| 258 | 0x794c70 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x127, 4) | inferred |
| 259 | 0x794c70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x127, 4) | inferred |
| 260 | 0x794c70 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x127, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x127, 4) | inferred |
| 261 | 0x794c70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x127, 4) | inferred |
| 262 | 0x794c70 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 263 | 0x794c78 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000f65, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000f65, 8), (const, 0x0, 8) | inferred |
| 264 | 0x794c78 | if ((unique, 0x31600, 1)) goto (ram, 0x794d44, 1) |  | (ram, 0x794d44, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x794c78 | (unique, 0x10000f65, 8) = cast((stack, 0xffffffffffffff20, 8)) | (unique, 0x10000f65, 8) | (stack, 0xffffffffffffff20, 8) | inferred |
| 266 | 0x794c7c | (unique, 0x10000ee5, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ee5, 4) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 267 | 0x794c7c | (unique, 0x10000f6d, 8) = (stack, 0xffffffffffffff20, 8) + (const, 0x78, 8) | (unique, 0x10000f6d, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x78, 8) | exact |
| 268 | 0x794c7c | (unique, 0x100003f5, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 269 | 0x794c7c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000ee5, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000ee5, 4), (const, 0x0, 4) | inferred |
| 270 | 0x794c7c | (unique, 0xbc00, 8) = cast((unique, 0x10000f6d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f6d, 8) | inferred |
| 271 | 0x794c80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000019c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019c, 1), (const, 0x0, 1) | inferred |
| 272 | 0x794c80 | if ((unique, 0x30c00, 1)) goto (ram, 0x794c8c, 1) |  | (ram, 0x794c8c, 1), (unique, 0x30c00, 1) | inferred |
| 273 | 0x794c80 | (unique, 0x1000019b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000019b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 274 | 0x794c80 | (unique, 0x1000019c, 1) = int_and((unique, 0x1000019b, 1), (const, 0x1, 1)) | (unique, 0x1000019c, 1) | (unique, 0x1000019b, 1), (const, 0x1, 1) | inferred |
| 275 | 0x794c84 | (ram, 0x3218d0, 8)((unique, 0x10000f75, 8)) |  | (ram, 0x3218d0, 8), (unique, 0x10000f75, 8) | inferred |
| 276 | 0x794c84 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x135, 4) | inferred |
| 277 | 0x794c84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x135, 4) | inferred |
| 278 | 0x794c84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x135, 4) | inferred |
| 279 | 0x794c84 | (stack, 0xffffffffffffffa0, 12) = indirect((stack, 0xffffffffffffffa0, 12), (const, 0x135, 4)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (const, 0x135, 4) | inferred |
| 280 | 0x794c84 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x135, 4) | inferred |
| 281 | 0x794c84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x135, 4) | inferred |
| 282 | 0x794c84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x135, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x135, 4) | inferred |
| 283 | 0x794c84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x135, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x135, 4) | inferred |
| 284 | 0x794c84 | (unique, 0x10000f75, 8) = cast((stack, 0xffffffffffffff20, 8)) | (unique, 0x10000f75, 8) | (stack, 0xffffffffffffff20, 8) | inferred |
| 285 | 0x794c8c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 286 | 0x794c8c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 287 | 0x794c8c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 288 | 0x794c8c | (stack, 0xffffffffffffffa0, 12) = phi((stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12) | inferred |
| 289 | 0x794c8c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 290 | 0x794c8c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 291 | 0x794c8c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 292 | 0x794c8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 293 | 0x794c90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x794c90 | (unique, 0x10000f7d, 8) = (stack, 0xffffffffffffff20, 8) + (const, 0x38, 8) | (unique, 0x10000f7d, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x38, 8) | exact |
| 295 | 0x794c90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fd, 8), (const, 0xc, 8) | inferred |
| 296 | 0x794c90 | (unique, 0x100003fd, 8) = cast((unique, 0x10000f7d, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000f7d, 8) | inferred |
| 297 | 0x794c9c | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5060, 4) | inferred |
| 298 | 0x794c9c | if ((unique, 0x2b00, 1)) goto (ram, 0x794d44, 1) |  | (ram, 0x794d44, 1), (unique, 0x2b00, 1) | inferred |
| 299 | 0x794ca0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 300 | 0x794ca0 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x794ca0 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 302 | 0x794ca0 | (unique, 0x10000ab3, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x10000ab3, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 303 | 0x794ca0 | (unique, 0x10000cbb, 8) = ptrsub((unique, 0x10000ab3, 8), (const, 0x0, 8)) | (unique, 0x10000cbb, 8) | (unique, 0x10000ab3, 8), (const, 0x0, 8) | inferred |
| 304 | 0x794ca0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000cbb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000cbb, 8), (const, 0x32, 8) | inferred |
| 305 | 0x794ca8 | (register, 0x5080, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5080, 4) | (const, 0x3f666666, 4) | inferred |
| 306 | 0x794cb0 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1d5, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1d5, 2) | inferred |
| 307 | 0x794cb0 | if ((unique, 0x2800, 1)) goto (ram, 0x794ce8, 1) |  | (ram, 0x794ce8, 1), (unique, 0x2800, 1) | inferred |
| 308 | 0x794cb4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 309 | 0x794cb8 | if ((register, 0x108, 1)) goto (ram, 0x794d10, 1) |  | (ram, 0x794d10, 1), (register, 0x108, 1) | inferred |
| 310 | 0x794cbc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1d1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d1, 2) | inferred |
| 311 | 0x794cc0 | if ((register, 0x108, 1)) goto (ram, 0x794d18, 1) |  | (ram, 0x794d18, 1), (register, 0x108, 1) | inferred |
| 312 | 0x794cc8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x794ccc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 314 | 0x794ccc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x593, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x593, 4) | inferred |
| 315 | 0x794ccc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x593, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x593, 4) | inferred |
| 316 | 0x794ccc | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x794ccc | (unique, 0x100007c7, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0xa64, 8)) | (unique, 0x100007c7, 8) | (unique, 0x1000041d, 8), (const, 0xa64, 8) | inferred |
| 318 | 0x794ccc | (unique, 0xc000, 8) = ptradd((unique, 0x100007c7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 319 | 0x794cd0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 320 | 0x794cd0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x794cd0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 322 | 0x794cd0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 323 | 0x794cd0 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x794cd0 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 325 | 0x794cd0 | (unique, 0x10000acb, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x0, 8)) | (unique, 0x10000acb, 8) | (unique, 0x100007d7, 8), (const, 0x0, 8) | inferred |
| 326 | 0x794cd0 | (unique, 0x10000ccb, 8) = ptrsub((unique, 0x10000acb, 8), (const, 0x0, 8)) | (unique, 0x10000ccb, 8) | (unique, 0x10000acb, 8), (const, 0x0, 8) | inferred |
| 327 | 0x794cd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ccb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ccb, 8), (const, 0x32, 8) | inferred |
| 328 | 0x794cd4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d1, 2) | inferred |
| 329 | 0x794cd8 | if ((register, 0x108, 1)) goto (ram, 0x794f4c, 1) |  | (ram, 0x794f4c, 1), (register, 0x108, 1) | inferred |
| 330 | 0x794cdc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1f5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1f5, 2) | inferred |
| 331 | 0x794ce0 | if ((register, 0x108, 1)) goto (ram, 0x794f4c, 1) |  | (ram, 0x794f4c, 1), (register, 0x108, 1) | inferred |
| 332 | 0x794ce8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d5, 2) | inferred |
| 333 | 0x794cec | if ((register, 0x108, 1)) goto (ram, 0x794d10, 1) |  | (ram, 0x794d10, 1), (register, 0x108, 1) | inferred |
| 334 | 0x794cf0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1f5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1f5, 2) | inferred |
| 335 | 0x794cf4 | if ((register, 0x108, 1)) goto (ram, 0x794d18, 1) |  | (ram, 0x794d18, 1), (register, 0x108, 1) | inferred |
| 336 | 0x794d00 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 337 | 0x794d08 | (register, 0x5080, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5080, 4) | (const, 0x3f000000, 4) | inferred |
| 338 | 0x794d08 | if ((register, 0x108, 1)) goto (ram, 0x794d0c, 1) |  | (ram, 0x794d0c, 1), (register, 0x108, 1) | inferred |
| 339 | 0x794d08 | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 340 | 0x794d14 | (register, 0x5080, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5080, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 341 | 0x794d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x794d18 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 343 | 0x794d18 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x794d18 | (unique, 0x100007e7, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x100007e7, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 345 | 0x794d18 | (unique, 0x10000adb, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x0, 8)) | (unique, 0x10000adb, 8) | (unique, 0x100007e7, 8), (const, 0x0, 8) | inferred |
| 346 | 0x794d18 | (unique, 0x10000cdb, 8) = ptrsub((unique, 0x10000adb, 8), (const, 0x0, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x10000adb, 8), (const, 0x0, 8) | inferred |
| 347 | 0x794d18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000cdb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cdb, 8), (const, 0x5a, 8) | inferred |
| 348 | 0x794d1c | (unique, 0x1000019d, 1) = int_right((unique, 0x10000f85, 1), (const, 0x3, 4)) | (unique, 0x1000019d, 1) | (unique, 0x10000f85, 1), (const, 0x3, 4) | inferred |
| 349 | 0x794d1c | (unique, 0x10000f85, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f85, 1) | (unique, 0x4a100, 1) | inferred |
| 350 | 0x794d20 | (unique, 0x59b00, 1) = int_or((unique, 0x1000019d, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x1000019d, 1), (const, 0x8, 1) | inferred |
| 351 | 0x794d24 | (register, 0x108, 1) = int_equal((unique, 0x10000f86, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x10000f86, 1), (const, 0x8, 1) | inferred |
| 352 | 0x794d24 | (unique, 0x10000f86, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000f86, 1) | (unique, 0x59b00, 1) | inferred |
| 353 | 0x794d28 | if ((register, 0x108, 1)) goto (ram, 0x794d44, 1) |  | (ram, 0x794d44, 1), (register, 0x108, 1) | inferred |
| 354 | 0x794d34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x794d34 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x794d34 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 357 | 0x794d34 | (unique, 0x10000aeb, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 358 | 0x794d34 | (unique, 0x10000ceb, 8) = ptrsub((unique, 0x10000aeb, 8), (const, 0x0, 8)) | (unique, 0x10000ceb, 8) | (unique, 0x10000aeb, 8), (const, 0x0, 8) | inferred |
| 359 | 0x794d34 | (unique, 0x10000e03, 8) = ptrsub((unique, 0x10000ceb, 8), (const, 0x0, 8)) | (unique, 0x10000e03, 8) | (unique, 0x10000ceb, 8), (const, 0x0, 8) | inferred |
| 360 | 0x794d34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e03, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e03, 8), (const, 0x18, 8) | inferred |
| 361 | 0x794d40 | (ram, 0x32a6e0, 8)((unique, 0x10000f87, 8), (unique, 0x10000f8f, 12), (register, 0x4008, 8), (const, 0xfffd, 2), (register, 0x5060, 4), (register, 0x5080, 4)) |  | (ram, 0x32a6e0, 8), (unique, 0x10000f87, 8), (unique, 0x10000f8f, 1... | inferred |
| 362 | 0x794d40 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1d0, 4) | inferred |
| 363 | 0x794d40 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4) | inferred |
| 364 | 0x794d40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4) | inferred |
| 365 | 0x794d40 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d0, 4) | inferred |
| 366 | 0x794d40 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d0, 4) | inferred |
| 367 | 0x794d40 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | inferred |
| 368 | 0x794d40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d0, 4) | inferred |
| 369 | 0x794d40 | (unique, 0x10000f87, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f87, 8) | (register, 0x4000, 8) | inferred |
| 370 | 0x794d40 | (unique, 0x10000f8f, 12) = cast((stack, 0xffffffffffffffa0, 12)) | (unique, 0x10000f8f, 12) | (stack, 0xffffffffffffffa0, 12) | inferred |
| 371 | 0x794d44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x794d44 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 373 | 0x794d44 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 374 | 0x794d44 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 375 | 0x794d44 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 376 | 0x794d44 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 377 | 0x794d44 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 378 | 0x794d44 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 379 | 0x794d44 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x794d44 | (unique, 0x10000807, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 381 | 0x794d44 | (unique, 0x10000afb, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x0, 8)) | (unique, 0x10000afb, 8) | (unique, 0x10000807, 8), (const, 0x0, 8) | inferred |
| 382 | 0x794d44 | (unique, 0x10000cfb, 8) = ptrsub((unique, 0x10000afb, 8), (const, 0x0, 8)) | (unique, 0x10000cfb, 8) | (unique, 0x10000afb, 8), (const, 0x0, 8) | inferred |
| 383 | 0x794d44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000cfb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cfb, 8), (const, 0x5a, 8) | inferred |
| 384 | 0x794d48 | (unique, 0x100001aa, 1) = int_right((unique, 0x10000f9b, 1), (const, 0x3, 4)) | (unique, 0x100001aa, 1) | (unique, 0x10000f9b, 1), (const, 0x3, 4) | inferred |
| 385 | 0x794d48 | (unique, 0x10000f9b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f9b, 1) | (unique, 0x4a100, 1) | inferred |
| 386 | 0x794d4c | (register, 0x108, 1) = int_notequal((unique, 0x100001aa, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x100001aa, 1), (const, 0x3, 1) | inferred |
| 387 | 0x794d50 | if ((register, 0x108, 1)) goto (ram, 0x794d58, 1) |  | (ram, 0x794d58, 1), (register, 0x108, 1) | inferred |
| 388 | 0x794d54 | (unique, 0x31300, 1) = int_notequal((unique, 0x100001aa, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100001aa, 1), (const, 0x0, 1) | inferred |
| 389 | 0x794d54 | if ((unique, 0x31300, 1)) goto (ram, 0x794d98, 1) |  | (ram, 0x794d98, 1), (unique, 0x31300, 1) | inferred |
| 390 | 0x794d5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x794d5c | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x794d5c | (unique, 0x10000817, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0xa64, 8)) | (unique, 0x10000817, 8) | (unique, 0x1000046d, 8), (const, 0xa64, 8) | inferred |
| 393 | 0x794d5c | (unique, 0xc000, 8) = ptradd((unique, 0x10000817, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000817, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 394 | 0x794d68 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3bf5c290, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3bf5c290, 4) | inferred |
| 395 | 0x794d68 | if ((unique, 0x2b00, 1)) goto (ram, 0x794d98, 1) |  | (ram, 0x794d98, 1), (unique, 0x2b00, 1) | inferred |
| 396 | 0x794d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x794d6c | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x794d6c | (unique, 0x10000827, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000047d, 8), (const, 0x0, 8) | inferred |
| 399 | 0x794d6c | (unique, 0x10000b13, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x0, 8)) | (unique, 0x10000b13, 8) | (unique, 0x10000827, 8), (const, 0x0, 8) | inferred |
| 400 | 0x794d6c | (unique, 0x10000d0b, 8) = ptrsub((unique, 0x10000b13, 8), (const, 0x0, 8)) | (unique, 0x10000d0b, 8) | (unique, 0x10000b13, 8), (const, 0x0, 8) | inferred |
| 401 | 0x794d6c | (unique, 0x10000e1b, 8) = ptrsub((unique, 0x10000d0b, 8), (const, 0x0, 8)) | (unique, 0x10000e1b, 8) | (unique, 0x10000d0b, 8), (const, 0x0, 8) | inferred |
| 402 | 0x794d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e1b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e1b, 8), (const, 0x18, 8) | inferred |
| 403 | 0x794d70 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x794d70 | (unique, 0x10000837, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 405 | 0x794d70 | (unique, 0x10000b23, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x10000b23, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 406 | 0x794d70 | (unique, 0x10000d1b, 8) = ptrsub((unique, 0x10000b23, 8), (const, 0x0, 8)) | (unique, 0x10000d1b, 8) | (unique, 0x10000b23, 8), (const, 0x0, 8) | inferred |
| 407 | 0x794d70 | (unique, 0x10000e2b, 8) = ptrsub((unique, 0x10000d1b, 8), (const, 0x0, 8)) | (unique, 0x10000e2b, 8) | (unique, 0x10000d1b, 8), (const, 0x0, 8) | inferred |
| 408 | 0x794d70 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e2b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e2b, 8), (const, 0x8, 8) | inferred |
| 409 | 0x794d74 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x3e19999a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e19999a, 4) | inferred |
| 410 | 0x794d7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 411 | 0x794d80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 412 | 0x794d84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 413 | 0x794d84 | (unique, 0x3b500, 8) = phi((unique, 0x10000ee9, 8), (unique, 0x10000ef1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ee9, 8), (unique, 0x10000ef1, 8) | inferred |
| 414 | 0x794d84 | (unique, 0x10000ee9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ee9, 8) | (unique, 0x23700, 8) | inferred |
| 415 | 0x794d84 | (unique, 0x10000ef1, 8) = copy((unique, 0x10000fa5, 8)) | (unique, 0x10000ef1, 8) | (unique, 0x10000fa5, 8) | inferred |
| 416 | 0x794d84 | (unique, 0x10000fa5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fa5, 8) | (unique, 0x23700, 8) | inferred |
| 417 | 0x794d88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b33, 8) | exact |
| 418 | 0x794d88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 419 | 0x794d88 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 420 | 0x794d88 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 421 | 0x794d88 | (unique, 0x10000847, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 422 | 0x794d88 | (unique, 0x1000084f, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 423 | 0x794d88 | (unique, 0x10000b33, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x0, 8)) | (unique, 0x10000b33, 8) | (unique, 0x10000847, 8), (const, 0x0, 8) | inferred |
| 424 | 0x794d88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000084f, 8), (const, 0x4, 8) | inferred |
| 425 | 0x794d8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x794d8c | (unique, 0x100004bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 427 | 0x794d8c | (unique, 0x1000085f, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 428 | 0x794d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085f, 8), (const, 0x8, 8) | inferred |
| 429 | 0x794d90 | (unique, 0x10000fad, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x10000fad, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 430 | 0x794d90 | (register, 0x5060, 4) = cast((unique, 0x10000fad, 4)) | (register, 0x5060, 4) | (unique, 0x10000fad, 4) | inferred |
| 431 | 0x794d94 | branch((ram, 0x794dc4, 1)) |  | (ram, 0x794dc4, 1) | inferred |
| 432 | 0x794d98 | (unique, 0x24300, 1) = int_and((unique, 0x10000f9c, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000f9c, 1), (const, 0xf8, 1) | inferred |
| 433 | 0x794d98 | (unique, 0x10000f9c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f9c, 1) | (unique, 0x4a100, 1) | inferred |
| 434 | 0x794d9c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 435 | 0x794da0 | if ((register, 0x108, 1)) goto (ram, 0x794dcc, 1) |  | (ram, 0x794dcc, 1), (register, 0x108, 1) | inferred |
| 436 | 0x794da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x794da4 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x794da4 | (unique, 0x1000086f, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 439 | 0x794da4 | (unique, 0x10000b4b, 8) = ptrsub((unique, 0x1000086f, 8), (const, 0x0, 8)) | (unique, 0x10000b4b, 8) | (unique, 0x1000086f, 8), (const, 0x0, 8) | inferred |
| 440 | 0x794da4 | (unique, 0x10000d2b, 8) = ptrsub((unique, 0x10000b4b, 8), (const, 0x0, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x10000b4b, 8), (const, 0x0, 8) | inferred |
| 441 | 0x794da4 | (unique, 0x10000e3b, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x0, 8)) | (unique, 0x10000e3b, 8) | (unique, 0x10000d2b, 8), (const, 0x0, 8) | inferred |
| 442 | 0x794da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e3b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e3b, 8), (const, 0x18, 8) | inferred |
| 443 | 0x794da8 | (unique, 0x100004dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x794da8 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x100004dd, 8), (const, 0x0, 8) | inferred |
| 445 | 0x794da8 | (unique, 0x10000b5b, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000b5b, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 446 | 0x794da8 | (unique, 0x10000d3b, 8) = ptrsub((unique, 0x10000b5b, 8), (const, 0x0, 8)) | (unique, 0x10000d3b, 8) | (unique, 0x10000b5b, 8), (const, 0x0, 8) | inferred |
| 447 | 0x794da8 | (unique, 0x10000e4b, 8) = ptrsub((unique, 0x10000d3b, 8), (const, 0x0, 8)) | (unique, 0x10000e4b, 8) | (unique, 0x10000d3b, 8), (const, 0x0, 8) | inferred |
| 448 | 0x794da8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e4b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e4b, 8), (const, 0x8, 8) | inferred |
| 449 | 0x794dac | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 450 | 0x794db0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 451 | 0x794db4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x794db8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 453 | 0x794db8 | (unique, 0x3b500, 8) = phi((unique, 0x10000ef9, 8), (unique, 0x10000f01, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ef9, 8), (unique, 0x10000f01, 8) | inferred |
| 454 | 0x794db8 | (unique, 0x10000ef9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ef9, 8) | (unique, 0x23700, 8) | inferred |
| 455 | 0x794db8 | (unique, 0x10000f01, 8) = copy((unique, 0x10000f9d, 8)) | (unique, 0x10000f01, 8) | (unique, 0x10000f9d, 8) | inferred |
| 456 | 0x794db8 | (unique, 0x10000f9d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f9d, 8) | (unique, 0x23700, 8) | inferred |
| 457 | 0x794dbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b6b, 8) | exact |
| 458 | 0x794dbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 459 | 0x794dbc | (unique, 0x100004f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 460 | 0x794dbc | (unique, 0x100004fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 461 | 0x794dbc | (unique, 0x1000088f, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x1000088f, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 462 | 0x794dbc | (unique, 0x10000897, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x100004fd, 8), (const, 0x0, 8) | inferred |
| 463 | 0x794dbc | (unique, 0x10000b6b, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x0, 8)) | (unique, 0x10000b6b, 8) | (unique, 0x1000088f, 8), (const, 0x0, 8) | inferred |
| 464 | 0x794dbc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000897, 8), (const, 0x4, 8) | inferred |
| 465 | 0x794dc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 466 | 0x794dc0 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 467 | 0x794dc0 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 468 | 0x794dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a7, 8), (const, 0x8, 8) | inferred |
| 469 | 0x794dc4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 470 | 0x794dc4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 471 | 0x794dc4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 472 | 0x794dc4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 473 | 0x794dc8 | (ram, 0x32bdf0, 8)((VARIABLE, 0x0, 12), (const, 0x1, 4), (register, 0x5060, 4)) |  | (ram, 0x32bdf0, 8), (VARIABLE, 0x0, 12), (const, 0x1, 4), (register... | inferred |
| 474 | 0x794dc8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 475 | 0x794dc8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 476 | 0x794dc8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x23d, 4) | inferred |
| 477 | 0x794dc8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x23d, 4) | inferred |
| 478 | 0x794dc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23d, 4) | inferred |
| 479 | 0x794dc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x23d, 4) | inferred |
| 480 | 0x794dc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x23d, 4) | inferred |
| 481 | 0x794dc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23d, 4) | inferred |
| 482 | 0x794dc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 483 | 0x794dc8 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 484 | 0x794dc8 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 485 | 0x794dc8 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 486 | 0x794dcc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 487 | 0x794dcc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 488 | 0x794dcc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 489 | 0x794dcc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 490 | 0x794dcc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 491 | 0x794dcc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 492 | 0x794dcc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 493 | 0x794dcc | (unique, 0x10000fb1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000fb1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 494 | 0x794dcc | (unique, 0x23700, 8) = cast((unique, 0x10000fb1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fb1, 8) | inferred |
| 495 | 0x794dd0 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 496 | 0x794dd0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x246, 4) | inferred |
| 497 | 0x794dd0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x246, 4) | inferred |
| 498 | 0x794dd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x246, 4) | inferred |
| 499 | 0x794dd0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x246, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x794a84\n0x794aac"]
    BB1["Block 1\n0x794ab0\n0x794ac0"]
    BB2["Block 2\n0x794b00\n0x794b08"]
    BB3["Block 3\n0x794f4c\n0x794f60"]
    BB4["Block 4\n0x794b0c\n0x794b38"]
    BB5["Block 5\n0x794cc8\n0x794ccc"]
    BB6["Block 6\n0x794b3c\n0x794b48"]
    BB7["Block 7\n0x794cd0\n0x794cd8"]
    BB8["Block 8\n0x794f4c\n0x794f60"]
    BB9["Block 9\n0x794cdc\n0x794ce0"]
    BB10["Block 10\n0x794f4c\n0x794f60"]
    BB11["Block 11\n0x794ac4\n0x794ad4"]
    BB12["Block 12\n0x794ad8\n0x794adc"]
    BB13["Block 13\n0x794ae0\n0x794ae8"]
    BB14["Block 14\n0x794aec\n0x794af0"]
    BB15["Block 15\n0x794af4\n0x794afc"]
    BB16["Block 16\n0x794b4c\n0x794b50"]
    BB17["Block 17\n0x794b54\n0x794b58"]
    BB18["Block 18\n0x794b5c\n0x794b68"]
    BB19["Block 19\n0x794b6c\n0x794b70"]
    BB20["Block 20\n0x794b74\n0x794b7c"]
    BB21["Block 21\n0x794b80\n0x794b84"]
    BB22["Block 22\n0x794bac\n0x794bb4"]
    BB23["Block 23\n0x794b88\n0x794b90"]
    BB24["Block 24\n0x794bb8\n0x794bcc"]
    BB25["Block 25\n0x794bd0\n0x794bd4"]
    BB26["Block 26\n0x794bd8\n0x794bec"]
    BB27["Block 27\n0x794bf0\n0x794bfc"]
    BB28["Block 28\n0x794c00\n0x794c0c"]
    BB29["Block 29\n0x794c10\n0x794c1c"]
    BB30["Block 30\n0x794b94\n0x794ba8"]
    BB31["Block 31\n0x794c20\n0x794c24"]
    BB32["Block 32\n0x794c28\n0x794c38"]
    BB33["Block 33\n0x794c3c\n0x794c40"]
    BB34["Block 34\n0x794c44\n0x794c78"]
    BB35["Block 35\n0x794c7c\n0x794c80"]
    BB36["Block 36\n0x794c84\n0x794c88"]
    BB37["Block 37\n0x794c8c\n0x794c9c"]
    BB38["Block 38\n0x794ca0\n0x794cb0"]
    BB39["Block 39\n0x794ce8\n0x794cec"]
    BB40["Block 40\n0x794cf0\n0x794cf4"]
    BB41["Block 41\n0x794cb4\n0x794cb8"]
    BB42["Block 42\n0x794d10\n0x794d14"]
    BB43["Block 43\n0x794cbc\n0x794cc0"]
    BB44["Block 44\n0x794cf8\n0x794d08"]
    BB45["Block 45\n0x794d08\n0x794d08"]
    BB46["Block 46\n0x794d18\n0x794d28"]
    BB47["Block 47\n0x794d2c\n0x794d40"]
    BB48["Block 48\n0x794d44\n0x794d50"]
    BB49["Block 49\n0x794d54\n0x794d54"]
    BB50["Block 50\n0x794d58\n0x794d68"]
    BB51["Block 51\n0x794d98\n0x794da0"]
    BB52["Block 52\n0x794da4\n0x794db8"]
    BB53["Block 53\n0x794db8\n0x794db8"]
    BB54["Block 54\n0x794db8\n0x794dc0"]
    BB55["Block 55\n0x794d6c\n0x794d84"]
    BB56["Block 56\n0x794d84\n0x794d84"]
    BB57["Block 57\n0x794d84\n0x794d94"]
    BB58["Block 58\n0x794dc4\n0x794dc8"]
    BB59["Block 59\n0x794dcc\n0x794dd0"]
    BB60["Block 60\n0x794dd4\n0x794ddc"]
    BB61["Block 61\n0x794f4c\n0x794f60"]
    BB62["Block 62\n0x794de0\n0x794de4"]
    BB63["Block 63\n0x794f4c\n0x794f60"]
    BB64["Block 64\n0x794de8\n0x794de8"]
    BB65["Block 65\n0x794dec\n0x794df8"]
    BB66["Block 66\n0x794dfc\n0x794e08"]
    BB67["Block 67\n0x794e0c\n0x794e10"]
    BB68["Block 68\n0x794e14\n0x794e34"]
    BB69["Block 69\n0x794e34\n0x794e34"]
    BB70["Block 70\n0x794e34\n0x794e40"]
    BB71["Block 71\n0x794e40\n0x794e40"]
    BB72["Block 72\n0x794e40\n0x794e78"]
    BB73["Block 73\n0x794e7c\n0x794e98"]
    BB74["Block 74\n0x794e9c\n0x794f20"]
    BB75["Block 75\n0x794f24\n0x794f38"]
    BB76["Block 76\n0x794f3c\n0x794f48"]
    BB77["Block 77\n0x794f4c\n0x794f60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB77
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB77
    BB9 -->|"branch false"| BB65
    BB9 -->|"branch true"| BB77
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB60
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB60
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB58
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB77
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB77
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB77
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB77
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB77
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794a84 | 0x794aac | 0 | 2 |
| 1 | 0x794ab0 | 0x794ac0 | 1 | 2 |
| 2 | 0x794b00 | 0x794b08 | 2 | 2 |
| 3 | 0x794f4c | 0x794f60 | 1 | 0 |
| 4 | 0x794b0c | 0x794b38 | 1 | 2 |
| 5 | 0x794cc8 | 0x794ccc | 1 | 1 |
| 6 | 0x794b3c | 0x794b48 | 1 | 1 |
| 7 | 0x794cd0 | 0x794cd8 | 2 | 2 |
| 8 | 0x794f4c | 0x794f60 | 1 | 0 |
| 9 | 0x794cdc | 0x794ce0 | 1 | 2 |
| 10 | 0x794f4c | 0x794f60 | 1 | 0 |
| 11 | 0x794ac4 | 0x794ad4 | 1 | 2 |
| 12 | 0x794ad8 | 0x794adc | 1 | 2 |
| 13 | 0x794ae0 | 0x794ae8 | 1 | 2 |
| 14 | 0x794aec | 0x794af0 | 1 | 2 |
| 15 | 0x794af4 | 0x794afc | 2 | 1 |
| 16 | 0x794b4c | 0x794b50 | 1 | 1 |
| 17 | 0x794b54 | 0x794b58 | 2 | 1 |
| 18 | 0x794b5c | 0x794b68 | 3 | 2 |
| 19 | 0x794b6c | 0x794b70 | 1 | 2 |
| 20 | 0x794b74 | 0x794b7c | 1 | 2 |
| 21 | 0x794b80 | 0x794b84 | 1 | 2 |
| 22 | 0x794bac | 0x794bb4 | 2 | 2 |
| 23 | 0x794b88 | 0x794b90 | 2 | 2 |
| 24 | 0x794bb8 | 0x794bcc | 2 | 2 |
| 25 | 0x794bd0 | 0x794bd4 | 1 | 2 |
| 26 | 0x794bd8 | 0x794bec | 1 | 2 |
| 27 | 0x794bf0 | 0x794bfc | 1 | 2 |
| 28 | 0x794c00 | 0x794c0c | 1 | 2 |
| 29 | 0x794c10 | 0x794c1c | 5 | 1 |
| 30 | 0x794b94 | 0x794ba8 | 2 | 1 |
| 31 | 0x794c20 | 0x794c24 | 2 | 1 |
| 32 | 0x794c28 | 0x794c38 | 3 | 2 |
| 33 | 0x794c3c | 0x794c40 | 1 | 2 |
| 34 | 0x794c44 | 0x794c78 | 1 | 2 |
| 35 | 0x794c7c | 0x794c80 | 1 | 2 |
| 36 | 0x794c84 | 0x794c88 | 1 | 1 |
| 37 | 0x794c8c | 0x794c9c | 2 | 2 |
| 38 | 0x794ca0 | 0x794cb0 | 1 | 2 |
| 39 | 0x794ce8 | 0x794cec | 1 | 2 |
| 40 | 0x794cf0 | 0x794cf4 | 1 | 2 |
| 41 | 0x794cb4 | 0x794cb8 | 1 | 2 |
| 42 | 0x794d10 | 0x794d14 | 2 | 1 |
| 43 | 0x794cbc | 0x794cc0 | 1 | 2 |
| 44 | 0x794cf8 | 0x794d08 | 2 | 2 |
| 45 | 0x794d08 | 0x794d08 | 1 | 1 |
| 46 | 0x794d18 | 0x794d28 | 5 | 2 |
| 47 | 0x794d2c | 0x794d40 | 1 | 1 |
| 48 | 0x794d44 | 0x794d50 | 4 | 2 |
| 49 | 0x794d54 | 0x794d54 | 1 | 2 |
| 50 | 0x794d58 | 0x794d68 | 2 | 2 |
| 51 | 0x794d98 | 0x794da0 | 2 | 2 |
| 52 | 0x794da4 | 0x794db8 | 1 | 2 |
| 53 | 0x794db8 | 0x794db8 | 1 | 1 |
| 54 | 0x794db8 | 0x794dc0 | 2 | 1 |
| 55 | 0x794d6c | 0x794d84 | 1 | 2 |
| 56 | 0x794d84 | 0x794d84 | 1 | 1 |
| 57 | 0x794d84 | 0x794d94 | 2 | 1 |
| 58 | 0x794dc4 | 0x794dc8 | 2 | 1 |
| 59 | 0x794dcc | 0x794dd0 | 2 | 1 |
| 60 | 0x794dd4 | 0x794ddc | 3 | 2 |
| 61 | 0x794f4c | 0x794f60 | 1 | 0 |
| 62 | 0x794de0 | 0x794de4 | 1 | 2 |
| 63 | 0x794f4c | 0x794f60 | 1 | 0 |
| 64 | 0x794de8 | 0x794de8 | 1 | 1 |
| 65 | 0x794dec | 0x794df8 | 2 | 2 |
| 66 | 0x794dfc | 0x794e08 | 1 | 2 |
| 67 | 0x794e0c | 0x794e10 | 1 | 2 |
| 68 | 0x794e14 | 0x794e34 | 1 | 2 |
| 69 | 0x794e34 | 0x794e34 | 1 | 1 |
| 70 | 0x794e34 | 0x794e40 | 2 | 2 |
| 71 | 0x794e40 | 0x794e40 | 1 | 1 |
| 72 | 0x794e40 | 0x794e78 | 2 | 2 |
| 73 | 0x794e7c | 0x794e98 | 1 | 2 |
| 74 | 0x794e9c | 0x794f20 | 1 | 2 |
| 75 | 0x794f24 | 0x794f38 | 1 | 1 |
| 76 | 0x794f3c | 0x794f48 | 2 | 1 |
| 77 | 0x794f4c | 0x794f60 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x794a84\n0x794aaf"]
    BB1["Block 1\n0x794ab0\n0x794ac3"]
    BB2["Block 2\n0x794ac4\n0x794ad7"]
    BB3["Block 3\n0x794ad8\n0x794adf"]
    BB4["Block 4\n0x794ae0\n0x794aeb"]
    BB5["Block 5\n0x794aec\n0x794af3"]
    BB6["Block 6\n0x794af4\n0x794aff"]
    BB7["Block 7\n0x794b00\n0x794b0b"]
    BB8["Block 8\n0x794b0c\n0x794b3b"]
    BB9["Block 9\n0x794b3c\n0x794b4b"]
    BB10["Block 10\n0x794b4c\n0x794b53"]
    BB11["Block 11\n0x794b54\n0x794b5b"]
    BB12["Block 12\n0x794b5c\n0x794b6b"]
    BB13["Block 13\n0x794b6c\n0x794b73"]
    BB14["Block 14\n0x794b74\n0x794b7f"]
    BB15["Block 15\n0x794b80\n0x794b87"]
    BB16["Block 16\n0x794b88\n0x794b93"]
    BB17["Block 17\n0x794b94\n0x794bab"]
    BB18["Block 18\n0x794bac\n0x794bb7"]
    BB19["Block 19\n0x794bb8\n0x794bcf"]
    BB20["Block 20\n0x794bd0\n0x794bd7"]
    BB21["Block 21\n0x794bd8\n0x794bef"]
    BB22["Block 22\n0x794bf0\n0x794bff"]
    BB23["Block 23\n0x794c00\n0x794c0f"]
    BB24["Block 24\n0x794c10\n0x794c1f"]
    BB25["Block 25\n0x794c20\n0x794c27"]
    BB26["Block 26\n0x794c28\n0x794c3b"]
    BB27["Block 27\n0x794c3c\n0x794c43"]
    BB28["Block 28\n0x794c44\n0x794c7b"]
    BB29["Block 29\n0x794c7c\n0x794c83"]
    BB30["Block 30\n0x794c84\n0x794c8b"]
    BB31["Block 31\n0x794c8c\n0x794c9f"]
    BB32["Block 32\n0x794ca0\n0x794cb3"]
    BB33["Block 33\n0x794cb4\n0x794cbb"]
    BB34["Block 34\n0x794cbc\n0x794cc3"]
    BB35["Block 35\n0x794cc4\n0x794cc7"]
    BB36["Block 36\n0x794cc8\n0x794ccf"]
    BB37["Block 37\n0x794cd0\n0x794cdb"]
    BB38["Block 38\n0x794cdc\n0x794ce3"]
    BB39["Block 39\n0x794ce4\n0x794ce7"]
    BB40["Block 40\n0x794ce8\n0x794cef"]
    BB41["Block 41\n0x794cf0\n0x794cf7"]
    BB42["Block 42\n0x794cf8\n0x794d0f"]
    BB43["Block 43\n0x794d10\n0x794d17"]
    BB44["Block 44\n0x794d18\n0x794d2b"]
    BB45["Block 45\n0x794d2c\n0x794d43"]
    BB46["Block 46\n0x794d44\n0x794d53"]
    BB47["Block 47\n0x794d54\n0x794d57"]
    BB48["Block 48\n0x794d58\n0x794d6b"]
    BB49["Block 49\n0x794d6c\n0x794d97"]
    BB50["Block 50\n0x794d98\n0x794da3"]
    BB51["Block 51\n0x794da4\n0x794dc3"]
    BB52["Block 52\n0x794dc4\n0x794dcb"]
    BB53["Block 53\n0x794dcc\n0x794dd3"]
    BB54["Block 54\n0x794dd4\n0x794ddf"]
    BB55["Block 55\n0x794de0\n0x794de7"]
    BB56["Block 56\n0x794de8\n0x794deb"]
    BB57["Block 57\n0x794dec\n0x794dfb"]
    BB58["Block 58\n0x794dfc\n0x794e0b"]
    BB59["Block 59\n0x794e0c\n0x794e13"]
    BB60["Block 60\n0x794e14\n0x794e7b"]
    BB61["Block 61\n0x794e7c\n0x794e9b"]
    BB62["Block 62\n0x794e9c\n0x794f23"]
    BB63["Block 63\n0x794f24\n0x794f3b"]
    BB64["Block 64\n0x794f3c\n0x794f4b"]
    BB65["Block 65\n0x794f4c\n0x794f63"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB65
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB36
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB37
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB54
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB54
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB46
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB46
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB65
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB65
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB57
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB65
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB65
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB65
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB65
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB65
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x794a84 | 0x794aaf | 11 |
| 1 | 0x794ab0 | 0x794ac3 | 5 |
| 2 | 0x794ac4 | 0x794ad7 | 5 |
| 3 | 0x794ad8 | 0x794adf | 2 |
| 4 | 0x794ae0 | 0x794aeb | 3 |
| 5 | 0x794aec | 0x794af3 | 2 |
| 6 | 0x794af4 | 0x794aff | 3 |
| 7 | 0x794b00 | 0x794b0b | 3 |
| 8 | 0x794b0c | 0x794b3b | 12 |
| 9 | 0x794b3c | 0x794b4b | 4 |
| 10 | 0x794b4c | 0x794b53 | 2 |
| 11 | 0x794b54 | 0x794b5b | 2 |
| 12 | 0x794b5c | 0x794b6b | 4 |
| 13 | 0x794b6c | 0x794b73 | 2 |
| 14 | 0x794b74 | 0x794b7f | 3 |
| 15 | 0x794b80 | 0x794b87 | 2 |
| 16 | 0x794b88 | 0x794b93 | 3 |
| 17 | 0x794b94 | 0x794bab | 6 |
| 18 | 0x794bac | 0x794bb7 | 3 |
| 19 | 0x794bb8 | 0x794bcf | 6 |
| 20 | 0x794bd0 | 0x794bd7 | 2 |
| 21 | 0x794bd8 | 0x794bef | 6 |
| 22 | 0x794bf0 | 0x794bff | 4 |
| 23 | 0x794c00 | 0x794c0f | 4 |
| 24 | 0x794c10 | 0x794c1f | 4 |
| 25 | 0x794c20 | 0x794c27 | 2 |
| 26 | 0x794c28 | 0x794c3b | 5 |
| 27 | 0x794c3c | 0x794c43 | 2 |
| 28 | 0x794c44 | 0x794c7b | 14 |
| 29 | 0x794c7c | 0x794c83 | 2 |
| 30 | 0x794c84 | 0x794c8b | 2 |
| 31 | 0x794c8c | 0x794c9f | 5 |
| 32 | 0x794ca0 | 0x794cb3 | 5 |
| 33 | 0x794cb4 | 0x794cbb | 2 |
| 34 | 0x794cbc | 0x794cc3 | 2 |
| 35 | 0x794cc4 | 0x794cc7 | 1 |
| 36 | 0x794cc8 | 0x794ccf | 2 |
| 37 | 0x794cd0 | 0x794cdb | 3 |
| 38 | 0x794cdc | 0x794ce3 | 2 |
| 39 | 0x794ce4 | 0x794ce7 | 1 |
| 40 | 0x794ce8 | 0x794cef | 2 |
| 41 | 0x794cf0 | 0x794cf7 | 2 |
| 42 | 0x794cf8 | 0x794d0f | 6 |
| 43 | 0x794d10 | 0x794d17 | 2 |
| 44 | 0x794d18 | 0x794d2b | 5 |
| 45 | 0x794d2c | 0x794d43 | 6 |
| 46 | 0x794d44 | 0x794d53 | 4 |
| 47 | 0x794d54 | 0x794d57 | 1 |
| 48 | 0x794d58 | 0x794d6b | 5 |
| 49 | 0x794d6c | 0x794d97 | 11 |
| 50 | 0x794d98 | 0x794da3 | 3 |
| 51 | 0x794da4 | 0x794dc3 | 8 |
| 52 | 0x794dc4 | 0x794dcb | 2 |
| 53 | 0x794dcc | 0x794dd3 | 2 |
| 54 | 0x794dd4 | 0x794ddf | 3 |
| 55 | 0x794de0 | 0x794de7 | 2 |
| 56 | 0x794de8 | 0x794deb | 1 |
| 57 | 0x794dec | 0x794dfb | 4 |
| 58 | 0x794dfc | 0x794e0b | 4 |
| 59 | 0x794e0c | 0x794e13 | 2 |
| 60 | 0x794e14 | 0x794e7b | 26 |
| 61 | 0x794e7c | 0x794e9b | 8 |
| 62 | 0x794e9c | 0x794f23 | 34 |
| 63 | 0x794f24 | 0x794f3b | 6 |
| 64 | 0x794f3c | 0x794f4b | 4 |
| 65 | 0x794f4c | 0x794f63 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 9 |
| 1 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 13 | 17 |
| 11 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 20 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 24 | 29 |
| 19 | 30 |
| 19 | 31 |
| 18 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 38 | 42 |
| 41 | 43 |
| 38 | 44 |
| 44 | 45 |
| 38 | 46 |
| 46 | 47 |
| 34 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 50 | 55 |
| 60 | 62 |
| 62 | 64 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c870, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3218d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a6e0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32bdf0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFlyingCarStuff["ProcessFlyingCarStuff"]
    FlyingControl_callee["FlyingControl"]
    ProcessFlyingCarStuff -->|"call"| FlyingControl_callee
    Attach_callee["Attach"]
    ProcessFlyingCarStuff -->|"call"| Attach_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    ProcessFlyingCarStuff -->|"call"| RwFrameForAllObjects_callee
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    ProcessFlyingCarStuff -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    DoBladeCollision_callee["DoBladeCollision"]
    ProcessFlyingCarStuff -->|"call"| DoBladeCollision_callee
    None_callee[""]
    ProcessFlyingCarStuff -->|"call"| None_callee
    RegisterOne_callee["RegisterOne"]
    ProcessFlyingCarStuff -->|"call"| RegisterOne_callee
    _CMatrix_callee["~CMatrix"]
    ProcessFlyingCarStuff -->|"call"| _CMatrix_callee
    Attach_callee["Attach"]
    ProcessFlyingCarStuff -->|"call"| Attach_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessFlyingCarStuff -->|"call"| Multiply3x3_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessFlyingCarStuff -->|"call"| AddAudioEvent_callee
    _CMatrix_callee["~CMatrix"]
    ProcessFlyingCarStuff -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    ProcessFlyingCarStuff -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlyingControl` | `CVehicle` | `0x31c870` | `0x794c24` | No | Yes | FlyingControl |
| `Attach` | `CMatrix` | `0x32fee0` | `0x794c58` | No | Yes | Attach |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x794c70` | No | Yes | RwFrameForAllObjects |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x794c84` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `DoBladeCollision` | `CVehicle` | `0x32a6e0` | `0x794d40` | No | Yes | DoBladeCollision |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x794d90` | No | No |  |
| `RegisterOne` | `CWindModifiers` | `0x32bdf0` | `0x794dc8` | No | Yes | RegisterOne |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x794dd0` | No | Yes | ~CMatrix |
| `Attach` | `CMatrix` | `0x32fee0` | `0x794eb8` | No | Yes | Attach |
| `Multiply3x3` | `—` | `0x31b400` | `0x794ed4` | No | Yes | Multiply3x3 |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x794f30` | No | Yes | AddAudioEvent |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x794f40` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x794f48` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852c0` | — | — | INDIRECTION | No | Yes |
| `0x905230` | — | — | DATA | No | Yes |
| `0x93c6f0` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
