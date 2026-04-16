# Function: `UpdateTrailerLink`

> **Qualified Name:** `CVehicle::UpdateTrailerLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b161c` |
| **Signature** | `void UpdateTrailerLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x7b161c` .. `0x7b1977` |

## Function Metadata

**Comment:**

Vehicle.cpp:8820
DWARF DIE: 11cda21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateTrailerLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b161c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateTrailerLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * TYPE: short | short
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
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8820
   DWARF DIE: 11cda21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateTrailerLink(CVehicle * this, bool
   bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed) */

void __thiscall
CVehicle::UpdateTrailerLink(CVehicle *this,bool bApplyFullVelocityAtHookUp,bool bApplyDistToSpeed)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  CVector vecOffset;
  uint uVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  CVector CVar21;
  CVector CVar22;
  CVector vecForce;
  CVector local_b0;
  CVector local_a0;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_80;
  float fStack_7c;
  float local_78;
  
                    /* Unresolved local var: CVector vecTowHitchPos@[???]
                       Unresolved local var: CVector vecTowBarPos@[???]
                       Unresolved local var: CVector vecDeltaVDirn@[???]
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: CVector vecDelta@[???]
                       Unresolved local var: CVector vecTowHitchVel@[???]
                       Unresolved local var: CVector vecTowBarVel@[???]
                       Unresolved local var: CVector vecDeltaV@[???]
                       Unresolved local var: CVector vecCOM@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80 = 0.0;
  fStack_7c = 0.0;
  local_78 = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90 = 0.0;
  fStack_8c = 0.0;
  local_88 = 0.0;
  if ((((this->m_pTowingVehicle != (CVehicle *)0x0) &&
       (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf0) == 0x50)) &&
      (uVar3 = (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3c])
                         (this,&local_90,1), (uVar3 & 1) != 0)) &&
     (uVar3 = (*(this->m_pTowingVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x3d])(this->m_pTowingVehicle,&local_80,1,this), (uVar3 & 1) != 0))
  {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar13 = fStack_7c - fStack_8c;
    fVar12 = local_80 - local_90;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = local_78 - local_88;
    fVar15 = CTimer::ms_fTimeStep;
    if (CTimer::ms_fTimeStep <= 0.7) {
      fVar15 = 0.7;
    }
    if (SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14) <= fVar15) {
      pCVar4 = this->m_pTowingVehicle;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar6 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar8 = pCVar5->yy;
      uVar10 = pCVar5->zy;
      uVar17 = pCVar6->yy;
      uVar19 = pCVar6->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((-0.4 <= (float)uVar17 * (float)uVar8 + pCVar5->xy * pCVar6->xy +
                   (float)uVar19 * (float)uVar10) &&
         (uVar9 = pCVar6->yz, uVar11 = pCVar6->zz, uVar18 = pCVar5->yz, uVar20 = pCVar5->zz,
         0.0 <= (float)uVar9 * (float)uVar18 + pCVar5->xz * pCVar6->xz +
                (float)uVar11 * (float)uVar20)) {
        sVar2 = (pCVar4->super_CPhysical).super_CEntity.m_nModelIndex;
        if (((sVar2 == 0x213) || (sVar2 == 0x20d)) &&
           ((int)(TOWTRUCK_HOIST_DOWN_LIMIT - 100) <
            (int)(uint)(ushort)pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[10].EngineSoundType)) {
          return;
        }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        CVar21.super_RwV3d.x = local_90 - pCVar5->tx;
        CVar21.super_RwV3d.y = fStack_8c - pCVar5->ty;
        CVar21.super_RwV3d.z = local_88 - pCVar5->tz;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar5 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar5->tx;
        }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_80 = local_80 - (pCVar1->m_translate).super_RwV3d.x;
        fStack_7c = fStack_7c - (pCVar1->m_translate).super_RwV3d.y;
        local_78 = local_78 - (pCVar1->m_translate).super_RwV3d.z;
        local_90 = CVar21.super_RwV3d.x;
        fStack_8c = CVar21.super_RwV3d.y;
        local_88 = CVar21.super_RwV3d.z;
        CVar21 = CPhysical::GetSpeed(&this->super_CPhysical,CVar21);
        CVar22.super_RwV3d.y = fStack_7c;
        CVar22.super_RwV3d.x = local_80;
        CVar22.super_RwV3d.z = local_78;
        CVar22 = CPhysical::GetSpeed(&this->m_pTowingVehicle->super_CPhysical,CVar22);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar7 = CVar22.super_RwV3d.x - CVar21.super_RwV3d.x;
        fVar16 = CVar22.super_RwV3d.y - CVar21.super_RwV3d.y;
        fVar15 = CVar22.super_RwV3d.z - CVar21.super_RwV3d.z;
        if ((bApplyDistToSpeed) && (!bApplyFullVelocityAtHookUp)) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float Max(float v1, float v2) */
          fVar15 = CTimer::ms_fTimeStep;
          if (CTimer::ms_fTimeStep <= 1.0) {
            fVar15 = 1.0;
          }
                    /* Begin: inline CVector operator/(CVector * v, float f) */
          fVar15 = 1.0 / fVar15;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar7 = fVar12 * 0.3 * fVar15;
          fVar16 = fVar13 * 0.3 * fVar15;
          fVar15 = fVar14 * 0.3 * fVar15;
        }
                    /* Begin: inline bool NoSupportRequired(CTrailer * this) */
        if ((this->m_vehicleType == 0xb) && (*(float *)&this[1].AutoPilot.OldLink == -1000.0)) {
          pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar12 = fVar16 * pCVar5->yz + pCVar5->xz * fVar7 + pCVar5->zz * fVar15;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          fVar7 = fVar7 - fVar12 * pCVar5->xz;
          fVar16 = fVar16 - fVar12 * pCVar5->yz;
          fVar15 = fVar15 - fVar12 * pCVar5->zz;
        }
        CVar21 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             &(this->super_CPhysical).m_vecCOM);
        local_a0.super_RwV3d.x = fVar7;
        local_a0.super_RwV3d.y = fVar16;
        local_a0.super_RwV3d.z = fVar15;
        CVector::Normalise(&local_a0);
        fVar12 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_b0.super_RwV3d.x = local_90 - CVar21.super_RwV3d.x;
        local_b0.super_RwV3d.y = fStack_8c - CVar21.super_RwV3d.y;
        local_b0.super_RwV3d.z = local_88 - CVar21.super_RwV3d.z;
        CVar21 = CrossProduct(&local_b0,&local_a0);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        vecOffset.super_RwV3d.y = fStack_8c;
        vecOffset.super_RwV3d.x = local_90;
        vecOffset.super_RwV3d.z = local_88;
        fVar12 = 1.0 / (1.0 / fVar12 +
                       (CVar21.super_RwV3d.y * CVar21.super_RwV3d.y +
                        CVar21.super_RwV3d.x * CVar21.super_RwV3d.x +
                       CVar21.super_RwV3d.z * CVar21.super_RwV3d.z) /
                       (this->super_CPhysical).m_fTurnMass);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce.super_RwV3d.x = fVar7 * fVar12;
        vecForce.super_RwV3d.y = fVar16 * fVar12;
        vecForce.super_RwV3d.z = fVar15 * fVar12;
        CPhysical::ApplyForce(&this->super_CPhysical,vecForce,vecOffset,true);
        return;
      }
    }
  }
  (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3f])(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b161c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b1644` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7b1644` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7b1648` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7b164c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7b164c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7b1650` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7b1654` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7b1654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b1660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7b1660` | **CBRANCH** | `` | `(ram, 0x7b1760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7b1664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7b1664` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b1664` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b1664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b1668` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000060c, 1), (const, 0xf0, 1)` | Bitwise AND |
| 16 | `0x7b1668` | **CAST** | `(unique, 0x1000060c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x7b166c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x50, 1)` | Integer equality comparison (==) |
| 18 | `0x7b1670` | **CBRANCH** | `` | `(ram, 0x7b1760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b1674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000535, 8)` | Load value from memory address |
| 20 | `0x7b1674` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b1674` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b1674` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b1674` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b1678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b1684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7b1684` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7b1688` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 28 | `0x7b1688` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7b1688` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7b1688` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7b1688` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7b1688` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7b1688` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7b1688` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7b1688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7b168c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x7b168c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7b168c` | **CBRANCH** | `` | `(ram, 0x7b1760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7b1690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7b1690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b1694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b16a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 43 | `0x7b16a0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b16a0` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b16a0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b16a0` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b16a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7b16a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7b16a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 50 | `0x7b16a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7b16a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7b16a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7b16a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7b16a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7b16a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7b16a8` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7b16a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7b16ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x7b16ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x7b16ac` | **CBRANCH** | `` | `(ram, 0x7b1760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7b16cc` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b16d0` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 63 | `0x7b16d8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 64 | `0x7b16dc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 65 | `0x7b16e0` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 66 | `0x7b16e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 67 | `0x7b16e4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x7b16e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 69 | `0x7b16e8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x7b16ec` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 71 | `0x7b16f0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 72 | `0x7b16f0` | **CBRANCH** | `` | `(ram, 0x7b16f4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7b16f0` | **COPY** | `(unique, 0x100005ec, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 74 | `0x7b16f0` | **COPY** | `(unique, 0x100005f0, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 75 | `0x7b16f4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100005ec, 4), (unique, 0x100005f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7b16f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 77 | `0x7b16f8` | **CBRANCH** | `` | `(ram, 0x7b1760, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7b16fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7b16fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7b1700` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7b1700` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b1700` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b1700` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b1700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b170c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x7b170c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b170c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b170c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b170c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b1710` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b1710` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7b1710` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 93 | `0x7b1710` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8)` | Load value from memory address |
| 94 | `0x7b1714` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x7b1714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b1718` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b1718` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7b1718` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 99 | `0x7b1718` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8)` | Load value from memory address |
| 100 | `0x7b171c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7b171c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7b1720` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x1000060d, 4), (unique, 0x10000611, 4)` | Floating-point multiplication |
| 103 | `0x7b1720` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(unique, 0x10000615, 4), (unique, 0x10000619, 4)` | Floating-point multiplication |
| 104 | `0x7b1720` | **CAST** | `(unique, 0x1000060d, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 105 | `0x7b1720` | **CAST** | `(unique, 0x10000611, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 106 | `0x7b1720` | **CAST** | `(unique, 0x10000615, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 107 | `0x7b1720` | **CAST** | `(unique, 0x10000619, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 108 | `0x7b1724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 109 | `0x7b1724` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x7b172c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 111 | `0x7b1730` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbecccccd, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 112 | `0x7b1734` | **CBRANCH** | `` | `(ram, 0x7b1760, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7b1738` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4050, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7b1738` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b1738` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 116 | `0x7b1738` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8)` | Load value from memory address |
| 117 | `0x7b173c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b173c` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7b173c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8)` | Load value from memory address |
| 120 | `0x7b173c` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8)` | Load value from memory address |
| 121 | `0x7b1740` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7b1740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7b1744` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x7b1744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7b1748` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x1000061d, 4), (unique, 0x10000621, 4)` | Floating-point multiplication |
| 126 | `0x7b1748` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(unique, 0x10000625, 4), (unique, 0x10000629, 4)` | Floating-point multiplication |
| 127 | `0x7b1748` | **CAST** | `(unique, 0x1000061d, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 128 | `0x7b1748` | **CAST** | `(unique, 0x10000621, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 129 | `0x7b1748` | **CAST** | `(unique, 0x10000625, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 130 | `0x7b1748` | **CAST** | `(unique, 0x10000629, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 131 | `0x7b174c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 132 | `0x7b174c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x7b1754` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 134 | `0x7b1758` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 135 | `0x7b175c` | **CBRANCH** | `` | `(ram, 0x7b1794, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7b1760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000555, 8)` | Load value from memory address |
| 137 | `0x7b1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7b1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7b1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7b1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7b1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7b1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7b1760` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7b1760` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7b1760` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7b1760` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b1760` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7b1760` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b1768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x7b1768` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7b176c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x7b176c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7b176c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7b176c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7b176c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7b176c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7b176c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7b176c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7b176c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7b1770` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |
| 161 | `0x7b1770` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 162 | `0x7b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x7b1790` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |
| 164 | `0x7b1790` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 165 | `0x7b1790` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |
| 166 | `0x7b1790` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 167 | `0x7b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x7b1790` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |
| 169 | `0x7b1790` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 170 | `0x7b1790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 171 | `0x7b1794` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x7b1794` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b1794` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b1794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b1798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| 176 | `0x7b179c` | **CBRANCH** | `` | `(ram, 0x7b17a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7b17a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x20d, 2)` | Integer equality comparison (==) |
| 178 | `0x7b17a4` | **CBRANCH** | `` | `(ram, 0x7b17c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7b17b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 180 | `0x7b17b0` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7b17b0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7b17b0` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7b17b0` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000278, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b17b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f5, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7b17b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x64, 4)` | Integer subtraction |
| 186 | `0x7b17b8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x98cf08, 2)` | Zero-extend integer to a larger bit-width |
| 187 | `0x7b17bc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x1000062d, 2)` | Zero-extend integer to a larger bit-width |
| 188 | `0x7b17bc` | **CAST** | `(unique, 0x1000062d, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 189 | `0x7b17c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000062f, 4), (unique, 0x10000633, 4)` | Signed integer less-than (<) |
| 190 | `0x7b17c0` | **CBRANCH** | `` | `(ram, 0x7b1770, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7b17c0` | **CAST** | `(unique, 0x1000062f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 192 | `0x7b17c0` | **CAST** | `(unique, 0x10000633, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 193 | `0x7b17c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x7b17c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7b17cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 196 | `0x7b17d0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x7b17d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7b17d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 199 | `0x7b17dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x7b17dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7b17e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 202 | `0x7b17e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x7b17e8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b17e8` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b17e8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7b17e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7b17ec` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7b17ec` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7b17ec` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7b17ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7b17f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7b17f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x7b17f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7b17f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d8, 8), (unique, 0x100005e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7b17f8` | **COPY** | `(unique, 0x100005d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 216 | `0x7b17f8` | **COPY** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000637, 8)` | Direct copy/assignment of a value |
| 217 | `0x7b17f8` | **CAST** | `(unique, 0x10000637, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x7b17fc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8)` | Load value from memory address |
| 219 | `0x7b17fc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7b17fc` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7b17fc` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7b1800` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 223 | `0x7b1808` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x7b1808` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7b1808` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7b1808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7b180c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 228 | `0x7b1814` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x7b1814` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7b1814` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7b1814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7b1818` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 233 | `0x7b1820` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x1000063f, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 234 | `0x7b1820` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x7b1820` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x7b1820` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x7b1820` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 238 | `0x7b1820` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 239 | `0x7b1820` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000600, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7b1820` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000604, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7b1820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000608, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7b1820` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7b1820` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5060, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7b1820` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7b1820` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7b1820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7b1820` | **COPY** | `(unique, 0x10000600, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 248 | `0x7b1820` | **COPY** | `(unique, 0x10000604, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 249 | `0x7b1820` | **COPY** | `(unique, 0x10000608, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 250 | `0x7b1820` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x7b1830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x7b1830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7b1834` | **PIECE** | `(unique, 0x10000176, 8)` | `(unique, 0x1000017a, 4), (unique, 0x10000176, 4)` | Concatenate two values into a larger one |
| 254 | `0x7b1834` | **PIECE** | `(unique, 0x10000176, 12)` | `(unique, 0x1000017e, 4), (unique, 0x10000176, 8)` | Concatenate two values into a larger one |
| 255 | `0x7b1834` | **COPY** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 256 | `0x7b1834` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 257 | `0x7b1834` | **COPY** | `(unique, 0x10000176, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 258 | `0x7b1840` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000647, 8), (unique, 0x10000176, 12)` | Direct function call |
| 259 | `0x7b1840` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x7b1840` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x7b1840` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x7b1840` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b1840` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b1840` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b1840` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7b1840` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7b1840` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7b1840` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7b1840` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7b1840` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x7b1844` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 272 | `0x7b1848` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 273 | `0x7b184c` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 274 | `0x7b1850` | **CBRANCH** | `` | `(ram, 0x7b1888, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7b1854` | **CBRANCH** | `` | `(ram, 0x7b1888, 1), (unique, 0x100001a3, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7b1854` | **BOOL_NEGATE** | `(unique, 0x100001a3, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 277 | `0x7b1868` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 278 | `0x7b1868` | **CBRANCH** | `` | `(ram, 0x7b186c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7b1868` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 280 | `0x7b1868` | **COPY** | `(unique, 0x100005e8, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 281 | `0x7b186c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 282 | `0x7b186c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100005e8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7b1870` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 284 | `0x7b1874` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 285 | `0x7b1878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 286 | `0x7b187c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 287 | `0x7b1880` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 288 | `0x7b1884` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x7b1888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x7b1888` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7b1888` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7b1888` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7b1888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7b188c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 295 | `0x7b1890` | **CBRANCH** | `` | `(ram, 0x7b18d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7b1898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8)` | Load value from memory address |
| 297 | `0x7b1898` | **PTRADD** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7b1898` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7b1898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000310, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7b1898` | **CAST** | `(unique, 0x1000064f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 301 | `0x7b18a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 302 | `0x7b18a4` | **CBRANCH** | `` | `(ram, 0x7b18d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 303 | `0x7b18a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x7b18a8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7b18a8` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7b18a8` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7b18a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000515, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7b18ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 309 | `0x7b18ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 310 | `0x7b18ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7b18ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7b18b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x7b18b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7b18b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 315 | `0x7b18b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 316 | `0x7b18b8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x7b18bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 318 | `0x7b18bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 319 | `0x7b18c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 320 | `0x7b18c0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 321 | `0x7b18c8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 322 | `0x7b18c8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 323 | `0x7b18cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 324 | `0x7b18cc` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 325 | `0x7b18d0` | **BRANCH** | `` | `(ram, 0x7b18d8, 1)` | Unconditional jump to target address |
| 326 | `0x7b18d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x7b18d8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7b18d8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7b18d8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7b18d8` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7b18d8` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7b18d8` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7b18d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000525, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7b18dc` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7b18dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000358, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7b18e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 337 | `0x7b18e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x7b18e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x7b18e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x7b18e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7b18e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7b18e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7b18e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7b18e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7b18e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b18e0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7b18e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7b18e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7b1900` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 350 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100005f4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100005f8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100005fc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7b1900` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7b1900` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7b1900` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7b1900` | **COPY** | `(unique, 0x100005f4, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 362 | `0x7b1900` | **COPY** | `(unique, 0x100005f8, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 363 | `0x7b1900` | **COPY** | `(unique, 0x100005fc, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 364 | `0x7b1904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x7b1904` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7b1904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7b1914` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 368 | `0x7b1918` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 369 | `0x7b191c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 370 | `0x7b1920` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 371 | `0x7b1928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7b1934` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 373 | `0x7b1934` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x7b1934` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 375 | `0x7b1934` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 376 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7b1934` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7b1934` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7b1934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7b1938` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x7b1938` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7b1938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7b193c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 394 | `0x7b1940` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 395 | `0x7b1940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 396 | `0x7b1944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 397 | `0x7b1944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 398 | `0x7b1948` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 399 | `0x7b1950` | **PIECE** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000015e, 4), (unique, 0x1000015a, 4)` | Concatenate two values into a larger one |
| 400 | `0x7b1950` | **PIECE** | `(unique, 0x1000015a, 12)` | `(unique, 0x10000162, 4), (unique, 0x1000015a, 8)` | Concatenate two values into a larger one |
| 401 | `0x7b1950` | **COPY** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 402 | `0x7b1950` | **COPY** | `(unique, 0x1000015e, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 403 | `0x7b1950` | **COPY** | `(unique, 0x1000015a, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 404 | `0x7b1954` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 405 | `0x7b1958` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 406 | `0x7b195c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 407 | `0x7b1960` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 408 | `0x7b1964` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 409 | `0x7b1970` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x10000657, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 410 | `0x7b1970` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 411 | `0x7b1970` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 412 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7b1970` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7b1970` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7b1970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7b1970` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 427 | 445 | 18 |
| vecOffset | (unique, 0x1000015a, 12) | ? | — | 959 | 2738 | 1779 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1131 | 3053 | 1922 |
| pCVar1 | (unique, 0x100005d8, 8) | ? | — | 1131 | 3182 | 2051 |
| pCVar1 | (unique, 0x100005e0, 8) | ? | — | 1131 | 3183 | 2052 |
| fStack_7c | (register, 0x5060, 4) | ? | — | 563 | 2791 | 2228 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2777 | 2799 | 22 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2789 | 2799 | 10 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 168 | 2799 | 2631 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2797 | 2799 | 2 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2797 | 2797 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2791 | 3177 | 386 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2792 | 2793 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2793 | 2794 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2794 | 2795 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2795 | 2796 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2796 | 2796 | 0 |
| fStack_8c | (unique, 0x10000604, 4) | ? | — | 2754 | 3191 | 437 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2740 | 2762 | 22 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2752 | 2762 | 10 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 168 | 2762 | 2594 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2760 | 2762 | 2 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2760 | 2760 | 0 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2754 | 2755 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2755 | 2756 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2756 | 2757 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 867 | 2758 | 1891 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2758 | 3180 | 422 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2759 | 2759 | 0 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 189 | 684 | 495 |
| fVar15 | (unique, 0x100005e8, 4) | ? | — | 1443 | 3184 | 1741 |
| fVar15 | (unique, 0x100005ec, 4) | ? | — | 1896 | 3185 | 1289 |
| fVar15 | (unique, 0x100005f0, 4) | ? | — | 1896 | 3186 | 1290 |
| fVar15 | (register, 0x5000, 4) | ? | — | 689 | 704 | 15 |
| fVar15 | (register, 0x5000, 4) | ? | — | 689 | 1443 | 754 |
| fVar15 | (register, 0x5000, 4) | ? | — | 669 | 1443 | 774 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 229 | 1896 | 1667 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 951 | 3189 | 2238 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 788 | 2625 | 1837 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 778 | 2625 | 1847 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 629 | 2624 | 1995 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 704 | 2624 | 1920 |
| fVar12 | (register, 0x5000, 4) | ? | — | 829 | 857 | 28 |
| fVar12 | (register, 0x5040, 4) | ? | — | 936 | 951 | 15 |
| fVar12 | (register, 0x5060, 4) | ? | — | 779 | 787 | 8 |
| fVar12 | (register, 0x5160, 4) | ? | — | 179 | 674 | 495 |
| fVar13 | (register, 0x5180, 4) | ? | — | 168 | 679 | 511 |
| uVar10 | (register, 0x50e4, 4) | ? | — | 3160 | 3197 | 37 |
| uVar11 | (register, 0x50e4, 4) | ? | — | 3170 | 3200 | 30 |
| uVar8 | (register, 0x50e0, 4) | ? | — | 3159 | 3195 | 36 |
| uVar9 | (register, 0x50e0, 4) | ? | — | 3169 | 3198 | 29 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 959 | 1015 | 56 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 781 | 2643 | 1862 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 776 | 2643 | 1867 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 619 | 1834 | 1215 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 694 | 1834 | 1140 |
| fVar7 | (register, 0x5160, 4) | ? | — | 941 | 3187 | 2246 |
| local_b0 | (register, 0x5000, 4) | ? | — | 862 | 2677 | 1815 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2677 | 2678 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2678 | 2678 | 0 |
| bApplyDistToSpeed | (register, 0x4010, 1) | ? | — | 638 | 638 | 0 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 243 | 3167 | 2924 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 584 | 1003 | 419 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 584 | 990 | 406 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 800 | 998 | 198 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 892 | 1002 | 110 |
| bApplyFullVelocityAtHookUp | (register, 0x4008, 1) | ? | — | 2984 | 2984 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 232 | 3047 | 2815 |
| local_90 | (unique, 0x10000600, 4) | ? | — | 2743 | 3190 | 447 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2739 | 2751 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2741 | 2751 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 179 | 2751 | 2572 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2749 | 2751 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2749 | 2749 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2743 | 2744 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2744 | 2745 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2745 | 2746 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 862 | 2747 | 1885 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2747 | 3181 | 434 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2748 | 2748 | 0 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 752 | 3064 | 2312 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 234 | 3172 | 2938 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 515 | 3049 | 2534 |
| CVar22 | (unique, 0x10000176, 12) | ? | — | 618 | 2775 | 2157 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 618 | 994 | 376 |
| this | (register, 0x4000, 8) | ? | — | 93 | 3209 | 3116 |
| local_a0 | (unique, 0x100005f4, 4) | ? | — | 2709 | 3187 | 478 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2709 | 2710 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2710 | 2711 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2711 | 2711 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 93 | 95 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 116 | 118 | 2 |
| local_78 | (register, 0x5060, 4) | ? | — | 576 | 2802 | 2226 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 48 | 2810 | 2762 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2800 | 2810 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 189 | 2810 | 2621 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2808 | 2810 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2808 | 2808 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2802 | 3176 | 374 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2803 | 2804 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2804 | 2805 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2805 | 2806 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2806 | 2807 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2807 | 2807 | 0 |
| local_88 | (unique, 0x10000608, 4) | ? | — | 2765 | 3192 | 427 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 54 | 2773 | 2719 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2763 | 2773 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 189 | 2773 | 2584 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2771 | 2773 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2771 | 2771 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2765 | 2766 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2766 | 2767 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2767 | 2768 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 872 | 2769 | 1897 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2769 | 3179 | 410 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2770 | 2770 | 0 |
| local_80 | (register, 0x5060, 4) | ? | — | 550 | 2780 | 2230 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2776 | 2788 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2778 | 2788 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 179 | 2788 | 2609 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2786 | 2788 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2786 | 2786 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2780 | 3178 | 398 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2781 | 2782 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2782 | 2783 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2783 | 2784 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2784 | 2785 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2785 | 2785 | 0 |
| uVar20 | (register, 0x5204, 4) | ? | — | 3175 | 3201 | 26 |
| uVar18 | (register, 0x5200, 4) | ? | — | 3174 | 3199 | 25 |
| uVar19 | (register, 0x5204, 4) | ? | — | 3165 | 3196 | 31 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 946 | 3188 | 2242 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 786 | 2619 | 1833 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 771 | 2619 | 1848 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 624 | 2618 | 1994 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 699 | 2618 | 1919 |
| uVar17 | (register, 0x5200, 4) | ? | — | 3164 | 3194 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bApplyDistToSpeed | bool | 1 |
| bApplyFullVelocityAtHookUp | bool | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b17f8 | PTRSUB@0x7b17fc, PTRSUB@0x7b1808, PTRSUB@0x7b1814 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x7b1760 | INDIRECT@0x7b176c |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x7b1760 | INDIRECT@0x7b176c |
| fVar15 | (register, 0x5000, 4) | 0x7b186c | FLOAT_DIV@0x7b1878 |
| fVar15 | (register, 0x50c0, 4) | 0x7b16f4 | FLOAT_LESSEQUAL@0x7b16f8 |
| fVar15 | (register, 0x51c0, 4) | 0x7b18d8 | COPY@0x7b1900, FLOAT_MULT@0x7b1964 |
| fVar15 | (register, 0x51c0, 4) | 0x7b1888 | FLOAT_MULT@0x7b18bc, FLOAT_SUB@0x7b18cc, MULTIEQUAL@0x7b18d8, MULTIEQUAL@0x7b18d8 |
| fVar7 | (register, 0x50a0, 4) | 0x7b1888 | FLOAT_MULT@0x7b18b8, FLOAT_SUB@0x7b18c0, MULTIEQUAL@0x7b18d8, MULTIEQUAL@0x7b18d8 |
| fVar7 | (register, 0x5160, 4) | 0x7b18d8 | COPY@0x7b1900, FLOAT_MULT@0x7b195c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7b1760 | INDIRECT@0x7b176c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7b1760 | INDIRECT@0x7b176c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7b1760 | INDIRECT@0x7b176c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b1760 | INDIRECT@0x7b176c |
| fVar16 | (register, 0x51e0, 4) | 0x7b18d8 | COPY@0x7b1900, FLOAT_MULT@0x7b1960 |
| fVar16 | (register, 0x51e0, 4) | 0x7b1888 | FLOAT_MULT@0x7b18b4, FLOAT_SUB@0x7b18c8, MULTIEQUAL@0x7b18d8, MULTIEQUAL@0x7b18d8 |

### SSA Def-Use Graph

Nodes: 137 | Edges: 391

## Decompiler AST

Nodes: 880 | Edges: 879

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b161c | — |
| block_1 | BlockNode | B1 | 0x7b1664 | — |
| block_2 | BlockNode | B2 | 0x7b1674 | — |
| block_3 | BlockNode | B3 | 0x7b1690 | — |
| block_4 | BlockNode | B4 | 0x7b16b0 | — |
| block_5 | BlockNode | B5 | 0x7b16f0 | — |
| block_6 | BlockNode | B6 | 0x7b16f4 | — |
| block_7 | BlockNode | B7 | 0x7b16fc | — |
| block_8 | BlockNode | B8 | 0x7b1738 | — |
| block_9 | BlockNode | B9 | 0x7b1794 | — |
| block_10 | BlockNode | B10 | 0x7b17a0 | — |
| block_11 | BlockNode | B11 | 0x7b17a8 | — |
| block_12 | BlockNode | B12 | 0x7b17c4 | — |
| block_13 | BlockNode | B13 | 0x7b17f8 | — |
| block_14 | BlockNode | B14 | 0x7b17f8 | — |
| block_15 | BlockNode | B15 | 0x7b1854 | — |
| block_16 | BlockNode | B16 | 0x7b1858 | — |
| block_17 | BlockNode | B17 | 0x7b1868 | — |
| block_18 | BlockNode | B18 | 0x7b186c | — |
| block_19 | BlockNode | B19 | 0x7b1888 | — |
| block_20 | BlockNode | B20 | 0x7b1894 | — |
| block_21 | BlockNode | B21 | 0x7b18a8 | — |
| block_22 | BlockNode | B22 | 0x7b1770 | — |
| block_23 | BlockNode | B23 | 0x7b1770 | — |
| block_24 | BlockNode | B24 | 0x7b1760 | — |
| stmt_0 | StmtNode | assignment | 0x7b161c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b1644 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1644 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1648 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b164c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b164c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1650 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7b1654 | 7 |
| expr_15 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b1654 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b1660 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7b1660 | 10 |
| expr_21 | ExprNode | None (ram, 0x7b1760, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7b1664 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b1664 | 12 |
| expr_25 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b1664 | 13 |
| expr_27 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b1664 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039d, 8), (const, 0x5a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b1668 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000060c, 1), (const, 0xf0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b1668 | 16 |
| expr_33 | ExprNode | (unique, 0x1000060c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b166c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x50, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x7b1670 | 18 |
| expr_37 | ExprNode | None (ram, 0x7b1760, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7b1674 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000535, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b1674 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b1674 | 21 |
| expr_43 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b1674 | 22 |
| expr_45 | ExprNode | (unique, 0x10000495, 8) (unique, 0x100003ad, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b1674 | 23 |
| expr_47 | ExprNode | (unique, 0x10000535, 8) (unique, 0x10000495, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b1678 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7b1684 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b1684 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7b1688 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x7b1688 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b1688 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b1688 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b1688 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b1688 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b1688 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b1688 | 34 |
| expr_69 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b1688 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b168c | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b168c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7b168c | 38 |
| expr_77 | ExprNode | None (ram, 0x7b1760, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7b1690 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b1690 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b1694 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7b16a0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000053d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b16a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b16a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b16a0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b16a0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7b16a4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b16a4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7b16a8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x7b16a8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b16a8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b16a8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b16a8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b16a8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b16a8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x74, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b16a8 | 56 |
| expr_113 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b16a8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b16ac | 58 |
| expr_117 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b16ac | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7b16ac | 60 |
| expr_121 | ExprNode | None (ram, 0x7b1760, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b16cc | 61 |
| expr_123 | ExprNode | (register, 0x50e0, 4) (const, 0x3f333333, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b16d0 | 62 |
| expr_125 | ExprNode | (register, 0x5180, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7b16d8 | 63 |
| expr_127 | ExprNode | (register, 0x5160, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x7b16dc | 64 |
| expr_129 | ExprNode | (register, 0x5200, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b16e0 | 65 |
| expr_131 | ExprNode | (register, 0x51a0, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x7b16e4 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b16e4 | 67 |
| expr_135 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b16e8 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b16e8 | 69 |
| expr_139 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b16ec | 70 |
| expr_141 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b16f0 | 71 |
| expr_143 | ExprNode | (unique, 0x177b00, 1) (ram, 0xcdc580, 4), (const, 0x3f333333, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7b16f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x7b16f4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b16f0 | 73 |
| expr_147 | ExprNode | (unique, 0x100005ec, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b16f0 | 74 |
| expr_149 | ExprNode | (unique, 0x100005f0, 4) (register, 0x50e0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b16f4 | 75 |
| expr_151 | ExprNode | (register, 0x50c0, 4) (unique, 0x100005ec, 4), (unique, 0x100005f0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b16f8 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7b16f8 | 77 |
| expr_155 | ExprNode | None (ram, 0x7b1760, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | load | 0x7b16fc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b16fc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x638, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7b1700 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b1700 | 81 |
| expr_163 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b1700 | 82 |
| expr_165 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b1700 | 83 |
| expr_167 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b1700 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a5, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7b170c | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b170c | 86 |
| expr_173 | ExprNode | (unique, 0x10000208, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b170c | 87 |
| expr_175 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b170c | 88 |
| expr_177 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b170c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b5, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b1710 | 90 |
| expr_181 | ExprNode | (unique, 0x10000598, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b1710 | 91 |
| expr_183 | ExprNode | (unique, 0x100005a0, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7b1710 | 92 |
| expr_185 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000598, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7b1710 | 93 |
| expr_187 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x100005a0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7b1714 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b1714 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b1718 | 96 |
| expr_193 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b1718 | 97 |
| expr_195 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7b1718 | 98 |
| expr_197 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100005a8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7b1718 | 99 |
| expr_199 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (unique, 0x100005b0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7b171c | 100 |
| expr_201 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b171c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b1720 | 102 |
| expr_205 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000060d, 4), (unique, 0x10000611, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b1720 | 103 |
| expr_207 | ExprNode | (register, 0x50e4, 4) (unique, 0x10000615, 4), (unique, 0x10000619, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b1720 | 104 |
| expr_209 | ExprNode | (unique, 0x1000060d, 4) (register, 0x5200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b1720 | 105 |
| expr_211 | ExprNode | (unique, 0x10000611, 4) (register, 0x50e0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b1720 | 106 |
| expr_213 | ExprNode | (unique, 0x10000615, 4) (register, 0x5204, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b1720 | 107 |
| expr_215 | ExprNode | (unique, 0x10000619, 4) (register, 0x50e4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b1724 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b1724 | 109 |
| expr_219 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b172c | 110 |
| expr_221 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b1730 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (const, 0xbecccccd, 4), (register, 0x50c0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7b1734 | 112 |
| expr_225 | ExprNode | None (ram, 0x7b1760, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b1738 | 113 |
| expr_227 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4050, 8), (const, 0x24, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b1738 | 114 |
| expr_229 | ExprNode | (unique, 0x100005c0, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7b1738 | 115 |
| expr_231 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100005b8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7b1738 | 116 |
| expr_233 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x100005c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b173c | 117 |
| expr_235 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b173c | 118 |
| expr_237 | ExprNode | (unique, 0x100005d0, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7b173c | 119 |
| expr_239 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100005c8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7b173c | 120 |
| expr_241 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (unique, 0x100005d0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7b1740 | 121 |
| expr_243 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b1740 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7b1744 | 123 |
| expr_247 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b1744 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b1748 | 125 |
| expr_251 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000061d, 4), (unique, 0x10000621, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b1748 | 126 |
| expr_253 | ExprNode | (register, 0x50e4, 4) (unique, 0x10000625, 4), (unique, 0x10000629, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b1748 | 127 |
| expr_255 | ExprNode | (unique, 0x1000061d, 4) (register, 0x50e0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b1748 | 128 |
| expr_257 | ExprNode | (unique, 0x10000621, 4) (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b1748 | 129 |
| expr_259 | ExprNode | (unique, 0x10000625, 4) (register, 0x50e4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b1748 | 130 |
| expr_261 | ExprNode | (unique, 0x10000629, 4) (register, 0x5204, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b174c | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b174c | 132 |
| expr_265 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b1754 | 133 |
| expr_267 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b1758 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7b175c | 135 |
| expr_271 | ExprNode | None (ram, 0x7b1794, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7b1760 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000555, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b1760 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7b1760 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x7b1760 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7b1760 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7b1760 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7b1760 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7b1760 | 143 |
| expr_287 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)... | — | — |
| stmt_288 | StmtNode | assignment | 0x7b1760 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x7b1760 | 145 |
| expr_291 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b1760 | 146 |
| expr_293 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b1760 | 147 |
| expr_295 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b1760 | 148 |
| expr_297 | ExprNode | (unique, 0x10000555, 8) (unique, 0x100004c5, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7b1768 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b1768 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3f, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x7b176c | 151 |
| expr_303 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b176c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x166, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b176c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x166, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b176c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x166, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b176c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x166, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b176c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x166, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b176c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x166, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b176c | 158 |
| expr_317 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x166, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b176c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x166, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b1770 | 160 |
| expr_321 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b1770 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_324 | StmtNode | return | 0x7b1790 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b1790 | 163 |
| expr_327 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b1790 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b1790 | 165 |
| expr_331 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b1790 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_334 | StmtNode | return | 0x7b1790 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b1790 | 168 |
| expr_337 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b1790 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_340 | StmtNode | return | 0x7b1790 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7b1794 | 171 |
| expr_343 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b1794 | 172 |
| expr_345 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b1794 | 173 |
| expr_347 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b1794 | 174 |
| expr_349 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003e5, 8), (const, 0x32, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b1798 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x213, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x7b179c | 176 |
| expr_353 | ExprNode | None (ram, 0x7b17a8, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b17a0 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x20d, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x7b17a4 | 178 |
| expr_357 | ExprNode | None (ram, 0x7b17c4, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x7b17b0 | 179 |
| expr_359 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b17b0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_362 | StmtNode | assignment | 0x7b17b0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x198, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b17b0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000288, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b17b0 | 183 |
| expr_367 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x10000278, 8), (const, 0xf8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b17b0 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f5, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b17b8 | 185 |
| expr_371 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x64, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b17b8 | 186 |
| expr_373 | ExprNode | (register, 0x4050, 4) (ram, 0x98cf08, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b17bc | 187 |
| expr_375 | ExprNode | (register, 0x4058, 4) (unique, 0x1000062d, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b17bc | 188 |
| expr_377 | ExprNode | (unique, 0x1000062d, 2) (unique, 0x4a500, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b17c0 | 189 |
| expr_379 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000062f, 4), (unique, 0x10000633, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7b17c0 | 190 |
| expr_381 | ExprNode | None (ram, 0x7b1770, 1), (unique, 0x2400, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b17c0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000062f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b17c0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000633, 4) (register, 0x4058, 4) | — | — |
| stmt_386 | StmtNode | load | 0x7b17c4 | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b17c4 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b17cc | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4), (register, 0x50c0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x7b17d0 | 196 |
| expr_393 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b17d0 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b17d4 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (register, 0x50c0, 4) | — | — |
| stmt_398 | StmtNode | load | 0x7b17dc | 199 |
| expr_399 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b17dc | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b17e0 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x7b17e8 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b17e8 | 203 |
| expr_407 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b17e8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b17e8 | 205 |
| expr_411 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b17e8 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004dd, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b17ec | 207 |
| expr_415 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b17ec | 208 |
| expr_417 | ExprNode | (unique, 0x10000415, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b17ec | 209 |
| expr_419 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x10000415, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b17ec | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ed, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b17f0 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b17f4 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x7b17f8 | 213 |
| expr_427 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b17f8 | 214 |
| expr_429 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005d8, 8), (unique, 0x100005e0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b17f8 | 215 |
| expr_431 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b17f8 | 216 |
| expr_433 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000637, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b17f8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000637, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7b17fc | 218 |
| expr_437 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100004fd, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b17fc | 219 |
| expr_439 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b17fc | 220 |
| expr_441 | ExprNode | (unique, 0x10000425, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b17fc | 221 |
| expr_443 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b1800 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff80, 4), (register, 0x50c0, 4) | — | — |
| stmt_446 | StmtNode | load | 0x7b1808 | 223 |
| expr_447 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b1808 | 224 |
| expr_449 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b1808 | 225 |
| expr_451 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b1808 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042d, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b180c | 227 |
| expr_455 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | — | — |
| stmt_456 | StmtNode | load | 0x7b1814 | 228 |
| expr_457 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b1814 | 229 |
| expr_459 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7b1814 | 230 |
| expr_461 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b1814 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043d, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7b1818 | 232 |
| expr_465 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5060, 4) | — | — |
| stmt_466 | StmtNode | call | 0x7b1820 | 233 |
| expr_467 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x1000063f, 8), (VARIABLE, 0... | — | — |
| stmt_468 | StmtNode | assignment | 0x7b1820 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7b1820 | 235 |
| expr_471 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7b1820 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b161c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7b1644 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7b1644 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7b1648 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7b164c | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7b164c | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7b1650 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7b1654 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7b1654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 9 | 0x7b1660 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7b1660 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1760, 1) |  | (ram, 0x7b1760, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7b1664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7b1664 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b1664 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b1664 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039d, 8), (const, 0x5a, 8) | inferred |
| 15 | 0x7b1668 | (unique, 0x24300, 1) = int_and((unique, 0x1000060c, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x1000060c, 1), (const, 0xf0, 1) | inferred |
| 16 | 0x7b1668 | (unique, 0x1000060c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000060c, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x7b166c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x50, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x50, 1) | inferred |
| 18 | 0x7b1670 | if ((register, 0x108, 1)) goto (ram, 0x7b1760, 1) |  | (ram, 0x7b1760, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7b1674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000535, 8) | exact |
| 20 | 0x7b1674 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b1674 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b1674 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b1674 | (unique, 0x10000535, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b1678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 25 | 0x7b1684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7b1684 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7b1688 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 28 | 0x7b1688 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | inferred |
| 29 | 0x7b1688 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x7b1688 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | inferred |
| 31 | 0x7b1688 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x7b1688 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x7b1688 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x7b1688 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x5d, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x5d, 4) | inferred |
| 35 | 0x7b1688 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x7b168c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 37 | 0x7b168c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7b168c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b1760, 1) |  | (ram, 0x7b1760, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x7b1690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7b1690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 41 | 0x7b1694 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 42 | 0x7b16a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000053d, 8) | exact |
| 43 | 0x7b16a0 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b16a0 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7b16a0 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7b16a0 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7b16a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7b16a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7b16a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 50 | 0x7b16a8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | inferred |
| 51 | 0x7b16a8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | inferred |
| 52 | 0x7b16a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | inferred |
| 53 | 0x7b16a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x74, 4) | inferred |
| 54 | 0x7b16a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x74, 4) | inferred |
| 55 | 0x7b16a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x74, 4) | inferred |
| 56 | 0x7b16a8 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x74, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x74, 4) | inferred |
| 57 | 0x7b16a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74, 4) | inferred |
| 58 | 0x7b16ac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 59 | 0x7b16ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x7b16ac | if ((unique, 0x30c00, 1)) goto (ram, 0x7b1760, 1) |  | (ram, 0x7b1760, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x7b16cc | (register, 0x50e0, 4) = copy((const, 0x3f333333, 4)) | (register, 0x50e0, 4) | (const, 0x3f333333, 4) | inferred |
| 62 | 0x7b16d0 | (register, 0x5180, 4) = float_sub((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5180, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 63 | 0x7b16d8 | (register, 0x5160, 4) = float_sub((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5160, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 64 | 0x7b16dc | (register, 0x5200, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5200, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 65 | 0x7b16e0 | (register, 0x51a0, 4) = float_sub((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x51a0, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 66 | 0x7b16e4 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 67 | 0x7b16e4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x7b16e8 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 69 | 0x7b16e8 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x7b16ec | (register, 0x5200, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 71 | 0x7b16f0 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x3f333333, 4)) | (unique, 0x177b00, 1) | (ram, 0xcdc580, 4), (const, 0x3f333333, 4) | inferred |
| 72 | 0x7b16f0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b16f4, 1) |  | (ram, 0x7b16f4, 1), (unique, 0x177b00, 1) | inferred |
| 73 | 0x7b16f0 | (unique, 0x100005ec, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100005ec, 4) | (ram, 0xcdc580, 4) | inferred |
| 74 | 0x7b16f0 | (unique, 0x100005f0, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100005f0, 4) | (register, 0x50e0, 4) | inferred |
| 75 | 0x7b16f4 | (register, 0x50c0, 4) = phi((unique, 0x100005ec, 4), (unique, 0x100005f0, 4)) | (register, 0x50c0, 4) | (unique, 0x100005ec, 4), (unique, 0x100005f0, 4) | inferred |
| 76 | 0x7b16f8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 77 | 0x7b16f8 | if ((unique, 0x2800, 1)) goto (ram, 0x7b1760, 1) |  | (ram, 0x7b1760, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x7b16fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7b16fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 80 | 0x7b1700 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7b1700 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7b1700 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7b1700 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7b1700 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a5, 8), (const, 0x18, 8) | inferred |
| 85 | 0x7b170c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x7b170c | (unique, 0x10000208, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7b170c | (unique, 0x100003cd, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7b170c | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b170c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b5, 8), (const, 0x18, 8) | inferred |
| 90 | 0x7b1710 | (unique, 0x10000598, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000598, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 91 | 0x7b1710 | (unique, 0x100005a0, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100005a0, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 92 | 0x7b1710 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000598, 8) | exact |
| 93 | 0x7b1710 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x100005a0, 8) | exact |
| 94 | 0x7b1714 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x7b1714 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 96 | 0x7b1718 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100005a8, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 97 | 0x7b1718 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x100005b0, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7b1718 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 99 | 0x7b1718 | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (unique, 0x100005b0, 8) | exact |
| 100 | 0x7b171c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7b171c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 102 | 0x7b1720 | (register, 0x50e0, 4) = float_mult((unique, 0x1000060d, 4), (unique, 0x10000611, 4)) | (register, 0x50e0, 4) | (unique, 0x1000060d, 4), (unique, 0x10000611, 4) | inferred |
| 103 | 0x7b1720 | (register, 0x50e4, 4) = float_mult((unique, 0x10000615, 4), (unique, 0x10000619, 4)) | (register, 0x50e4, 4) | (unique, 0x10000615, 4), (unique, 0x10000619, 4) | inferred |
| 104 | 0x7b1720 | (unique, 0x1000060d, 4) = cast((register, 0x5200, 4)) | (unique, 0x1000060d, 4) | (register, 0x5200, 4) | inferred |
| 105 | 0x7b1720 | (unique, 0x10000611, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000611, 4) | (register, 0x50e0, 4) | inferred |
| 106 | 0x7b1720 | (unique, 0x10000615, 4) = cast((register, 0x5204, 4)) | (unique, 0x10000615, 4) | (register, 0x5204, 4) | inferred |
| 107 | 0x7b1720 | (unique, 0x10000619, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000619, 4) | (register, 0x50e4, 4) | inferred |
| 108 | 0x7b1724 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 109 | 0x7b1724 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x7b172c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e4, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e4, 4) | inferred |
| 111 | 0x7b1730 | (register, 0x100, 1) = float_lessequal((const, 0xbecccccd, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0xbecccccd, 4), (register, 0x50c0, 4) | inferred |
| 112 | 0x7b1734 | if ((register, 0x100, 1)) goto (ram, 0x7b1760, 1) |  | (ram, 0x7b1760, 1), (register, 0x100, 1) | inferred |
| 113 | 0x7b1738 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4050, 8), (const, 0x24, 8)) | (unique, 0x100005b8, 8) | (register, 0x4050, 8), (const, 0x24, 8) | inferred |
| 114 | 0x7b1738 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100005c0, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 115 | 0x7b1738 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100005b8, 8) | exact |
| 116 | 0x7b1738 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x100005c0, 8) | exact |
| 117 | 0x7b173c | (unique, 0x100005c8, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x100005c8, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 118 | 0x7b173c | (unique, 0x100005d0, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100005d0, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 119 | 0x7b173c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100005c8, 8) | exact |
| 120 | 0x7b173c | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (unique, 0x100005d0, 8) | exact |
| 121 | 0x7b1740 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7b1740 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 123 | 0x7b1744 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x7b1744 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 125 | 0x7b1748 | (register, 0x50e0, 4) = float_mult((unique, 0x1000061d, 4), (unique, 0x10000621, 4)) | (register, 0x50e0, 4) | (unique, 0x1000061d, 4), (unique, 0x10000621, 4) | inferred |
| 126 | 0x7b1748 | (register, 0x50e4, 4) = float_mult((unique, 0x10000625, 4), (unique, 0x10000629, 4)) | (register, 0x50e4, 4) | (unique, 0x10000625, 4), (unique, 0x10000629, 4) | inferred |
| 127 | 0x7b1748 | (unique, 0x1000061d, 4) = cast((register, 0x50e0, 4)) | (unique, 0x1000061d, 4) | (register, 0x50e0, 4) | inferred |
| 128 | 0x7b1748 | (unique, 0x10000621, 4) = cast((register, 0x5200, 4)) | (unique, 0x10000621, 4) | (register, 0x5200, 4) | inferred |
| 129 | 0x7b1748 | (unique, 0x10000625, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000625, 4) | (register, 0x50e4, 4) | inferred |
| 130 | 0x7b1748 | (unique, 0x10000629, 4) = cast((register, 0x5204, 4)) | (unique, 0x10000629, 4) | (register, 0x5204, 4) | inferred |
| 131 | 0x7b174c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 132 | 0x7b174c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x7b1754 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e4, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e4, 4) | inferred |
| 134 | 0x7b1758 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 135 | 0x7b175c | if ((register, 0x100, 1)) goto (ram, 0x7b1794, 1) |  | (ram, 0x7b1794, 1), (register, 0x100, 1) | inferred |
| 136 | 0x7b1760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000555, 8) | exact |
| 137 | 0x7b1760 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 138 | 0x7b1760 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 139 | 0x7b1760 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 140 | 0x7b1760 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 141 | 0x7b1760 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 142 | 0x7b1760 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 143 | 0x7b1760 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0... | inferred |
| 144 | 0x7b1760 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 145 | 0x7b1760 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7b1760 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7b1760 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7b1760 | (unique, 0x10000555, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7b1768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x7b1768 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3f, 8), (const, 0x8, 8) | inferred |
| 151 | 0x7b176c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x7b176c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x166, 4) | inferred |
| 153 | 0x7b176c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x166, 4) | inferred |
| 154 | 0x7b176c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x166, 4) | inferred |
| 155 | 0x7b176c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x166, 4) | inferred |
| 156 | 0x7b176c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x166, 4) | inferred |
| 157 | 0x7b176c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x166, 4) | inferred |
| 158 | 0x7b176c | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x166, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x166, 4) | inferred |
| 159 | 0x7b176c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x166, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x166, 4) | inferred |
| 160 | 0x7b1770 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |
| 161 | 0x7b1770 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 162 | 0x7b1790 | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x7b1790 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |
| 164 | 0x7b1790 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 165 | 0x7b1790 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |
| 166 | 0x7b1790 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 167 | 0x7b1790 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x7b1790 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |
| 169 | 0x7b1790 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 170 | 0x7b1790 | return  |  | (const, 0x0, 8) | inferred |
| 171 | 0x7b1794 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x7b1794 | (unique, 0x10000260, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7b1794 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7b1794 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e5, 8), (const, 0x32, 8) | inferred |
| 175 | 0x7b1798 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x213, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x213, 2) | inferred |
| 176 | 0x7b179c | if ((register, 0x108, 1)) goto (ram, 0x7b17a8, 1) |  | (ram, 0x7b17a8, 1), (register, 0x108, 1) | inferred |
| 177 | 0x7b17a0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x20d, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x20d, 2) | inferred |
| 178 | 0x7b17a4 | if ((register, 0x108, 1)) goto (ram, 0x7b17c4, 1) |  | (ram, 0x7b17c4, 1), (register, 0x108, 1) | inferred |
| 179 | 0x7b17b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 180 | 0x7b17b0 | (unique, 0x10000270, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000270, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 181 | 0x7b17b0 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x198, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x198, 8) | inferred |
| 182 | 0x7b17b0 | (unique, 0x10000288, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7b17b0 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x10000278, 8), (const, 0xf8, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000278, 8), (const, 0xf8, 8) | inferred |
| 184 | 0x7b17b0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003f5, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f5, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 185 | 0x7b17b8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x64, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x64, 4) | exact |
| 186 | 0x7b17b8 | (register, 0x4050, 4) = int_zext((ram, 0x98cf08, 2)) | (register, 0x4050, 4) | (ram, 0x98cf08, 2) | inferred |
| 187 | 0x7b17bc | (register, 0x4058, 4) = int_zext((unique, 0x1000062d, 2)) | (register, 0x4058, 4) | (unique, 0x1000062d, 2) | inferred |
| 188 | 0x7b17bc | (unique, 0x1000062d, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000062d, 2) | (unique, 0x4a500, 2) | inferred |
| 189 | 0x7b17c0 | (unique, 0x2400, 1) = int_sless((unique, 0x1000062f, 4), (unique, 0x10000633, 4)) | (unique, 0x2400, 1) | (unique, 0x1000062f, 4), (unique, 0x10000633, 4) | inferred |
| 190 | 0x7b17c0 | if ((unique, 0x2400, 1)) goto (ram, 0x7b1770, 1) |  | (ram, 0x7b1770, 1), (unique, 0x2400, 1) | inferred |
| 191 | 0x7b17c0 | (unique, 0x1000062f, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000062f, 4) | (unique, 0x78c00, 4) | inferred |
| 192 | 0x7b17c0 | (unique, 0x10000633, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000633, 4) | (register, 0x4058, 4) | inferred |
| 193 | 0x7b17c4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x7b17c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 195 | 0x7b17cc | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff70, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x50c0, 4) | inferred |
| 196 | 0x7b17d0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x7b17d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 198 | 0x7b17d4 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x50c0, 4) | inferred |
| 199 | 0x7b17dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x7b17dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 201 | 0x7b17e0 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x50c0, 4) | inferred |
| 202 | 0x7b17e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x7b17e8 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7b17e8 | (unique, 0x10000405, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7b17e8 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7b17e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004dd, 8), (const, 0x18, 8) | inferred |
| 207 | 0x7b17ec | (unique, 0x100002b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7b17ec | (unique, 0x10000415, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7b17ec | (unique, 0x100004ed, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7b17ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ed, 8), (const, 0x8, 8) | inferred |
| 211 | 0x7b17f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 212 | 0x7b17f4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7b17f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 214 | 0x7b17f8 | (unique, 0x3b500, 8) = phi((unique, 0x100005d8, 8), (unique, 0x100005e0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d8, 8), (unique, 0x100005e0, 8) | inferred |
| 215 | 0x7b17f8 | (unique, 0x100005d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005d8, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x7b17f8 | (unique, 0x100005e0, 8) = copy((unique, 0x10000637, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000637, 8) | inferred |
| 217 | 0x7b17f8 | (unique, 0x10000637, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000637, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x7b17fc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100004fd, 8) | exact |
| 219 | 0x7b17fc | (unique, 0x100002d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7b17fc | (unique, 0x10000425, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7b17fc | (unique, 0x100004fd, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7b1800 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x50c0, 4) | inferred |
| 223 | 0x7b1808 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x7b1808 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7b1808 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7b1808 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042d, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7b180c | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | inferred |
| 228 | 0x7b1814 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x7b1814 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7b1814 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7b1814 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043d, 8), (const, 0x8, 8) | inferred |
| 232 | 0x7b1818 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5060, 4) | inferred |
| 233 | 0x7b1820 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x1000063f, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x1000063f, 8), (VARIABLE, 0x0, 12) | inferred |
| 234 | 0x7b1820 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 235 | 0x7b1820 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 236 | 0x7b1820 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 237 | 0x7b1820 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 238 | 0x7b1820 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x7b1820 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000600, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000600, 4), (const, 0x248, 4) | inferred |
| 240 | 0x7b1820 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000604, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000604, 4), (const, 0x248, 4) | inferred |
| 241 | 0x7b1820 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000608, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000608, 4), (const, 0x248, 4) | inferred |
| 242 | 0x7b1820 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5060, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4), (const, 0x248, 4) | inferred |
| 243 | 0x7b1820 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5060, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5060, 4), (const, 0x248, 4) | inferred |
| 244 | 0x7b1820 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x248, 4) | inferred |
| 245 | 0x7b1820 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x248, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x248, 4) | inferred |
| 246 | 0x7b1820 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x248, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x248, 4) | inferred |
| 247 | 0x7b1820 | (unique, 0x10000600, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000600, 4) | (register, 0x5000, 4) | inferred |
| 248 | 0x7b1820 | (unique, 0x10000604, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000604, 4) | (register, 0x5020, 4) | inferred |
| 249 | 0x7b1820 | (unique, 0x10000608, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000608, 4) | (register, 0x5040, 4) | inferred |
| 250 | 0x7b1820 | (unique, 0x1000063f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000063f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 251 | 0x7b1830 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x7b1830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 253 | 0x7b1834 | (unique, 0x10000176, 8) = piece((unique, 0x1000017a, 4), (unique, 0x10000176, 4)) | (unique, 0x10000176, 8) | (unique, 0x1000017a, 4), (unique, 0x10000176, 4) | inferred |
| 254 | 0x7b1834 | (unique, 0x10000176, 12) = piece((unique, 0x1000017e, 4), (unique, 0x10000176, 8)) | (unique, 0x10000176, 12) | (unique, 0x1000017e, 4), (unique, 0x10000176, 8) | inferred |
| 255 | 0x7b1834 | (unique, 0x1000017e, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000017e, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 256 | 0x7b1834 | (unique, 0x1000017a, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000017a, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 257 | 0x7b1834 | (unique, 0x10000176, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000176, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 258 | 0x7b1840 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000647, 8), (unique, 0x10000176, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000647, 8), (unique, 0x10000176, 12) | inferred |
| 259 | 0x7b1840 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 260 | 0x7b1840 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 261 | 0x7b1840 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 262 | 0x7b1840 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x26a, 4) | inferred |
| 263 | 0x7b1840 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x26a, 4) | inferred |
| 264 | 0x7b1840 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x26a, 4) | inferred |
| 265 | 0x7b1840 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26a, 4) | inferred |
| 266 | 0x7b1840 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x26a, 4) | inferred |
| 267 | 0x7b1840 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x26a, 4) | inferred |
| 268 | 0x7b1840 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x26a, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x26a, 4) | inferred |
| 269 | 0x7b1840 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26a, 4) | inferred |
| 270 | 0x7b1840 | (unique, 0x10000647, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000647, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 271 | 0x7b1844 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x7b1848 | (register, 0x51e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 273 | 0x7b184c | (register, 0x51c0, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x7b1850 | if ((register, 0x4010, 1)) goto (ram, 0x7b1888, 1) |  | (ram, 0x7b1888, 1), (register, 0x4010, 1) | inferred |
| 275 | 0x7b1854 | if ((unique, 0x100001a3, 1)) goto (ram, 0x7b1888, 1) |  | (ram, 0x7b1888, 1), (unique, 0x100001a3, 1) | inferred |
| 276 | 0x7b1854 | (unique, 0x100001a3, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x100001a3, 1) | (register, 0x4008, 1) | inferred |
| 277 | 0x7b1868 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (ram, 0xcdc580, 4), (const, 0x3f800000, 4) | inferred |
| 278 | 0x7b1868 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b186c, 1) |  | (ram, 0x7b186c, 1), (unique, 0x177b00, 1) | inferred |
| 279 | 0x7b1868 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 280 | 0x7b1868 | (unique, 0x100005e8, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100005e8, 4) | (ram, 0xcdc580, 4) | inferred |
| 281 | 0x7b186c | (register, 0x5060, 4) = float_mult((register, 0x5160, 4), (const, 0x3e99999a, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (const, 0x3e99999a, 4) | inferred |
| 282 | 0x7b186c | (register, 0x5000, 4) = phi((unique, 0x100005e8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100005e8, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x7b1870 | (register, 0x5080, 4) = float_mult((register, 0x5180, 4), (const, 0x3e99999a, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (const, 0x3e99999a, 4) | inferred |
| 284 | 0x7b1874 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x3e99999a, 4) | inferred |
| 285 | 0x7b1878 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x7b187c | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x7b1880 | (register, 0x51e0, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x7b1884 | (register, 0x51c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x7b1888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x7b1888 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 291 | 0x7b1888 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 292 | 0x7b1888 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 293 | 0x7b1888 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 294 | 0x7b188c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 295 | 0x7b1890 | if ((register, 0x108, 1)) goto (ram, 0x7b18d4, 1) |  | (ram, 0x7b18d4, 1), (register, 0x108, 1) | inferred |
| 296 | 0x7b1898 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000064f, 8) | exact |
| 297 | 0x7b1898 | (unique, 0x10000308, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 298 | 0x7b1898 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x4c0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x4c0, 8) | inferred |
| 299 | 0x7b1898 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000310, 8), (const, 0x14, 8) | inferred |
| 300 | 0x7b1898 | (unique, 0x1000064f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000064f, 8) | (unique, 0xc000, 8) | inferred |
| 301 | 0x7b18a0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 302 | 0x7b18a4 | if ((register, 0x101, 1)) goto (ram, 0x7b18d4, 1) |  | (ram, 0x7b18d4, 1), (register, 0x101, 1) | inferred |
| 303 | 0x7b18a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x7b18a8 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7b18a8 | (unique, 0x10000455, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7b18a8 | (unique, 0x10000515, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7b18a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000515, 8), (const, 0x18, 8) | inferred |
| 308 | 0x7b18ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 309 | 0x7b18ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 310 | 0x7b18ac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 311 | 0x7b18ac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 312 | 0x7b18b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x7b18b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 314 | 0x7b18b4 | (register, 0x5060, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 315 | 0x7b18b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 316 | 0x7b18b8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x7b18bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 318 | 0x7b18bc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 319 | 0x7b18c0 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 320 | 0x7b18c0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 321 | 0x7b18c8 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x7b18c8 | (register, 0x51e0, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 323 | 0x7b18cc | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 324 | 0x7b18cc | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 325 | 0x7b18d0 | branch((ram, 0x7b18d8, 1)) |  | (ram, 0x7b18d8, 1) | inferred |
| 326 | 0x7b18d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x7b18d8 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 328 | 0x7b18d8 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 329 | 0x7b18d8 | (register, 0x5160, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5160, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 330 | 0x7b18d8 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7b18d8 | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7b18d8 | (unique, 0x10000525, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7b18d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000525, 8), (const, 0x18, 8) | inferred |
| 334 | 0x7b18dc | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x7b18dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000358, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000358, 8), (const, 0xc8, 8) | inferred |
| 336 | 0x7b18e0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x7b18e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 338 | 0x7b18e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 339 | 0x7b18e0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 340 | 0x7b18e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x320, 4) | inferred |
| 341 | 0x7b18e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x320, 4) | inferred |
| 342 | 0x7b18e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x320, 4) | inferred |
| 343 | 0x7b18e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x320, 4) | inferred |
| 344 | 0x7b18e0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x320, 4) | inferred |
| 345 | 0x7b18e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x320, 4) | inferred |
| 346 | 0x7b18e0 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x320, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x320, 4) | inferred |
| 347 | 0x7b18e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x320, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x320, 4) | inferred |
| 348 | 0x7b18e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 349 | 0x7b1900 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 350 | 0x7b1900 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100005f4, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100005f4, 4), (const, 0x33b, 4) | inferred |
| 351 | 0x7b1900 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100005f8, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100005f8, 4), (const, 0x33b, 4) | inferred |
| 352 | 0x7b1900 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100005fc, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100005fc, 4), (const, 0x33b, 4) | inferred |
| 353 | 0x7b1900 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x33b, 4) | inferred |
| 354 | 0x7b1900 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x33b, 4) | inferred |
| 355 | 0x7b1900 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x33b, 4) | inferred |
| 356 | 0x7b1900 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x33b, 4) | inferred |
| 357 | 0x7b1900 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x33b, 4) | inferred |
| 358 | 0x7b1900 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x33b, 4) | inferred |
| 359 | 0x7b1900 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x33b, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x33b, 4) | inferred |
| 360 | 0x7b1900 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33b, 4) | inferred |
| 361 | 0x7b1900 | (unique, 0x100005f4, 4) = copy((register, 0x5160, 4)) | (unique, 0x100005f4, 4) | (register, 0x5160, 4) | inferred |
| 362 | 0x7b1900 | (unique, 0x100005f8, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100005f8, 4) | (register, 0x51e0, 4) | inferred |
| 363 | 0x7b1900 | (unique, 0x100005fc, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100005fc, 4) | (register, 0x51c0, 4) | inferred |
| 364 | 0x7b1904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x7b1904 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7b1904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0xb0, 8) | inferred |
| 367 | 0x7b1914 | (register, 0x5180, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x7b1918 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x7b191c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | inferred |
| 370 | 0x7b1920 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x7b1928 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 372 | 0x7b1934 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 373 | 0x7b1934 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 374 | 0x7b1934 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 375 | 0x7b1934 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 376 | 0x7b1934 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x37c, 4) | inferred |
| 377 | 0x7b1934 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x37c, 4) | inferred |
| 378 | 0x7b1934 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x37c, 4) | inferred |
| 379 | 0x7b1934 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x37c, 4) | inferred |
| 380 | 0x7b1934 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x37c, 4) | inferred |
| 381 | 0x7b1934 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x37c, 4) | inferred |
| 382 | 0x7b1934 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x37c, 4) | inferred |
| 383 | 0x7b1934 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x37c, 4) | inferred |
| 384 | 0x7b1934 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x37c, 4) | inferred |
| 385 | 0x7b1934 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x37c, 4) | inferred |
| 386 | 0x7b1934 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x37c, 4) | inferred |
| 387 | 0x7b1934 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37c, 4) | inferred |
| 388 | 0x7b1934 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x37c, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x37c, 4) | inferred |
| 389 | 0x7b1934 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37c, 4) | inferred |
| 390 | 0x7b1938 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x7b1938 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7b1938 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0xb4, 8) | inferred |
| 393 | 0x7b193c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 394 | 0x7b1940 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x7b1940 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 396 | 0x7b1944 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 397 | 0x7b1944 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 398 | 0x7b1948 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 399 | 0x7b1950 | (unique, 0x1000015a, 8) = piece((unique, 0x1000015e, 4), (unique, 0x1000015a, 4)) | (unique, 0x1000015a, 8) | (unique, 0x1000015e, 4), (unique, 0x1000015a, 4) | inferred |
| 400 | 0x7b1950 | (unique, 0x1000015a, 12) = piece((unique, 0x10000162, 4), (unique, 0x1000015a, 8)) | (unique, 0x1000015a, 12) | (unique, 0x10000162, 4), (unique, 0x1000015a, 8) | inferred |
| 401 | 0x7b1950 | (unique, 0x10000162, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x10000162, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 402 | 0x7b1950 | (unique, 0x1000015e, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x1000015e, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 403 | 0x7b1950 | (unique, 0x1000015a, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000015a, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 404 | 0x7b1954 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x7b1958 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x7b195c | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 407 | 0x7b1960 | (register, 0x5020, 4) = float_mult((register, 0x51e0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 408 | 0x7b1964 | (register, 0x5040, 4) = float_mult((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 409 | 0x7b1970 | (ram, 0x32c2f0, 8)((unique, 0x10000657, 8), (VARIABLE, 0x0, 12), (unique, 0x1000015a, 12), (const, 0x1, 1)) |  | (ram, 0x32c2f0, 8), (unique, 0x10000657, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 410 | 0x7b1970 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 411 | 0x7b1970 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 412 | 0x7b1970 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3bf, 4) | inferred |
| 413 | 0x7b1970 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3bf, 4) | inferred |
| 414 | 0x7b1970 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3bf, 4) | inferred |
| 415 | 0x7b1970 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3bf, 4) | inferred |
| 416 | 0x7b1970 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3bf, 4) | inferred |
| 417 | 0x7b1970 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3bf, 4) | inferred |
| 418 | 0x7b1970 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3bf, 4) | inferred |
| 419 | 0x7b1970 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3bf, 4) | inferred |
| 420 | 0x7b1970 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4) | inferred |
| 421 | 0x7b1970 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3bf, 4) | inferred |
| 422 | 0x7b1970 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3bf, 4) | inferred |
| 423 | 0x7b1970 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3bf, 4) | inferred |
| 424 | 0x7b1970 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x3bf, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x3bf, 4) | inferred |
| 425 | 0x7b1970 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3bf, 4) | inferred |
| 426 | 0x7b1970 | (unique, 0x10000657, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000657, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7b161c\n0x7b1660"]
    BB1["Block 1\n0x7b1664\n0x7b1670"]
    BB2["Block 2\n0x7b1674\n0x7b168c"]
    BB3["Block 3\n0x7b1690\n0x7b16ac"]
    BB4["Block 4\n0x7b16b0\n0x7b16f0"]
    BB5["Block 5\n0x7b16f0\n0x7b16f0"]
    BB6["Block 6\n0x7b16f4\n0x7b16f8"]
    BB7["Block 7\n0x7b16fc\n0x7b1734"]
    BB8["Block 8\n0x7b1738\n0x7b175c"]
    BB9["Block 9\n0x7b1794\n0x7b179c"]
    BB10["Block 10\n0x7b17a0\n0x7b17a4"]
    BB11["Block 11\n0x7b17a8\n0x7b17c0"]
    BB12["Block 12\n0x7b17c4\n0x7b17f8"]
    BB13["Block 13\n0x7b17f8\n0x7b17f8"]
    BB14["Block 14\n0x7b17f8\n0x7b1850"]
    BB15["Block 15\n0x7b1854\n0x7b1854"]
    BB16["Block 16\n0x7b1858\n0x7b1868"]
    BB17["Block 17\n0x7b1868\n0x7b1868"]
    BB18["Block 18\n0x7b186c\n0x7b1884"]
    BB19["Block 19\n0x7b1888\n0x7b1890"]
    BB20["Block 20\n0x7b1894\n0x7b18a4"]
    BB21["Block 21\n0x7b18a8\n0x7b18d0"]
    BB22["Block 22\n0x7b1770\n0x7b1974"]
    BB23["Block 23\n0x7b1770\n0x7b1790"]
    BB24["Block 24\n0x7b1760\n0x7b1790"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b161c | 0x7b1660 | 0 | 2 |
| 1 | 0x7b1664 | 0x7b1670 | 1 | 2 |
| 2 | 0x7b1674 | 0x7b168c | 1 | 2 |
| 3 | 0x7b1690 | 0x7b16ac | 1 | 2 |
| 4 | 0x7b16b0 | 0x7b16f0 | 1 | 2 |
| 5 | 0x7b16f0 | 0x7b16f0 | 1 | 1 |
| 6 | 0x7b16f4 | 0x7b16f8 | 2 | 2 |
| 7 | 0x7b16fc | 0x7b1734 | 1 | 2 |
| 8 | 0x7b1738 | 0x7b175c | 1 | 2 |
| 9 | 0x7b1794 | 0x7b179c | 1 | 2 |
| 10 | 0x7b17a0 | 0x7b17a4 | 1 | 2 |
| 11 | 0x7b17a8 | 0x7b17c0 | 2 | 2 |
| 12 | 0x7b17c4 | 0x7b17f8 | 2 | 2 |
| 13 | 0x7b17f8 | 0x7b17f8 | 1 | 1 |
| 14 | 0x7b17f8 | 0x7b1850 | 2 | 2 |
| 15 | 0x7b1854 | 0x7b1854 | 1 | 2 |
| 16 | 0x7b1858 | 0x7b1868 | 1 | 2 |
| 17 | 0x7b1868 | 0x7b1868 | 1 | 1 |
| 18 | 0x7b186c | 0x7b1884 | 2 | 1 |
| 19 | 0x7b1888 | 0x7b1890 | 3 | 2 |
| 20 | 0x7b1894 | 0x7b18a4 | 1 | 2 |
| 21 | 0x7b18a8 | 0x7b18d0 | 1 | 1 |
| 22 | 0x7b1770 | 0x7b1974 | 3 | 0 |
| 23 | 0x7b1770 | 0x7b1790 | 1 | 0 |
| 24 | 0x7b1760 | 0x7b1790 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7b161c\n0x7b1663"]
    BB1["Block 1\n0x7b1664\n0x7b1673"]
    BB2["Block 2\n0x7b1674\n0x7b168f"]
    BB3["Block 3\n0x7b1690\n0x7b16af"]
    BB4["Block 4\n0x7b16b0\n0x7b16fb"]
    BB5["Block 5\n0x7b16fc\n0x7b1737"]
    BB6["Block 6\n0x7b1738\n0x7b175f"]
    BB7["Block 7\n0x7b1760\n0x7b176f"]
    BB8["Block 8\n0x7b1770\n0x7b1793"]
    BB9["Block 9\n0x7b1794\n0x7b179f"]
    BB10["Block 10\n0x7b17a0\n0x7b17a7"]
    BB11["Block 11\n0x7b17a8\n0x7b17c3"]
    BB12["Block 12\n0x7b17c4\n0x7b1853"]
    BB13["Block 13\n0x7b1854\n0x7b1857"]
    BB14["Block 14\n0x7b1858\n0x7b1887"]
    BB15["Block 15\n0x7b1888\n0x7b1893"]
    BB16["Block 16\n0x7b1894\n0x7b18a7"]
    BB17["Block 17\n0x7b18a8\n0x7b18d3"]
    BB18["Block 18\n0x7b18d4\n0x7b18d7"]
    BB19["Block 19\n0x7b18d8\n0x7b1977"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b161c | 0x7b1663 | 18 |
| 1 | 0x7b1664 | 0x7b1673 | 4 |
| 2 | 0x7b1674 | 0x7b168f | 7 |
| 3 | 0x7b1690 | 0x7b16af | 8 |
| 4 | 0x7b16b0 | 0x7b16fb | 19 |
| 5 | 0x7b16fc | 0x7b1737 | 15 |
| 6 | 0x7b1738 | 0x7b175f | 10 |
| 7 | 0x7b1760 | 0x7b176f | 4 |
| 8 | 0x7b1770 | 0x7b1793 | 9 |
| 9 | 0x7b1794 | 0x7b179f | 3 |
| 10 | 0x7b17a0 | 0x7b17a7 | 2 |
| 11 | 0x7b17a8 | 0x7b17c3 | 7 |
| 12 | 0x7b17c4 | 0x7b1853 | 36 |
| 13 | 0x7b1854 | 0x7b1857 | 1 |
| 14 | 0x7b1858 | 0x7b1887 | 12 |
| 15 | 0x7b1888 | 0x7b1893 | 3 |
| 16 | 0x7b1894 | 0x7b18a7 | 5 |
| 17 | 0x7b18a8 | 0x7b18d3 | 11 |
| 18 | 0x7b18d4 | 0x7b18d7 | 1 |
| 19 | 0x7b18d8 | 0x7b1977 | 40 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 19 | 20 |
| 20 | 21 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bApplyDistToSpeed | bool |
| parameter | bApplyFullVelocityAtHookUp | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32c2f0, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateTrailerLink["UpdateTrailerLink"]
    UpdateTrailerLink_caller["UpdateTrailerLink"]
    UpdateTrailerLink_caller --> UpdateTrailerLink
    None_callee[""]
    UpdateTrailerLink --->|"indirect"| None_callee
    None_callee[""]
    UpdateTrailerLink --->|"indirect"| None_callee
    None_callee[""]
    UpdateTrailerLink --->|"indirect"| None_callee
    GetSpeed_callee["GetSpeed"]
    UpdateTrailerLink -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    UpdateTrailerLink -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    UpdateTrailerLink -->|"call"| Multiply3x3_callee
    Normalise_callee["Normalise"]
    UpdateTrailerLink -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    UpdateTrailerLink -->|"call"| CrossProduct_callee
    ApplyForce_callee["ApplyForce"]
    UpdateTrailerLink -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTrailerLink` | `CVehicle` | `0x32a4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1688` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b16a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b176c` | Yes | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7b1820` | No | Yes | GetSpeed |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7b1840` | No | Yes | GetSpeed |
| `Multiply3x3` | `—` | `0x31b400` | `0x7b18e0` | No | Yes | Multiply3x3 |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7b1900` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7b1934` | No | Yes | CrossProduct |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x7b1970` | No | Yes | ApplyForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946310` | — | — | DATA | No | Yes |
| `0x32a4cc` | CVehicle::UpdateTrailerLink | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885b98` | — | — | INDIRECTION | No | Yes |
| `0x907818` | — | — | DATA | No | Yes |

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
