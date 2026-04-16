# Function: `FireTruckControl`

> **Qualified Name:** `CAutomobile::FireTruckControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f05a8` |
| **Signature** | `void FireTruckControl(CAutomobile * this, CFire * pFire)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 349 |
| **Body Range** | `0x7f05a8` .. `0x7f0b1b` |

## Function Metadata

**Comment:**

watercannon.cpp:550
DWARF DIE: 12ae8c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FireTruckControl(CAutomobile * this, CFire * pFire)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f05a8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void FireTruckControl(CAutomobile * this, CFire * pFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetCarGunFired @ 0x330d40 | CPad
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: UpdateOne @ 0x7f032c | CWaterCannons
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
 * TYPE: CAutomobile * | CAutomobile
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
 * TYPE: uint | uint
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CFire * | CFire
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CPad * | CPad
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* watercannon.cpp:550
   DWARF DIE: 12ae8c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FireTruckControl(CAutomobile * this, CFire * pFire) */

void __thiscall CAutomobile::FireTruckControl(CAutomobile *this,CFire *pFire)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int16 iVar3;
  uint uVar4;
  CAutomobile *pCVar5;
  RwFrame *frame;
  CPad *this_00;
  RwMatrix *pRVar6;
  long lVar7;
  ulong uVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CVector local_90;
  RwV3d local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: bool bFireWaterCannon@[???]
                       Unresolved local var: CVector vecOffset@[???] */
  pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar5 = (CAutomobile *)FindPlayerVehicle(-1,false);
  if (this == pCVar5) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fMin@[???]
                       Unresolved local var: float fMax@[???] */
    uVar8 = (ulong)TheCamera.ActiveCam;
    if (TheCamera.Cams[uVar8].Mode == 0x12) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: float fDesGunOrientation@[???]
                       Unresolved local var: float fDesGunElevation@[???]
                       Unresolved local var: float fMove@[???] */
      local_70.z = TheCamera.Cams[uVar8].Front.super_RwV3d.z;
      local_70.x = TheCamera.Cams[uVar8].Front.super_RwV3d.x;
      local_70.y = TheCamera.Cams[uVar8].Front.super_RwV3d.y;
      CVar16 = Multiply3x3((CVector *)&local_70,
                           (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat);
      fVar12 = CVar16.super_RwV3d.y;
      fVar11 = CVar16.super_RwV3d.x;
      local_70._0_8_ = CVar16.super_RwV3d._0_8_;
      local_70.z = CVar16.super_RwV3d.z;
                    /* Begin: inline float ATan2(float y, float x) */
      fVar10 = atan2f(-fVar11,fVar12);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float ATan2(float y, float x) */
      fVar12 = atan2f(CVar16.super_RwV3d.z,SQRT(fVar12 * fVar12 + fVar11 * fVar11));
      fVar11 = CTimer::ms_fTimeStep;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
      fVar13 = this->GunOrientation;
      if (fVar10 <= fVar13 + 3.1415927) {
        if (fVar10 < fVar13 + -3.1415927) {
          fVar14 = 6.2831855;
          goto LAB_007f0830;
        }
      }
      else {
        fVar14 = -6.2831855;
LAB_007f0830:
        fVar10 = fVar10 + fVar14;
      }
                    /* Begin: inline float GetTimeStep(void) */
      fVar12 = fVar12 + *(float *)(&DAT_00864e84 +
                                  (ulong)((this->super_CVehicle).super_CPhysical.super_CEntity.
                                          m_nModelIndex == 0x259) * 4);
      fVar14 = CTimer::ms_fTimeStep * 0.05;
      if (fVar10 - fVar13 <= fVar14) {
        if (fVar10 - fVar13 < CTimer::ms_fTimeStep * -0.05) {
          fVar10 = fVar13 - fVar14;
        }
      }
      else {
        fVar10 = fVar13 + fVar14;
      }
      fVar13 = this->GunElevation;
      this->GunOrientation = fVar10;
      fVar14 = fVar11 * 0.02;
      if (fVar12 - fVar13 <= fVar14) {
        if (fVar12 - fVar13 < fVar11 * -0.02) {
          fVar12 = fVar13 - fVar14;
        }
      }
      else {
        fVar12 = fVar13 + fVar14;
      }
      this->GunElevation = fVar12;
    }
    else {
      fVar10 = this->GunOrientation;
    }
    if (-3.1415927 <= fVar10) {
      if (3.1415927 < fVar10) {
        fVar11 = -6.2831855;
        goto LAB_007f08f8;
      }
    }
    else {
      fVar11 = 6.2831855;
LAB_007f08f8:
      this->GunOrientation = fVar10 + fVar11;
    }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    lVar7 = (ulong)((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x259) * 4
    ;
    fVar10 = *(float *)(&DAT_00864e94 + lVar7);
    if ((this->GunElevation < fVar10) ||
       (fVar10 = *(float *)(&DAT_00864e8c + lVar7), fVar10 < this->GunElevation)) {
      this->GunElevation = fVar10;
    }
    this_00 = CPad::GetPad(0);
    iVar3 = CPad::GetCarGunFired(this_00,true,false);
    if (iVar3 == 0) {
      return;
    }
    frame = this->m_aCarNodes[0x14];
    goto joined_r0x007f0960;
  }
  if (pFire == (CFire *)0x0) {
    return;
  }
  if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x18) {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fHeadingToFire@[???]
                       Unresolved local var: float fHeadingOfTruck@[???]
                       Unresolved local var: float fDesiredOrientation@[???]
                       Unresolved local var: float fDiff@[???]
                       Unresolved local var: float fMaxChange@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar9->tx;
  }
                    /* Begin: inline float ATan2(float y, float x) */
  fVar10 = atan2f(-((pFire->m_vLocation).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x),
                  (pFire->m_vLocation).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  if (pCVar9 == (CMatrix *)0x0) {
    fVar11 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar11 = atan2f(-pCVar9->xy,pCVar9->yy);
  }
  if (fVar10 <= fVar11 + 3.1415927) {
    if (fVar10 < fVar11 + -3.1415927) {
      fVar12 = 6.2831855;
      goto LAB_007f0744;
    }
  }
  else {
    fVar12 = -6.2831855;
LAB_007f0744:
    fVar10 = fVar10 + fVar12;
  }
  fVar12 = this->GunOrientation;
  fVar10 = fVar10 - fVar11;
  if (fVar10 <= fVar12 + 3.1415927) {
    if (fVar10 < fVar12 + -3.1415927) {
      fVar11 = 6.2831855;
      goto LAB_007f0784;
    }
  }
  else {
    fVar11 = -6.2831855;
LAB_007f0784:
    fVar10 = fVar10 + fVar11;
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar11 = CTimer::ms_fTimeStep * 0.01;
  if (fVar11 <= ABS(fVar10 - fVar12)) {
    if (fVar10 - fVar12 <= 0.0) {
      fVar11 = -fVar11;
    }
    fVar10 = fVar12 + fVar11;
  }
  this->GunOrientation = fVar10;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float Sin(float f) */
  fVar10 = sinf((float)(CTimer::m_snTimeInMilliseconds & 0xfff) * 6.28 * 0.00024414063);
  this->GunElevation = fVar10 * 0.15 + 0.0;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: CVector Speed@[???]
                       Unresolved local var: CVector XFormed@[???]
                       Unresolved local var: CVector vehSpeed@[???] */
  frame = this->m_aCarNodes[0x14];
joined_r0x007f0960:
  if (frame == (RwFrame *)0x0) {
    local_70.x = 0.0;
    local_70.y = 1.5;
    local_70.z = 1.8;
    CVar16 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_70);
    local_80.z = CVar16.super_RwV3d.z;
    local_80._0_8_ = CVar16.super_RwV3d._0_8_;
  }
  else {
    pRVar6 = RwFrameGetLTM(frame);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_80.z = (pRVar6->pos).z;
    local_80.x = (pRVar6->pos).x;
    local_80.y = (pRVar6->pos).y;
  }
  fVar12 = this->GunOrientation;
                    /* Begin: inline float Sin(float f) */
  fVar10 = sinf(fVar12);
  fVar13 = this->GunElevation;
                    /* Begin: inline float Cos(float f) */
  fVar11 = cosf(fVar13);
                    /* Begin: inline float Cos(float f) */
  fVar12 = cosf(fVar12);
                    /* Begin: inline float Sin(float f) */
  local_70.z = sinf(fVar13);
  local_70.y = fVar11 * fVar12;
  local_70.x = -(fVar10 * fVar11);
  CVar16 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)&local_70);
  fVar12 = CVar16.super_RwV3d.z;
  fVar11 = CVar16.super_RwV3d.y;
  fVar10 = CVar16.super_RwV3d.x;
  local_90.super_RwV3d.x = fVar10;
  local_90.super_RwV3d.y = fVar11;
  local_90.super_RwV3d.z = fVar12;
  if (this->m_aCarNodes[0x14] != (RwFrame *)0x0) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar13 = 2.0;
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x259) {
      fVar13 = 1.2;
    }
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    fVar14 = local_80.x + fVar13 * fVar10;
    fVar15 = local_80.y + fVar13 * fVar11;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar13 = local_80.z + fVar13 * fVar12;
    CVar16.super_RwV3d.x = fVar14 - (pCVar2->m_translate).super_RwV3d.x;
    CVar16.super_RwV3d.y = fVar15 - (pCVar2->m_translate).super_RwV3d.y;
    CVar16.super_RwV3d.z = fVar13 - (pCVar2->m_translate).super_RwV3d.z;
    local_70.y = CVar16.super_RwV3d.y;
    local_70.x = CVar16.super_RwV3d.x;
    local_70.z = CVar16.super_RwV3d.z;
    CVar16 = CPhysical::GetSpeed((CPhysical *)this,CVar16);
    local_70.z = CVar16.super_RwV3d.z;
                    /* Begin: inline float GetTimeStep(void) */
    local_70._0_8_ = CVar16.super_RwV3d._0_8_;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_80.z = fVar13 + CTimer::ms_fTimeStep * local_70.z;
    local_80.y = fVar15 + CTimer::ms_fTimeStep * CVar16.super_RwV3d.y;
    local_80.x = fVar14 + CTimer::ms_fTimeStep * CVar16.super_RwV3d.x;
  }
  uVar4 = rand();
  fVar13 = 0.4;
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x259) {
    fVar13 = 0.5;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_90.super_RwV3d.x =
       (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x + fVar13 * fVar10;
  local_90.super_RwV3d.y =
       (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y + fVar11 * fVar13;
  local_90.super_RwV3d.z =
       fVar13 * (fVar12 + (float)(uVar4 & 0xf) * 0.001) +
       (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z * 0.3;
  CWaterCannons::UpdateOne((UInt32)this,(CVector *)&local_80,&local_90);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f05a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f05d8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f05d8` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f05d8` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f05d8` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f05d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f05dc` | **CALL** | `(unique, 0x1000098c, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 7 | `0x7f05dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f05dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f05dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f05dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f05dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f05dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 13 | `0x7f05e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 14 | `0x7f05e4` | **CBRANCH** | `` | `(ram, 0x7f0640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f05e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7f05e8` | **CBRANCH** | `` | `(ram, 0x7f0afc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f05ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7f05ec` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f05ec` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f05ec` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f05ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000691, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f05f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009b4, 1), (const, 0xf8, 1)` | Bitwise AND |
| 23 | `0x7f05f0` | **CAST** | `(unique, 0x100009b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x7f05f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 25 | `0x7f05fc` | **CBRANCH** | `` | `(ram, 0x7f0afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f0600` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7f0600` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f0600` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f0600` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f0600` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100006a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f0600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f0604` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 33 | `0x7f0604` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x7f0604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f0604` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f0604` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7f0604` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f0604` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f0604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f0608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f060c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7f0610` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7f0610` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000094c, 8), (unique, 0x10000954, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7f0610` | **COPY** | `(unique, 0x1000094c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x7f0610` | **COPY** | `(unique, 0x10000954, 8)` | `(unique, 0x100009b5, 8)` | Direct copy/assignment of a value |
| 46 | `0x7f0610` | **CAST** | `(unique, 0x100009b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x7f0614` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8)` | Load value from memory address |
| 48 | `0x7f0614` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x7f0614` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f0614` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7f0614` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f0614` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f0614` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x1000051f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f0614` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000527, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f0618` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 56 | `0x7f061c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 57 | `0x7f0620` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 58 | `0x7f0624` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 59 | `0x7f0624` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f0624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f0624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f0624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f0624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f062c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x7f062c` | **CBRANCH** | `` | `(ram, 0x7f0704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7f0630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x7f0630` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x7f0630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f0630` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f0634` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 71 | `0x7f0638` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 72 | `0x7f0638` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f0638` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f0638` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f0638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f0638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f063c` | **BRANCH** | `` | `(ram, 0x7f0708, 1)` | Unconditional jump to target address |
| 78 | `0x7f064c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x7f0658` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x7f0658` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7f0658` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100001f5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f0658` | **PTRADD** | `(unique, 0x10000537, 8)` | `(unique, 0x10000495, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7f0658` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000537, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7f065c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 85 | `0x7f0660` | **CBRANCH** | `` | `(ram, 0x7f06f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7f066c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x7f066c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f066c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x10000215, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f066c` | **PTRADD** | `(unique, 0x10000547, 8)` | `(unique, 0x100004ad, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7f066c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000547, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f066c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f066c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7f0670` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7f0670` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x10000205, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7f0670` | **PTRADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x100004c5, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7f0670` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x1000055f, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f0670` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7f0670` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7f0670` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x1000055f, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7f0670` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f0670` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x10000908, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7f0670` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 103 | `0x7f0670` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f8, 8)` | Load value from memory address |
| 104 | `0x7f0670` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000910, 8)` | Load value from memory address |
| 105 | `0x7f0674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f0680` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x7f0680` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7f0680` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7f0680` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f0680` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7f0680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f0684` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x10000994, 8), (register, 0x4008, 8)` | Direct function call |
| 113 | `0x7f0684` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x7f0684` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x7f0684` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x7f0684` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f0684` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f0684` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f0684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f0684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f0684` | **CAST** | `(unique, 0x10000994, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x7f0694` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 123 | `0x7f0698` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x7f06a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 125 | `0x7f06a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f06a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000984, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f06a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f06a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f06a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f06a0` | **COPY** | `(unique, 0x10000984, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 131 | `0x7f06a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 132 | `0x7f06ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x7f06ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x7f06b0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 135 | `0x7f06b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5040, 4), (register, 0x5020, 4)` | Direct function call |
| 136 | `0x7f06b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f06b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f06b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7f06b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7f06b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7f06b8` | **COPY** | `(unique, 0x10000938, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 142 | `0x7f06bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x7f06bc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7f06bc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7f06bc` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7f06bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7f06c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x7f06c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7f06cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x259, 2)` | Integer equality comparison (==) |
| 150 | `0x7f06d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x7f06dc` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 152 | `0x7f06dc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001dd, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7f06dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 154 | `0x7f06dc` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0x864e84, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7f06dc` | **CAST** | `(unique, 0x1000099c, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 156 | `0x7f06e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 157 | `0x7f06e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 158 | `0x7f06e8` | **CBRANCH** | `` | `(ram, 0x7f0814, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7f06f0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 160 | `0x7f06f4` | **BRANCH** | `` | `(ram, 0x7f0830, 1)` | Unconditional jump to target address |
| 161 | `0x7f06f8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x7f06f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7f0700` | **BRANCH** | `` | `(ram, 0x7f08c4, 1)` | Unconditional jump to target address |
| 164 | `0x7f0704` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x7f0704` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7f0704` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7f0704` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7f0704` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7f0704` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x100007f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7f0704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000889, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7f0708` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7f0708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7f0708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7f0708` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7f0708` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7f0708` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7f0710` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 178 | `0x7f0718` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 179 | `0x7f0718` | **CBRANCH** | `` | `(ram, 0x7f0728, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7f0720` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 181 | `0x7f0724` | **BRANCH** | `` | `(ram, 0x7f0744, 1)` | Unconditional jump to target address |
| 182 | `0x7f0730` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 183 | `0x7f0734` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 184 | `0x7f0738` | **CBRANCH** | `` | `(ram, 0x7f0748, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7f0740` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 186 | `0x7f0744` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 187 | `0x7f0744` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7f0748` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x7f0748` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7f0748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7f074c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 192 | `0x7f0750` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 193 | `0x7f0758` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 194 | `0x7f0758` | **CBRANCH** | `` | `(ram, 0x7f0768, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7f0760` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 196 | `0x7f0764` | **BRANCH** | `` | `(ram, 0x7f0784, 1)` | Unconditional jump to target address |
| 197 | `0x7f0770` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 198 | `0x7f0774` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 199 | `0x7f0778` | **CBRANCH** | `` | `(ram, 0x7f0788, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7f0780` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 201 | `0x7f0784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 202 | `0x7f0784` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7f0788` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7f0798` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 205 | `0x7f07a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 206 | `0x7f07a4` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 207 | `0x7f07a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 208 | `0x7f07ac` | **CBRANCH** | `` | `(ram, 0x7f07c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x7f07b0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 210 | `0x7f07b8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 211 | `0x7f07b8` | **CBRANCH** | `` | `(ram, 0x7f07bc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7f07b8` | **COPY** | `(unique, 0x1000095c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 213 | `0x7f07b8` | **COPY** | `(unique, 0x10000960, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 214 | `0x7f07bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 215 | `0x7f07bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000095c, 4), (unique, 0x10000960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7f07c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 217 | `0x7f07c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7f07c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7f07c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7f07c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7f07c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7f07e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0xfff, 4)` | Bitwise AND |
| 223 | `0x7f07e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x7f07e4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 225 | `0x7f07e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x40c8f5c3, 4)` | Floating-point multiplication |
| 226 | `0x7f07ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 227 | `0x7f07f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 228 | `0x7f07f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7f07f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7f07f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7f07f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f07f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f0800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 234 | `0x7f0800` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 235 | `0x7f0804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 236 | `0x7f0804` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f0804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f0804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7f0804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7f0808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x7f0808` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7f0808` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000325, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7f081c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 244 | `0x7f0820` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 245 | `0x7f0824` | **CBRANCH** | `` | `(ram, 0x7f0834, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7f082c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 247 | `0x7f0830` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 248 | `0x7f0830` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7f0834` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7f0844` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 251 | `0x7f084c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 252 | `0x7f0850` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 253 | `0x7f0858` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 254 | `0x7f0858` | **CBRANCH** | `` | `(ram, 0x7f0864, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7f085c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 256 | `0x7f0860` | **BRANCH** | `` | `(ram, 0x7f087c, 1)` | Unconditional jump to target address |
| 257 | `0x7f086c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 258 | `0x7f0870` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 259 | `0x7f0874` | **CBRANCH** | `` | `(ram, 0x7f087c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 260 | `0x7f0878` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 261 | `0x7f087c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7f0880` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x7f0880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7f0888` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7f088c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 266 | `0x7f088c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7f088c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7f088c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7f088c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7f0890` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 271 | `0x7f0894` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000938, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 272 | `0x7f089c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 273 | `0x7f089c` | **CBRANCH** | `` | `(ram, 0x7f08a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 274 | `0x7f08a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 275 | `0x7f08a4` | **BRANCH** | `` | `(ram, 0x7f08c0, 1)` | Unconditional jump to target address |
| 276 | `0x7f08b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000938, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 277 | `0x7f08b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 278 | `0x7f08b8` | **CBRANCH** | `` | `(ram, 0x7f08c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7f08bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 280 | `0x7f08c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 281 | `0x7f08c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7f08c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7f08c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7f08c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7f08c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7f08c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7f08c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7f08c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7f08c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7f08c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7f08c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7f08cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 293 | `0x7f08d0` | **CBRANCH** | `` | `(ram, 0x7f08e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7f08d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 295 | `0x7f08dc` | **BRANCH** | `` | `(ram, 0x7f08f8, 1)` | Unconditional jump to target address |
| 296 | `0x7f08ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 297 | `0x7f08ec` | **CBRANCH** | `` | `(ram, 0x7f0900, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7f08f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 299 | `0x7f08f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 300 | `0x7f08f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7f08fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 302 | `0x7f08fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7f08fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7f08fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7f0900` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 306 | `0x7f0900` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7f0900` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7f0900` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7f0900` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7f0900` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7f0900` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7f0900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000711, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7f090c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x7f090c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7f0910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x259, 2)` | Integer equality comparison (==) |
| 316 | `0x7f0914` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 317 | `0x7f0918` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 318 | `0x7f091c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7f091c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a4, 8)` | Load value from memory address |
| 320 | `0x7f091c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0x864e94, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7f091c` | **CAST** | `(unique, 0x100009a4, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 322 | `0x7f0920` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 323 | `0x7f0924` | **CBRANCH** | `` | `(ram, 0x7f093c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 324 | `0x7f0930` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7f0930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8)` | Load value from memory address |
| 326 | `0x7f0930` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0x864e8c, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7f0930` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 328 | `0x7f0938` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 329 | `0x7f0938` | **CBRANCH** | `` | `(ram, 0x7f0940, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 330 | `0x7f093c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 331 | `0x7f093c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7f093c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7f093c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7f093c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7f093c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7f0940` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7f0940` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7f0940` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7f0944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 340 | `0x7f0944` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7f0944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7f0944` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7f0944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7f0944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7f0950` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 346 | `0x7f0950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7f0950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7f0950` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7f0950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7f0950` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7f0958` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 352 | `0x7f0958` | **CBRANCH** | `` | `(ram, 0x7f0afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x7f095c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x7f095c` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7f095c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x7f0960` | **INT_EQUAL** | `(unique, 0x100008d2, 1)` | `(unique, 0x100008ca, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 357 | `0x7f0960` | **CBRANCH** | `` | `(ram, 0x7f097c, 1), (unique, 0x100008d2, 1)` | Conditional branch based on boolean condition |
| 358 | `0x7f0960` | **MULTIEQUAL** | `(unique, 0x100008ca, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7f0960` | **MULTIEQUAL** | `(unique, 0x100008d3, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7f0960` | **MULTIEQUAL** | `(unique, 0x100008db, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7f0960` | **MULTIEQUAL** | `(unique, 0x100008df, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7f0960` | **MULTIEQUAL** | `(unique, 0x100008e0, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7f0960` | **MULTIEQUAL** | `(unique, 0x100008e4, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7f0964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (unique, 0x100008ca, 8)` | Direct function call |
| 365 | `0x7f0964` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100008d3, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7f0964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100008db, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7f0964` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x100008df, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7f0964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008e0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7f0964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008e4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7f0968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x7f0968` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7f0968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7f0970` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7f0970` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7f0970` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7f0970` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x10000928, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7f0970` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 378 | `0x7f0970` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000920, 8)` | Load value from memory address |
| 379 | `0x7f0970` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000930, 8)` | Load value from memory address |
| 380 | `0x7f0978` | **BRANCH** | `` | `(ram, 0x7f09a4, 1)` | Unconditional jump to target address |
| 381 | `0x7f0988` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 382 | `0x7f0988` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x7f0988` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 384 | `0x7f098c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| 385 | `0x7f0990` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x7f0990` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7f0990` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7f0990` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7f0990` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7f0990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000811, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7f0994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7f0998` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009bd, 8)` | Direct function call |
| 393 | `0x7f0998` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x7f0998` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7f0998` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7f0998` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x100008df, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7f0998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008e0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7f0998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008e4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7f0998` | **CAST** | `(unique, 0x100009bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 400 | `0x7f099c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x7f09a4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x7f09a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7f09a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7f09a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7f09a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7f09a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7f09a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7f09a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7f09a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7f09ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 411 | `0x7f09ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7f09ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7f09ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7f09ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7f09ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7f09ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7f09ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7f09b0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x7f09b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb84, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7f09bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 421 | `0x7f09bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7f09bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7f09bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7f09bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7f09bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7f09bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7f09bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7f09c8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 429 | `0x7f09c8` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 430 | `0x7f09cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 431 | `0x7f09cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7f09cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7f09cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7f09cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7f09cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7f09cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7f09cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7f09d0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 439 | `0x7f09d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 440 | `0x7f09d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7f09d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7f09d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7f09d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7f09d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7f09d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7f09d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7f09dc` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 448 | `0x7f09dc` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 449 | `0x7f09dc` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 450 | `0x7f09e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x7f09e4` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7f09e4` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7f09e4` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7f09e4` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7f09e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000821, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7f09e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7f09ec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100009c5, 8)` | Direct function call |
| 458 | `0x7f09ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x7f09ec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x7f09ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x7f09ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7f09ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7f09ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7f09ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7f09ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7f09ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7f09ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7f09ec` | **CAST** | `(unique, 0x100009c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 469 | `0x7f0a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x7f0a04` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7f0a04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003dd, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7f0a08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x7f0a08` | **CBRANCH** | `` | `(ram, 0x7f0a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7f0a08` | **COPY** | `(unique, 0x10000970, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 475 | `0x7f0a08` | **COPY** | `(unique, 0x10000978, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 476 | `0x7f0a08` | **COPY** | `(unique, 0x10000980, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 477 | `0x7f0a0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 478 | `0x7f0a0c` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7f0a0c` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7f0a0c` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7f0a0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000741, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7f0a14` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 483 | `0x7f0a18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x7f0a18` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7f0a18` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7f0a18` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7f0a18` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7f0a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000839, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7f0a1c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 490 | `0x7f0a1c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 491 | `0x7f0a20` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 492 | `0x7f0a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x259, 2)` | Integer inequality comparison (!=) |
| 493 | `0x7f0a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7f0a2c` | **CBRANCH** | `` | `(ram, 0x7f0a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x7f0a2c` | **COPY** | `(unique, 0x10000964, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 496 | `0x7f0a2c` | **COPY** | `(unique, 0x10000968, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 497 | `0x7f0a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 498 | `0x7f0a30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000964, 4), (unique, 0x10000968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x7f0a38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x7f0a38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000093c, 8), (unique, 0x10000944, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7f0a38` | **COPY** | `(unique, 0x1000093c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 502 | `0x7f0a38` | **COPY** | `(unique, 0x10000944, 8)` | `(unique, 0x100009cd, 8)` | Direct copy/assignment of a value |
| 503 | `0x7f0a38` | **CAST** | `(unique, 0x100009cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 504 | `0x7f0a3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 505 | `0x7f0a3c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 506 | `0x7f0a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 507 | `0x7f0a40` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 508 | `0x7f0a44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000761, 8)` | Load value from memory address |
| 509 | `0x7f0a44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 510 | `0x7f0a44` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7f0a44` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7f0a44` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7f0a44` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7f0a44` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7f0a44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000617, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7f0a48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 517 | `0x7f0a48` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7f0a48` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7f0a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7f0a4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 521 | `0x7f0a4c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 522 | `0x7f0a54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 523 | `0x7f0a58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 524 | `0x7f0a5c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 525 | `0x7f0a60` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 526 | `0x7f0a60` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 527 | `0x7f0a60` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 528 | `0x7f0a68` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100009d5, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 529 | `0x7f0a68` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 530 | `0x7f0a68` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 531 | `0x7f0a68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x7f0a68` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 533 | `0x7f0a68` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 534 | `0x7f0a68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000970, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7f0a68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000978, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7f0a68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000980, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7f0a68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7f0a68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7f0a68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7f0a68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000988, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7f0a68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7f0a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7f0a68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7f0a68` | **COPY** | `(unique, 0x10000988, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 545 | `0x7f0a68` | **CAST** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 546 | `0x7f0a74` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 547 | `0x7f0a80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 548 | `0x7f0a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 549 | `0x7f0a84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 550 | `0x7f0a84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 551 | `0x7f0a88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 552 | `0x7f0a88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 553 | `0x7f0a8c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 554 | `0x7f0a8c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 555 | `0x7f0a8c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 556 | `0x7f0a94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 557 | `0x7f0a94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7f0a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000970, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7f0a94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7f0a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000978, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7f0a94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7f0a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000980, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7f0a94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7f0a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7f0a94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7f0a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7f0a94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7f0a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7f0a94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7f0a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7f0a94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7f0a94` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7f0a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7f0a94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7f0a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7f0a94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7f0a98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 578 | `0x7f0a9c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 579 | `0x7f0aac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 580 | `0x7f0ab0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 581 | `0x7f0ab0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7f0ab0` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7f0ab0` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7f0ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000779, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7f0ab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 586 | `0x7f0ab8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 587 | `0x7f0abc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000647, 8)` | Load value from memory address |
| 588 | `0x7f0abc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 589 | `0x7f0abc` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7f0abc` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7f0abc` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7f0abc` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7f0abc` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7f0abc` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7f0abc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000064f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7f0abc` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x1000065f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7f0abc` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7f0abc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000851, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7f0ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x259, 2)` | Integer inequality comparison (!=) |
| 600 | `0x7f0ac8` | **CBRANCH** | `` | `(ram, 0x7f0acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 601 | `0x7f0ac8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 602 | `0x7f0acc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x7f0acc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7f0acc` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7f0acc` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7f0acc` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x1000066f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7f0acc` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x100007a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7f0acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000861, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7f0ad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 610 | `0x7f0ad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 611 | `0x7f0ad8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 612 | `0x7f0adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 613 | `0x7f0adc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 614 | `0x7f0ae0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 615 | `0x7f0ae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 616 | `0x7f0ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7f0af8` | **CALL** | `` | `(ram, 0x7f032c, 8), (unique, 0x1000017b, 4), (unique, 0x100009dd, 8),...` | Direct function call |
| 618 | `0x7f0af8` | **SUBPIECE** | `(unique, 0x1000017b, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 619 | `0x7f0af8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7f0af8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7f0af8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7f0af8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7f0af8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7f0af8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7f0af8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7f0af8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7f0af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7f0af8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7f0af8` | **CAST** | `(unique, 0x100009dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 630 | `0x7f0afc` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 631 | `0x7f0afc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 632 | `0x7f0afc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 633 | `0x7f0b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 634 | `0x7f0b18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 635 | `0x7f0b18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 636 | `0x7f0b18` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 637 | `0x7f0b18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 638 | `0x7f0b18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 639 | `0x7f0b18` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 640 | `0x7f0b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 641 | `0x7f0b18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 642 | `0x7f0b18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 643 | `0x7f0b18` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 644 | `0x7f0b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 645 | `0x7f0b18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 646 | `0x7f0b18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 647 | `0x7f0b18` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 648 | `0x7f0b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_MULT | Integer multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5180, 4) | ? | — | 596 | 659 | 63 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1077 | 2999 | 1922 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1071 | 2999 | 1928 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1443 | 2999 | 1556 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1161 | 1379 | 218 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1108 | 1410 | 302 |
| fVar14 | (register, 0x5160, 4) | ? | — | 594 | 657 | 63 |
| fVar13 | (unique, 0x10000964, 4) | ? | — | 4375 | 5379 | 1004 |
| fVar13 | (unique, 0x10000968, 4) | ? | — | 4375 | 5380 | 1005 |
| fVar13 | (register, 0x5000, 4) | ? | — | 593 | 4375 | 3782 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1011 | 1422 | 411 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1136 | 1379 | 243 |
| fVar13 | (register, 0x5040, 4) | ? | — | 748 | 3003 | 2255 |
| fVar13 | (register, 0x5040, 4) | ? | — | 686 | 3003 | 2317 |
| fVar13 | (register, 0x5040, 4) | ? | — | 731 | 3003 | 2272 |
| fVar13 | (register, 0x5120, 4) | ? | — | 442 | 478 | 36 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 616 | 661 | 45 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1188 | 4266 | 3078 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1181 | 4266 | 3085 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1103 | 4266 | 3163 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1379 | 4266 | 2887 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1005 | 1103 | 98 |
| fVar12 | (register, 0x5000, 4) | ? | — | 468 | 469 | 1 |
| fVar12 | (register, 0x5020, 4) | ? | — | 985 | 1504 | 519 |
| fVar12 | (register, 0x5020, 4) | ? | — | 207 | 2852 | 2645 |
| fVar12 | (register, 0x5020, 4) | ? | — | 201 | 2852 | 2651 |
| fVar12 | (register, 0x5020, 4) | ? | — | 906 | 2852 | 1946 |
| fVar12 | (register, 0x5020, 4) | ? | — | 213 | 852 | 639 |
| fVar12 | (register, 0x5040, 4) | ? | — | 615 | 5386 | 4771 |
| fVar12 | (register, 0x5100, 4) | ? | — | 431 | 468 | 37 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 963 | 4549 | 3586 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 423 | 4485 | 4062 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 495 | 1513 | 1018 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 640 | 4555 | 3915 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 640 | 1518 | 878 |
| this | (register, 0x4000, 8) | ? | — | 56 | 5399 | 5343 |
| local_90 | (unique, 0x10000970, 4) | ? | — | 4416 | 5382 | 966 |
| local_90 | (register, 0x5020, 4) | ? | — | 754 | 4418 | 3664 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4416 | 4423 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4417 | 4417 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4417 | 4423 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4418 | 4418 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 56 | 5389 | 5333 |
| local_70 | (unique, 0x100008d3, 8) | ? | — | 4565 | 5342 | 777 |
| local_70 | (register, 0x4040, 8) | ? | — | 4557 | 5353 | 796 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4556 | 4556 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4556 | 4580 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4562 | 4578 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4563 | 4578 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4557 | 4557 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4549 | 4558 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4558 | 4559 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4559 | 4580 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4564 | 4578 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4564 | 5342 | 778 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4560 | 4580 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4560 | 4561 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4561 | 5342 | 781 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4565 | 4581 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4566 | 5363 | 797 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4566 | 4581 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4567 | 4581 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4567 | 4568 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4568 | 4569 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4569 | 4570 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4570 | 4570 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4551 | 4571 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4571 | 4579 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4553 | 4572 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4572 | 4572 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4555 | 4579 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4573 | 4574 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4573 | 4579 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4574 | 4574 | 0 |
| uVar4 | (register, 0x4000, 4) | ? | — | 669 | 670 | 1 |
| iVar3 | (register, 0x4000, 2) | ? | — | 1315 | 1318 | 3 |
| local_80 | (register, 0x4040, 8) | ? | — | 4513 | 5360 | 847 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4485 | 4513 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4499 | 4513 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4499 | 4500 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4500 | 4501 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4501 | 4502 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4502 | 4503 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4478 | 4511 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4504 | 4504 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4487 | 4511 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4505 | 4506 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4505 | 4511 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4506 | 4506 | 0 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 5307 | 5375 | 68 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1784 | 5167 | 3383 |
| pCVar2 | (unique, 0x1000093c, 8) | ? | — | 1784 | 5373 | 3589 |
| pCVar2 | (unique, 0x10000944, 8) | ? | — | 1784 | 5374 | 3590 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1786 | 5115 | 3329 |
| pCVar1 | (unique, 0x1000094c, 8) | ? | — | 1786 | 5375 | 3589 |
| pCVar1 | (unique, 0x10000954, 8) | ? | — | 1786 | 5376 | 3590 |
| fVar11 | (unique, 0x10000938, 4) | ? | — | 1161 | 5372 | 4211 |
| fVar11 | (unique, 0x1000095c, 4) | ? | — | 4242 | 5377 | 1135 |
| fVar11 | (unique, 0x10000960, 4) | ? | — | 4242 | 5378 | 1136 |
| fVar11 | (register, 0x5000, 4) | ? | — | 973 | 1505 | 532 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1218 | 4306 | 3088 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1212 | 4306 | 3094 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1348 | 4306 | 2958 |
| fVar11 | (register, 0x5000, 4) | ? | — | 179 | 4159 | 3980 |
| fVar11 | (register, 0x5000, 4) | ? | — | 170 | 4159 | 3989 |
| fVar11 | (register, 0x5000, 4) | ? | — | 912 | 4159 | 3247 |
| fVar11 | (register, 0x5000, 4) | ? | — | 334 | 4242 | 3908 |
| fVar11 | (register, 0x5000, 4) | ? | — | 454 | 469 | 15 |
| fVar11 | (register, 0x5020, 4) | ? | — | 595 | 5384 | 4789 |
| fVar11 | (register, 0x5040, 4) | ? | — | 251 | 2994 | 2743 |
| fVar11 | (register, 0x5040, 4) | ? | — | 245 | 2994 | 2749 |
| fVar11 | (register, 0x5040, 4) | ? | — | 873 | 2994 | 2121 |
| fVar11 | (register, 0x5040, 4) | ? | — | 277 | 5377 | 5100 |
| fVar10 | (register, 0x5000, 4) | ? | — | 985 | 4260 | 3275 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1306 | 4326 | 3020 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1256 | 4329 | 3073 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1285 | 4326 | 3041 |
| fVar10 | (register, 0x5000, 4) | ? | — | 340 | 4212 | 3872 |
| fVar10 | (register, 0x5000, 4) | ? | — | 266 | 4228 | 3962 |
| fVar10 | (register, 0x5000, 4) | ? | — | 334 | 4212 | 3878 |
| fVar10 | (register, 0x5000, 4) | ? | — | 251 | 4228 | 3977 |
| fVar10 | (register, 0x5000, 4) | ? | — | 218 | 4228 | 4010 |
| fVar10 | (register, 0x5000, 4) | ? | — | 146 | 4205 | 4059 |
| fVar10 | (register, 0x5000, 4) | ? | — | 380 | 394 | 14 |
| fVar10 | (register, 0x5000, 4) | ? | — | 440 | 461 | 21 |
| fVar10 | (register, 0x5000, 4) | ? | — | 593 | 5382 | 4789 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1218 | 4301 | 3083 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1155 | 4176 | 3021 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1128 | 4175 | 3047 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1092 | 4175 | 3083 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1077 | 4174 | 3097 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1410 | 4175 | 2765 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1449 | 4176 | 2727 |
| fVar10 | (register, 0x5100, 4) | ? | — | 218 | 4152 | 3934 |
| fVar10 | (register, 0x5100, 4) | ? | — | 207 | 4152 | 3945 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 526 | 5163 | 4637 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 84 | 5118 | 5034 |
| pFire | (register, 0x4008, 8) | ? | — | 62 | 5111 | 5049 |
| uVar8 | (register, 0x4048, 8) | ? | — | 923 | 5207 | 4284 |
| lVar7 | (register, 0x4040, 8) | ? | — | 1253 | 1284 | 31 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 834 | 5358 | 4524 |
| this_00 | (register, 0x4000, 8) | ? | — | 1310 | 1315 | 5 |
| frame | (unique, 0x100008ca, 8) | ? | — | 834 | 5340 | 4506 |
| frame | (register, 0x4000, 8) | ? | — | 1321 | 5340 | 4019 |
| frame | (register, 0x4000, 8) | ? | — | 399 | 5340 | 4941 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| pFire | CFire * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5040, 4) | 0x7f0830 | FLOAT_ADD@0x7f0830 |
| fVar13 | (register, 0x5000, 4) | 0x7f0a30 | FLOAT_MULT@0x7f0a3c, FLOAT_MULT@0x7f0a40, FLOAT_MULT@0x7f0a4c |
| fVar13 | (register, 0x5040, 4) | 0x7f0acc | FLOAT_MULT@0x7f0ad4, FLOAT_MULT@0x7f0ad8, FLOAT_MULT@0x7f0adc |
| fVar12 | (register, 0x5000, 4) | 0x7f08c0 | STORE@0x7f08c0 |
| fVar12 | (register, 0x5020, 4) | 0x7f0744 | FLOAT_ADD@0x7f0744 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7f0a94 | INDIRECT@0x7f0a94 |
| local_70 | (unique, 0x100008d3, 8) | 0x7f0960 | INDIRECT@0x7f0964 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7f0708 | INDIRECT@0x7f07f0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7f08c4 | INDIRECT@0x7f0944 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7f09a4 | INDIRECT@0x7f09ac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7f0a94 | INDIRECT@0x7f0a94 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7f09a4 | INDIRECT@0x7f09ac |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7f0a94 | INDIRECT@0x7f0a94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7f0a38 | PTRSUB@0x7f0a44, PTRSUB@0x7f0a44, PTRSUB@0x7f0a48 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f0610 | PTRSUB@0x7f0614, PTRSUB@0x7f0614 |
| fVar11 | (register, 0x5000, 4) | 0x7f08f8 | FLOAT_ADD@0x7f08f8 |
| fVar11 | (register, 0x5000, 4) | 0x7f0708 | FLOAT_ADD@0x7f0710, FLOAT_ADD@0x7f0730, FLOAT_SUB@0x7f074c |
| fVar11 | (register, 0x5000, 4) | 0x7f07bc | FLOAT_ADD@0x7f07bc |
| fVar11 | (register, 0x5040, 4) | 0x7f0784 | FLOAT_ADD@0x7f0784 |
| fVar10 | (register, 0x5000, 4) | 0x7f093c | STORE@0x7f093c |
| fVar10 | (register, 0x5000, 4) | 0x7f07c0 | STORE@0x7f07c0 |
| fVar10 | (register, 0x5000, 4) | 0x7f0788 | FLOAT_SUB@0x7f0798, MULTIEQUAL@0x7f07c0 |
| fVar10 | (register, 0x5100, 4) | 0x7f08c4 | FLOAT_LESSEQUAL@0x7f08cc, FLOAT_LESS@0x7f08ec, FLOAT_ADD@0x7f08f8 |
| fVar10 | (register, 0x5100, 4) | 0x7f087c | STORE@0x7f088c, MULTIEQUAL@0x7f08c4 |
| fVar10 | (register, 0x5100, 4) | 0x7f0834 | FLOAT_SUB@0x7f0844, MULTIEQUAL@0x7f087c |
| fVar10 | (register, 0x5100, 4) | 0x7f0748 | FLOAT_SUB@0x7f074c |
| frame | (unique, 0x100008ca, 8) | 0x7f0960 | INT_EQUAL@0x7f0960, CALL@0x7f0964 |

### SSA Def-Use Graph

Nodes: 145 | Edges: 399

## Decompiler AST

Nodes: 1363 | Edges: 1362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f05a8 | — |
| block_1 | BlockNode | B1 | 0x7f0640 | — |
| block_2 | BlockNode | B2 | 0x7f06f8 | — |
| block_3 | BlockNode | B3 | 0x7f0664 | — |
| block_4 | BlockNode | B4 | 0x7f0814 | — |
| block_5 | BlockNode | B5 | 0x7f0828 | — |
| block_6 | BlockNode | B6 | 0x7f06ec | — |
| block_7 | BlockNode | B7 | 0x7f0830 | — |
| block_8 | BlockNode | B8 | 0x7f0834 | — |
| block_9 | BlockNode | B9 | 0x7f0864 | — |
| block_10 | BlockNode | B10 | 0x7f0878 | — |
| block_11 | BlockNode | B11 | 0x7f085c | — |
| block_12 | BlockNode | B12 | 0x7f087c | — |
| block_13 | BlockNode | B13 | 0x7f08a8 | — |
| block_14 | BlockNode | B14 | 0x7f08bc | — |
| block_15 | BlockNode | B15 | 0x7f08a0 | — |
| block_16 | BlockNode | B16 | 0x7f08c0 | — |
| block_17 | BlockNode | B17 | 0x7f08c4 | — |
| block_18 | BlockNode | B18 | 0x7f08e0 | — |
| block_19 | BlockNode | B19 | 0x7f08f0 | — |
| block_20 | BlockNode | B20 | 0x7f08d4 | — |
| block_21 | BlockNode | B21 | 0x7f08f8 | — |
| block_22 | BlockNode | B22 | 0x7f0900 | — |
| block_23 | BlockNode | B23 | 0x7f0928 | — |
| block_24 | BlockNode | B24 | 0x7f093c | — |
| block_25 | BlockNode | B25 | 0x7f0940 | — |
| block_26 | BlockNode | B26 | 0x7f0afc | — |
| block_27 | BlockNode | B27 | 0x7f095c | — |
| block_28 | BlockNode | B28 | 0x7f05e8 | — |
| block_29 | BlockNode | B29 | 0x7f0afc | — |
| block_30 | BlockNode | B30 | 0x7f05ec | — |
| block_31 | BlockNode | B31 | 0x7f0afc | — |
| block_32 | BlockNode | B32 | 0x7f0600 | — |
| block_33 | BlockNode | B33 | 0x7f0610 | — |
| block_34 | BlockNode | B34 | 0x7f0610 | — |
| block_35 | BlockNode | B35 | 0x7f0704 | — |
| block_36 | BlockNode | B36 | 0x7f0630 | — |
| block_37 | BlockNode | B37 | 0x7f0708 | — |
| block_38 | BlockNode | B38 | 0x7f0728 | — |
| block_39 | BlockNode | B39 | 0x7f073c | — |
| block_40 | BlockNode | B40 | 0x7f071c | — |
| block_41 | BlockNode | B41 | 0x7f0744 | — |
| block_42 | BlockNode | B42 | 0x7f0748 | — |
| block_43 | BlockNode | B43 | 0x7f0768 | — |
| block_44 | BlockNode | B44 | 0x7f077c | — |
| block_45 | BlockNode | B45 | 0x7f075c | — |
| block_46 | BlockNode | B46 | 0x7f0784 | — |
| block_47 | BlockNode | B47 | 0x7f0788 | — |
| block_48 | BlockNode | B48 | 0x7f07b0 | — |
| block_49 | BlockNode | B49 | 0x7f07b8 | — |
| block_50 | BlockNode | B50 | 0x7f07bc | — |
| block_51 | BlockNode | B51 | 0x7f07c0 | — |
| block_52 | BlockNode | B52 | 0x7f0960 | — |
| block_53 | BlockNode | B53 | 0x7f097c | — |
| block_54 | BlockNode | B54 | 0x7f0964 | — |
| block_55 | BlockNode | B55 | 0x7f09a4 | — |
| block_56 | BlockNode | B56 | 0x7f0a0c | — |
| block_57 | BlockNode | B57 | 0x7f0a2c | — |
| block_58 | BlockNode | B58 | 0x7f0a30 | — |
| block_59 | BlockNode | B59 | 0x7f0a38 | — |
| block_60 | BlockNode | B60 | 0x7f0a38 | — |
| block_61 | BlockNode | B61 | 0x7f0a94 | — |
| block_62 | BlockNode | B62 | 0x7f0ac8 | — |
| block_63 | BlockNode | B63 | 0x7f0acc | — |
| stmt_0 | StmtNode | assignment | 0x7f05a8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f05d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f05d8 | 2 |
| expr_5 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f05d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000681, 8) (unique, 0x100004d7, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f05d8 | 4 |
| expr_9 | ExprNode | (unique, 0x100007b1, 8) (unique, 0x10000681, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f05d8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007b1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7f05dc | 6 |
| expr_13 | ExprNode | (unique, 0x1000098c, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f05dc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f05dc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f05dc | 9 |
| expr_19 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f05dc | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f05dc | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f05dc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000098c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f05e0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7f05e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7f0640, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f05e8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7f05e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f0afc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7f05ec | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f05ec | 18 |
| expr_37 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f05ec | 19 |
| expr_39 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f05ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000691, 8) (unique, 0x100004e7, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f05ec | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000691, 8), (const, 0x5a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f05f0 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 1) (unique, 0x100009b4, 1), (const, 0xf8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f05f0 | 23 |
| expr_47 | ExprNode | (unique, 0x100009b4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f05f8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x18, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7f05fc | 25 |
| expr_51 | ExprNode | None (ram, 0x7f0afc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7f0600 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f0600 | 27 |
| expr_55 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f0600 | 28 |
| expr_57 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f0600 | 29 |
| expr_59 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f0600 | 30 |
| expr_61 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x100006a1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f0600 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007c9, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7f0604 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000507, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7f0604 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f0604 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f0604 | 35 |
| expr_71 | ExprNode | (unique, 0x10000265, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f0604 | 36 |
| expr_73 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f0604 | 37 |
| expr_75 | ExprNode | (unique, 0x10000507, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f0604 | 38 |
| expr_77 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f0604 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000050f, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f0608 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f060c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7f0610 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f0610 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000094c, 8), (unique, 0x10000954, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f0610 | 44 |
| expr_89 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f0610 | 45 |
| expr_91 | ExprNode | (unique, 0x10000954, 8) (unique, 0x100009b5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f0610 | 46 |
| expr_93 | ExprNode | (unique, 0x100009b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7f0614 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006b9, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7f0614 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f0614 | 49 |
| expr_99 | ExprNode | (unique, 0x10000285, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f0614 | 50 |
| expr_101 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f0614 | 51 |
| expr_103 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f0614 | 52 |
| expr_105 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f0614 | 53 |
| expr_107 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x1000051f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f0614 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000527, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f0618 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f061c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f0620 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | call | 0x7f0624 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x7f0624 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f0624 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f0624 | 61 |
| expr_123 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f0624 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f0624 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f062c | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x7f062c | 65 |
| expr_131 | ExprNode | None (ram, 0x7f0704, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7f0630 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7f0630 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f0630 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f0630 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f0634 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x7f0638 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x7f0638 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xaa, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f0638 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f0638 | 74 |
| expr_149 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xaa, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f0638 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f0638 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7f063c | 77 |
| expr_155 | ExprNode | None (ram, 0x7f0708, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f064c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7f0658 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f0658 | 80 |
| expr_161 | ExprNode | (unique, 0x100001f5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f0658 | 81 |
| expr_163 | ExprNode | (unique, 0x10000495, 8) (unique, 0x100001f5, 8), (const, 0x178, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f0658 | 82 |
| expr_165 | ExprNode | (unique, 0x10000537, 8) (unique, 0x10000495, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x7f0658 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000537, 8), (const, 0xe, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f065c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x12, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x7f0660 | 85 |
| expr_171 | ExprNode | None (ram, 0x7f06f8, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7f066c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f066c | 87 |
| expr_175 | ExprNode | (unique, 0x10000215, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f066c | 88 |
| expr_177 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x10000215, 8), (const, 0x178, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f066c | 89 |
| expr_179 | ExprNode | (unique, 0x10000547, 8) (unique, 0x100004ad, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x7f066c | 90 |
| expr_181 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000547, 8), (const, 0x168, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f066c | 91 |
| expr_183 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x1000054f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f066c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c9, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f0670 | 93 |
| expr_187 | ExprNode | (unique, 0x10000205, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f0670 | 94 |
| expr_189 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x10000205, 8), (const, 0x178, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f0670 | 95 |
| expr_191 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100004c5, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x7f0670 | 96 |
| expr_193 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x1000055f, 8), (const, 0x168, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f0670 | 97 |
| expr_195 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x100008e8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f0670 | 98 |
| expr_197 | ExprNode | (unique, 0x100008f8, 8) (unique, 0x100008f0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f0670 | 99 |
| expr_199 | ExprNode | (unique, 0x10000900, 8) (unique, 0x1000055f, 8), (const, 0x168, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f0670 | 100 |
| expr_201 | ExprNode | (unique, 0x10000908, 8) (unique, 0x10000900, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f0670 | 101 |
| expr_203 | ExprNode | (unique, 0x10000910, 8) (unique, 0x10000908, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f0670 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | load | 0x7f0670 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100008f8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7f0670 | 104 |
| expr_209 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000910, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f0674 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7f0680 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f0680 | 107 |
| expr_215 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f0680 | 108 |
| expr_217 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f0680 | 109 |
| expr_219 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x1000056f, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f0680 | 110 |
| expr_221 | ExprNode | (unique, 0x100007e1, 8) (unique, 0x100006e1, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f0680 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007e1, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | call | 0x7f0684 | 112 |
| expr_225 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x10000994, 8), (register, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x7f0684 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f0684 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f0684 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f0684 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x3c3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f0684 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x3c3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f0684 | 118 |
| expr_237 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3c3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f0684 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f0684 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f0684 | 121 |
| expr_243 | ExprNode | (unique, 0x10000994, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f0694 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f0698 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff90, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x7f06a0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x7f06a0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3d9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f06a0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000984, 4), (const, 0x3d9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f06a0 | 127 |
| expr_255 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3d9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f06a0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f06a0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f06a0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000984, 4) (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f06a8 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f06ac | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f06ac | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f06b0 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | call | 0x7f06b8 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x7f06b8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3ed, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f06b8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3ed, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f06b8 | 138 |
| expr_277 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3ed, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f06b8 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3ed, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f06b8 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3ed, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f06b8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000938, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_284 | StmtNode | load | 0x7f06bc | 142 |
| expr_285 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f06bc | 143 |
| expr_287 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f06bc | 144 |
| expr_289 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f06bc | 145 |
| expr_291 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x1000057f, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f06bc | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006f1, 8), (const, 0x32, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7f06c4 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f06c4 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb80, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f06cc | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x259, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f06d4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f06dc | 151 |
| expr_303 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f06dc | 152 |
| expr_305 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001dd, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_306 | StmtNode | load | 0x7f06dc | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000099c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f06dc | 154 |
| expr_309 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0x864e84, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f06dc | 155 |
| expr_311 | ExprNode | (unique, 0x1000099c, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f06e0 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f06e8 | 157 |
| expr_315 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7f06e8 | 158 |
| expr_317 | ExprNode | None (ram, 0x7f0814, 1), (unique, 0x2b00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f06f0 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7f06f4 | 160 |
| expr_321 | ExprNode | None (ram, 0x7f0830, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7f06f8 | 161 |
| expr_323 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f06f8 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb80, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x7f0700 | 163 |
| expr_327 | ExprNode | None (ram, 0x7f08c4, 1) | — | — |
| stmt_328 | StmtNode | load | 0x7f0704 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f0704 | 165 |
| expr_331 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f0704 | 166 |
| expr_333 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f0704 | 167 |
| expr_335 | ExprNode | (unique, 0x10000701, 8) (unique, 0x1000058f, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f0704 | 168 |
| expr_337 | ExprNode | (unique, 0x100007f9, 8) (unique, 0x10000701, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f0704 | 169 |
| expr_339 | ExprNode | (unique, 0x10000889, 8) (unique, 0x100007f9, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f0704 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000889, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f0708 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f0708 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7f0708 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7f0708 | 174 |
| expr_349 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f0708 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f0708 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f0710 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f0718 | 178 |
| expr_357 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x7f0718 | 179 |
| expr_359 | ExprNode | None (ram, 0x7f0728, 1), (unique, 0x2b00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f0720 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x7f0724 | 181 |
| expr_363 | ExprNode | None (ram, 0x7f0744, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f0730 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f0734 | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x7f0738 | 184 |
| expr_369 | ExprNode | None (ram, 0x7f0748, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f0740 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f0744 | 186 |
| expr_373 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f0744 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | load | 0x7f0748 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f0748 | 189 |
| expr_379 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f0748 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb80, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f074c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f0750 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f0758 | 193 |
| expr_387 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x7f0758 | 194 |
| expr_389 | ExprNode | None (ram, 0x7f0768, 1), (unique, 0x2b00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f0760 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x7f0764 | 196 |
| expr_393 | ExprNode | None (ram, 0x7f0784, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f0770 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f0774 | 198 |
| expr_397 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7f0778 | 199 |
| expr_399 | ExprNode | None (ram, 0x7f0788, 1), (register, 0x100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f0780 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f0784 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f0784 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f0788 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f0798 | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f07a0 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f07a4 | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f07a8 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x7f07ac | 208 |
| expr_417 | ExprNode | None (ram, 0x7f07c0, 1), (register, 0x100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f07b0 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f07b8 | 210 |
| expr_421 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x7f07b8 | 211 |
| expr_423 | ExprNode | None (ram, 0x7f07bc, 1), (unique, 0x4100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f07b8 | 212 |
| expr_425 | ExprNode | (unique, 0x1000095c, 4) (register, 0x5040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f07b8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000960, 4) (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f07bc | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f07bc | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (unique, 0x1000095c, 4), (unique, 0x10000960, 4) | — | — |
| stmt_432 | StmtNode | store | 0x7f07c0 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f07c0 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f05a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7f05d8 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f05d8 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f05d8 | (unique, 0x10000681, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f05d8 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x0, 8)) | (unique, 0x100007b1, 8) | (unique, 0x10000681, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f05d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7f05dc | (unique, 0x1000098c, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x1000098c, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 7 | 0x7f05dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x33, 4) | inferred |
| 8 | 0x7f05dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x33, 4) | inferred |
| 9 | 0x7f05dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x33, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x33, 4) | inferred |
| 10 | 0x7f05dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 11 | 0x7f05dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 12 | 0x7f05dc | (register, 0x4000, 8) = cast((unique, 0x1000098c, 8)) | (register, 0x4000, 8) | (unique, 0x1000098c, 8) | inferred |
| 13 | 0x7f05e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7f05e4 | if ((register, 0x108, 1)) goto (ram, 0x7f0640, 1) |  | (ram, 0x7f0640, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7f05e8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f05e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f0afc, 1) |  | (ram, 0x7f0afc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7f05ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7f05ec | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f05ec | (unique, 0x100004e7, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f05ec | (unique, 0x10000691, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f05ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000691, 8), (const, 0x5a, 8) | inferred |
| 22 | 0x7f05f0 | (unique, 0x24300, 1) = int_and((unique, 0x100009b4, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100009b4, 1), (const, 0xf8, 1) | inferred |
| 23 | 0x7f05f0 | (unique, 0x100009b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009b4, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x7f05f8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 25 | 0x7f05fc | if ((register, 0x108, 1)) goto (ram, 0x7f0afc, 1) |  | (ram, 0x7f0afc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7f0600 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7f0600 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7f0600 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7f0600 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f0600 | (unique, 0x100007c9, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (unique, 0x100006a1, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7f0600 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c9, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7f0604 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 33 | 0x7f0604 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x7f0604 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 35 | 0x7f0604 | (unique, 0x10000265, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7f0604 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7f0604 | (unique, 0x10000507, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7f0604 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7f0604 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050f, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7f0608 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 41 | 0x7f060c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7f0610 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7f0610 | (unique, 0x3b500, 8) = phi((unique, 0x1000094c, 8), (unique, 0x10000954, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000094c, 8), (unique, 0x10000954, 8) | inferred |
| 44 | 0x7f0610 | (unique, 0x1000094c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000094c, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x7f0610 | (unique, 0x10000954, 8) = copy((unique, 0x100009b5, 8)) | (unique, 0x10000954, 8) | (unique, 0x100009b5, 8) | inferred |
| 46 | 0x7f0610 | (unique, 0x100009b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009b5, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x7f0614 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006b9, 8) | exact |
| 48 | 0x7f0614 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x7f0614 | (unique, 0x10000285, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7f0614 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7f0614 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7f0614 | (unique, 0x10000527, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7f0614 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x1000051f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7f0614 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000527, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7f0618 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x7f061c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x7f0620 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x7f0624 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x7f0624 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | inferred |
| 60 | 0x7f0624 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | inferred |
| 61 | 0x7f0624 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x92, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x92, 4) | inferred |
| 62 | 0x7f0624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 63 | 0x7f0624 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 64 | 0x7f062c | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7f062c | if ((unique, 0x31600, 1)) goto (ram, 0x7f0704, 1) |  | (ram, 0x7f0704, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x7f0630 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x7f0630 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x7f0630 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 69 | 0x7f0630 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 70 | 0x7f0634 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x7f0638 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x7f0638 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xaa, 4) | inferred |
| 73 | 0x7f0638 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | inferred |
| 74 | 0x7f0638 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xaa, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xaa, 4) | inferred |
| 75 | 0x7f0638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 76 | 0x7f0638 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 77 | 0x7f063c | branch((ram, 0x7f0708, 1)) |  | (ram, 0x7f0708, 1) | inferred |
| 78 | 0x7f064c | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 79 | 0x7f0658 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x7f0658 | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 81 | 0x7f0658 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x178, 8)) | (unique, 0x10000495, 8) | (unique, 0x100001f5, 8), (const, 0x178, 8) | inferred |
| 82 | 0x7f0658 | (unique, 0x10000537, 8) = ptradd((unique, 0x10000495, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000537, 8) | (unique, 0x10000495, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 83 | 0x7f0658 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000537, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000537, 8), (const, 0xe, 8) | inferred |
| 84 | 0x7f065c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x12, 2) | inferred |
| 85 | 0x7f0660 | if ((register, 0x108, 1)) goto (ram, 0x7f06f8, 1) |  | (ram, 0x7f06f8, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7f066c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x7f066c | (unique, 0x10000215, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000215, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 88 | 0x7f066c | (unique, 0x100004ad, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x178, 8)) | (unique, 0x100004ad, 8) | (unique, 0x10000215, 8), (const, 0x178, 8) | inferred |
| 89 | 0x7f066c | (unique, 0x10000547, 8) = ptradd((unique, 0x100004ad, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000547, 8) | (unique, 0x100004ad, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 90 | 0x7f066c | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x168, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000547, 8), (const, 0x168, 8) | inferred |
| 91 | 0x7f066c | (unique, 0x100006c9, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7f066c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c9, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7f0670 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 94 | 0x7f0670 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x178, 8)) | (unique, 0x100004c5, 8) | (unique, 0x10000205, 8), (const, 0x178, 8) | inferred |
| 95 | 0x7f0670 | (unique, 0x1000055f, 8) = ptradd((unique, 0x100004c5, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100004c5, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 96 | 0x7f0670 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x168, 8)) | (unique, 0x100008e8, 8) | (unique, 0x1000055f, 8), (const, 0x168, 8) | inferred |
| 97 | 0x7f0670 | (unique, 0x100008f0, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x100008e8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7f0670 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100008f0, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100008f0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7f0670 | (unique, 0x10000900, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x168, 8)) | (unique, 0x10000900, 8) | (unique, 0x1000055f, 8), (const, 0x168, 8) | inferred |
| 100 | 0x7f0670 | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000900, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7f0670 | (unique, 0x10000910, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x4, 8)) | (unique, 0x10000910, 8) | (unique, 0x10000908, 8), (const, 0x4, 8) | inferred |
| 102 | 0x7f0670 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x7f0670 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100008f8, 8) | exact |
| 104 | 0x7f0670 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000910, 8) | exact |
| 105 | 0x7f0674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 106 | 0x7f0680 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x7f0680 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7f0680 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7f0680 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x1000056f, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7f0680 | (unique, 0x100007e1, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x0, 8)) | (unique, 0x100007e1, 8) | (unique, 0x100006e1, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7f0680 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e1, 8), (const, 0x18, 8) | inferred |
| 112 | 0x7f0684 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x10000994, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x10000994, 8), (register, 0x4008, 8) | inferred |
| 113 | 0x7f0684 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 114 | 0x7f0684 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 115 | 0x7f0684 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 116 | 0x7f0684 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x3c3, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x3c3, 4) | inferred |
| 117 | 0x7f0684 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x3c3, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x3c3, 4) | inferred |
| 118 | 0x7f0684 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3c3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3c3, 4) | inferred |
| 119 | 0x7f0684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c3, 4) | inferred |
| 120 | 0x7f0684 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c3, 4) | inferred |
| 121 | 0x7f0684 | (unique, 0x10000994, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000994, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x7f0694 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x7f0698 | (stack, 0xffffffffffffff90, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 124 | 0x7f06a0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x7f06a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3d9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3d9, 4) | inferred |
| 126 | 0x7f06a0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000984, 4), (const, 0x3d9, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000984, 4), (const, 0x3d9, 4) | inferred |
| 127 | 0x7f06a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3d9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3d9, 4) | inferred |
| 128 | 0x7f06a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d9, 4) | inferred |
| 129 | 0x7f06a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d9, 4) | inferred |
| 130 | 0x7f06a0 | (unique, 0x10000984, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000984, 4) | (register, 0x5040, 4) | inferred |
| 131 | 0x7f06a8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x7f06ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x7f06ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x7f06b0 | (register, 0x5020, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x7f06b8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x7f06b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3ed, 4) | inferred |
| 137 | 0x7f06b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3ed, 4) | inferred |
| 138 | 0x7f06b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3ed, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3ed, 4) | inferred |
| 139 | 0x7f06b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ed, 4) | inferred |
| 140 | 0x7f06b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3ed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3ed, 4) | inferred |
| 141 | 0x7f06b8 | (unique, 0x10000938, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000938, 4) | (ram, 0xcdc580, 4) | inferred |
| 142 | 0x7f06bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x7f06bc | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7f06bc | (unique, 0x1000057f, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7f06bc | (unique, 0x100006f1, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x1000057f, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7f06bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f1, 8), (const, 0x32, 8) | inferred |
| 147 | 0x7f06c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x7f06c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 149 | 0x7f06cc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x259, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x259, 2) | inferred |
| 150 | 0x7f06d4 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 151 | 0x7f06dc | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 152 | 0x7f06dc | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001dd, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001dd, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 153 | 0x7f06dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000099c, 8) | exact |
| 154 | 0x7f06dc | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0x864e84, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0x864e84, 8) | inferred |
| 155 | 0x7f06dc | (unique, 0x1000099c, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000099c, 8) | (unique, 0x1a5600, 8) | inferred |
| 156 | 0x7f06e0 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 157 | 0x7f06e8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x7f06e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0814, 1) |  | (ram, 0x7f0814, 1), (unique, 0x2b00, 1) | inferred |
| 159 | 0x7f06f0 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 160 | 0x7f06f4 | branch((ram, 0x7f0830, 1)) |  | (ram, 0x7f0830, 1) | inferred |
| 161 | 0x7f06f8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x7f06f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 163 | 0x7f0700 | branch((ram, 0x7f08c4, 1)) |  | (ram, 0x7f08c4, 1) | inferred |
| 164 | 0x7f0704 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x7f0704 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7f0704 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7f0704 | (unique, 0x10000701, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7f0704 | (unique, 0x100007f9, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x100007f9, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7f0704 | (unique, 0x10000889, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x8, 8)) | (unique, 0x10000889, 8) | (unique, 0x100007f9, 8), (const, 0x8, 8) | inferred |
| 170 | 0x7f0704 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000889, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000889, 8), (const, 0xc, 8) | inferred |
| 171 | 0x7f0708 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x7f0708 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 173 | 0x7f0708 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 174 | 0x7f0708 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 175 | 0x7f0708 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 176 | 0x7f0708 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 177 | 0x7f0710 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 178 | 0x7f0718 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x7f0718 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0728, 1) |  | (ram, 0x7f0728, 1), (unique, 0x2b00, 1) | inferred |
| 180 | 0x7f0720 | (register, 0x5020, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 181 | 0x7f0724 | branch((ram, 0x7f0744, 1)) |  | (ram, 0x7f0744, 1) | inferred |
| 182 | 0x7f0730 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 183 | 0x7f0734 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x7f0738 | if ((register, 0x100, 1)) goto (ram, 0x7f0748, 1) |  | (ram, 0x7f0748, 1), (register, 0x100, 1) | inferred |
| 185 | 0x7f0740 | (register, 0x5020, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4) | inferred |
| 186 | 0x7f0744 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x7f0744 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x7f0748 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x7f0748 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x7f0748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 191 | 0x7f074c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x7f0750 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 193 | 0x7f0758 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 194 | 0x7f0758 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0768, 1) |  | (ram, 0x7f0768, 1), (unique, 0x2b00, 1) | inferred |
| 195 | 0x7f0760 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 196 | 0x7f0764 | branch((ram, 0x7f0784, 1)) |  | (ram, 0x7f0784, 1) | inferred |
| 197 | 0x7f0770 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 198 | 0x7f0774 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x7f0778 | if ((register, 0x100, 1)) goto (ram, 0x7f0788, 1) |  | (ram, 0x7f0788, 1), (register, 0x100, 1) | inferred |
| 200 | 0x7f0780 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 201 | 0x7f0784 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x7f0784 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 203 | 0x7f0788 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x7f0798 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x7f07a0 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | inferred |
| 206 | 0x7f07a4 | (register, 0x5080, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 207 | 0x7f07a8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 208 | 0x7f07ac | if ((register, 0x100, 1)) goto (ram, 0x7f07c0, 1) |  | (ram, 0x7f07c0, 1), (register, 0x100, 1) | inferred |
| 209 | 0x7f07b0 | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 210 | 0x7f07b8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 211 | 0x7f07b8 | if ((unique, 0x4100, 1)) goto (ram, 0x7f07bc, 1) |  | (ram, 0x7f07bc, 1), (unique, 0x4100, 1) | inferred |
| 212 | 0x7f07b8 | (unique, 0x1000095c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000095c, 4) | (register, 0x5040, 4) | inferred |
| 213 | 0x7f07b8 | (unique, 0x10000960, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000960, 4) | (register, 0x5000, 4) | inferred |
| 214 | 0x7f07bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x7f07bc | (register, 0x5000, 4) = phi((unique, 0x1000095c, 4), (unique, 0x10000960, 4)) | (register, 0x5000, 4) | (unique, 0x1000095c, 4), (unique, 0x10000960, 4) | inferred |
| 216 | 0x7f07c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 217 | 0x7f07c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x7f07c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x154, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x154, 4) | inferred |
| 219 | 0x7f07c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 220 | 0x7f07c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x154, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x154, 4) | inferred |
| 221 | 0x7f07c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 222 | 0x7f07e0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0xfff, 4) | inferred |
| 223 | 0x7f07e4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 224 | 0x7f07e4 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 225 | 0x7f07e8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x40c8f5c3, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x40c8f5c3, 4) | inferred |
| 226 | 0x7f07ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x39800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x39800000, 4) | inferred |
| 227 | 0x7f07f0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 228 | 0x7f07f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x17c, 4) | inferred |
| 229 | 0x7f07f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17c, 4) | inferred |
| 230 | 0x7f07f0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17c, 4) | inferred |
| 231 | 0x7f07f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 232 | 0x7f07f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17c, 4) | inferred |
| 233 | 0x7f0800 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 234 | 0x7f0800 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 235 | 0x7f0804 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 236 | 0x7f0804 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x18d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x18d, 4) | inferred |
| 237 | 0x7f0804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 238 | 0x7f0804 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 239 | 0x7f0804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 240 | 0x7f0808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x7f0808 | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 242 | 0x7f0808 | (unique, 0xc200, 8) = ptradd((unique, 0x10000325, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000325, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 243 | 0x7f081c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 244 | 0x7f0820 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x7f0824 | if ((register, 0x100, 1)) goto (ram, 0x7f0834, 1) |  | (ram, 0x7f0834, 1), (register, 0x100, 1) | inferred |
| 246 | 0x7f082c | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 247 | 0x7f0830 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 248 | 0x7f0830 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x7f0834 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x7f0844 | (register, 0x50a0, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x7f084c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 252 | 0x7f0850 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4) | inferred |
| 253 | 0x7f0858 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 254 | 0x7f0858 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0864, 1) |  | (ram, 0x7f0864, 1), (unique, 0x2b00, 1) | inferred |
| 255 | 0x7f085c | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 256 | 0x7f0860 | branch((ram, 0x7f087c, 1)) |  | (ram, 0x7f087c, 1) | inferred |
| 257 | 0x7f086c | (register, 0x5060, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4) | inferred |
| 258 | 0x7f0870 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 259 | 0x7f0874 | if ((register, 0x100, 1)) goto (ram, 0x7f087c, 1) |  | (ram, 0x7f087c, 1), (register, 0x100, 1) | inferred |
| 260 | 0x7f0878 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 261 | 0x7f087c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 262 | 0x7f0880 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x7f0880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 264 | 0x7f0888 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 265 | 0x7f088c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 266 | 0x7f088c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x483, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x483, 4) | inferred |
| 267 | 0x7f088c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x483, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x483, 4) | inferred |
| 268 | 0x7f088c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x483, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x483, 4) | inferred |
| 269 | 0x7f088c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 270 | 0x7f0890 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 271 | 0x7f0894 | (register, 0x5060, 4) = float_mult((unique, 0x10000938, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5060, 4) | (unique, 0x10000938, 4), (const, 0x3ca3d70a, 4) | inferred |
| 272 | 0x7f089c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 273 | 0x7f089c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f08a8, 1) |  | (ram, 0x7f08a8, 1), (unique, 0x2b00, 1) | inferred |
| 274 | 0x7f08a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x7f08a4 | branch((ram, 0x7f08c0, 1)) |  | (ram, 0x7f08c0, 1) | inferred |
| 276 | 0x7f08b0 | (register, 0x5040, 4) = float_mult((unique, 0x10000938, 4), (const, 0xbca3d70a, 4)) | (register, 0x5040, 4) | (unique, 0x10000938, 4), (const, 0xbca3d70a, 4) | inferred |
| 277 | 0x7f08b4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 278 | 0x7f08b8 | if ((register, 0x100, 1)) goto (ram, 0x7f08c0, 1) |  | (ram, 0x7f08c0, 1), (register, 0x100, 1) | inferred |
| 279 | 0x7f08bc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 280 | 0x7f08c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 281 | 0x7f08c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x7f08c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4a4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4a4, 4) | inferred |
| 283 | 0x7f08c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a4, 4) | inferred |
| 284 | 0x7f08c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a4, 4) | inferred |
| 285 | 0x7f08c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 286 | 0x7f08c4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 287 | 0x7f08c4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 288 | 0x7f08c4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 289 | 0x7f08c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 290 | 0x7f08c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 291 | 0x7f08c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 292 | 0x7f08cc | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5100, 4) | inferred |
| 293 | 0x7f08d0 | if ((register, 0x100, 1)) goto (ram, 0x7f08e0, 1) |  | (ram, 0x7f08e0, 1), (register, 0x100, 1) | inferred |
| 294 | 0x7f08d8 | (register, 0x5000, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4) | inferred |
| 295 | 0x7f08dc | branch((ram, 0x7f08f8, 1)) |  | (ram, 0x7f08f8, 1) | inferred |
| 296 | 0x7f08ec | (unique, 0x2b00, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x40490fdb, 4), (register, 0x5100, 4) | inferred |
| 297 | 0x7f08ec | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0900, 1) |  | (ram, 0x7f0900, 1), (unique, 0x2b00, 1) | inferred |
| 298 | 0x7f08f4 | (register, 0x5000, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 299 | 0x7f08f8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x7f08f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x7f08fc | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 302 | 0x7f08fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4c8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4c8, 4) | inferred |
| 303 | 0x7f08fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c8, 4) | inferred |
| 304 | 0x7f08fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c8, 4) | inferred |
| 305 | 0x7f0900 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 306 | 0x7f0900 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 307 | 0x7f0900 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 308 | 0x7f0900 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 309 | 0x7f0900 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7f0900 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7f0900 | (unique, 0x10000711, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x100005a7, 8), (const, 0x0, 8) | inferred |
| 312 | 0x7f0900 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000711, 8), (const, 0x32, 8) | inferred |
| 313 | 0x7f090c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x7f090c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 315 | 0x7f0910 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x259, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x259, 2) | inferred |
| 316 | 0x7f0914 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 317 | 0x7f0918 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 318 | 0x7f091c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 319 | 0x7f091c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009a4, 8) | exact |
| 320 | 0x7f091c | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0x864e94, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0x864e94, 8) | inferred |
| 321 | 0x7f091c | (unique, 0x100009a4, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100009a4, 8) | (unique, 0x1a5b00, 8) | inferred |
| 322 | 0x7f0920 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x7f0924 | if ((register, 0x100, 1)) goto (ram, 0x7f093c, 1) |  | (ram, 0x7f093c, 1), (register, 0x100, 1) | inferred |
| 324 | 0x7f0930 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 325 | 0x7f0930 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009ac, 8) | exact |
| 326 | 0x7f0930 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0x864e8c, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0x864e8c, 8) | inferred |
| 327 | 0x7f0930 | (unique, 0x100009ac, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100009ac, 8) | (unique, 0x1a5b00, 8) | inferred |
| 328 | 0x7f0938 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x7f0938 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0940, 1) |  | (ram, 0x7f0940, 1), (unique, 0x2b00, 1) | inferred |
| 330 | 0x7f093c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 331 | 0x7f093c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x7f093c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51a, 4) | inferred |
| 333 | 0x7f093c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51a, 4) | inferred |
| 334 | 0x7f093c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51a, 4) | inferred |
| 335 | 0x7f093c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 336 | 0x7f0940 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 337 | 0x7f0940 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 338 | 0x7f0940 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 339 | 0x7f0944 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 340 | 0x7f0944 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x51e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x51e, 4) | inferred |
| 341 | 0x7f0944 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x51e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x51e, 4) | inferred |
| 342 | 0x7f0944 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51e, 4) | inferred |
| 343 | 0x7f0944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51e, 4) | inferred |
| 344 | 0x7f0944 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51e, 4) | inferred |
| 345 | 0x7f0950 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 346 | 0x7f0950 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x523, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x523, 4) | inferred |
| 347 | 0x7f0950 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x523, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x523, 4) | inferred |
| 348 | 0x7f0950 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x523, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x523, 4) | inferred |
| 349 | 0x7f0950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x523, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x523, 4) | inferred |
| 350 | 0x7f0950 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x523, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x523, 4) | inferred |
| 351 | 0x7f0958 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 352 | 0x7f0958 | if ((unique, 0x31500, 1)) goto (ram, 0x7f0afc, 1) |  | (ram, 0x7f0afc, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x7f095c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x7f095c | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 355 | 0x7f095c | (unique, 0xc200, 8) = ptradd((unique, 0x10000375, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 356 | 0x7f0960 | (unique, 0x100008d2, 1) = int_equal((unique, 0x100008ca, 8), (const, 0x0, 8)) | (unique, 0x100008d2, 1) | (unique, 0x100008ca, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7f0960 | if ((unique, 0x100008d2, 1)) goto (ram, 0x7f097c, 1) |  | (ram, 0x7f097c, 1), (unique, 0x100008d2, 1) | inferred |
| 358 | 0x7f0960 | (unique, 0x100008ca, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100008ca, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x7f0960 | (unique, 0x100008d3, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100008d3, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 360 | 0x7f0960 | (unique, 0x100008db, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x100008db, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 361 | 0x7f0960 | (unique, 0x100008df, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x100008df, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 362 | 0x7f0960 | (unique, 0x100008e0, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100008e0, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 363 | 0x7f0960 | (unique, 0x100008e4, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100008e4, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 364 | 0x7f0964 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((unique, 0x100008ca, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (unique, 0x100008ca, 8) | inferred |
| 365 | 0x7f0964 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100008d3, 8), (const, 0x342, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100008d3, 8), (const, 0x342, 4) | inferred |
| 366 | 0x7f0964 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100008db, 4), (const, 0x342, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100008db, 4), (const, 0x342, 4) | inferred |
| 367 | 0x7f0964 | (ram, 0xcba92f, 1) = indirect((unique, 0x100008df, 1), (const, 0x342, 4)) | (ram, 0xcba92f, 1) | (unique, 0x100008df, 1), (const, 0x342, 4) | inferred |
| 368 | 0x7f0964 | (ram, 0xcdc558, 4) = indirect((unique, 0x100008e0, 4), (const, 0x342, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100008e0, 4), (const, 0x342, 4) | inferred |
| 369 | 0x7f0964 | (ram, 0xcdc580, 4) = indirect((unique, 0x100008e4, 4), (const, 0x342, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100008e4, 4), (const, 0x342, 4) | inferred |
| 370 | 0x7f0968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x7f0968 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 372 | 0x7f0968 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000385, 8), (const, 0x8, 8) | inferred |
| 373 | 0x7f0970 | (unique, 0x10000918, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000918, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 374 | 0x7f0970 | (unique, 0x10000920, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000918, 8), (const, 0x0, 8) | inferred |
| 375 | 0x7f0970 | (unique, 0x10000928, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000928, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 376 | 0x7f0970 | (unique, 0x10000930, 8) = ptrsub((unique, 0x10000928, 8), (const, 0x4, 8)) | (unique, 0x10000930, 8) | (unique, 0x10000928, 8), (const, 0x4, 8) | inferred |
| 377 | 0x7f0970 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 378 | 0x7f0970 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000920, 8) | exact |
| 379 | 0x7f0970 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000930, 8) | exact |
| 380 | 0x7f0978 | branch((ram, 0x7f09a4, 1)) |  | (ram, 0x7f09a4, 1) | inferred |
| 381 | 0x7f0988 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 382 | 0x7f0988 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 383 | 0x7f0988 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x3fc00000, 4) | inferred |
| 384 | 0x7f098c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x3fe66666, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x3fe66666, 4) | inferred |
| 385 | 0x7f0990 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x7f0990 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x7f0990 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 388 | 0x7f0990 | (unique, 0x10000721, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 389 | 0x7f0990 | (unique, 0x10000811, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x0, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000721, 8), (const, 0x0, 8) | inferred |
| 390 | 0x7f0990 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000811, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000811, 8), (const, 0x18, 8) | inferred |
| 391 | 0x7f0994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 392 | 0x7f0998 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100009bd, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100009bd, 8) | inferred |
| 393 | 0x7f0998 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 394 | 0x7f0998 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a7, 4) | inferred |
| 395 | 0x7f0998 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a7, 4) | inferred |
| 396 | 0x7f0998 | (ram, 0xcba92f, 1) = indirect((unique, 0x100008df, 1), (const, 0x1a7, 4)) | (ram, 0xcba92f, 1) | (unique, 0x100008df, 1), (const, 0x1a7, 4) | inferred |
| 397 | 0x7f0998 | (ram, 0xcdc558, 4) = indirect((unique, 0x100008e0, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100008e0, 4), (const, 0x1a7, 4) | inferred |
| 398 | 0x7f0998 | (ram, 0xcdc580, 4) = indirect((unique, 0x100008e4, 4), (const, 0x1a7, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100008e4, 4), (const, 0x1a7, 4) | inferred |
| 399 | 0x7f0998 | (unique, 0x100009bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009bd, 8) | (unique, 0x23700, 8) | inferred |
| 400 | 0x7f099c | (stack, 0xffffffffffffff80, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 401 | 0x7f09a4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x7f09a4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (register, 0x4040, 8) | inferred |
| 403 | 0x7f09a4 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 404 | 0x7f09a4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 405 | 0x7f09a4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 406 | 0x7f09a4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 407 | 0x7f09a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 408 | 0x7f09a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 409 | 0x7f09a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 410 | 0x7f09ac | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 411 | 0x7f09ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1b8, 4) | inferred |
| 412 | 0x7f09ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b8, 4) | inferred |
| 413 | 0x7f09ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b8, 4) | inferred |
| 414 | 0x7f09ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4) | inferred |
| 415 | 0x7f09ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b8, 4) | inferred |
| 416 | 0x7f09ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 417 | 0x7f09ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b8, 4) | inferred |
| 418 | 0x7f09b0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x7f09b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb84, 8) | inferred |
| 420 | 0x7f09bc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 421 | 0x7f09bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c6, 4) | inferred |
| 422 | 0x7f09bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4) | inferred |
| 423 | 0x7f09bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4) | inferred |
| 424 | 0x7f09bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4) | inferred |
| 425 | 0x7f09bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c6, 4) | inferred |
| 426 | 0x7f09bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 427 | 0x7f09bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c6, 4) | inferred |
| 428 | 0x7f09c8 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 429 | 0x7f09c8 | (register, 0x5140, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5140, 4) | (unique, 0x19a400, 4) | inferred |
| 430 | 0x7f09cc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 431 | 0x7f09cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1d4, 4) | inferred |
| 432 | 0x7f09cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d4, 4) | inferred |
| 433 | 0x7f09cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1d4, 4) | inferred |
| 434 | 0x7f09cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4) | inferred |
| 435 | 0x7f09cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1d4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1d4, 4) | inferred |
| 436 | 0x7f09cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d4, 4) | inferred |
| 437 | 0x7f09cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d4, 4) | inferred |
| 438 | 0x7f09d0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x7f09d8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 440 | 0x7f09d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1de, 4) | inferred |
| 441 | 0x7f09d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1de, 4) | inferred |
| 442 | 0x7f09d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1de, 4) | inferred |
| 443 | 0x7f09d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1de, 4) | inferred |
| 444 | 0x7f09d8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1de, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1de, 4) | inferred |
| 445 | 0x7f09d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 446 | 0x7f09d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1de, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1de, 4) | inferred |
| 447 | 0x7f09dc | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 448 | 0x7f09dc | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5100, 4) | inferred |
| 449 | 0x7f09dc | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5140, 4) | inferred |
| 450 | 0x7f09e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x7f09e4 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7f09e4 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7f09e4 | (unique, 0x10000731, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x100005d7, 8), (const, 0x0, 8) | inferred |
| 454 | 0x7f09e4 | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000731, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7f09e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000821, 8), (const, 0x18, 8) | inferred |
| 456 | 0x7f09e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 457 | 0x7f09ec | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100009c5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100009c5, 8) | inferred |
| 458 | 0x7f09ec | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 459 | 0x7f09ec | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 460 | 0x7f09ec | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 461 | 0x7f09ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4) | inferred |
| 462 | 0x7f09ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4) | inferred |
| 463 | 0x7f09ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1ef, 4) | inferred |
| 464 | 0x7f09ec | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x1ef, 4) | inferred |
| 465 | 0x7f09ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ef, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ef, 4) | inferred |
| 466 | 0x7f09ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ef, 4) | inferred |
| 467 | 0x7f09ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ef, 4) | inferred |
| 468 | 0x7f09ec | (unique, 0x100009c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009c5, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x7f0a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x7f0a04 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 471 | 0x7f0a04 | (unique, 0xc200, 8) = ptradd((unique, 0x100003dd, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dd, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 472 | 0x7f0a08 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7f0a08 | if ((unique, 0x31600, 1)) goto (ram, 0x7f0a94, 1) |  | (ram, 0x7f0a94, 1), (unique, 0x31600, 1) | inferred |
| 474 | 0x7f0a08 | (unique, 0x10000970, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000970, 4) | (register, 0x5000, 4) | inferred |
| 475 | 0x7f0a08 | (unique, 0x10000978, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000978, 4) | (register, 0x5020, 4) | inferred |
| 476 | 0x7f0a08 | (unique, 0x10000980, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000980, 4) | (register, 0x5040, 4) | inferred |
| 477 | 0x7f0a0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 478 | 0x7f0a0c | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7f0a0c | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7f0a0c | (unique, 0x10000741, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7f0a0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000741, 8), (const, 0x32, 8) | inferred |
| 482 | 0x7f0a14 | (register, 0x5040, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x5040, 4) | (const, 0x3f99999a, 4) | inferred |
| 483 | 0x7f0a18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x7f0a18 | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7f0a18 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 486 | 0x7f0a18 | (unique, 0x10000751, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x100005ff, 8), (const, 0x0, 8) | inferred |
| 487 | 0x7f0a18 | (unique, 0x10000839, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7f0a18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000839, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000839, 8), (const, 0x18, 8) | inferred |
| 489 | 0x7f0a1c | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 490 | 0x7f0a1c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 491 | 0x7f0a20 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 492 | 0x7f0a24 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x259, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x259, 2) | inferred |
| 493 | 0x7f0a28 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 494 | 0x7f0a2c | if ((register, 0x108, 1)) goto (ram, 0x7f0a30, 1) |  | (ram, 0x7f0a30, 1), (register, 0x108, 1) | inferred |
| 495 | 0x7f0a2c | (unique, 0x10000964, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000964, 4) | (register, 0x5000, 4) | inferred |
| 496 | 0x7f0a2c | (unique, 0x10000968, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000968, 4) | (register, 0x5040, 4) | inferred |
| 497 | 0x7f0a30 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7f0a30 | (register, 0x5000, 4) = phi((unique, 0x10000964, 4), (unique, 0x10000968, 4)) | (register, 0x5000, 4) | (unique, 0x10000964, 4), (unique, 0x10000968, 4) | inferred |
| 499 | 0x7f0a38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x7f05a8\n0x7f05e4"]
    BB1["Block 1\n0x7f0640\n0x7f0660"]
    BB2["Block 2\n0x7f06f8\n0x7f0700"]
    BB3["Block 3\n0x7f0664\n0x7f06e8"]
    BB4["Block 4\n0x7f0814\n0x7f0824"]
    BB5["Block 5\n0x7f0828\n0x7f082c"]
    BB6["Block 6\n0x7f06ec\n0x7f06f4"]
    BB7["Block 7\n0x7f0830\n0x7f0830"]
    BB8["Block 8\n0x7f0834\n0x7f0858"]
    BB9["Block 9\n0x7f0864\n0x7f0874"]
    BB10["Block 10\n0x7f0878\n0x7f0878"]
    BB11["Block 11\n0x7f085c\n0x7f0860"]
    BB12["Block 12\n0x7f087c\n0x7f089c"]
    BB13["Block 13\n0x7f08a8\n0x7f08b8"]
    BB14["Block 14\n0x7f08bc\n0x7f08bc"]
    BB15["Block 15\n0x7f08a0\n0x7f08a4"]
    BB16["Block 16\n0x7f08c0\n0x7f08c0"]
    BB17["Block 17\n0x7f08c4\n0x7f08d0"]
    BB18["Block 18\n0x7f08e0\n0x7f08ec"]
    BB19["Block 19\n0x7f08f0\n0x7f08f4"]
    BB20["Block 20\n0x7f08d4\n0x7f08dc"]
    BB21["Block 21\n0x7f08f8\n0x7f08fc"]
    BB22["Block 22\n0x7f0900\n0x7f0924"]
    BB23["Block 23\n0x7f0928\n0x7f0938"]
    BB24["Block 24\n0x7f093c\n0x7f093c"]
    BB25["Block 25\n0x7f0940\n0x7f0958"]
    BB26["Block 26\n0x7f0afc\n0x7f0b18"]
    BB27["Block 27\n0x7f095c\n0x7f0960"]
    BB28["Block 28\n0x7f05e8\n0x7f05e8"]
    BB29["Block 29\n0x7f0afc\n0x7f0b18"]
    BB30["Block 30\n0x7f05ec\n0x7f05fc"]
    BB31["Block 31\n0x7f0afc\n0x7f0b18"]
    BB32["Block 32\n0x7f0600\n0x7f0610"]
    BB33["Block 33\n0x7f0610\n0x7f0610"]
    BB34["Block 34\n0x7f0610\n0x7f062c"]
    BB35["Block 35\n0x7f0704\n0x7f0704"]
    BB36["Block 36\n0x7f0630\n0x7f063c"]
    BB37["Block 37\n0x7f0708\n0x7f0718"]
    BB38["Block 38\n0x7f0728\n0x7f0738"]
    BB39["Block 39\n0x7f073c\n0x7f0740"]
    BB40["Block 40\n0x7f071c\n0x7f0724"]
    BB41["Block 41\n0x7f0744\n0x7f0744"]
    BB42["Block 42\n0x7f0748\n0x7f0758"]
    BB43["Block 43\n0x7f0768\n0x7f0778"]
    BB44["Block 44\n0x7f077c\n0x7f0780"]
    BB45["Block 45\n0x7f075c\n0x7f0764"]
    BB46["Block 46\n0x7f0784\n0x7f0784"]
    BB47["Block 47\n0x7f0788\n0x7f07ac"]
    BB48["Block 48\n0x7f07b0\n0x7f07b8"]
    BB49["Block 49\n0x7f07b8\n0x7f07b8"]
    BB50["Block 50\n0x7f07bc\n0x7f07bc"]
    BB51["Block 51\n0x7f07c0\n0x7f080c"]
    BB52["Block 52\n0x7f0960\n0x7f0960"]
    BB53["Block 53\n0x7f097c\n0x7f09a0"]
    BB54["Block 54\n0x7f0964\n0x7f0978"]
    BB55["Block 55\n0x7f09a4\n0x7f0a08"]
    BB56["Block 56\n0x7f0a0c\n0x7f0a2c"]
    BB57["Block 57\n0x7f0a2c\n0x7f0a2c"]
    BB58["Block 58\n0x7f0a30\n0x7f0a38"]
    BB59["Block 59\n0x7f0a38\n0x7f0a38"]
    BB60["Block 60\n0x7f0a38\n0x7f0a90"]
    BB61["Block 61\n0x7f0a94\n0x7f0ac8"]
    BB62["Block 62\n0x7f0ac8\n0x7f0ac8"]
    BB63["Block 63\n0x7f0acc\n0x7f0b18"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB52
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f05a8 | 0x7f05e4 | 0 | 2 |
| 1 | 0x7f0640 | 0x7f0660 | 1 | 2 |
| 2 | 0x7f06f8 | 0x7f0700 | 1 | 1 |
| 3 | 0x7f0664 | 0x7f06e8 | 1 | 2 |
| 4 | 0x7f0814 | 0x7f0824 | 1 | 2 |
| 5 | 0x7f0828 | 0x7f082c | 1 | 1 |
| 6 | 0x7f06ec | 0x7f06f4 | 1 | 1 |
| 7 | 0x7f0830 | 0x7f0830 | 2 | 1 |
| 8 | 0x7f0834 | 0x7f0858 | 2 | 2 |
| 9 | 0x7f0864 | 0x7f0874 | 1 | 2 |
| 10 | 0x7f0878 | 0x7f0878 | 1 | 1 |
| 11 | 0x7f085c | 0x7f0860 | 1 | 1 |
| 12 | 0x7f087c | 0x7f089c | 3 | 2 |
| 13 | 0x7f08a8 | 0x7f08b8 | 1 | 2 |
| 14 | 0x7f08bc | 0x7f08bc | 1 | 1 |
| 15 | 0x7f08a0 | 0x7f08a4 | 1 | 1 |
| 16 | 0x7f08c0 | 0x7f08c0 | 3 | 1 |
| 17 | 0x7f08c4 | 0x7f08d0 | 2 | 2 |
| 18 | 0x7f08e0 | 0x7f08ec | 1 | 2 |
| 19 | 0x7f08f0 | 0x7f08f4 | 1 | 1 |
| 20 | 0x7f08d4 | 0x7f08dc | 1 | 1 |
| 21 | 0x7f08f8 | 0x7f08fc | 2 | 1 |
| 22 | 0x7f0900 | 0x7f0924 | 2 | 2 |
| 23 | 0x7f0928 | 0x7f0938 | 1 | 2 |
| 24 | 0x7f093c | 0x7f093c | 2 | 1 |
| 25 | 0x7f0940 | 0x7f0958 | 2 | 2 |
| 26 | 0x7f0afc | 0x7f0b18 | 1 | 0 |
| 27 | 0x7f095c | 0x7f0960 | 1 | 1 |
| 28 | 0x7f05e8 | 0x7f05e8 | 1 | 2 |
| 29 | 0x7f0afc | 0x7f0b18 | 1 | 0 |
| 30 | 0x7f05ec | 0x7f05fc | 1 | 2 |
| 31 | 0x7f0afc | 0x7f0b18 | 1 | 0 |
| 32 | 0x7f0600 | 0x7f0610 | 1 | 2 |
| 33 | 0x7f0610 | 0x7f0610 | 1 | 1 |
| 34 | 0x7f0610 | 0x7f062c | 2 | 2 |
| 35 | 0x7f0704 | 0x7f0704 | 1 | 1 |
| 36 | 0x7f0630 | 0x7f063c | 1 | 1 |
| 37 | 0x7f0708 | 0x7f0718 | 2 | 2 |
| 38 | 0x7f0728 | 0x7f0738 | 1 | 2 |
| 39 | 0x7f073c | 0x7f0740 | 1 | 1 |
| 40 | 0x7f071c | 0x7f0724 | 1 | 1 |
| 41 | 0x7f0744 | 0x7f0744 | 2 | 1 |
| 42 | 0x7f0748 | 0x7f0758 | 2 | 2 |
| 43 | 0x7f0768 | 0x7f0778 | 1 | 2 |
| 44 | 0x7f077c | 0x7f0780 | 1 | 1 |
| 45 | 0x7f075c | 0x7f0764 | 1 | 1 |
| 46 | 0x7f0784 | 0x7f0784 | 2 | 1 |
| 47 | 0x7f0788 | 0x7f07ac | 2 | 2 |
| 48 | 0x7f07b0 | 0x7f07b8 | 1 | 2 |
| 49 | 0x7f07b8 | 0x7f07b8 | 1 | 1 |
| 50 | 0x7f07bc | 0x7f07bc | 2 | 1 |
| 51 | 0x7f07c0 | 0x7f080c | 2 | 1 |
| 52 | 0x7f0960 | 0x7f0960 | 2 | 2 |
| 53 | 0x7f097c | 0x7f09a0 | 1 | 1 |
| 54 | 0x7f0964 | 0x7f0978 | 1 | 1 |
| 55 | 0x7f09a4 | 0x7f0a08 | 2 | 2 |
| 56 | 0x7f0a0c | 0x7f0a2c | 1 | 2 |
| 57 | 0x7f0a2c | 0x7f0a2c | 1 | 1 |
| 58 | 0x7f0a30 | 0x7f0a38 | 2 | 2 |
| 59 | 0x7f0a38 | 0x7f0a38 | 1 | 1 |
| 60 | 0x7f0a38 | 0x7f0a90 | 2 | 1 |
| 61 | 0x7f0a94 | 0x7f0ac8 | 2 | 2 |
| 62 | 0x7f0ac8 | 0x7f0ac8 | 1 | 1 |
| 63 | 0x7f0acc | 0x7f0b18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x7f05a8\n0x7f05e7"]
    BB1["Block 1\n0x7f05e8\n0x7f05eb"]
    BB2["Block 2\n0x7f05ec\n0x7f05ff"]
    BB3["Block 3\n0x7f0600\n0x7f062f"]
    BB4["Block 4\n0x7f0630\n0x7f063f"]
    BB5["Block 5\n0x7f0640\n0x7f0663"]
    BB6["Block 6\n0x7f0664\n0x7f06eb"]
    BB7["Block 7\n0x7f06ec\n0x7f06f7"]
    BB8["Block 8\n0x7f06f8\n0x7f0703"]
    BB9["Block 9\n0x7f0704\n0x7f0707"]
    BB10["Block 10\n0x7f0708\n0x7f071b"]
    BB11["Block 11\n0x7f071c\n0x7f0727"]
    BB12["Block 12\n0x7f0728\n0x7f073b"]
    BB13["Block 13\n0x7f073c\n0x7f0743"]
    BB14["Block 14\n0x7f0744\n0x7f0747"]
    BB15["Block 15\n0x7f0748\n0x7f075b"]
    BB16["Block 16\n0x7f075c\n0x7f0767"]
    BB17["Block 17\n0x7f0768\n0x7f077b"]
    BB18["Block 18\n0x7f077c\n0x7f0783"]
    BB19["Block 19\n0x7f0784\n0x7f0787"]
    BB20["Block 20\n0x7f0788\n0x7f07af"]
    BB21["Block 21\n0x7f07b0\n0x7f07bf"]
    BB22["Block 22\n0x7f07c0\n0x7f080f"]
    BB23["Block 23\n0x7f0810\n0x7f0813"]
    BB24["Block 24\n0x7f0814\n0x7f0827"]
    BB25["Block 25\n0x7f0828\n0x7f082f"]
    BB26["Block 26\n0x7f0830\n0x7f0833"]
    BB27["Block 27\n0x7f0834\n0x7f085b"]
    BB28["Block 28\n0x7f085c\n0x7f0863"]
    BB29["Block 29\n0x7f0864\n0x7f0877"]
    BB30["Block 30\n0x7f0878\n0x7f087b"]
    BB31["Block 31\n0x7f087c\n0x7f089f"]
    BB32["Block 32\n0x7f08a0\n0x7f08a7"]
    BB33["Block 33\n0x7f08a8\n0x7f08bb"]
    BB34["Block 34\n0x7f08bc\n0x7f08bf"]
    BB35["Block 35\n0x7f08c0\n0x7f08c3"]
    BB36["Block 36\n0x7f08c4\n0x7f08d3"]
    BB37["Block 37\n0x7f08d4\n0x7f08df"]
    BB38["Block 38\n0x7f08e0\n0x7f08ef"]
    BB39["Block 39\n0x7f08f0\n0x7f08f7"]
    BB40["Block 40\n0x7f08f8\n0x7f08ff"]
    BB41["Block 41\n0x7f0900\n0x7f0927"]
    BB42["Block 42\n0x7f0928\n0x7f093b"]
    BB43["Block 43\n0x7f093c\n0x7f093f"]
    BB44["Block 44\n0x7f0940\n0x7f095b"]
    BB45["Block 45\n0x7f095c\n0x7f0963"]
    BB46["Block 46\n0x7f0964\n0x7f097b"]
    BB47["Block 47\n0x7f097c\n0x7f09a3"]
    BB48["Block 48\n0x7f09a4\n0x7f0a0b"]
    BB49["Block 49\n0x7f0a0c\n0x7f0a93"]
    BB50["Block 50\n0x7f0a94\n0x7f0afb"]
    BB51["Block 51\n0x7f0afc\n0x7f0b1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB51
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB51
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB26
    BB8 -->|"UNCONDITIONAL JUMP"| BB36
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB46
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB47
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f05a8 | 0x7f05e7 | 16 |
| 1 | 0x7f05e8 | 0x7f05eb | 1 |
| 2 | 0x7f05ec | 0x7f05ff | 5 |
| 3 | 0x7f0600 | 0x7f062f | 12 |
| 4 | 0x7f0630 | 0x7f063f | 4 |
| 5 | 0x7f0640 | 0x7f0663 | 9 |
| 6 | 0x7f0664 | 0x7f06eb | 34 |
| 7 | 0x7f06ec | 0x7f06f7 | 3 |
| 8 | 0x7f06f8 | 0x7f0703 | 3 |
| 9 | 0x7f0704 | 0x7f0707 | 1 |
| 10 | 0x7f0708 | 0x7f071b | 5 |
| 11 | 0x7f071c | 0x7f0727 | 3 |
| 12 | 0x7f0728 | 0x7f073b | 5 |
| 13 | 0x7f073c | 0x7f0743 | 2 |
| 14 | 0x7f0744 | 0x7f0747 | 1 |
| 15 | 0x7f0748 | 0x7f075b | 5 |
| 16 | 0x7f075c | 0x7f0767 | 3 |
| 17 | 0x7f0768 | 0x7f077b | 5 |
| 18 | 0x7f077c | 0x7f0783 | 2 |
| 19 | 0x7f0784 | 0x7f0787 | 1 |
| 20 | 0x7f0788 | 0x7f07af | 10 |
| 21 | 0x7f07b0 | 0x7f07bf | 4 |
| 22 | 0x7f07c0 | 0x7f080f | 20 |
| 23 | 0x7f0810 | 0x7f0813 | 1 |
| 24 | 0x7f0814 | 0x7f0827 | 5 |
| 25 | 0x7f0828 | 0x7f082f | 2 |
| 26 | 0x7f0830 | 0x7f0833 | 1 |
| 27 | 0x7f0834 | 0x7f085b | 10 |
| 28 | 0x7f085c | 0x7f0863 | 2 |
| 29 | 0x7f0864 | 0x7f0877 | 5 |
| 30 | 0x7f0878 | 0x7f087b | 1 |
| 31 | 0x7f087c | 0x7f089f | 9 |
| 32 | 0x7f08a0 | 0x7f08a7 | 2 |
| 33 | 0x7f08a8 | 0x7f08bb | 5 |
| 34 | 0x7f08bc | 0x7f08bf | 1 |
| 35 | 0x7f08c0 | 0x7f08c3 | 1 |
| 36 | 0x7f08c4 | 0x7f08d3 | 4 |
| 37 | 0x7f08d4 | 0x7f08df | 3 |
| 38 | 0x7f08e0 | 0x7f08ef | 4 |
| 39 | 0x7f08f0 | 0x7f08f7 | 2 |
| 40 | 0x7f08f8 | 0x7f08ff | 2 |
| 41 | 0x7f0900 | 0x7f0927 | 10 |
| 42 | 0x7f0928 | 0x7f093b | 5 |
| 43 | 0x7f093c | 0x7f093f | 1 |
| 44 | 0x7f0940 | 0x7f095b | 7 |
| 45 | 0x7f095c | 0x7f0963 | 2 |
| 46 | 0x7f0964 | 0x7f097b | 6 |
| 47 | 0x7f097c | 0x7f09a3 | 10 |
| 48 | 0x7f09a4 | 0x7f0a0b | 26 |
| 49 | 0x7f0a0c | 0x7f0a93 | 34 |
| 50 | 0x7f0a94 | 0x7f0afb | 26 |
| 51 | 0x7f0afc | 0x7f0b1b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 1 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 27 |
| 0 | 28 |
| 28 | 30 |
| 0 | 31 |
| 30 | 32 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 37 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 42 | 46 |
| 42 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 47 | 51 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 61 | 62 |
| 61 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | pFire | CFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x7f032c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireTruckControl["FireTruckControl"]
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> FireTruckControl
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    FireTruckControl -->|"call"| FindPlayerVehicle_callee
    atan2f_callee["atan2f"]
    FireTruckControl -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    FireTruckControl -->|"call"| atan2f_callee
    Multiply3x3_callee["Multiply3x3"]
    FireTruckControl -->|"call"| Multiply3x3_callee
    atan2f_callee["atan2f"]
    FireTruckControl -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    FireTruckControl -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    FireTruckControl -->|"call"| sinf_callee
    GetPad_callee["GetPad"]
    FireTruckControl -->|"call"| GetPad_callee
    GetCarGunFired_callee["GetCarGunFired"]
    FireTruckControl -->|"call"| GetCarGunFired_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    FireTruckControl -->|"call"| RwFrameGetLTM_callee
    operator__callee["operator*"]
    FireTruckControl -->|"call"| operator__callee
    sinf_callee["sinf"]
    FireTruckControl -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FireTruckControl -->|"call"| cosf_callee
    cosf_callee["cosf"]
    FireTruckControl -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FireTruckControl -->|"call"| sinf_callee
    Multiply3x3_callee["Multiply3x3"]
    FireTruckControl -->|"call"| Multiply3x3_callee
    GetSpeed_callee["GetSpeed"]
    FireTruckControl -->|"call"| GetSpeed_callee
    rand_callee["rand"]
    FireTruckControl -->|"call"| rand_callee
    UpdateOne_callee["UpdateOne"]
    FireTruckControl -->|"call"| UpdateOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireTruckControl` | `CAutomobile` | `0x31f330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7f05dc` | No | Yes | FindPlayerVehicle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7f0624` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7f0638` | No | Yes | atan2f |
| `Multiply3x3` | `—` | `0x31f960` | `0x7f0684` | No | Yes | Multiply3x3 |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7f06a0` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7f06b8` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7f07f0` | No | Yes | sinf |
| `GetPad` | `CPad` | `0x32fa20` | `0x7f0944` | No | Yes | GetPad |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x7f0950` | No | Yes | GetCarGunFired |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7f0964` | No | Yes | RwFrameGetLTM |
| `operator*` | `—` | `0x3272a0` | `0x7f0998` | No | Yes | operator* |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7f09ac` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7f09bc` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7f09cc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7f09d8` | No | Yes | sinf |
| `Multiply3x3` | `—` | `0x31b400` | `0x7f09ec` | No | Yes | Multiply3x3 |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7f0a68` | No | Yes | GetSpeed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f0a94` | No | Yes | rand |
| `UpdateOne` | `CWaterCannons` | `0x7f032c` | `0x7f0af8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a48` | — | — | DATA | No | Yes |
| `0x31f33c` | CAutomobile::FireTruckControl | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x886fa8` | — | — | INDIRECTION | No | Yes |
| `0x90d4e8` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
