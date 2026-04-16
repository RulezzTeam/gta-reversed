# Function: `DoBoatSplashes`

> **Qualified Name:** `CVehicle::DoBoatSplashes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad608` |
| **Signature** | `void DoBoatSplashes(CVehicle * this, float fForceMag)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 326 |
| **Body Range** | `0x7ad608` .. `0x7adb1f` |

## Function Metadata

**Comment:**

Vehicle.cpp:5353
DWARF DIE: 11ae83d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoBoatSplashes(CVehicle * this, float fForceMag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ad608
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoBoatSplashes(CVehicle * this, float fForceMag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookingForwardFirstPerson @ 0x31a850 | CCamera
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: int | int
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
 * TYPE: CColModel * | CColModel
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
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
/* Vehicle.cpp:5353
   DWARF DIE: 11ae83d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoBoatSplashes(CVehicle * this, float fForceMag) */

void __thiscall CVehicle::DoBoatSplashes(CVehicle *this,float fForceMag)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  CColModel *pCVar5;
  uint uVar6;
  CMatrix *pCVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector CVar25;
  RwV3d local_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  RwV3d local_a0;
  FxPrtMult_c FStack_90;
  
                    /* Unresolved local var: float SEAPLANE_SPLASH_SIDE_POS_MULT_X@[???]
                       Unresolved local var: float SEAPLANE_SPLASH_SIDE_POS_MULT_Z@[???]
                       Unresolved local var: float fMoveSpeed@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar15 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar18 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar11 = fVar15 * fVar15 + fVar11 * fVar11 + fVar18 * fVar18;
  if (fVar11 <= 0.0025000002) {
    return;
  }
  if (((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz <= 0.0) {
    return;
  }
  bVar3 = CCamera::GetLookingForwardFirstPerson(&TheCamera);
  if (bVar3) {
    return;
  }
  bVar3 = CEntity::IsVisible((CEntity *)this);
  if (!bVar3) {
    return;
  }
  cVar2 = (this->AutoPilot).Mission;
  if ((cVar2 == '\x01') && (((byte)CTimer::m_FrameCounter >> 1 & 1) != 0)) {
    return;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: float distToBoat@[???]
                       Unresolved local var: CVector camToBoat@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  uVar8 = (pCVar1->m_translate).super_RwV3d.x;
  uVar10 = (pCVar1->m_translate).super_RwV3d.y;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar12 = (pCVar1->m_translate).super_RwV3d.x;
  uVar14 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar15 = SQRT(((float)uVar8 - (float)uVar12) * ((float)uVar8 - (float)uVar12) +
                ((float)uVar10 - (float)uVar14) * ((float)uVar10 - (float)uVar14) + 0.0);
  if (80.0 <= fVar15) {
    return;
  }
  fVar11 = SQRT(fVar11) * 0.075 * fForceMag;
  if ((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1cc) {
    fVar11 = fVar11 * 3.0;
    fVar18 = 0.5;
    if (fVar11 <= 0.5) goto LAB_007ad744;
  }
  else {
    fVar18 = 1.0;
    if (fVar11 <= 1.0) goto LAB_007ad744;
  }
  fVar11 = fVar18;
LAB_007ad744:
  if ((0.15 < fVar11) && (CTimer::m_FrameCounter % 3 == 0)) {
                    /* Begin: lexical_block_2_5
                       Unresolved local var: float mult@[???]
                       Unresolved local var: float size@[???]
                       Unresolved local var: float life@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector bbMin@[???]
                       Unresolved local var: CVector bbMax@[???]
                       Unresolved local var: float fSidePosMultZ@[???]
                       Unresolved local var: float fSidePosMultX@[???]
                       Unresolved local var: CVector splashPosL@[???]
                       Unresolved local var: CVector velL@[???]
                       Unresolved local var: CVector splashPosR@[???]
                       Unresolved local var: CVector velR@[???]
                       Unresolved local var: uint8 alpha@[???] */
    fVar11 = fVar11 * 0.75;
    if (cVar2 == '\x01') {
      fVar11 = (float)NEON_fminnm(fVar11 + fVar11,0x3f800000);
    }
    fVar18 = fVar11 * 10.0;
    uVar6 = (uint)(fVar11 * 128.0 + 0.0);
    if (0x3f < uVar6) {
      uVar6 = 0x40;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    if (50.0 < fVar15) {
                    /* Begin: lexical_block_2_5_1
                       Unresolved local var: float fade@[???] */
      uVar6 = (uint)(((80.0 - fVar15) / 30.0) * (float)(int)uVar6);
    }
    FxPrtMult_c::FxPrtMult_c(&FStack_90,1.0,1.0,1.0,1.0,1.0,0.0,1.0);
    FStack_90.m_alpha = (float)NEON_fminnm((float)uVar6 / 255.0,0x3f800000);
    FStack_90.m_size = (float)NEON_fminnm((fVar18 + 0.75) * 0.1,0x3f800000);
    FStack_90.m_life =
         (float)NEON_fminnm((fVar11 * 2.0 + 0.3) * ((float)iVar4 * 4.656613e-10 * 0.40000004 + 0.8)
                            * 0.2,0x3f800000);
    pCVar5 = CEntity::GetColModel((CEntity *)this);
    fVar20 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar22 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    pCVar5 = CEntity::GetColModel((CEntity *)this);
    fVar11 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    fVar15 = 0.85;
    local_c0.y = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y * 0.5;
    bVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex != 0x1cc;
    if (bVar3) {
      fVar15 = 0.0;
    }
    fVar17 = 0.25;
    if (bVar3) {
      fVar17 = 0.7;
    }
    local_a0.x = fVar20 * fVar17;
    fVar22 = fVar22 * fVar15;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_a0.y = local_c0.y;
    local_a0.z = fVar22;
    CVar25 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_a0);
    local_a0.z = CVar25.super_RwV3d.z;
    local_a0.y = CVar25.super_RwV3d.y;
    local_a0.x = CVar25.super_RwV3d.x;
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar21 = pCVar7->xy;
    fVar23 = pCVar7->yy;
    fVar24 = pCVar7->zy;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar4 = rand();
    fVar15 = (float)iVar4 * 4.656613e-10 * 0.40000004 + 0.8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_b0.x = -(fVar21 * fVar15);
    local_b0.y = -(fVar23 * fVar15);
    local_b0.z = -(fVar24 * fVar15);
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar13 = pCVar7->xx;
    fVar16 = pCVar7->yx;
    fVar19 = pCVar7->zx;
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar20 = (float)iVar4 * 4.656613e-10 * 0.39999998 + 0.3;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar4 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar9 = (float)iVar4 * 4.656613e-10 * 0.40000004 + 0.8;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    local_b0.x = fVar18 * ((-(fVar13 * fVar20) - fVar21 * fVar15) + fVar9 * pCVar7->xz);
    local_b0.y = fVar18 * ((-(fVar16 * fVar20) - fVar23 * fVar15) + fVar9 * pCVar7->yz);
    local_b0.z = fVar18 * ((-(fVar19 * fVar20) - fVar24 * fVar15) + fVar9 * pCVar7->zz);
    FxSystem_c::AddParticle
              (g_fx.m_fxSysBoatSplash,&local_a0,&local_b0,0.0,&FStack_90,-1.0,1.2,0.6,'\0');
    local_c0.x = fVar11 * fVar17;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c0.z = fVar22;
    CVar25 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_c0);
    local_c0.z = CVar25.super_RwV3d.z;
    local_c0.y = CVar25.super_RwV3d.y;
    local_c0.x = CVar25.super_RwV3d.x;
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar13 = pCVar7->xy;
    fVar16 = pCVar7->yy;
    fVar19 = pCVar7->zy;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar4 = rand();
    fVar11 = (float)iVar4 * 4.656613e-10 * 0.40000004 + 0.8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_d0.x = -(fVar13 * fVar11);
    local_d0.y = -(fVar16 * fVar11);
    local_d0.z = -(fVar19 * fVar11);
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar4 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar22 = pCVar7->xx;
    fVar17 = pCVar7->yx;
    fVar9 = pCVar7->zx;
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar15 = (float)iVar4 * 4.656613e-10 * 0.39999998 + 0.3;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar4 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar20 = (float)iVar4 * 4.656613e-10 * 0.40000004 + 0.8;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    local_d0.x = fVar18 * ((fVar22 * fVar15 - fVar13 * fVar11) + fVar20 * pCVar7->xz);
    local_d0.y = fVar18 * ((fVar17 * fVar15 - fVar16 * fVar11) + fVar20 * pCVar7->yz);
    local_d0.z = fVar18 * ((fVar9 * fVar15 - fVar19 * fVar11) + fVar20 * pCVar7->zz);
    FxSystem_c::AddParticle
              (g_fx.m_fxSysBoatSplash,&local_c0,&local_d0,0.0,&FStack_90,-1.0,1.2,0.6,'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ad630` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 1 | `0x7ad630` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7ad630` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ad630` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ad630` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ad630` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ad630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000167, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ad630` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x1000017f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ad630` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ad630` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000527, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ad634` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7ad634` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ad634` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x1000018f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ad634` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ad634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000537, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ad640` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x7ad644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 17 | `0x7ad644` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x7ad648` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x7ad648` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x7ad654` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x3b23d70b, 4)` | Floating-point less-than-or-equal |
| 21 | `0x7ad654` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7ad658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7ad658` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ad658` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ad658` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ad658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000547, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ad65c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7ad65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ad664` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 30 | `0x7ad664` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7ad674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a850, 8), (unique, 0x10000157, 8)` | Direct function call |
| 32 | `0x7ad674` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ad674` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ad674` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ad674` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ad678` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7ad680` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x10000789, 8)` | Direct function call |
| 38 | `0x7ad680` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ad680` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ad680` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ad680` | **CAST** | `(unique, 0x10000789, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x7ad684` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 43 | `0x7ad684` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7ad688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x7ad688` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ad688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b7, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ad68c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 48 | `0x7ad690` | **CBRANCH** | `` | `(ram, 0x7ad6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7ad69c` | **SUBPIECE** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7ad6a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000134, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x7ad6a0` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7ad6a0` | **INT_RIGHT** | `(unique, 0x10000133, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x7ad6a0` | **INT_AND** | `(unique, 0x10000134, 1)` | `(unique, 0x10000133, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x7ad6a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7ad6a4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ad6a4` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ad6a4` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ad6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ad6ac` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ad6ac` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ad6ac` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ad6ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000567, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ad6b0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ad6b0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ad6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ad6b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x7ad6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ad6bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7ad6bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000759, 8), (unique, 0x10000761, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7ad6bc` | **COPY** | `(unique, 0x10000759, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x7ad6bc` | **COPY** | `(unique, 0x10000761, 8)` | `(unique, 0x10000791, 8)` | Direct copy/assignment of a value |
| 72 | `0x7ad6bc` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x7ad6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ad6c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x7ad6c8` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ad6c8` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ad6c8` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ad6c8` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ad6c8` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ad6c8` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000709, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ad6c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8)` | Load value from memory address |
| 82 | `0x7ad6c8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000711, 8)` | Load value from memory address |
| 83 | `0x7ad6cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7ad6cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000749, 8), (unique, 0x10000751, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7ad6cc` | **COPY** | `(unique, 0x10000749, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x7ad6cc` | **COPY** | `(unique, 0x10000751, 8)` | `(unique, 0x10000799, 8)` | Direct copy/assignment of a value |
| 87 | `0x7ad6cc` | **CAST** | `(unique, 0x10000799, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x7ad6d0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ad6d0` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ad6d0` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ad6d0` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ad6d0` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ad6d0` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ad6d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000729, 8)` | Load value from memory address |
| 95 | `0x7ad6d0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000741, 8)` | Load value from memory address |
| 96 | `0x7ad6dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100007a1, 4), (unique, 0x100007a5, 4)` | Floating-point subtraction |
| 97 | `0x7ad6dc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100007a9, 4), (unique, 0x100007ad, 4)` | Floating-point subtraction |
| 98 | `0x7ad6dc` | **CAST** | `(unique, 0x100007a1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 99 | `0x7ad6dc` | **CAST** | `(unique, 0x100007a5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 100 | `0x7ad6dc` | **CAST** | `(unique, 0x100007a9, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 101 | `0x7ad6dc` | **CAST** | `(unique, 0x100007ad, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 102 | `0x7ad6e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x7ad6e0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 104 | `0x7ad6e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 105 | `0x7ad6ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 106 | `0x7ad6f0` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 107 | `0x7ad6f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42a00000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 108 | `0x7ad6f8` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7ad704` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x7ad704` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ad704` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ad704` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000447, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ad708` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Floating-point square root |
| 114 | `0x7ad70c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3d99999a, 4)` | Floating-point multiplication |
| 115 | `0x7ad710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 116 | `0x7ad714` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x7ad718` | **CBRANCH** | `` | `(ram, 0x7ad734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7ad720` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 119 | `0x7ad724` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ad72c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 121 | `0x7ad72c` | **CBRANCH** | `` | `(ram, 0x7ad740, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7ad72c` | **COPY** | `(unique, 0x10000769, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 123 | `0x7ad734` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 124 | `0x7ad73c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 125 | `0x7ad73c` | **CBRANCH** | `` | `(ram, 0x7ad744, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7ad73c` | **COPY** | `(unique, 0x1000076d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 127 | `0x7ad740` | **MULTIEQUAL** | `(unique, 0x10000771, 4)` | `(unique, 0x10000769, 4), (unique, 0x1000076d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7ad740` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000771, 4)` | Direct copy/assignment of a value |
| 129 | `0x7ad744` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7ad750` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 131 | `0x7ad750` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7ad774` | **INT_REM** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc590, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| 133 | `0x7ad778` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x7ad778` | **CBRANCH** | `` | `(ram, 0x7adafc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7ad780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 136 | `0x7ad784` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 137 | `0x7ad788` | **CBRANCH** | `` | `(ram, 0x7ad798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7ad78c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 139 | `0x7ad794` | **CALLOTHER** | `(unique, 0x100007b1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x7ad794` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| 141 | `0x7ad798` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7ad7ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 143 | `0x7ad7b4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 144 | `0x7ad7b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 145 | `0x7ad7b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 146 | `0x7ad7bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 147 | `0x7ad7c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3f, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 148 | `0x7ad7d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7ad7d0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 150 | `0x7ad7d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7ad7d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 152 | `0x7ad7d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 153 | `0x7ad7d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 154 | `0x7ad7d8` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ad7d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ad7d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ad7fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 158 | `0x7ad800` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 159 | `0x7ad804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 160 | `0x7ad804` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 161 | `0x7ad810` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x7ad814` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 163 | `0x7ad814` | **CBRANCH** | `` | `(ram, 0x7ad830, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7ad818` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x42a00000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 165 | `0x7ad820` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 166 | `0x7ad824` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100007b5, 4)` | P-code operation |
| 167 | `0x7ad824` | **CAST** | `(unique, 0x100007b5, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 168 | `0x7ad828` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 169 | `0x7ad82c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 170 | `0x7ad830` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x3b200, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7ad834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ad854` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 173 | `0x7ad854` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ad854` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ad854` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ad870` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x7ad870` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 178 | `0x7ad874` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 179 | `0x7ad878` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 180 | `0x7ad87c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 181 | `0x7ad880` | **CALLOTHER** | `(unique, 0x100007b9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 182 | `0x7ad880` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| 183 | `0x7ad884` | **CALLOTHER** | `(unique, 0x100007bd, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 184 | `0x7ad884` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| 185 | `0x7ad888` | **CALLOTHER** | `(unique, 0x100007c1, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 186 | `0x7ad888` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| 187 | `0x7ad898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100007c5, 8)` | Direct function call |
| 188 | `0x7ad898` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ad898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ad898` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ad898` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ad898` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ad898` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ad898` | **CAST** | `(unique, 0x100007c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x7ad89c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8)` | Load value from memory address |
| 196 | `0x7ad89c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7ad89c` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ad89c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7ad89c` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7ad89c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7ad8a0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x7ad8a0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7ad8a0` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ad8a0` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ad8a0` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7ad8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ad8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100007cd, 8)` | Direct function call |
| 208 | `0x7ad8a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7ad8a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7ad8a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7ad8a8` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ad8a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ad8a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ad8a8` | **CAST** | `(unique, 0x100007cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 215 | `0x7ad8ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8)` | Load value from memory address |
| 216 | `0x7ad8ac` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7ad8ac` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7ad8ac` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7ad8ac` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ad8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ad8b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 222 | `0x7ad8c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x7ad8c0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7ad8c0` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7ad8c0` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000487, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7ad8c0` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7ad8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7ad8c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 229 | `0x7ad8c4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7ad8c4` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ad8c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000497, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7ad8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7ad8d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 234 | `0x7ad8d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 235 | `0x7ad8d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 236 | `0x7ad8e0` | **CBRANCH** | `` | `(ram, 0x7ad8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x7ad8e0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x7ad8e4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 239 | `0x7ad8e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7ad8e8` | **CBRANCH** | `` | `(ram, 0x7ad8ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7ad8e8` | **COPY** | `(unique, 0x10000775, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 242 | `0x7ad8e8` | **COPY** | `(unique, 0x10000779, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 243 | `0x7ad8ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 244 | `0x7ad8ec` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000775, 4), (unique, 0x10000779, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7ad8f0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 246 | `0x7ad900` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x7ad900` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7ad900` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7ad900` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7ad900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7ad904` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100007d5, 8)` | Direct function call |
| 252 | `0x7ad904` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x7ad904` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x7ad904` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x7ad904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ad904` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000781, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ad904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000785, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ad904` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ad904` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ad904` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ad904` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ad904` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ad904` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ad904` | **COPY** | `(unique, 0x10000781, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 265 | `0x7ad904` | **COPY** | `(unique, 0x10000785, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 266 | `0x7ad904` | **CAST** | `(unique, 0x100007d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x7ad910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x7ad910` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7ad910` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7ad910` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7ad910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7ad914` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 273 | `0x7ad914` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 274 | `0x7ad914` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7ad914` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7ad918` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x7ad918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ad91c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 279 | `0x7ad91c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7ad91c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7ad91c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7ad91c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ad91c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7ad91c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ad91c` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ad91c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ad91c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ad920` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 289 | `0x7ad924` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 290 | `0x7ad928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 291 | `0x7ad928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 292 | `0x7ad92c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 293 | `0x7ad92c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 294 | `0x7ad930` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 295 | `0x7ad930` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 296 | `0x7ad934` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 297 | `0x7ad934` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 298 | `0x7ad940` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x7ad940` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7ad940` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7ad940` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7ad940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7ad944` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 304 | `0x7ad948` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 305 | `0x7ad94c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 306 | `0x7ad950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 307 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5060, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7ad950` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7ad950` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7ad950` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7ad950` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7ad95c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 320 | `0x7ad95c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 321 | `0x7ad95c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7ad95c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7ad964` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 324 | `0x7ad96c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x7ad96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7ad970` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x7ad970` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7ad970` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7ad970` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7ad970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7ad974` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 332 | `0x7ad978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccc, 4)` | Floating-point multiplication |
| 333 | `0x7ad978` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 334 | `0x7ad97c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 335 | `0x7ad97c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 336 | `0x7ad97c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x199500, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 337 | `0x7ad980` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 338 | `0x7ad980` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 339 | `0x7ad980` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199500, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 340 | `0x7ad984` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 341 | `0x7ad984` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 342 | `0x7ad984` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x199500, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 343 | `0x7ad988` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 344 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7ad988` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ad988` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7ad988` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7ad988` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7ad98c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 357 | `0x7ad98c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 358 | `0x7ad98c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7ad98c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7ad990` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 361 | `0x7ad994` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 362 | `0x7ad998` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x7ad998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7ad9a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 365 | `0x7ad9a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 366 | `0x7ad9a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 367 | `0x7ad9a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 368 | `0x7ad9b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 369 | `0x7ad9b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x7ad9bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 371 | `0x7ad9c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 372 | `0x7ad9d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 373 | `0x7ad9d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 374 | `0x7ad9d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 375 | `0x7ad9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7ad9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7ad9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7ada00` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062b0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 379 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ada00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7ada00` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ada00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7ada00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7ada08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7ada0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 393 | `0x7ada1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x7ada1c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7ada1c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7ada1c` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7ada1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7ada20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100007dd, 8)` | Direct function call |
| 399 | `0x7ada20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x7ada20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x7ada20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5060, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000077d, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7ada20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7ada20` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7ada20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7ada20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7ada20` | **COPY** | `(unique, 0x1000077d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 418 | `0x7ada20` | **CAST** | `(unique, 0x100007dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 419 | `0x7ada2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x7ada2c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7ada2c` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7ada2c` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7ada2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7ada30` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 425 | `0x7ada30` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 426 | `0x7ada30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7ada30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7ada34` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x7ada34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7ada38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 431 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7ada38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7ada38` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7ada38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7ada38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7ada3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 447 | `0x7ada40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 448 | `0x7ada44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 449 | `0x7ada44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 450 | `0x7ada48` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 451 | `0x7ada48` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 452 | `0x7ada4c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 453 | `0x7ada4c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 454 | `0x7ada50` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 455 | `0x7ada50` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 456 | `0x7ada5c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x7ada5c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7ada5c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7ada5c` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7ada5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7ada60` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 462 | `0x7ada64` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 463 | `0x7ada68` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 464 | `0x7ada6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 465 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5060, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7ada6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7ada6c` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7ada6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7ada6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7ada78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8)` | Load value from memory address |
| 484 | `0x7ada78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 485 | `0x7ada78` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7ada78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7ada7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x7ada7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7ada80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 490 | `0x7ada84` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x7ada84` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7ada84` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7ada84` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7ada84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7ada88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 496 | `0x7ada8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccc, 4)` | Floating-point multiplication |
| 497 | `0x7ada8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 498 | `0x7ada90` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 499 | `0x7ada90` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x199c00, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 500 | `0x7ada94` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 501 | `0x7ada94` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x199c00, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 502 | `0x7ada98` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 503 | `0x7ada98` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 504 | `0x7ada9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 505 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7ada9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7ada9c` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7ada9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7ada9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7adaa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 524 | `0x7adaa0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 525 | `0x7adaa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7adaa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7adaa4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 528 | `0x7adaa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 529 | `0x7adaac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 530 | `0x7adaac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 531 | `0x7adab0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x7adab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7adab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 534 | `0x7adab4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x7adab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 536 | `0x7adab8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 537 | `0x7adabc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 538 | `0x7adac0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 539 | `0x7adad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 540 | `0x7adad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 541 | `0x7adad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 542 | `0x7adadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7adae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7adae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7adaf8` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062b0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 546 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7adaf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7adaf8` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7adaf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7adaf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7adafc` | **MULTIEQUAL** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (ram, 0xb062b0, 8), (ram, 0xb062b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7adafc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7adafc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7adb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 568 | `0x7adb1c` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 569 | `0x7adb1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 570 | `0x7adb1c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 571 | `0x7adb1c` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 572 | `0x7adb1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 573 | `0x7adb1c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 574 | `0x7adb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 575 | `0x7adb1c` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 576 | `0x7adb1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 577 | `0x7adb1c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 578 | `0x7adb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 579 | `0x7adb1c` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 580 | `0x7adb1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 581 | `0x7adb1c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 582 | `0x7adb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 583 | `0x7adb1c` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 584 | `0x7adb1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 585 | `0x7adb1c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 586 | `0x7adb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 587 | `0x7adb1c` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 588 | `0x7adb1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 589 | `0x7adb1c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 590 | `0x7adb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 591 | `0x7adb1c` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 592 | `0x7adb1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 593 | `0x7adb1c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 594 | `0x7adb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_REM | Unsigned integer remainder / modulo |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 497 | 526 | 29 |
| iVar4 | (register, 0x4000, 4) | ? | — | 837 | 838 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 892 | 918 | 26 |
| iVar4 | (register, 0x4000, 4) | ? | — | 962 | 975 | 13 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1147 | 1148 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1202 | 1233 | 31 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1266 | 1279 | 13 |
| local_b0 | (register, 0x5000, 4) | ? | — | 1038 | 4487 | 3449 |
| local_b0 | (register, 0x5060, 4) | ? | — | 863 | 4485 | 3622 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4485 | 4486 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4486 | 4486 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4487 | 4488 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4488 | 4489 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4489 | 4490 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4490 | 4491 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4491 | 4492 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4492 | 4492 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 679 | 4960 | 4281 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 694 | 4965 | 4271 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 135 | 407 | 272 |
| bVar3 | (register, 0x108, 1) | ? | — | 748 | 782 | 34 |
| bVar3 | (register, 0x4000, 1) | ? | — | 120 | 125 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 128 | 131 | 3 |
| uVar8 | (register, 0x5000, 4) | ? | — | 5162 | 5188 | 26 |
| fVar9 | (register, 0x5000, 4) | ? | — | 993 | 1036 | 43 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1228 | 1259 | 31 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 1586 | 5193 | 3607 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 492 | 1586 | 1094 |
| uVar6 | (register, 0x4040, 4) | ? | — | 467 | 1586 | 1119 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 647 | 3999 | 3352 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 586 | 3999 | 3413 |
| fForceMag | (register, 0x5000, 4) | ? | — | 312 | 312 | 0 |
| local_a0 | (unique, 0x10000781, 4) | ? | — | 4517 | 5183 | 666 |
| local_a0 | (register, 0x5020, 4) | ? | — | 1500 | 4518 | 3018 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4517 | 4517 | 0 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4518 | 4519 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4519 | 4520 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4520 | 4521 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4521 | 4522 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4522 | 4523 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4523 | 4524 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4524 | 4525 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4525 | 4526 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4526 | 4526 | 0 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 817 | 4976 | 4159 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1127 | 4997 | 3870 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 161 | 4953 | 4792 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 1239 | 5007 | 3768 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 875 | 4981 | 4106 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 932 | 4986 | 4054 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 1185 | 5002 | 3817 |
| FStack_90 | (register, 0x5000, 4) | ? | — | 4549 | 5194 | 645 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4549 | 4550 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4550 | 4551 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4551 | 4552 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4552 | 4553 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4553 | 4554 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4554 | 4555 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4555 | 4556 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4556 | 4557 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4557 | 4558 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4558 | 4559 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4559 | 4560 | 1 |
| FStack_90 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4560 | 4560 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1590 | 5158 | 3568 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1588 | 5167 | 3579 |
| pCVar1 | (unique, 0x10000749, 8) | ? | — | 1588 | 5173 | 3585 |
| pCVar1 | (unique, 0x10000751, 8) | ? | — | 1588 | 5174 | 3586 |
| pCVar1 | (unique, 0x10000759, 8) | ? | — | 1590 | 5175 | 3585 |
| pCVar1 | (unique, 0x10000761, 8) | ? | — | 1590 | 5176 | 3586 |
| this | (register, 0x4000, 8) | ? | — | 4935 | 5198 | 263 |
| fVar20 | (register, 0x5000, 4) | ? | — | 939 | 954 | 15 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1290 | 1323 | 33 |
| fVar20 | (register, 0x5100, 4) | ? | — | 681 | 788 | 107 |
| fVar21 | (register, 0x5100, 4) | ? | — | 819 | 876 | 57 |
| fVar18 | (unique, 0x10000769, 4) | ? | — | 3958 | 5177 | 1219 |
| fVar18 | (unique, 0x1000076d, 4) | ? | — | 3958 | 5178 | 1220 |
| fVar18 | (unique, 0x10000771, 4) | ? | — | 3958 | 5179 | 1221 |
| fVar18 | (register, 0x5060, 4) | ? | — | 52 | 71 | 19 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 449 | 1325 | 876 |
| fVar19 | (register, 0x5060, 4) | ? | — | 926 | 954 | 28 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 1141 | 1196 | 55 |
| fVar24 | (register, 0x5140, 4) | ? | — | 831 | 886 | 55 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 809 | 1501 | 692 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1119 | 1505 | 386 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1216 | 1247 | 31 |
| fVar22 | (register, 0x5120, 4) | ? | — | 687 | 793 | 106 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 793 | 5184 | 4391 |
| fVar23 | (register, 0x5120, 4) | ? | — | 825 | 881 | 56 |
| uVar12 | (register, 0x5020, 4) | ? | — | 5171 | 5189 | 18 |
| fVar13 | (register, 0x5020, 4) | ? | — | 901 | 940 | 39 |
| fVar13 | (register, 0x5140, 4) | ? | — | 1129 | 1186 | 57 |
| uVar10 | (register, 0x5004, 4) | ? | — | 5163 | 5190 | 27 |
| fVar11 | (register, 0x5000, 4) | ? | — | 449 | 3979 | 3530 |
| fVar11 | (register, 0x5000, 4) | ? | — | 412 | 3979 | 3567 |
| fVar11 | (register, 0x5000, 4) | ? | — | 3979 | 5192 | 1213 |
| fVar11 | (register, 0x5000, 4) | ? | — | 371 | 3930 | 3559 |
| fVar11 | (register, 0x5000, 4) | ? | — | 312 | 3930 | 3618 |
| fVar11 | (register, 0x5000, 4) | ? | — | 324 | 3930 | 3606 |
| fVar11 | (register, 0x5000, 4) | ? | — | 696 | 1099 | 403 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1159 | 1196 | 37 |
| fVar11 | (register, 0x5020, 4) | ? | — | 40 | 69 | 29 |
| fVar11 | (register, 0x5020, 4) | ? | — | 3930 | 5179 | 1249 |
| fVar11 | (register, 0x5160, 4) | ? | — | 72 | 292 | 220 |
| fVar16 | (register, 0x5040, 4) | ? | — | 907 | 947 | 40 |
| fVar16 | (register, 0x5180, 4) | ? | — | 1135 | 1191 | 56 |
| local_c0 | (unique, 0x1000077d, 4) | ? | — | 4437 | 5182 | 745 |
| local_c0 | (register, 0x5040, 4) | ? | — | 1502 | 4438 | 2936 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 4437 | 4437 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 4438 | 4439 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 4439 | 4440 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 4440 | 4441 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 4441 | 4441 | 0 |
| fVar17 | (unique, 0x10000775, 4) | ? | — | 4092 | 5180 | 1088 |
| fVar17 | (unique, 0x10000779, 4) | ? | — | 4092 | 5181 | 1089 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1222 | 1253 | 31 |
| fVar17 | (register, 0x5180, 4) | ? | — | 788 | 4092 | 3304 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1325 | 4390 | 3065 |
| local_d0 | (register, 0x5060, 4) | ? | — | 1173 | 4388 | 3215 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 4388 | 4389 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 4389 | 4389 | 0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 4390 | 4390 | 0 |
| uVar14 | (register, 0x5024, 4) | ? | — | 5172 | 5191 | 19 |
| fVar15 | (register, 0x5000, 4) | ? | — | 849 | 886 | 37 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1246 | 1259 | 13 |
| fVar15 | (register, 0x5020, 4) | ? | — | 793 | 4086 | 3293 |
| fVar15 | (register, 0x5020, 4) | ? | — | 703 | 4086 | 3383 |
| fVar15 | (register, 0x5020, 4) | ? | — | 4086 | 4087 | 1 |
| fVar15 | (register, 0x5040, 4) | ? | — | 46 | 64 | 18 |
| fVar15 | (register, 0x5140, 4) | ? | — | 263 | 3918 | 3655 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fForceMag | float | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x3b200, 4) | 0x7ad7d0 | CAST@0x7ad824, MULTIEQUAL@0x7ad830 |
| uVar6 | (register, 0x40a0, 4) | 0x7ad830 | INT_ZEXT@0x7ad870 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7ad6bc | PTRSUB@0x7ad6c8, PTRSUB@0x7ad6c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7ad6cc | PTRSUB@0x7ad6d0, PTRSUB@0x7ad6d0 |
| fVar18 | (unique, 0x10000771, 4) | 0x7ad740 | COPY@0x7ad740 |
| fVar11 | (register, 0x5000, 4) | 0x7ad798 | FLOAT_MULT@0x7ad7ac, FLOAT_MULT@0x7ad7b8, FLOAT_MULT@0x7ad7d4 |
| fVar11 | (register, 0x5000, 4) | 0x7ad744 | FLOAT_LESS@0x7ad750, FLOAT_MULT@0x7ad784 |
| fVar17 | (register, 0x5180, 4) | 0x7ad8ec | FLOAT_MULT@0x7ad8ec, FLOAT_MULT@0x7ada0c |
| fVar15 | (register, 0x5020, 4) | 0x7ad8e4 | FLOAT_MULT@0x7ad8f0 |

### SSA Def-Use Graph

Nodes: 130 | Edges: 339

## Decompiler AST

Nodes: 1226 | Edges: 1225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ad608 | — |
| block_1 | BlockNode | B1 | 0x7adafc | — |
| block_2 | BlockNode | B2 | 0x7ad658 | — |
| block_3 | BlockNode | B3 | 0x7adafc | — |
| block_4 | BlockNode | B4 | 0x7ad668 | — |
| block_5 | BlockNode | B5 | 0x7adafc | — |
| block_6 | BlockNode | B6 | 0x7ad67c | — |
| block_7 | BlockNode | B7 | 0x7adafc | — |
| block_8 | BlockNode | B8 | 0x7ad688 | — |
| block_9 | BlockNode | B9 | 0x7ad694 | — |
| block_10 | BlockNode | B10 | 0x7adafc | — |
| block_11 | BlockNode | B11 | 0x7ad6a4 | — |
| block_12 | BlockNode | B12 | 0x7ad6bc | — |
| block_13 | BlockNode | B13 | 0x7ad6bc | — |
| block_14 | BlockNode | B14 | 0x7ad6cc | — |
| block_15 | BlockNode | B15 | 0x7ad6cc | — |
| block_16 | BlockNode | B16 | 0x7adafc | — |
| block_17 | BlockNode | B17 | 0x7ad6fc | — |
| block_18 | BlockNode | B18 | 0x7ad734 | — |
| block_19 | BlockNode | B19 | 0x7ad71c | — |
| block_20 | BlockNode | B20 | 0x7ad740 | — |
| block_21 | BlockNode | B21 | 0x7ad744 | — |
| block_22 | BlockNode | B22 | 0x7ad754 | — |
| block_23 | BlockNode | B23 | 0x7ad77c | — |
| block_24 | BlockNode | B24 | 0x7ad78c | — |
| block_25 | BlockNode | B25 | 0x7ad798 | — |
| block_26 | BlockNode | B26 | 0x7ad7d0 | — |
| block_27 | BlockNode | B27 | 0x7ad7d0 | — |
| block_28 | BlockNode | B28 | 0x7ad818 | — |
| block_29 | BlockNode | B29 | 0x7ad830 | — |
| block_30 | BlockNode | B30 | 0x7ad8e0 | — |
| block_31 | BlockNode | B31 | 0x7ad8e4 | — |
| block_32 | BlockNode | B32 | 0x7ad8e8 | — |
| block_33 | BlockNode | B33 | 0x7ad8ec | — |
| block_34 | BlockNode | B34 | 0x7adafc | — |
| stmt_0 | StmtNode | load | 0x7ad630 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003c7, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7ad630 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ad630 | 2 |
| expr_5 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ad630 | 3 |
| expr_7 | ExprNode | (unique, 0x10000177, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ad630 | 4 |
| expr_9 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ad630 | 5 |
| expr_11 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ad630 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000167, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ad630 | 7 |
| expr_15 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x1000017f, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ad630 | 8 |
| expr_17 | ExprNode | (unique, 0x10000527, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ad630 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000527, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7ad634 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ad634 | 11 |
| expr_23 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ad634 | 12 |
| expr_25 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x1000018f, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ad634 | 13 |
| expr_27 | ExprNode | (unique, 0x10000537, 8) (unique, 0x100003e7, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ad634 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000537, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ad640 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ad644 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ad644 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ad648 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ad648 | 19 |
| expr_39 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ad654 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (const, 0x3b23d70b, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7ad654 | 21 |
| expr_43 | ExprNode | None (ram, 0x7adafc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7ad658 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ad658 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ad658 | 24 |
| expr_49 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ad658 | 25 |
| expr_51 | ExprNode | (unique, 0x10000547, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ad658 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000547, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7ad65c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ad65c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ad664 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7ad664 | 30 |
| expr_61 | ExprNode | None (ram, 0x7adafc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | call | 0x7ad674 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x31a850, 8), (unique, 0x10000157, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ad674 | 32 |
| expr_65 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ad674 | 33 |
| expr_67 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ad674 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ad674 | 35 |
| expr_71 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7ad678 | 36 |
| expr_73 | ExprNode | None (ram, 0x7adafc, 1), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | call | 0x7ad680 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x32b8c0, 8), (unique, 0x10000789, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ad680 | 38 |
| expr_77 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x80, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ad680 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ad680 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x80, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ad680 | 41 |
| expr_83 | ExprNode | (unique, 0x10000789, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ad684 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7ad684 | 43 |
| expr_87 | ExprNode | None (ram, 0x7adafc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7ad688 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ad688 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ad688 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b7, 8), (const, 0x2a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ad68c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x7ad690 | 48 |
| expr_97 | ExprNode | None (ram, 0x7ad6a4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ad69c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 4), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ad6a0 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000134, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7ad6a0 | 51 |
| expr_103 | ExprNode | None (ram, 0x7adafc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ad6a0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000133, 1) (ram, 0xcdc590, 1), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ad6a0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000134, 1) (unique, 0x10000133, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7ad6a4 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ad6a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ad6a4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ad6a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ad6a4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000557, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ad6ac | 59 |
| expr_119 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ad6ac | 60 |
| expr_121 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ad6ac | 61 |
| expr_123 | ExprNode | (unique, 0x10000567, 8) (unique, 0x1000041f, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ad6ac | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000567, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ad6b0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ad6b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ad6b0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ad6b4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ad6b8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7ad6bc | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ad6bc | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000759, 8), (unique, 0x10000761, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ad6bc | 70 |
| expr_141 | ExprNode | (unique, 0x10000759, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ad6bc | 71 |
| expr_143 | ExprNode | (unique, 0x10000761, 8) (unique, 0x10000791, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ad6bc | 72 |
| expr_145 | ExprNode | (unique, 0x10000791, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ad6c0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ad6c4 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ad6c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ad6c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100006e9, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ad6c8 | 77 |
| expr_155 | ExprNode | (unique, 0x100006f9, 8) (unique, 0x100006f1, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ad6c8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000701, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ad6c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000709, 8) (unique, 0x10000701, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ad6c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000709, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7ad6c8 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006f9, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7ad6c8 | 82 |
| expr_165 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000711, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7ad6cc | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ad6cc | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000749, 8), (unique, 0x10000751, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ad6cc | 85 |
| expr_171 | ExprNode | (unique, 0x10000749, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ad6cc | 86 |
| expr_173 | ExprNode | (unique, 0x10000751, 8) (unique, 0x10000799, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ad6cc | 87 |
| expr_175 | ExprNode | (unique, 0x10000799, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ad6d0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000719, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ad6d0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000721, 8) (unique, 0x10000719, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ad6d0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000721, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ad6d0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000731, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ad6d0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000731, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ad6d0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000741, 8) (unique, 0x10000739, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7ad6d0 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000729, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7ad6d0 | 95 |
| expr_191 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000741, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ad6dc | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (unique, 0x100007a1, 4), (unique, 0x100007a5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ad6dc | 97 |
| expr_195 | ExprNode | (register, 0x5004, 4) (unique, 0x100007a9, 4), (unique, 0x100007ad, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ad6dc | 98 |
| expr_197 | ExprNode | (unique, 0x100007a1, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ad6dc | 99 |
| expr_199 | ExprNode | (unique, 0x100007a5, 4) (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ad6dc | 100 |
| expr_201 | ExprNode | (unique, 0x100007a9, 4) (register, 0x5004, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ad6dc | 101 |
| expr_203 | ExprNode | (unique, 0x100007ad, 4) (register, 0x5024, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ad6e0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ad6e0 | 103 |
| expr_207 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ad6e4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ad6ec | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ad6f0 | 106 |
| expr_213 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ad6f4 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (const, 0x42a00000, 4), (register, 0x5140, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7ad6f8 | 108 |
| expr_217 | ExprNode | None (ram, 0x7adafc, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | load | 0x7ad704 | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ad704 | 110 |
| expr_221 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ad704 | 111 |
| expr_223 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ad704 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000447, 8), (const, 0x32, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ad708 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ad70c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3d99999a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ad710 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1cc, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ad714 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7ad718 | 117 |
| expr_235 | ExprNode | None (ram, 0x7ad734, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ad720 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ad724 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ad72c | 120 |
| expr_241 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7ad72c | 121 |
| expr_243 | ExprNode | None (ram, 0x7ad740, 1), (unique, 0x2800, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ad72c | 122 |
| expr_245 | ExprNode | (unique, 0x10000769, 4) (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ad734 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ad73c | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7ad73c | 125 |
| expr_251 | ExprNode | None (ram, 0x7ad744, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ad73c | 126 |
| expr_253 | ExprNode | (unique, 0x1000076d, 4) (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ad740 | 127 |
| expr_255 | ExprNode | (unique, 0x10000771, 4) (unique, 0x10000769, 4), (unique, 0x1000076d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ad740 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (unique, 0x10000771, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ad744 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x7ad750 | 130 |
| expr_261 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e19999a, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x7ad750 | 131 |
| expr_263 | ExprNode | None (ram, 0x7adafc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ad774 | 132 |
| expr_265 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc590, 4), (const, 0x3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ad778 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7ad778 | 134 |
| expr_269 | ExprNode | None (ram, 0x7adafc, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ad780 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ad784 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x7ad788 | 137 |
| expr_275 | ExprNode | None (ram, 0x7ad798, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ad78c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x7ad794 | 139 |
| expr_279 | ExprNode | (unique, 0x100007b1, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_280 | StmtNode | assignment | 0x7ad794 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x100007b1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ad798 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ad7ac | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ad7b4 | 143 |
| expr_287 | ExprNode | (register, 0x5180, 4) (register, 0x50a0, 4), (const, 0x3f400000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ad7b8 | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ad7b8 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ad7bc | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ad7c8 | 147 |
| expr_295 | ExprNode | (register, 0x105, 1) (const, 0x3f, 4), (register, 0x4040, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7ad7d0 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ad7d0 | 149 |
| expr_299 | ExprNode | (unique, 0x3b200, 4) (const, 0x40, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ad7d0 | 150 |
| expr_301 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ad7d4 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ad7d4 | 152 |
| expr_305 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_306 | StmtNode | call | 0x7ad7d8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ad7d8 | 154 |
| expr_309 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x1f1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ad7d8 | 155 |
| expr_311 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ad7d8 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1f1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ad7fc | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ad800 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ad804 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3eccccce, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ad804 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ad810 | 161 |
| expr_323 | ExprNode | (register, 0x51a0, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ad814 | 162 |
| expr_325 | ExprNode | (unique, 0x2b00, 1) (const, 0x42480000, 4), (register, 0x5140, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7ad814 | 163 |
| expr_327 | ExprNode | None (ram, 0x7ad830, 1), (unique, 0x2b00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ad818 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x42a00000, 4), (register, 0x5140, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ad820 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ad824 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (unique, 0x100007b5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ad824 | 167 |
| expr_335 | ExprNode | (unique, 0x100007b5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ad828 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ad82c | 169 |
| expr_339 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ad830 | 170 |
| expr_341 | ExprNode | (register, 0x40a0, 4) (unique, 0x3b200, 4), (register, 0x40a0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ad834 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_344 | StmtNode | call | 0x7ad854 | 172 |
| expr_345 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (const... | — | — |
| stmt_346 | StmtNode | assignment | 0x7ad854 | 173 |
| expr_347 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x271, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ad854 | 174 |
| expr_349 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x271, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ad854 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x271, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ad870 | 176 |
| expr_353 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40a0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ad870 | 177 |
| expr_355 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ad874 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ad878 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ad87c | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_362 | StmtNode | call | 0x7ad880 | 181 |
| expr_363 | ExprNode | (unique, 0x100007b9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_364 | StmtNode | assignment | 0x7ad880 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (unique, 0x100007b9, 4) | — | — |
| stmt_366 | StmtNode | call | 0x7ad884 | 183 |
| expr_367 | ExprNode | (unique, 0x100007bd, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_368 | StmtNode | assignment | 0x7ad884 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (unique, 0x100007bd, 4) | — | — |
| stmt_370 | StmtNode | call | 0x7ad888 | 185 |
| expr_371 | ExprNode | (unique, 0x100007c1, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_372 | StmtNode | assignment | 0x7ad888 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (unique, 0x100007c1, 4) | — | — |
| stmt_374 | StmtNode | call | 0x7ad898 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100007c5, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ad898 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5000, 4), (const, 0x2a7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ad898 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5020, 4), (const, 0x2a7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ad898 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x2a7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ad898 | 191 |
| expr_383 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x2a7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ad898 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2a7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ad898 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2a7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ad898 | 194 |
| expr_389 | ExprNode | (unique, 0x100007c5, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7ad89c | 195 |
| expr_391 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100006cf, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ad89c | 196 |
| expr_393 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ad89c | 197 |
| expr_395 | ExprNode | (unique, 0x10000457, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ad89c | 198 |
| expr_397 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000457, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ad89c | 199 |
| expr_399 | ExprNode | (unique, 0x10000667, 8) (unique, 0x10000587, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ad89c | 200 |
| expr_401 | ExprNode | (unique, 0x100006cf, 8) (unique, 0x10000667, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | load | 0x7ad8a0 | 201 |
| expr_403 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ad8a0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ad8a0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ad8a0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ad8a0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000066f, 8) (unique, 0x1000058f, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ad8a0 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000066f, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | call | 0x7ad8a8 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100007cd, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ad8a8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x2b6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ad8a8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ad8a8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ad8a8 | 211 |
| expr_423 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x2b6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ad8a8 | 212 |
| expr_425 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2b6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ad8a8 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2b6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ad8a8 | 214 |
| expr_429 | ExprNode | (unique, 0x100007cd, 8) (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7ad8ac | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000046f, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ad8ac | 216 |
| expr_433 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ad8ac | 217 |
| expr_435 | ExprNode | (unique, 0x1000024f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ad8ac | 218 |
| expr_437 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ad8ac | 219 |
| expr_439 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ad8ac | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8), (const, 0xc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ad8b4 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x3f59999a, 4) | — | — |
| stmt_444 | StmtNode | load | 0x7ad8c0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ad8c0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ad8c0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000487, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ad8c0 | 225 |
| expr_451 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x10000487, 8), (const, 0xc, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ad8c0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x100005a7, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ad8c0 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000067f, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | load | 0x7ad8c4 | 228 |
| expr_457 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ad8c4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ad8c4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000497, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ad8c4 | 231 |
| expr_463 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000497, 8), (const, 0x32, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ad630 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003c7, 8) | exact |
| 1 | 0x7ad630 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7ad630 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ad630 | (unique, 0x10000177, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7ad630 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7ad630 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7ad630 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000167, 8), (const, 0x68, 8) | inferred |
| 7 | 0x7ad630 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x68, 8)) | (unique, 0x100003d7, 8) | (unique, 0x1000017f, 8), (const, 0x68, 8) | inferred |
| 8 | 0x7ad630 | (unique, 0x10000527, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7ad630 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000527, 8), (const, 0x4, 8) | inferred |
| 10 | 0x7ad634 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7ad634 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ad634 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x68, 8)) | (unique, 0x100003e7, 8) | (unique, 0x1000018f, 8), (const, 0x68, 8) | inferred |
| 13 | 0x7ad634 | (unique, 0x10000537, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ad634 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000537, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7ad640 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x7ad644 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x7ad644 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x7ad648 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x7ad648 | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x7ad654 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x3b23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x3b23d70b, 4) | inferred |
| 21 | 0x7ad654 | if ((unique, 0x2b00, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x7ad658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7ad658 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ad658 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ad658 | (unique, 0x10000547, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ad658 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000547, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7ad65c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7ad65c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 29 | 0x7ad664 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7ad664 | if ((unique, 0x2b00, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x7ad674 | (register, 0x4000, 1) = (ram, 0x31a850, 8)((unique, 0x10000157, 8)) | (register, 0x4000, 1) | (ram, 0x31a850, 8), (unique, 0x10000157, 8) | inferred |
| 32 | 0x7ad674 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x78, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x78, 4) | inferred |
| 33 | 0x7ad674 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x78, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x78, 4) | inferred |
| 34 | 0x7ad674 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x78, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x78, 4) | inferred |
| 35 | 0x7ad674 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 36 | 0x7ad678 | if ((register, 0x4000, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x7ad680 | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((unique, 0x10000789, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (unique, 0x10000789, 8) | inferred |
| 38 | 0x7ad680 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x80, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x80, 4) | inferred |
| 39 | 0x7ad680 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 40 | 0x7ad680 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x80, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x80, 4) | inferred |
| 41 | 0x7ad680 | (unique, 0x10000789, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000789, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x7ad684 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 43 | 0x7ad684 | if ((unique, 0x30c00, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x7ad688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x7ad688 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 46 | 0x7ad688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b7, 8), (const, 0x2a, 8) | inferred |
| 47 | 0x7ad68c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 48 | 0x7ad690 | if ((register, 0x108, 1)) goto (ram, 0x7ad6a4, 1) |  | (ram, 0x7ad6a4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7ad69c | (ram, 0xcdc590, 1) = subpiece((ram, 0xcdc590, 4), (const, 0x0, 8)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 4), (const, 0x0, 8) | inferred |
| 50 | 0x7ad6a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000134, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000134, 1), (const, 0x0, 1) | inferred |
| 51 | 0x7ad6a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x7ad6a0 | (unique, 0x10000133, 1) = int_right((ram, 0xcdc590, 1), (const, 0x1, 4)) | (unique, 0x10000133, 1) | (ram, 0xcdc590, 1), (const, 0x1, 4) | inferred |
| 53 | 0x7ad6a0 | (unique, 0x10000134, 1) = int_and((unique, 0x10000133, 1), (const, 0x1, 1)) | (unique, 0x10000134, 1) | (unique, 0x10000133, 1), (const, 0x1, 1) | inferred |
| 54 | 0x7ad6a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7ad6a4 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ad6a4 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7ad6a4 | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ad6a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000557, 8), (const, 0x18, 8) | inferred |
| 59 | 0x7ad6ac | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ad6ac | (unique, 0x1000041f, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ad6ac | (unique, 0x10000567, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ad6ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000567, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7ad6b0 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 64 | 0x7ad6b0 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ad6b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7ad6b4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7ad6b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 68 | 0x7ad6bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7ad6bc | (unique, 0x3b500, 8) = phi((unique, 0x10000759, 8), (unique, 0x10000761, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000759, 8), (unique, 0x10000761, 8) | inferred |
| 70 | 0x7ad6bc | (unique, 0x10000759, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000759, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x7ad6bc | (unique, 0x10000761, 8) = copy((unique, 0x10000791, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000791, 8) | inferred |
| 72 | 0x7ad6bc | (unique, 0x10000791, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000791, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x7ad6c0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 74 | 0x7ad6c4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7ad6c8 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7ad6c8 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100006e9, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ad6c8 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ad6c8 | (unique, 0x10000701, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ad6c8 | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7ad6c8 | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x4, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000709, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7ad6c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006f9, 8) | exact |
| 82 | 0x7ad6c8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000711, 8) | exact |
| 83 | 0x7ad6cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7ad6cc | (unique, 0x3b500, 8) = phi((unique, 0x10000749, 8), (unique, 0x10000751, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000749, 8), (unique, 0x10000751, 8) | inferred |
| 85 | 0x7ad6cc | (unique, 0x10000749, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000749, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x7ad6cc | (unique, 0x10000751, 8) = copy((unique, 0x10000799, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000799, 8) | inferred |
| 87 | 0x7ad6cc | (unique, 0x10000799, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000799, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x7ad6d0 | (unique, 0x10000719, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ad6d0 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000719, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7ad6d0 | (unique, 0x10000729, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000721, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ad6d0 | (unique, 0x10000731, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7ad6d0 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ad6d0 | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x4, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000739, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7ad6d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000729, 8) | exact |
| 95 | 0x7ad6d0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000741, 8) | exact |
| 96 | 0x7ad6dc | (register, 0x5000, 4) = float_sub((unique, 0x100007a1, 4), (unique, 0x100007a5, 4)) | (register, 0x5000, 4) | (unique, 0x100007a1, 4), (unique, 0x100007a5, 4) | inferred |
| 97 | 0x7ad6dc | (register, 0x5004, 4) = float_sub((unique, 0x100007a9, 4), (unique, 0x100007ad, 4)) | (register, 0x5004, 4) | (unique, 0x100007a9, 4), (unique, 0x100007ad, 4) | inferred |
| 98 | 0x7ad6dc | (unique, 0x100007a1, 4) = cast((register, 0x5000, 4)) | (unique, 0x100007a1, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x7ad6dc | (unique, 0x100007a5, 4) = cast((register, 0x5020, 4)) | (unique, 0x100007a5, 4) | (register, 0x5020, 4) | inferred |
| 100 | 0x7ad6dc | (unique, 0x100007a9, 4) = cast((register, 0x5004, 4)) | (unique, 0x100007a9, 4) | (register, 0x5004, 4) | inferred |
| 101 | 0x7ad6dc | (unique, 0x100007ad, 4) = cast((register, 0x5024, 4)) | (unique, 0x100007ad, 4) | (register, 0x5024, 4) | inferred |
| 102 | 0x7ad6e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x7ad6e0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 104 | 0x7ad6e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 105 | 0x7ad6ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x7ad6f0 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x7ad6f4 | (register, 0x100, 1) = float_lessequal((const, 0x42a00000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x42a00000, 4), (register, 0x5140, 4) | inferred |
| 108 | 0x7ad6f8 | if ((register, 0x100, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (register, 0x100, 1) | inferred |
| 109 | 0x7ad704 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x7ad704 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ad704 | (unique, 0x10000447, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ad704 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000447, 8), (const, 0x32, 8) | inferred |
| 113 | 0x7ad708 | (register, 0x5020, 4) = float_sqrt((register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4) | inferred |
| 114 | 0x7ad70c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3d99999a, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3d99999a, 4) | inferred |
| 115 | 0x7ad710 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 116 | 0x7ad714 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x7ad718 | if ((register, 0x108, 1)) goto (ram, 0x7ad734, 1) |  | (ram, 0x7ad734, 1), (register, 0x108, 1) | inferred |
| 118 | 0x7ad720 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 119 | 0x7ad724 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 120 | 0x7ad72c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 121 | 0x7ad72c | if ((unique, 0x2800, 1)) goto (ram, 0x7ad740, 1) |  | (ram, 0x7ad740, 1), (unique, 0x2800, 1) | inferred |
| 122 | 0x7ad72c | (unique, 0x10000769, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000769, 4) | (register, 0x5020, 4) | inferred |
| 123 | 0x7ad734 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 124 | 0x7ad73c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 125 | 0x7ad73c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ad744, 1) |  | (ram, 0x7ad744, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x7ad73c | (unique, 0x1000076d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000076d, 4) | (register, 0x5020, 4) | inferred |
| 127 | 0x7ad740 | (unique, 0x10000771, 4) = phi((unique, 0x10000769, 4), (unique, 0x1000076d, 4)) | (unique, 0x10000771, 4) | (unique, 0x10000769, 4), (unique, 0x1000076d, 4) | inferred |
| 128 | 0x7ad740 | (register, 0x5020, 4) = copy((unique, 0x10000771, 4)) | (register, 0x5020, 4) | (unique, 0x10000771, 4) | inferred |
| 129 | 0x7ad744 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x7ad750 | (unique, 0x2b00, 1) = float_less((const, 0x3e19999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e19999a, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x7ad750 | if ((unique, 0x2b00, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (unique, 0x2b00, 1) | inferred |
| 132 | 0x7ad774 | (unique, 0x79a00, 4) = int_rem((ram, 0xcdc590, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (ram, 0xcdc590, 4), (const, 0x3, 4) | inferred |
| 133 | 0x7ad778 | (unique, 0x31300, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x7ad778 | if ((unique, 0x31300, 1)) goto (ram, 0x7adafc, 1) |  | (ram, 0x7adafc, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x7ad780 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 136 | 0x7ad784 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 137 | 0x7ad788 | if ((register, 0x108, 1)) goto (ram, 0x7ad798, 1) |  | (ram, 0x7ad798, 1), (register, 0x108, 1) | inferred |
| 138 | 0x7ad78c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x7ad794 | (unique, 0x100007b1, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100007b1, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 140 | 0x7ad794 | (register, 0x5000, 4) = cast((unique, 0x100007b1, 4)) | (register, 0x5000, 4) | (unique, 0x100007b1, 4) | inferred |
| 141 | 0x7ad798 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x7ad7ac | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 143 | 0x7ad7b4 | (register, 0x5180, 4) = float_add((register, 0x50a0, 4), (const, 0x3f400000, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (const, 0x3f400000, 4) | inferred |
| 144 | 0x7ad7b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 145 | 0x7ad7b8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 146 | 0x7ad7bc | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x7ad7c8 | (register, 0x105, 1) = int_less((const, 0x3f, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0x3f, 4), (register, 0x4040, 4) | inferred |
| 148 | 0x7ad7d0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 149 | 0x7ad7d0 | (unique, 0x3b200, 4) = copy((const, 0x40, 4)) | (unique, 0x3b200, 4) | (const, 0x40, 4) | inferred |
| 150 | 0x7ad7d0 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 151 | 0x7ad7d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 152 | 0x7ad7d4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 153 | 0x7ad7d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 154 | 0x7ad7d8 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x1f1, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x1f1, 4) | inferred |
| 155 | 0x7ad7d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f1, 4) | inferred |
| 156 | 0x7ad7d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f1, 4) | inferred |
| 157 | 0x7ad7fc | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 158 | 0x7ad800 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 159 | 0x7ad804 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3eccccce, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3eccccce, 4) | inferred |
| 160 | 0x7ad804 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 161 | 0x7ad810 | (register, 0x51a0, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x7ad814 | (unique, 0x2b00, 1) = float_less((const, 0x42480000, 4), (register, 0x5140, 4)) | (unique, 0x2b00, 1) | (const, 0x42480000, 4), (register, 0x5140, 4) | inferred |
| 163 | 0x7ad814 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ad830, 1) |  | (ram, 0x7ad830, 1), (unique, 0x2b00, 1) | inferred |
| 164 | 0x7ad818 | (register, 0x5000, 4) = float_sub((const, 0x42a00000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (const, 0x42a00000, 4), (register, 0x5140, 4) | inferred |
| 165 | 0x7ad820 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 166 | 0x7ad824 | (register, 0x5020, 4) = int2float((unique, 0x100007b5, 4)) | (register, 0x5020, 4) | (unique, 0x100007b5, 4) | inferred |
| 167 | 0x7ad824 | (unique, 0x100007b5, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100007b5, 4) | (unique, 0x3b200, 4) | inferred |
| 168 | 0x7ad828 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x7ad82c | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 170 | 0x7ad830 | (register, 0x40a0, 4) = phi((unique, 0x3b200, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x3b200, 4), (register, 0x40a0, 4) | inferred |
| 171 | 0x7ad834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 172 | 0x7ad854 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 173 | 0x7ad854 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x271, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x271, 4) | inferred |
| 174 | 0x7ad854 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x271, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x271, 4) | inferred |
| 175 | 0x7ad854 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x271, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x271, 4) | inferred |
| 176 | 0x7ad870 | (unique, 0x2b9700, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x2b9700, 8) | (register, 0x40a0, 4) | inferred |
| 177 | 0x7ad870 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 178 | 0x7ad874 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 179 | 0x7ad878 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (const, 0x3dcccccd, 4) | inferred |
| 180 | 0x7ad87c | (register, 0x5040, 4) = float_mult((register, 0x51a0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 181 | 0x7ad880 | (unique, 0x100007b9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100007b9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 182 | 0x7ad880 | (register, 0x5000, 4) = cast((unique, 0x100007b9, 4)) | (register, 0x5000, 4) | (unique, 0x100007b9, 4) | inferred |
| 183 | 0x7ad884 | (unique, 0x100007bd, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100007bd, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 184 | 0x7ad884 | (register, 0x5020, 4) = cast((unique, 0x100007bd, 4)) | (register, 0x5020, 4) | (unique, 0x100007bd, 4) | inferred |
| 185 | 0x7ad888 | (unique, 0x100007c1, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x100007c1, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 186 | 0x7ad888 | (register, 0x5040, 4) = cast((unique, 0x100007c1, 4)) | (register, 0x5040, 4) | (unique, 0x100007c1, 4) | inferred |
| 187 | 0x7ad898 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100007c5, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100007c5, 8) | inferred |
| 188 | 0x7ad898 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5000, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (const, 0x2a7, 4) | inferred |
| 189 | 0x7ad898 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x2a7, 4) | inferred |
| 190 | 0x7ad898 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x2a7, 4) | inferred |
| 191 | 0x7ad898 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x2a7, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x2a7, 4) | inferred |
| 192 | 0x7ad898 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2a7, 4) | inferred |
| 193 | 0x7ad898 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2a7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2a7, 4) | inferred |
| 194 | 0x7ad898 | (unique, 0x100007c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007c5, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x7ad89c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100006cf, 8) | exact |
| 196 | 0x7ad89c | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7ad89c | (unique, 0x10000457, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7ad89c | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7ad89c | (unique, 0x10000667, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7ad89c | (unique, 0x100006cf, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7ad8a0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x7ad8a0 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7ad8a0 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7ad8a0 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7ad8a0 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7ad8a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066f, 8), (const, 0x8, 8) | inferred |
| 207 | 0x7ad8a8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100007cd, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100007cd, 8) | inferred |
| 208 | 0x7ad8a8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2b6, 4) | inferred |
| 209 | 0x7ad8a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4) | inferred |
| 210 | 0x7ad8a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4) | inferred |
| 211 | 0x7ad8a8 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x2b6, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x2b6, 4) | inferred |
| 212 | 0x7ad8a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b6, 4) | inferred |
| 213 | 0x7ad8a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2b6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2b6, 4) | inferred |
| 214 | 0x7ad8a8 | (unique, 0x100007cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007cd, 8) | (register, 0x4000, 8) | inferred |
| 215 | 0x7ad8ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000046f, 8) | exact |
| 216 | 0x7ad8ac | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7ad8ac | (unique, 0x1000024f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7ad8ac | (unique, 0x1000046f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7ad8ac | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7ad8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000477, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8), (const, 0xc, 8) | inferred |
| 221 | 0x7ad8b4 | (register, 0x5020, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x5020, 4) | (const, 0x3f59999a, 4) | inferred |
| 222 | 0x7ad8c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x7ad8c0 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7ad8c0 | (unique, 0x10000487, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7ad8c0 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000487, 8), (const, 0xc, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000487, 8), (const, 0xc, 8) | inferred |
| 226 | 0x7ad8c0 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x100005a7, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7ad8c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 228 | 0x7ad8c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 229 | 0x7ad8c4 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7ad8c4 | (unique, 0x10000497, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7ad8c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000497, 8), (const, 0x32, 8) | inferred |
| 232 | 0x7ad8cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 233 | 0x7ad8d0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 234 | 0x7ad8d4 | (register, 0x5000, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5000, 4) | (const, 0x3f333333, 4) | inferred |
| 235 | 0x7ad8d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 236 | 0x7ad8e0 | if ((register, 0x108, 1)) goto (ram, 0x7ad8e4, 1) |  | (ram, 0x7ad8e4, 1), (register, 0x108, 1) | inferred |
| 237 | 0x7ad8e0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x7ad8e4 | (register, 0x5040, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5040, 4) | (const, 0x3e800000, 4) | inferred |
| 239 | 0x7ad8e4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 240 | 0x7ad8e8 | if ((register, 0x108, 1)) goto (ram, 0x7ad8ec, 1) |  | (ram, 0x7ad8ec, 1), (register, 0x108, 1) | inferred |
| 241 | 0x7ad8e8 | (unique, 0x10000775, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000775, 4) | (register, 0x5040, 4) | inferred |
| 242 | 0x7ad8e8 | (unique, 0x10000779, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000779, 4) | (register, 0x5000, 4) | inferred |
| 243 | 0x7ad8ec | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 244 | 0x7ad8ec | (register, 0x5180, 4) = phi((unique, 0x10000775, 4), (unique, 0x10000779, 4)) | (register, 0x5180, 4) | (unique, 0x10000775, 4), (unique, 0x10000779, 4) | inferred |
| 245 | 0x7ad8f0 | (register, 0x51a0, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x7ad900 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x7ad900 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7ad900 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7ad900 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7ad900 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bf, 8), (const, 0x18, 8) | inferred |
| 251 | 0x7ad904 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100007d5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100007d5, 8) | inferred |
| 252 | 0x7ad904 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 253 | 0x7ad904 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 254 | 0x7ad904 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 255 | 0x7ad904 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x329, 4) | inferred |
| 256 | 0x7ad904 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x10000781, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000781, 4), (const, 0x329, 4) | inferred |
| 257 | 0x7ad904 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000785, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000785, 4), (const, 0x329, 4) | inferred |
| 258 | 0x7ad904 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x329, 4) | inferred |
| 259 | 0x7ad904 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x329, 4) | inferred |
| 260 | 0x7ad904 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x329, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x329, 4) | inferred |
| 261 | 0x7ad904 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x329, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x329, 4) | inferred |
| 262 | 0x7ad904 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x329, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x329, 4) | inferred |
| 263 | 0x7ad904 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x329, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x329, 4) | inferred |
| 264 | 0x7ad904 | (unique, 0x10000781, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000781, 4) | (register, 0x5060, 4) | inferred |
| 265 | 0x7ad904 | (unique, 0x10000785, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000785, 4) | (register, 0x51a0, 4) | inferred |
| 266 | 0x7ad904 | (unique, 0x100007d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d5, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x7ad910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x7ad910 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7ad910 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7ad910 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7ad910 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005cf, 8), (const, 0x18, 8) | inferred |
| 272 | 0x7ad914 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 273 | 0x7ad914 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 274 | 0x7ad914 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 275 | 0x7ad914 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 276 | 0x7ad918 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x7ad918 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 278 | 0x7ad91c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 279 | 0x7ad91c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x345, 4) | inferred |
| 280 | 0x7ad91c | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x345, 4) | inferred |
| 281 | 0x7ad91c | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x345, 4) | inferred |
| 282 | 0x7ad91c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x345, 4) | inferred |
| 283 | 0x7ad91c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x345, 4) | inferred |
| 284 | 0x7ad91c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x345, 4) | inferred |
| 285 | 0x7ad91c | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x345, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x345, 4) | inferred |
| 286 | 0x7ad91c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x345, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x345, 4) | inferred |
| 287 | 0x7ad91c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x345, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x345, 4) | inferred |
| 288 | 0x7ad920 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 289 | 0x7ad924 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 290 | 0x7ad928 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eccccce, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eccccce, 4) | inferred |
| 291 | 0x7ad928 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 292 | 0x7ad92c | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x7ad92c | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 294 | 0x7ad930 | (unique, 0x19a400, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x7ad930 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 296 | 0x7ad934 | (unique, 0x19a400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x7ad934 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 298 | 0x7ad940 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x7ad940 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7ad940 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7ad940 | (unique, 0x100005df, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7ad940 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005df, 8), (const, 0x18, 8) | inferred |
| 303 | 0x7ad944 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x7ad948 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x7ad94c | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x7ad950 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 307 | 0x7ad950 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x37c, 4) | inferred |
| 308 | 0x7ad950 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x37c, 4) | inferred |
| 309 | 0x7ad950 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5060, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5060, 4), (const, 0x37c, 4) | inferred |
| 310 | 0x7ad950 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x37c, 4) | inferred |
| 311 | 0x7ad950 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x37c, 4) | inferred |
| 312 | 0x7ad950 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x37c, 4) | inferred |
| 313 | 0x7ad950 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4) | inferred |
| 314 | 0x7ad950 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x37c, 4) | inferred |
| 315 | 0x7ad950 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37c, 4) | inferred |
| 316 | 0x7ad950 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x37c, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x37c, 4) | inferred |
| 317 | 0x7ad950 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37c, 4) | inferred |
| 318 | 0x7ad950 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x37c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x37c, 4) | inferred |
| 319 | 0x7ad95c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 320 | 0x7ad95c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 321 | 0x7ad95c | (unique, 0x100002c7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7ad95c | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 323 | 0x7ad964 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 324 | 0x7ad96c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x7ad96c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 326 | 0x7ad970 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x7ad970 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7ad970 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7ad970 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7ad970 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ef, 8), (const, 0x18, 8) | inferred |
| 331 | 0x7ad974 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 332 | 0x7ad978 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccc, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccc, 4) | inferred |
| 333 | 0x7ad978 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 334 | 0x7ad97c | (unique, 0x199400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x7ad97c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 336 | 0x7ad97c | (register, 0x5100, 4) = float_sub((unique, 0x199500, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x199500, 4), (register, 0x5100, 4) | inferred |
| 337 | 0x7ad980 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x7ad980 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 339 | 0x7ad980 | (register, 0x5120, 4) = float_sub((unique, 0x199500, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x199500, 4), (register, 0x5120, 4) | inferred |
| 340 | 0x7ad984 | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x7ad984 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 342 | 0x7ad984 | (register, 0x5140, 4) = float_sub((unique, 0x199500, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x199500, 4), (register, 0x5140, 4) | inferred |
| 343 | 0x7ad988 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 344 | 0x7ad988 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3c2, 4) | inferred |
| 345 | 0x7ad988 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3c2, 4) | inferred |
| 346 | 0x7ad988 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3c2, 4) | inferred |
| 347 | 0x7ad988 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3c2, 4) | inferred |
| 348 | 0x7ad988 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3c2, 4) | inferred |
| 349 | 0x7ad988 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3c2, 4) | inferred |
| 350 | 0x7ad988 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3c2, 4) | inferred |
| 351 | 0x7ad988 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3c2, 4) | inferred |
| 352 | 0x7ad988 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c2, 4) | inferred |
| 353 | 0x7ad988 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x3c2, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x3c2, 4) | inferred |
| 354 | 0x7ad988 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c2, 4) | inferred |
| 355 | 0x7ad988 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3c2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3c2, 4) | inferred |
| 356 | 0x7ad98c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 357 | 0x7ad98c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 358 | 0x7ad98c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 359 | 0x7ad98c | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 360 | 0x7ad990 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 361 | 0x7ad994 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 362 | 0x7ad998 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x7ad998 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 364 | 0x7ad9a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eccccce, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eccccce, 4) | inferred |
| 365 | 0x7ad9a0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 366 | 0x7ad9a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 367 | 0x7ad9a8 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 368 | 0x7ad9b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 369 | 0x7ad9b0 | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x7ad9bc | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 371 | 0x7ad9c0 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 372 | 0x7ad9d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 373 | 0x7ad9d4 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 374 | 0x7ad9d8 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 375 | 0x7ad9e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 376 | 0x7ad9e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 377 | 0x7ad9f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 378 | 0x7ada00 | (ram, 0x329450, 8)((ram, 0xb062b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062b0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 379 | 0x7ada00 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x43d, 4) | inferred |
| 380 | 0x7ada00 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x43d, 4) | inferred |
| 381 | 0x7ada00 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x43d, 4) | inferred |
| 382 | 0x7ada00 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x43d, 4) | inferred |
| 383 | 0x7ada00 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x43d, 4) | inferred |
| 384 | 0x7ada00 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x43d, 4) | inferred |
| 385 | 0x7ada00 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x43d, 4) | inferred |
| 386 | 0x7ada00 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x43d, 4) | inferred |
| 387 | 0x7ada00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x43d, 4) | inferred |
| 388 | 0x7ada00 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x43d, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x43d, 4) | inferred |
| 389 | 0x7ada00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x43d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x43d, 4) | inferred |
| 390 | 0x7ada00 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x43d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x43d, 4) | inferred |
| 391 | 0x7ada08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 392 | 0x7ada0c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 393 | 0x7ada1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x7ada1c | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7ada1c | (unique, 0x100004e7, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7ada1c | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7ada1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ff, 8), (const, 0x18, 8) | inferred |
| 398 | 0x7ada20 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100007dd, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100007dd, 8) | inferred |
| 399 | 0x7ada20 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 400 | 0x7ada20 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 401 | 0x7ada20 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 402 | 0x7ada20 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x45f, 4) | inferred |
| 403 | 0x7ada20 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5060, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5060, 4), (const, 0x45f, 4) | inferred |
| 404 | 0x7ada20 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x1000077d, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x1000077d, 4), (const, 0x45f, 4) | inferred |
| 405 | 0x7ada20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x45f, 4) | inferred |
| 406 | 0x7ada20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x45f, 4) | inferred |
| 407 | 0x7ada20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x45f, 4) | inferred |
| 408 | 0x7ada20 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x45f, 4) | inferred |
| 409 | 0x7ada20 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x45f, 4) | inferred |
| 410 | 0x7ada20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x45f, 4) | inferred |
| 411 | 0x7ada20 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x45f, 4) | inferred |
| 412 | 0x7ada20 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x45f, 4) | inferred |
| 413 | 0x7ada20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x45f, 4) | inferred |
| 414 | 0x7ada20 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x45f, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x45f, 4) | inferred |
| 415 | 0x7ada20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x45f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x45f, 4) | inferred |
| 416 | 0x7ada20 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x45f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x45f, 4) | inferred |
| 417 | 0x7ada20 | (unique, 0x1000077d, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000077d, 4) | (register, 0x51a0, 4) | inferred |
| 418 | 0x7ada20 | (unique, 0x100007dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007dd, 8) | (unique, 0x23700, 8) | inferred |
| 419 | 0x7ada2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 420 | 0x7ada2c | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7ada2c | (unique, 0x100004f7, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7ada2c | (unique, 0x1000060f, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 423 | 0x7ada2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060f, 8), (const, 0x18, 8) | inferred |
| 424 | 0x7ada30 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 425 | 0x7ada30 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 426 | 0x7ada30 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 427 | 0x7ada30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 428 | 0x7ada34 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x7ada34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 430 | 0x7ada38 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 431 | 0x7ada38 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x47b, 4) | inferred |
| 432 | 0x7ada38 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x47b, 4) | inferred |
| 433 | 0x7ada38 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x47b, 4) | inferred |
| 434 | 0x7ada38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x47b, 4) | inferred |
| 435 | 0x7ada38 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x47b, 4) | inferred |
| 436 | 0x7ada38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x47b, 4) | inferred |
| 437 | 0x7ada38 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x47b, 4) | inferred |
| 438 | 0x7ada38 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x47b, 4) | inferred |
| 439 | 0x7ada38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x47b, 4) | inferred |
| 440 | 0x7ada38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x47b, 4) | inferred |
| 441 | 0x7ada38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x47b, 4) | inferred |
| 442 | 0x7ada38 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x47b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x47b, 4) | inferred |
| 443 | 0x7ada38 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x47b, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x47b, 4) | inferred |
| 444 | 0x7ada38 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47b, 4) | inferred |
| 445 | 0x7ada38 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x47b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x47b, 4) | inferred |
| 446 | 0x7ada3c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 447 | 0x7ada40 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 448 | 0x7ada44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eccccce, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eccccce, 4) | inferred |
| 449 | 0x7ada44 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 450 | 0x7ada48 | (unique, 0x19a400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 451 | 0x7ada48 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 452 | 0x7ada4c | (unique, 0x19a400, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 453 | 0x7ada4c | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 454 | 0x7ada50 | (unique, 0x19a400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x7ada50 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 456 | 0x7ada5c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x7ada5c | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7ada5c | (unique, 0x10000507, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7ada5c | (unique, 0x1000061f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7ada5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061f, 8), (const, 0x18, 8) | inferred |
| 461 | 0x7ada60 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 462 | 0x7ada64 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 463 | 0x7ada68 | (register, 0x51a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 464 | 0x7ada6c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 465 | 0x7ada6c | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5020, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5020, 4), (const, 0x4b2, 4) | inferred |
| 466 | 0x7ada6c | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5040, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5040, 4), (const, 0x4b2, 4) | inferred |
| 467 | 0x7ada6c | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5060, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5060, 4), (const, 0x4b2, 4) | inferred |
| 468 | 0x7ada6c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4b2, 4) | inferred |
| 469 | 0x7ada6c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4b2, 4) | inferred |
| 470 | 0x7ada6c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4b2, 4) | inferred |
| 471 | 0x7ada6c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4b2, 4) | inferred |
| 472 | 0x7ada6c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4b2, 4) | inferred |
| 473 | 0x7ada6c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4b2, 4) | inferred |
| 474 | 0x7ada6c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4b2, 4) | inferred |
| 475 | 0x7ada6c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4b2, 4) | inferred |
| 476 | 0x7ada6c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4b2, 4) | inferred |
| 477 | 0x7ada6c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4b2, 4) | inferred |
| 478 | 0x7ada6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4b2, 4) | inferred |
| 479 | 0x7ada6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4b2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4b2, 4) | inferred |
| 480 | 0x7ada6c | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x4b2, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x4b2, 4) | inferred |
| 481 | 0x7ada6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4b2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4b2, 4) | inferred |
| 482 | 0x7ada6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4b2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4b2, 4) | inferred |
| 483 | 0x7ada78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000036f, 8) | exact |
| 484 | 0x7ada78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 485 | 0x7ada78 | (unique, 0x1000036f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 486 | 0x7ada78 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 487 | 0x7ada7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x7ada7c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 489 | 0x7ada80 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 490 | 0x7ada84 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x7ada84 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7ada84 | (unique, 0x10000517, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7ada84 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 494 | 0x7ada84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062f, 8), (const, 0x18, 8) | inferred |
| 495 | 0x7ada88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 496 | 0x7ada8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccc, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccc, 4) | inferred |
| 497 | 0x7ada8c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 498 | 0x7ada90 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x7ada90 | (register, 0x5140, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x199c00, 4), (register, 0x5140, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad608\n0x7ad654"]
    BB1["Block 1\n0x7adafc\n0x7adb1c"]
    BB2["Block 2\n0x7ad658\n0x7ad664"]
    BB3["Block 3\n0x7adafc\n0x7adb1c"]
    BB4["Block 4\n0x7ad668\n0x7ad678"]
    BB5["Block 5\n0x7adafc\n0x7adb1c"]
    BB6["Block 6\n0x7ad67c\n0x7ad684"]
    BB7["Block 7\n0x7adafc\n0x7adb1c"]
    BB8["Block 8\n0x7ad688\n0x7ad690"]
    BB9["Block 9\n0x7ad694\n0x7ad6a0"]
    BB10["Block 10\n0x7adafc\n0x7adb1c"]
    BB11["Block 11\n0x7ad6a4\n0x7ad6bc"]
    BB12["Block 12\n0x7ad6bc\n0x7ad6bc"]
    BB13["Block 13\n0x7ad6bc\n0x7ad6cc"]
    BB14["Block 14\n0x7ad6cc\n0x7ad6cc"]
    BB15["Block 15\n0x7ad6cc\n0x7ad6f8"]
    BB16["Block 16\n0x7adafc\n0x7adb1c"]
    BB17["Block 17\n0x7ad6fc\n0x7ad718"]
    BB18["Block 18\n0x7ad734\n0x7ad73c"]
    BB19["Block 19\n0x7ad71c\n0x7ad72c"]
    BB20["Block 20\n0x7ad740\n0x7ad740"]
    BB21["Block 21\n0x7ad744\n0x7ad750"]
    BB22["Block 22\n0x7ad754\n0x7ad778"]
    BB23["Block 23\n0x7ad77c\n0x7ad788"]
    BB24["Block 24\n0x7ad78c\n0x7ad794"]
    BB25["Block 25\n0x7ad798\n0x7ad7d0"]
    BB26["Block 26\n0x7ad7d0\n0x7ad7d0"]
    BB27["Block 27\n0x7ad7d0\n0x7ad814"]
    BB28["Block 28\n0x7ad818\n0x7ad82c"]
    BB29["Block 29\n0x7ad830\n0x7ad8e0"]
    BB30["Block 30\n0x7ad8e0\n0x7ad8e0"]
    BB31["Block 31\n0x7ad8e4\n0x7ad8e8"]
    BB32["Block 32\n0x7ad8e8\n0x7ad8e8"]
    BB33["Block 33\n0x7ad8ec\n0x7adaf8"]
    BB34["Block 34\n0x7adafc\n0x7adb1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB34
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB34
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB34
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB34
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad608 | 0x7ad654 | 0 | 2 |
| 1 | 0x7adafc | 0x7adb1c | 1 | 0 |
| 2 | 0x7ad658 | 0x7ad664 | 1 | 2 |
| 3 | 0x7adafc | 0x7adb1c | 1 | 0 |
| 4 | 0x7ad668 | 0x7ad678 | 1 | 2 |
| 5 | 0x7adafc | 0x7adb1c | 1 | 0 |
| 6 | 0x7ad67c | 0x7ad684 | 1 | 2 |
| 7 | 0x7adafc | 0x7adb1c | 1 | 0 |
| 8 | 0x7ad688 | 0x7ad690 | 1 | 2 |
| 9 | 0x7ad694 | 0x7ad6a0 | 1 | 2 |
| 10 | 0x7adafc | 0x7adb1c | 1 | 0 |
| 11 | 0x7ad6a4 | 0x7ad6bc | 2 | 2 |
| 12 | 0x7ad6bc | 0x7ad6bc | 1 | 1 |
| 13 | 0x7ad6bc | 0x7ad6cc | 2 | 2 |
| 14 | 0x7ad6cc | 0x7ad6cc | 1 | 1 |
| 15 | 0x7ad6cc | 0x7ad6f8 | 2 | 2 |
| 16 | 0x7adafc | 0x7adb1c | 1 | 0 |
| 17 | 0x7ad6fc | 0x7ad718 | 1 | 2 |
| 18 | 0x7ad734 | 0x7ad73c | 1 | 2 |
| 19 | 0x7ad71c | 0x7ad72c | 1 | 2 |
| 20 | 0x7ad740 | 0x7ad740 | 2 | 1 |
| 21 | 0x7ad744 | 0x7ad750 | 3 | 2 |
| 22 | 0x7ad754 | 0x7ad778 | 1 | 2 |
| 23 | 0x7ad77c | 0x7ad788 | 1 | 2 |
| 24 | 0x7ad78c | 0x7ad794 | 1 | 1 |
| 25 | 0x7ad798 | 0x7ad7d0 | 2 | 2 |
| 26 | 0x7ad7d0 | 0x7ad7d0 | 1 | 1 |
| 27 | 0x7ad7d0 | 0x7ad814 | 2 | 2 |
| 28 | 0x7ad818 | 0x7ad82c | 1 | 1 |
| 29 | 0x7ad830 | 0x7ad8e0 | 2 | 2 |
| 30 | 0x7ad8e0 | 0x7ad8e0 | 1 | 1 |
| 31 | 0x7ad8e4 | 0x7ad8e8 | 2 | 2 |
| 32 | 0x7ad8e8 | 0x7ad8e8 | 1 | 1 |
| 33 | 0x7ad8ec | 0x7adaf8 | 2 | 1 |
| 34 | 0x7adafc | 0x7adb1c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad608\n0x7ad657"]
    BB1["Block 1\n0x7ad658\n0x7ad667"]
    BB2["Block 2\n0x7ad668\n0x7ad67b"]
    BB3["Block 3\n0x7ad67c\n0x7ad687"]
    BB4["Block 4\n0x7ad688\n0x7ad693"]
    BB5["Block 5\n0x7ad694\n0x7ad6a3"]
    BB6["Block 6\n0x7ad6a4\n0x7ad6fb"]
    BB7["Block 7\n0x7ad6fc\n0x7ad71b"]
    BB8["Block 8\n0x7ad71c\n0x7ad72f"]
    BB9["Block 9\n0x7ad730\n0x7ad733"]
    BB10["Block 10\n0x7ad734\n0x7ad73f"]
    BB11["Block 11\n0x7ad740\n0x7ad743"]
    BB12["Block 12\n0x7ad744\n0x7ad753"]
    BB13["Block 13\n0x7ad754\n0x7ad77b"]
    BB14["Block 14\n0x7ad77c\n0x7ad78b"]
    BB15["Block 15\n0x7ad78c\n0x7ad797"]
    BB16["Block 16\n0x7ad798\n0x7ad817"]
    BB17["Block 17\n0x7ad818\n0x7ad82f"]
    BB18["Block 18\n0x7ad830\n0x7adafb"]
    BB19["Block 19\n0x7adafc\n0x7adb1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ad608 | 0x7ad657 | 20 |
| 1 | 0x7ad658 | 0x7ad667 | 4 |
| 2 | 0x7ad668 | 0x7ad67b | 5 |
| 3 | 0x7ad67c | 0x7ad687 | 3 |
| 4 | 0x7ad688 | 0x7ad693 | 3 |
| 5 | 0x7ad694 | 0x7ad6a3 | 4 |
| 6 | 0x7ad6a4 | 0x7ad6fb | 22 |
| 7 | 0x7ad6fc | 0x7ad71b | 8 |
| 8 | 0x7ad71c | 0x7ad72f | 5 |
| 9 | 0x7ad730 | 0x7ad733 | 1 |
| 10 | 0x7ad734 | 0x7ad73f | 3 |
| 11 | 0x7ad740 | 0x7ad743 | 1 |
| 12 | 0x7ad744 | 0x7ad753 | 4 |
| 13 | 0x7ad754 | 0x7ad77b | 10 |
| 14 | 0x7ad77c | 0x7ad78b | 4 |
| 15 | 0x7ad78c | 0x7ad797 | 3 |
| 16 | 0x7ad798 | 0x7ad817 | 32 |
| 17 | 0x7ad818 | 0x7ad82f | 6 |
| 18 | 0x7ad830 | 0x7adafb | 179 |
| 19 | 0x7adafc | 0x7adb1f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 11 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fForceMag | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a850, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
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
    DoBoatSplashes["DoBoatSplashes"]
    DoBoatSplashes_caller["DoBoatSplashes"]
    DoBoatSplashes_caller --> DoBoatSplashes
    GetLookingForwardFirstPerson_callee["GetLookingForwardFirstPerson"]
    DoBoatSplashes -->|"call"| GetLookingForwardFirstPerson_callee
    IsVisible_callee["IsVisible"]
    DoBoatSplashes -->|"call"| IsVisible_callee
    None_callee[""]
    DoBoatSplashes -->|"call"| None_callee
    rand_callee["rand"]
    DoBoatSplashes -->|"call"| rand_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    DoBoatSplashes -->|"call"| FxPrtMult_c_callee
    None_callee[""]
    DoBoatSplashes -->|"call"| None_callee
    None_callee[""]
    DoBoatSplashes -->|"call"| None_callee
    None_callee[""]
    DoBoatSplashes -->|"call"| None_callee
    GetColModel_callee["GetColModel"]
    DoBoatSplashes -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    DoBoatSplashes -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    DoBoatSplashes -->|"call"| operator__callee
    rand_callee["rand"]
    DoBoatSplashes -->|"call"| rand_callee
    rand_callee["rand"]
    DoBoatSplashes -->|"call"| rand_callee
    rand_callee["rand"]
    DoBoatSplashes -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    DoBoatSplashes -->|"call"| AddParticle_callee
    operator__callee["operator*"]
    DoBoatSplashes -->|"call"| operator__callee
    rand_callee["rand"]
    DoBoatSplashes -->|"call"| rand_callee
    rand_callee["rand"]
    DoBoatSplashes -->|"call"| rand_callee
    rand_callee["rand"]
    DoBoatSplashes -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    DoBoatSplashes -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBoatSplashes` | `CVehicle` | `0x31d1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookingForwardFirstPerson` | `CCamera` | `0x31a850` | `0x7ad674` | No | Yes | GetLookingForwardFirstPerson |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x7ad680` | No | Yes | IsVisible |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ad794` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ad7d8` | No | Yes | rand |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7ad854` | No | Yes | FxPrtMult_c |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ad880` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ad884` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ad888` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x7ad898` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x7ad8a8` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x7ad904` | No | Yes | operator* |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ad91c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ad950` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ad988` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7ada00` | No | Yes | AddParticle |
| `operator*` | `—` | `0x3272a0` | `0x7ada20` | No | Yes | operator* |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ada38` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ada6c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ada9c` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7adaf8` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9a8` | — | — | DATA | No | Yes |
| `0x31d1fc` | CVehicle::DoBoatSplashes | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8859e8` | — | — | INDIRECTION | No | Yes |
| `0x9070a8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
