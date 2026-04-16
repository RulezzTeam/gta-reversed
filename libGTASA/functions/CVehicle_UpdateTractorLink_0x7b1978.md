# Function: `UpdateTractorLink`

> **Qualified Name:** `CVehicle::UpdateTractorLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1978` |
| **Signature** | `void UpdateTractorLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x7b1978` .. `0x7b1c77` |

## Function Metadata

**Comment:**

Vehicle.cpp:8885
DWARF DIE: 11cde6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateTractorLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b1978
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateTractorLink(CVehicle * this, bool bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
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
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8885
   DWARF DIE: 11cde6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateTractorLink(CVehicle * this, bool
   bApplyFullVelocityAtHookUp, bool bApplyDistToSpeed) */

void __thiscall
CVehicle::UpdateTractorLink(CVehicle *this,bool bApplyFullVelocityAtHookUp,bool bApplyDistToSpeed)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  CVector vecOffset;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  CVector CVar16;
  CVector vecForce;
  CVector local_b0;
  CVector local_a0;
  ulonglong local_90;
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
  pCVar9 = this->m_pVehicleBeingTowed;
  if (pCVar9 != (CVehicle *)0x0) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_80 = 0.0;
    fStack_7c = 0.0;
    local_78 = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90 = 0;
    local_88 = 0.0;
    uVar8 = (*(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3c])
                      (pCVar9,&local_90,1,this);
    if (((uVar8 & 1) != 0) &&
       (uVar8 = (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3d])
                          (this,&local_80,1,this->m_pVehicleBeingTowed), fVar7 = local_78,
       fVar6 = fStack_7c, fVar5 = local_80, fVar11 = local_88, (uVar8 & 1) != 0)) {
      sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar3 = (float)local_90;
      fVar4 = local_90._4_4_;
      if (((sVar2 != 0x213) && (sVar2 != 0x20d)) ||
         ((int)(uint)(ushort)this[1].m_VehicleAudioEntity.m_EngineSounds[10].EngineSoundType <=
          (int)(TOWTRUCK_HOIST_DOWN_LIMIT - 100))) {
        pCVar9 = this->m_pVehicleBeingTowed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        CVar15.super_RwV3d.x = (float)local_90 - (pCVar1->m_translate).super_RwV3d.x;
        CVar15.super_RwV3d.y = local_90._4_4_ - (pCVar1->m_translate).super_RwV3d.y;
        local_90 = CONCAT44(CVar15.super_RwV3d.y,CVar15.super_RwV3d.x);
        CVar15.super_RwV3d.z = local_88 - (pCVar1->m_translate).super_RwV3d.z;
        pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_80 = local_80 - (pCVar1->m_translate).super_RwV3d.x;
        fStack_7c = fStack_7c - (pCVar1->m_translate).super_RwV3d.y;
        local_78 = local_78 - (pCVar1->m_translate).super_RwV3d.z;
        local_88 = CVar15.super_RwV3d.z;
        CVar15 = CPhysical::GetSpeed(&pCVar9->super_CPhysical,CVar15);
        CVar16.super_RwV3d.y = fStack_7c;
        CVar16.super_RwV3d.x = local_80;
        CVar16.super_RwV3d.z = local_78;
        CVar16 = CPhysical::GetSpeed(&this->super_CPhysical,CVar16);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar12 = CVar15.super_RwV3d.x - CVar16.super_RwV3d.x;
        fVar13 = CVar15.super_RwV3d.y - CVar16.super_RwV3d.y;
        fVar14 = CVar15.super_RwV3d.z - CVar16.super_RwV3d.z;
        if (bApplyFullVelocityAtHookUp) {
          pCVar9 = this->m_pVehicleBeingTowed;
        }
        else {
          pCVar9 = this->m_pVehicleBeingTowed;
          if (bApplyDistToSpeed) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
            fVar14 = CTimer::ms_fTimeStep;
            if (CTimer::ms_fTimeStep <= 1.0) {
              fVar14 = 1.0;
            }
                    /* Begin: inline CVector operator/(CVector * v, float f) */
            fVar14 = 1.0 / fVar14;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            fVar12 = (fVar3 - fVar5) * 0.1 * fVar14;
            fVar13 = (fVar4 - fVar6) * 0.1 * fVar14;
            fVar14 = (fVar11 - fVar7) * 0.1 * fVar14;
          }
          else {
            fVar11 = (this->super_CPhysical).m_fMass;
            fVar11 = 0.5 - (fVar11 / (fVar11 + (pCVar9->super_CPhysical).m_fMass)) * 0.5;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
            fVar12 = fVar12 * fVar11;
            fVar13 = fVar13 * fVar11;
            fVar14 = fVar14 * fVar11;
          }
        }
                    /* Begin: inline bool NoSupportRequired(CTrailer * this) */
        if ((pCVar9->m_vehicleType == 0xb) && (*(float *)&pCVar9[1].AutoPilot.OldLink == -1000.0)) {
          pCVar10 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar11 = fVar13 * pCVar10->yz + pCVar10->xz * fVar12 + pCVar10->zz * fVar14;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          fVar12 = fVar12 - fVar11 * pCVar10->xz;
          fVar13 = fVar13 - fVar11 * pCVar10->yz;
          fVar14 = fVar14 - fVar11 * pCVar10->zz;
        }
        CVar15 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             &(this->super_CPhysical).m_vecCOM);
        local_a0.super_RwV3d.x = fVar12;
        local_a0.super_RwV3d.y = fVar13;
        local_a0.super_RwV3d.z = fVar14;
        CVector::Normalise(&local_a0);
        fVar11 = (this->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_b0.super_RwV3d.x = local_80 - CVar15.super_RwV3d.x;
        local_b0.super_RwV3d.y = fStack_7c - CVar15.super_RwV3d.y;
        local_b0.super_RwV3d.z = local_78 - CVar15.super_RwV3d.z;
        CVar15 = CrossProduct(&local_b0,&local_a0);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        vecOffset.super_RwV3d.y = fStack_7c;
        vecOffset.super_RwV3d.x = local_80;
        vecOffset.super_RwV3d.z = local_78;
        fVar11 = 1.0 / (1.0 / fVar11 +
                       (CVar15.super_RwV3d.y * CVar15.super_RwV3d.y +
                        CVar15.super_RwV3d.x * CVar15.super_RwV3d.x +
                       CVar15.super_RwV3d.z * CVar15.super_RwV3d.z) /
                       (this->super_CPhysical).m_fTurnMass);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce.super_RwV3d.x = fVar12 * fVar11;
        vecForce.super_RwV3d.y = fVar13 * fVar11;
        vecForce.super_RwV3d.z = fVar14 * fVar11;
        CPhysical::ApplyForce(&this->super_CPhysical,vecForce,vecOffset,true);
        (this->super_CPhysical).m_nNoOfStaticFrames = '\0';
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b19a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7b19a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b19ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7b19ac` | **CBRANCH** | `` | `(ram, 0x7b1c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b19b0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7b19b0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7b19b4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7b19b8` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7b19bc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7b19c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 10 | `0x7b19c0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b19c0` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b19c0` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b19c0` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b19c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b19d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7b19d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b19d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 18 | `0x7b19d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7b19d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7b19d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7b19d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7b19d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7b19d4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7b19d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7b19d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x7b19d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x7b19d8` | **CBRANCH** | `` | `(ram, 0x7b1c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7b19dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 29 | `0x7b19dc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b19dc` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b19dc` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b19dc` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b19e0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7b19e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b19e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b19ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x7b19ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7b19f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 39 | `0x7b19f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b19f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7b19f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b19f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7b19f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7b19f4` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7b19f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7b19f4` | **COPY** | `(unique, 0x10000582, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 47 | `0x7b19f4` | **COPY** | `(unique, 0x10000586, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 48 | `0x7b19f4` | **COPY** | `(unique, 0x1000058a, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 49 | `0x7b19f4` | **COPY** | `(unique, 0x1000058e, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 50 | `0x7b19f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 51 | `0x7b19f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x7b19f8` | **CBRANCH** | `` | `(ram, 0x7b1c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b19fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x7b19fc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b19fc` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b19fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000372, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b1a00` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7b1a00` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x7b1a00` | **COPY** | `(unique, 0x1000057a, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 60 | `0x7b1a00` | **COPY** | `(unique, 0x1000057e, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 61 | `0x7b1a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x213, 2)` | Integer inequality comparison (!=) |
| 62 | `0x7b1a14` | **CBRANCH** | `` | `(ram, 0x7b1a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7b1a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x20d, 2)` | Integer inequality comparison (!=) |
| 64 | `0x7b1a1c` | **CBRANCH** | `` | `(ram, 0x7b1a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7b1a28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 66 | `0x7b1a28` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7b1a28` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b1a28` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b1a28` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100001c2, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b1a28` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000382, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7b1a30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Integer subtraction |
| 72 | `0x7b1a30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98cf08, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7b1a34` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100005c6, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x7b1a34` | **CAST** | `(unique, 0x100005c6, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 75 | `0x7b1a38` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100005c8, 4), (unique, 0x100005cc, 4)` | Signed integer less-than-or-equal (<=) |
| 76 | `0x7b1a38` | **CBRANCH** | `` | `(ram, 0x7b1c54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7b1a38` | **CAST** | `(unique, 0x100005c8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 78 | `0x7b1a38` | **CAST** | `(unique, 0x100005cc, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 79 | `0x7b1a3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7b1a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7b1a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x7b1a40` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b1a40` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b1a40` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b1a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b1a44` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b1a44` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b1a44` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b1a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b1a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b1a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7b1a50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7b1a50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a2, 8), (unique, 0x100005aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7b1a50` | **COPY** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x7b1a50` | **COPY** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005d0, 8)` | Direct copy/assignment of a value |
| 96 | `0x7b1a50` | **CAST** | `(unique, 0x100005d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x7b1a54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8)` | Load value from memory address |
| 98 | `0x7b1a54` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b1a54` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b1a54` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7b1a5c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7b1a5c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7b1a5c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b1a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b1a60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 106 | `0x7b1a64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x7b1a64` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b1a64` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b1a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b1a6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 111 | `0x7b1a70` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 112 | `0x7b1a74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x7b1a74` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7b1a74` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b1a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7b1a78` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 117 | `0x7b1a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x7b1a80` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7b1a80` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7b1a80` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7b1a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7b1a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7b1a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x7b1a8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7b1a8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000592, 8), (unique, 0x1000059a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7b1a8c` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x7b1a8c` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x100005d8, 8)` | Direct copy/assignment of a value |
| 128 | `0x7b1a8c` | **CAST** | `(unique, 0x100005d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x7b1a90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 130 | `0x7b1a90` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7b1a90` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7b1a90` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7b1a98` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 134 | `0x7b1aa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x7b1aa0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7b1aa0` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7b1aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000402, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7b1aa8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 139 | `0x7b1ab0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x7b1ab0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7b1ab0` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7b1ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7b1ab4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 144 | `0x7b1abc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100005e0, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 145 | `0x7b1abc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x7b1abc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7b1abc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x7b1abc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 149 | `0x7b1abc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 150 | `0x7b1abc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7b1abc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100005c2, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7b1abc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7b1abc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5060, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7b1abc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7b1abc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7b1abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7b1abc` | **COPY** | `(unique, 0x100005c2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 158 | `0x7b1abc` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x7b1acc` | **PIECE** | `(unique, 0x10000139, 8)` | `(unique, 0x1000013d, 4), (unique, 0x10000139, 4)` | Concatenate two values into a larger one |
| 160 | `0x7b1acc` | **PIECE** | `(unique, 0x10000139, 12)` | `(unique, 0x10000141, 4), (unique, 0x10000139, 8)` | Concatenate two values into a larger one |
| 161 | `0x7b1acc` | **COPY** | `(unique, 0x10000141, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 162 | `0x7b1acc` | **COPY** | `(unique, 0x1000013d, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 163 | `0x7b1acc` | **COPY** | `(unique, 0x10000139, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 164 | `0x7b1adc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100005e8, 8), (unique, 0x10000139, 12)` | Direct function call |
| 165 | `0x7b1adc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x7b1adc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x7b1adc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x7b1adc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7b1adc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7b1adc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7b1adc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7b1adc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7b1adc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7b1adc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7b1adc` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x7b1ae0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 177 | `0x7b1ae4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 178 | `0x7b1ae8` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 179 | `0x7b1aec` | **CBRANCH** | `` | `(ram, 0x7b1af8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7b1af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x7b1af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7b1af4` | **BRANCH** | `` | `(ram, 0x7b1b74, 1)` | Unconditional jump to target address |
| 183 | `0x7b1af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x7b1af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7b1afc` | **CBRANCH** | `` | `(ram, 0x7b1b50, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7b1b10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000057a, 4), (unique, 0x10000586, 4)` | Floating-point subtraction |
| 187 | `0x7b1b20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 188 | `0x7b1b24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000057e, 4), (unique, 0x1000058a, 4)` | Floating-point subtraction |
| 189 | `0x7b1b2c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000582, 4), (unique, 0x1000058e, 4)` | Floating-point subtraction |
| 190 | `0x7b1b30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 191 | `0x7b1b34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 192 | `0x7b1b38` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 193 | `0x7b1b38` | **CBRANCH** | `` | `(ram, 0x7b1b3c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7b1b38` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 195 | `0x7b1b38` | **COPY** | `(unique, 0x100005b2, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 196 | `0x7b1b3c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 197 | `0x7b1b3c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100005b2, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7b1b40` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 199 | `0x7b1b44` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 200 | `0x7b1b48` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 201 | `0x7b1b4c` | **BRANCH** | `` | `(ram, 0x7b1b74, 1)` | Unconditional jump to target address |
| 202 | `0x7b1b50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x7b1b50` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b1b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b1b54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x7b1b54` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7b1b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7b1b5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 209 | `0x7b1b60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 210 | `0x7b1b64` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 211 | `0x7b1b64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 212 | `0x7b1b68` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 213 | `0x7b1b6c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 214 | `0x7b1b70` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 215 | `0x7b1b74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x7b1b74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7b1b74` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7b1b74` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7b1b74` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7b1b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7b1b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 222 | `0x7b1b7c` | **CBRANCH** | `` | `(ram, 0x7b1bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7b1b84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 224 | `0x7b1b84` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7b1b84` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7b1b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7b1b84` | **CAST** | `(unique, 0x100005f0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 228 | `0x7b1b8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 229 | `0x7b1b90` | **CBRANCH** | `` | `(ram, 0x7b1bb8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7b1b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x7b1b94` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7b1b94` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7b1b94` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7b1b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7b1b98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 236 | `0x7b1b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 237 | `0x7b1b98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7b1b98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7b1b9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x7b1b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7b1ba0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 242 | `0x7b1ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 243 | `0x7b1ba4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x7b1ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 245 | `0x7b1ba8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7b1bac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x7b1bac` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 248 | `0x7b1bb0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x7b1bb0` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 250 | `0x7b1bb4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 251 | `0x7b1bb4` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 252 | `0x7b1bb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x7b1bb8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7b1bb8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7b1bb8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7b1bb8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b1bb8` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7b1bb8` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7b1bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7b1bbc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7b1bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030a, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7b1bc0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 263 | `0x7b1bc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x7b1bc0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x7b1bc0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x7b1bc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7b1bc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7b1bc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7b1bc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7b1bc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7b1bc0` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7b1bc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7b1bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7b1bdc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 275 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100005b6, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100005ba, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100005be, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b1bdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7b1bdc` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7b1bdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7b1bdc` | **COPY** | `(unique, 0x100005b6, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 286 | `0x7b1bdc` | **COPY** | `(unique, 0x100005ba, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 287 | `0x7b1bdc` | **COPY** | `(unique, 0x100005be, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 288 | `0x7b1be0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x7b1be0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7b1be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000322, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7b1bf0` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 292 | `0x7b1bf4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 293 | `0x7b1bf8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 294 | `0x7b1bfc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 295 | `0x7b1c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7b1c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7b1c10` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 298 | `0x7b1c10` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x7b1c10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x7b1c10` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7b1c10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7b1c10` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7b1c10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7b1c14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x7b1c14` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7b1c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7b1c18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 318 | `0x7b1c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 319 | `0x7b1c1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x7b1c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 321 | `0x7b1c20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x7b1c24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 323 | `0x7b1c2c` | **PIECE** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000151, 4), (unique, 0x1000014d, 4)` | Concatenate two values into a larger one |
| 324 | `0x7b1c2c` | **PIECE** | `(unique, 0x1000014d, 12)` | `(unique, 0x10000155, 4), (unique, 0x1000014d, 8)` | Concatenate two values into a larger one |
| 325 | `0x7b1c2c` | **COPY** | `(unique, 0x10000155, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 326 | `0x7b1c2c` | **COPY** | `(unique, 0x10000151, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 327 | `0x7b1c2c` | **COPY** | `(unique, 0x1000014d, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 328 | `0x7b1c30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 329 | `0x7b1c34` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 330 | `0x7b1c38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 331 | `0x7b1c3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 332 | `0x7b1c40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 333 | `0x7b1c4c` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x100005f8, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 334 | `0x7b1c4c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 335 | `0x7b1c4c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 336 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b1c4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7b1c4c` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7b1c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7b1c4c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0x7b1c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x7b1c50` | **INDIRECT** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7b1c50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7b1c50` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7b1c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000352, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7b1c54` | **MULTIEQUAL** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7b1c54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7b1c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x7b1c74` | **COPY** | `(ram, 0x98cf08, 2)` | `(ram, 0x98cf08, 2)` | Direct copy/assignment of a value |
| 359 | `0x7b1c74` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (unique, 0x100005b2, 4) | ? | — | 1475 | 2494 | 1019 |
| fVar14 | (register, 0x5060, 4) | ? | — | 802 | 817 | 15 |
| fVar14 | (register, 0x5060, 4) | ? | — | 802 | 1475 | 673 |
| fVar14 | (register, 0x5060, 4) | ? | — | 797 | 1475 | 678 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 632 | 2497 | 1865 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 460 | 1999 | 1539 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 378 | 1998 | 1620 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 817 | 1998 | 1181 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 862 | 1998 | 1136 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 467 | 1999 | 1532 |
| fVar11 | (unique, 0x10000582, 4) | ? | — | 775 | 2486 | 1711 |
| fVar11 | (register, 0x5000, 4) | ? | — | 824 | 845 | 21 |
| fVar11 | (register, 0x5000, 4) | ? | — | 851 | 862 | 11 |
| fVar11 | (register, 0x5000, 4) | ? | — | 504 | 532 | 28 |
| fVar11 | (register, 0x5040, 4) | ? | — | 617 | 632 | 15 |
| fVar11 | (register, 0x5060, 4) | ? | — | 461 | 466 | 5 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 640 | 915 | 275 |
| fVar13 | (register, 0x5180, 4) | ? | — | 627 | 2496 | 1869 |
| fVar13 | (register, 0x5180, 4) | ? | — | 453 | 1992 | 1539 |
| fVar13 | (register, 0x5180, 4) | ? | — | 373 | 1991 | 1618 |
| fVar13 | (register, 0x5180, 4) | ? | — | 812 | 1991 | 1179 |
| fVar13 | (register, 0x5180, 4) | ? | — | 857 | 1991 | 1134 |
| fVar13 | (register, 0x5180, 4) | ? | — | 465 | 1992 | 1527 |
| fVar12 | (register, 0x5160, 4) | ? | — | 622 | 2495 | 1873 |
| fVar12 | (register, 0x5160, 4) | ? | — | 458 | 1985 | 1527 |
| fVar12 | (register, 0x5160, 4) | ? | — | 368 | 1984 | 1616 |
| fVar12 | (register, 0x5160, 4) | ? | — | 807 | 1984 | 1177 |
| fVar12 | (register, 0x5160, 4) | ? | — | 852 | 1984 | 1132 |
| fVar12 | (register, 0x5160, 4) | ? | — | 463 | 1985 | 1522 |
| local_b0 | (register, 0x5000, 4) | ? | — | 537 | 2074 | 1537 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2074 | 2075 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2075 | 2075 | 0 |
| CVar16 | (unique, 0x10000139, 12) | ? | — | 367 | 2147 | 1780 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 367 | 894 | 527 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 53 | 2128 | 2075 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2128 | 2129 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2122 | 2129 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2127 | 2130 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2130 | 2131 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2131 | 2132 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2132 | 2133 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2133 | 2134 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2134 | 2135 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2135 | 2135 | 0 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 102 | 156 | 54 |
| fVar3 | (unique, 0x1000057a, 4) | ? | — | 735 | 2484 | 1749 |
| local_a0 | (unique, 0x100005b6, 4) | ? | — | 2100 | 2495 | 395 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2100 | 2101 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2101 | 2102 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2102 | 2102 | 0 |
| vecOffset | (unique, 0x1000014d, 12) | ? | — | 640 | 2149 | 1509 |
| fStack_7c | (register, 0x5060, 4) | ? | — | 313 | 2163 | 1850 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2151 | 2161 | 10 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2161 | 2162 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 313 | 2488 | 2175 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2163 | 2479 | 316 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2164 | 2165 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2165 | 2166 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 542 | 2167 | 1625 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2167 | 2482 | 315 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2168 | 2168 | 0 |
| local_78 | (register, 0x5060, 4) | ? | — | 326 | 2172 | 1846 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 50 | 2170 | 2120 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2170 | 2171 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 326 | 2489 | 2163 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2172 | 2478 | 306 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2173 | 2174 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2174 | 2175 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 547 | 2176 | 1629 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2176 | 2481 | 305 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2177 | 2177 | 0 |
| this | (register, 0x4000, 8) | ? | — | 72 | 2507 | 2435 |
| local_88 | (unique, 0x100005c2, 4) | ? | — | 2139 | 2498 | 359 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 56 | 2137 | 2081 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2137 | 2138 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 260 | 2486 | 2226 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2139 | 2140 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2140 | 2141 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2141 | 2142 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2142 | 2143 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2143 | 2144 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2144 | 2144 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 994 | 2373 | 1379 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 992 | 2381 | 1389 |
| pCVar1 | (unique, 0x10000592, 8) | ? | — | 992 | 2490 | 1498 |
| pCVar1 | (unique, 0x1000059a, 8) | ? | — | 992 | 2491 | 1499 |
| pCVar1 | (unique, 0x100005a2, 8) | ? | — | 994 | 2492 | 1498 |
| pCVar1 | (unique, 0x100005aa, 8) | ? | — | 994 | 2493 | 1499 |
| local_80 | (register, 0x5060, 4) | ? | — | 298 | 2154 | 1856 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2150 | 2152 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2152 | 2153 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 298 | 2487 | 2189 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2154 | 2480 | 326 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2155 | 2156 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2156 | 2157 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 537 | 2158 | 1621 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2158 | 2483 | 325 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2159 | 2159 | 0 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 40 | 2351 | 2311 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 186 | 2504 | 2318 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1190 | 2393 | 1203 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 389 | 1190 | 801 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 709 | 2387 | 1678 |
| uVar8 | (register, 0x4000, 4) | ? | — | 72 | 74 | 2 |
| uVar8 | (register, 0x4000, 4) | ? | — | 95 | 97 | 2 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 334 | 903 | 569 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 334 | 890 | 556 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 478 | 898 | 420 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 573 | 902 | 329 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 188 | 2367 | 2179 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 268 | 2377 | 2109 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 434 | 2397 | 1963 |
| fVar5 | (unique, 0x10000586, 4) | ? | — | 735 | 2487 | 1752 |
| fVar4 | (unique, 0x1000057e, 4) | ? | — | 764 | 2485 | 1721 |
| fVar7 | (unique, 0x1000058e, 4) | ? | — | 775 | 2489 | 1714 |
| fVar6 | (unique, 0x1000058a, 4) | ? | — | 764 | 2488 | 1724 |
| bApplyDistToSpeed | (register, 0x4010, 1) | ? | — | 714 | 714 | 0 |
| bApplyFullVelocityAtHookUp | (register, 0x4008, 1) | ? | — | 387 | 387 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| bApplyDistToSpeed | bool | 1 |
| bApplyFullVelocityAtHookUp | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5060, 4) | 0x7b1b3c | FLOAT_DIV@0x7b1b3c |
| fVar14 | (register, 0x51a0, 4) | 0x7b1bb8 | COPY@0x7b1bdc, FLOAT_MULT@0x7b1c40 |
| fVar14 | (register, 0x51a0, 4) | 0x7b1b74 | FLOAT_MULT@0x7b1ba8, FLOAT_SUB@0x7b1bb4, MULTIEQUAL@0x7b1bb8, MULTIEQUAL@0x7b1bb8 |
| fVar13 | (register, 0x5180, 4) | 0x7b1bb8 | COPY@0x7b1bdc, FLOAT_MULT@0x7b1c3c |
| fVar13 | (register, 0x5180, 4) | 0x7b1b74 | FLOAT_MULT@0x7b1ba0, FLOAT_SUB@0x7b1bb0, MULTIEQUAL@0x7b1bb8, MULTIEQUAL@0x7b1bb8 |
| fVar12 | (register, 0x5160, 4) | 0x7b1bb8 | COPY@0x7b1bdc, FLOAT_MULT@0x7b1c38 |
| fVar12 | (register, 0x5160, 4) | 0x7b1b74 | FLOAT_MULT@0x7b1ba4, FLOAT_SUB@0x7b1bac, MULTIEQUAL@0x7b1bb8, MULTIEQUAL@0x7b1bb8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b1a50 | PTRSUB@0x7b1a54, PTRSUB@0x7b1a64, PTRSUB@0x7b1a74 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b1a8c | PTRSUB@0x7b1a90, PTRSUB@0x7b1aa0, PTRSUB@0x7b1ab0 |
| pCVar9 | (register, 0x4040, 8) | 0x7b1b74 | PTRSUB@0x7b1b74, PTRADD@0x7b1b84, PTRSUB@0x7b1b94 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 308

## Decompiler AST

Nodes: 743 | Edges: 742

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b1978 | — |
| block_1 | BlockNode | B1 | 0x7b19b0 | — |
| block_2 | BlockNode | B2 | 0x7b19dc | — |
| block_3 | BlockNode | B3 | 0x7b19fc | — |
| block_4 | BlockNode | B4 | 0x7b1a18 | — |
| block_5 | BlockNode | B5 | 0x7b1a20 | — |
| block_6 | BlockNode | B6 | 0x7b1a3c | — |
| block_7 | BlockNode | B7 | 0x7b1a50 | — |
| block_8 | BlockNode | B8 | 0x7b1a50 | — |
| block_9 | BlockNode | B9 | 0x7b1a8c | — |
| block_10 | BlockNode | B10 | 0x7b1a8c | — |
| block_11 | BlockNode | B11 | 0x7b1af8 | — |
| block_12 | BlockNode | B12 | 0x7b1b50 | — |
| block_13 | BlockNode | B13 | 0x7b1b00 | — |
| block_14 | BlockNode | B14 | 0x7b1b38 | — |
| block_15 | BlockNode | B15 | 0x7b1b3c | — |
| block_16 | BlockNode | B16 | 0x7b1af0 | — |
| block_17 | BlockNode | B17 | 0x7b1b74 | — |
| block_18 | BlockNode | B18 | 0x7b1b80 | — |
| block_19 | BlockNode | B19 | 0x7b1b94 | — |
| block_20 | BlockNode | B20 | 0x7b1bb8 | — |
| block_21 | BlockNode | B21 | 0x7b1c54 | — |
| stmt_0 | StmtNode | load | 0x7b19a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b19a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b19ac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7b19ac | 3 |
| expr_7 | ExprNode | None (ram, 0x7b1c54, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b19b0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b19b0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b19b4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b19b8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b19bc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7b19c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000052a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b19c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b19c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b19c0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b19c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b19c4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7b19d0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b19d0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7b19d4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x7b19d4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b19d4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b19d4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b19d4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b19d4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b19d4 | 23 |
| expr_47 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b19d4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b19d8 | 25 |
| expr_51 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b19d8 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7b19d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b1c54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7b19dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000532, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b19dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b19dc | 30 |
| expr_61 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b19dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b19dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7b19e0 | 33 |
| expr_67 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b19e0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b19e4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7b19ec | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b19ec | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7b19f4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x7b19f4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b19f4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b19f4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b19f4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b19f4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b19f4 | 44 |
| expr_89 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b19f4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b19f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000582, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b19f4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000586, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b19f4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000058a, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b19f4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000058e, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b19f8 | 50 |
| expr_101 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b19f8 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7b19f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x7b1c54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7b19fc | 53 |
| expr_107 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b19fc | 54 |
| expr_109 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b19fc | 55 |
| expr_111 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b19fc | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000372, 8), (const, 0x32, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b1a00 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b1a00 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b1a00 | 59 |
| expr_119 | ExprNode | (unique, 0x1000057a, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b1a00 | 60 |
| expr_121 | ExprNode | (unique, 0x1000057e, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b1a10 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x213, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x7b1a14 | 62 |
| expr_125 | ExprNode | None (ram, 0x7b1a20, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b1a18 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x20d, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x7b1a1c | 64 |
| expr_129 | ExprNode | None (ram, 0x7b1a3c, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x7b1a28 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b1a28 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_134 | StmtNode | assignment | 0x7b1a28 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x198, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b1a28 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b1a28 | 69 |
| expr_139 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100001c2, 8), (const, 0xf8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b1a28 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000382, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b1a30 | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x64, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b1a30 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (ram, 0x98cf08, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b1a34 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (unique, 0x100005c6, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b1a34 | 74 |
| expr_149 | ExprNode | (unique, 0x100005c6, 2) (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b1a38 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (unique, 0x100005c8, 4), (unique, 0x100005cc, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7b1a38 | 76 |
| expr_153 | ExprNode | None (ram, 0x7b1c54, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b1a38 | 77 |
| expr_155 | ExprNode | (unique, 0x100005c8, 4) (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b1a38 | 78 |
| expr_157 | ExprNode | (unique, 0x100005cc, 4) (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7b1a3c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b1a3c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7b1a40 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b1a40 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b1a40 | 83 |
| expr_167 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b1a40 | 84 |
| expr_169 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b1a40 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049a, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b1a44 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b1a44 | 87 |
| expr_175 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b1a44 | 88 |
| expr_177 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b1a44 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004aa, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b1a48 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b1a4c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7b1a50 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b1a50 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b1a50 | 94 |
| expr_189 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b1a50 | 95 |
| expr_191 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100005d0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b1a50 | 96 |
| expr_193 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7b1a54 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004ba, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b1a54 | 98 |
| expr_197 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b1a54 | 99 |
| expr_199 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b1a54 | 100 |
| expr_201 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b1a5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b1a5c | 102 |
| expr_205 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b1a5c | 103 |
| expr_207 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100003ba, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b1a5c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c2, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b1a60 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x7b1a64 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b1a64 | 107 |
| expr_215 | ExprNode | (unique, 0x10000222, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b1a64 | 108 |
| expr_217 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b1a64 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ca, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b1a6c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b1a70 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7b1a74 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b1a74 | 113 |
| expr_227 | ExprNode | (unique, 0x10000232, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b1a74 | 114 |
| expr_229 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b1a74 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003da, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b1a78 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | load | 0x7b1a80 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b1a80 | 118 |
| expr_237 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b1a80 | 119 |
| expr_239 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b1a80 | 120 |
| expr_241 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b1a80 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e2, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b1a84 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b1a88 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x7b1a8c | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b1a8c | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b1a8c | 126 |
| expr_253 | ExprNode | (unique, 0x10000592, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b1a8c | 127 |
| expr_255 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x100005d8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b1a8c | 128 |
| expr_257 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7b1a90 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b1a90 | 130 |
| expr_261 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b1a90 | 131 |
| expr_263 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b1a90 | 132 |
| expr_265 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b1a98 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | load | 0x7b1aa0 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b1aa0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000262, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b1aa0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b1aa0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000402, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b1aa8 | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | load | 0x7b1ab0 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b1ab0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000272, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b1ab0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b1ab0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000412, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b1ab4 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | call | 0x7b1abc | 144 |
| expr_289 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x100005e0, 8), (VARIABLE, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x7b1abc | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b1abc | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b1abc | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b1abc | 148 |
| expr_297 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b1abc | 149 |
| expr_299 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b1abc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x14e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b1abc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100005c2, 4), (const, 0x14e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b1abc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5060, 4), (const, 0x14e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b1abc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5060, 4), (const, 0x14e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b1abc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x14e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b1abc | 155 |
| expr_311 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x14e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b1abc | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b1abc | 157 |
| expr_315 | ExprNode | (unique, 0x100005c2, 4) (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b1abc | 158 |
| expr_317 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b1acc | 159 |
| expr_319 | ExprNode | (unique, 0x10000139, 8) (unique, 0x1000013d, 4), (unique, 0x10000139, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b1acc | 160 |
| expr_321 | ExprNode | (unique, 0x10000139, 12) (unique, 0x10000141, 4), (unique, 0x10000139, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b1acc | 161 |
| expr_323 | ExprNode | (unique, 0x10000141, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b1acc | 162 |
| expr_325 | ExprNode | (unique, 0x1000013d, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b1acc | 163 |
| expr_327 | ExprNode | (unique, 0x10000139, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_328 | StmtNode | call | 0x7b1adc | 164 |
| expr_329 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x100005e8, 8), (unique, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x7b1adc | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b1adc | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b1adc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b1adc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x16f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b1adc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x16f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b1adc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x16f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b1adc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x16f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b1adc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x16f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b1adc | 173 |
| expr_347 | ExprNode | (ram, 0x98cf08, 2) (ram, 0x98cf08, 2), (const, 0x16f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b1adc | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b1adc | 175 |
| expr_351 | ExprNode | (unique, 0x100005e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b1ae0 | 176 |
| expr_353 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b1ae4 | 177 |
| expr_355 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b1ae8 | 178 |
| expr_357 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x7b1aec | 179 |
| expr_359 | ExprNode | None (ram, 0x7b1af8, 1), (register, 0x4008, 1) | — | — |
| stmt_360 | StmtNode | load | 0x7b1af0 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b1af0 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x7b1af4 | 182 |
| expr_365 | ExprNode | None (ram, 0x7b1b74, 1) | — | — |
| stmt_366 | StmtNode | load | 0x7b1af8 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b1af8 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x7b1afc | 185 |
| expr_371 | ExprNode | None (ram, 0x7b1b50, 1), (register, 0x4010, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b1b10 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (unique, 0x1000057a, 4), (unique, 0x10000586, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b1b20 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b1b24 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (unique, 0x1000057e, 4), (unique, 0x1000058a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b1b2c | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (unique, 0x10000582, 4), (unique, 0x1000058e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b1b30 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b1b34 | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b1b38 | 192 |
| expr_385 | ExprNode | (unique, 0x177b00, 1) (ram, 0xcdc580, 4), (const, 0x3f800000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7b1b38 | 193 |
| expr_387 | ExprNode | None (ram, 0x7b1b3c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b1b38 | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b1b38 | 195 |
| expr_391 | ExprNode | (unique, 0x100005b2, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b1b3c | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b1b3c | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (unique, 0x100005b2, 4), (register, 0x5060, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b1b40 | 198 |
| expr_397 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b1b44 | 199 |
| expr_399 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b1b48 | 200 |
| expr_401 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x7b1b4c | 201 |
| expr_403 | ExprNode | None (ram, 0x7b1b74, 1) | — | — |
| stmt_404 | StmtNode | load | 0x7b1b50 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b1b50 | 203 |
| expr_407 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b1b50 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0xb0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x7b1b54 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b1b54 | 206 |
| expr_413 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b1b54 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0xb0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b1b5c | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b1b60 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b1b64 | 210 |
| expr_421 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b1b64 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b1b68 | 212 |
| expr_425 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b1b6c | 213 |
| expr_427 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b1b70 | 214 |
| expr_429 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | load | 0x7b1b74 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b1b74 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_434 | StmtNode | assignment | 0x7b1b74 | 217 |
| expr_435 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_436 | StmtNode | assignment | 0x7b1b74 | 218 |
| expr_437 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_438 | StmtNode | assignment | 0x7b1b74 | 219 |
| expr_439 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_440 | StmtNode | assignment | 0x7b1b74 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b1b78 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x7b1b7c | 222 |
| expr_445 | ExprNode | None (ram, 0x7b1bb8, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | load | 0x7b1b84 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005f0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b1b84 | 224 |
| expr_449 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_450 | StmtNode | assignment | 0x7b1b84 | 225 |
| expr_451 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x4c0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b1b84 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0x14, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b1b84 | 227 |
| expr_455 | ExprNode | (unique, 0x100005f0, 8) (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b1b8c | 228 |
| expr_457 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x7b1b90 | 229 |
| expr_459 | ExprNode | None (ram, 0x7b1bb8, 1), (register, 0x101, 1) | — | — |
| stmt_460 | StmtNode | load | 0x7b1b94 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b1b94 | 231 |
| expr_463 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7b1b94 | 232 |
| expr_465 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7b1b94 | 233 |
| expr_467 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7b1b94 | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050a, 8), (const, 0x18, 8) | — | — |
| stmt_470 | StmtNode | load | 0x7b1b98 | 235 |
| expr_471 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_472 | StmtNode | load | 0x7b1b98 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7b1b98 | 237 |
| expr_475 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7b1b98 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b19a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7b19a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 2 | 0x7b19ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b19ac | if ((unique, 0x31600, 1)) goto (ram, 0x7b1c54, 1) |  | (ram, 0x7b1c54, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7b19b0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7b19b0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7b19b4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7b19b8 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7b19bc | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7b19c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 10 | 0x7b19c0 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b19c0 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7b19c0 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b19c0 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b19c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 15 | 0x7b19d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7b19d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7b19d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 18 | 0x7b19d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x48, 4) | inferred |
| 19 | 0x7b19d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x48, 4) | inferred |
| 20 | 0x7b19d4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x48, 4) | inferred |
| 21 | 0x7b19d4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x48, 4) | inferred |
| 22 | 0x7b19d4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x48, 4) | inferred |
| 23 | 0x7b19d4 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x48, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x48, 4) | inferred |
| 24 | 0x7b19d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48, 4) | inferred |
| 25 | 0x7b19d8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 26 | 0x7b19d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7b19d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b1c54, 1) |  | (ram, 0x7b1c54, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x7b19dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 29 | 0x7b19dc | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7b19dc | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7b19dc | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b19dc | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7b19e0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7b19e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 35 | 0x7b19e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 36 | 0x7b19ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x7b19ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7b19f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 39 | 0x7b19f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x7b19f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x7b19f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x7b19f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5f, 4) | inferred |
| 43 | 0x7b19f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | inferred |
| 44 | 0x7b19f4 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x5f, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x5f, 4) | inferred |
| 45 | 0x7b19f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f, 4) | inferred |
| 46 | 0x7b19f4 | (unique, 0x10000582, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x10000582, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 47 | 0x7b19f4 | (unique, 0x10000586, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000586, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 48 | 0x7b19f4 | (unique, 0x1000058a, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000058a, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 49 | 0x7b19f4 | (unique, 0x1000058e, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000058e, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 50 | 0x7b19f8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 51 | 0x7b19f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x7b19f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b1c54, 1) |  | (ram, 0x7b1c54, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x7b19fc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x7b19fc | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7b19fc | (unique, 0x10000372, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7b19fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000372, 8), (const, 0x32, 8) | inferred |
| 57 | 0x7b1a00 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7b1a00 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7b1a00 | (unique, 0x1000057a, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000057a, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 60 | 0x7b1a00 | (unique, 0x1000057e, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x1000057e, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 61 | 0x7b1a10 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x213, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x213, 2) | inferred |
| 62 | 0x7b1a14 | if ((register, 0x108, 1)) goto (ram, 0x7b1a20, 1) |  | (ram, 0x7b1a20, 1), (register, 0x108, 1) | inferred |
| 63 | 0x7b1a18 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x20d, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x20d, 2) | inferred |
| 64 | 0x7b1a1c | if ((register, 0x108, 1)) goto (ram, 0x7b1a3c, 1) |  | (ram, 0x7b1a3c, 1), (register, 0x108, 1) | inferred |
| 65 | 0x7b1a28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 66 | 0x7b1a28 | (unique, 0x100001ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 67 | 0x7b1a28 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x198, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x198, 8) | inferred |
| 68 | 0x7b1a28 | (unique, 0x100001d2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7b1a28 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0xf8, 8)) | (unique, 0x10000382, 8) | (unique, 0x100001c2, 8), (const, 0xf8, 8) | inferred |
| 70 | 0x7b1a28 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000382, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000382, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 71 | 0x7b1a30 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x64, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x64, 4) | exact |
| 72 | 0x7b1a30 | (register, 0x4040, 4) = int_zext((ram, 0x98cf08, 2)) | (register, 0x4040, 4) | (ram, 0x98cf08, 2) | inferred |
| 73 | 0x7b1a34 | (register, 0x4048, 4) = int_zext((unique, 0x100005c6, 2)) | (register, 0x4048, 4) | (unique, 0x100005c6, 2) | inferred |
| 74 | 0x7b1a34 | (unique, 0x100005c6, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100005c6, 2) | (unique, 0x4a500, 2) | inferred |
| 75 | 0x7b1a38 | (unique, 0x2400, 1) = int_slessequal((unique, 0x100005c8, 4), (unique, 0x100005cc, 4)) | (unique, 0x2400, 1) | (unique, 0x100005c8, 4), (unique, 0x100005cc, 4) | inferred |
| 76 | 0x7b1a38 | if ((unique, 0x2400, 1)) goto (ram, 0x7b1c54, 1) |  | (ram, 0x7b1c54, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x7b1a38 | (unique, 0x100005c8, 4) = cast((register, 0x4048, 4)) | (unique, 0x100005c8, 4) | (register, 0x4048, 4) | inferred |
| 78 | 0x7b1a38 | (unique, 0x100005cc, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100005cc, 4) | (unique, 0x78c00, 4) | inferred |
| 79 | 0x7b1a3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7b1a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 81 | 0x7b1a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x7b1a40 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7b1a40 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7b1a40 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b1a40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049a, 8), (const, 0x18, 8) | inferred |
| 86 | 0x7b1a44 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7b1a44 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7b1a44 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b1a44 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7b1a48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 91 | 0x7b1a4c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7b1a50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x7b1a50 | (unique, 0x3b500, 8) = phi((unique, 0x100005a2, 8), (unique, 0x100005aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | inferred |
| 94 | 0x7b1a50 | (unique, 0x100005a2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x7b1a50 | (unique, 0x100005aa, 8) = copy((unique, 0x100005d0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100005d0, 8) | inferred |
| 96 | 0x7b1a50 | (unique, 0x100005d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d0, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x7b1a54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004ba, 8) | exact |
| 98 | 0x7b1a54 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7b1a54 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7b1a54 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7b1a5c | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7b1a5c | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7b1a5c | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7b1a5c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c2, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7b1a60 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x7b1a64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x7b1a64 | (unique, 0x10000222, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7b1a64 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7b1a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ca, 8), (const, 0x4, 8) | inferred |
| 110 | 0x7b1a6c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x7b1a70 | (stack, 0xffffffffffffff70, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x7b1a74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x7b1a74 | (unique, 0x10000232, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7b1a74 | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7b1a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003da, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7b1a78 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff78, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x7b1a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x7b1a80 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7b1a80 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7b1a80 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7b1a80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e2, 8), (const, 0x18, 8) | inferred |
| 122 | 0x7b1a84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 123 | 0x7b1a88 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7b1a8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x7b1a8c | (unique, 0x3b500, 8) = phi((unique, 0x10000592, 8), (unique, 0x1000059a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | inferred |
| 126 | 0x7b1a8c | (unique, 0x10000592, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000592, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x7b1a8c | (unique, 0x1000059a, 8) = copy((unique, 0x100005d8, 8)) | (unique, 0x1000059a, 8) | (unique, 0x100005d8, 8) | inferred |
| 128 | 0x7b1a8c | (unique, 0x100005d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d8, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x7b1a90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 130 | 0x7b1a90 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7b1a90 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7b1a90 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7b1a98 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x7b1aa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x7b1aa0 | (unique, 0x10000262, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7b1aa0 | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7b1aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000402, 8), (const, 0x4, 8) | inferred |
| 138 | 0x7b1aa8 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | inferred |
| 139 | 0x7b1ab0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x7b1ab0 | (unique, 0x10000272, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7b1ab0 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7b1ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000412, 8), (const, 0x8, 8) | inferred |
| 143 | 0x7b1ab4 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5060, 4) | inferred |
| 144 | 0x7b1abc | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x100005e0, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x100005e0, 8), (VARIABLE, 0x0, 12) | inferred |
| 145 | 0x7b1abc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 146 | 0x7b1abc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 147 | 0x7b1abc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 148 | 0x7b1abc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 149 | 0x7b1abc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x7b1abc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x14e, 4) | inferred |
| 151 | 0x7b1abc | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100005c2, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100005c2, 4), (const, 0x14e, 4) | inferred |
| 152 | 0x7b1abc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5060, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4), (const, 0x14e, 4) | inferred |
| 153 | 0x7b1abc | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5060, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5060, 4), (const, 0x14e, 4) | inferred |
| 154 | 0x7b1abc | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x14e, 4) | inferred |
| 155 | 0x7b1abc | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x14e, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x14e, 4) | inferred |
| 156 | 0x7b1abc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 157 | 0x7b1abc | (unique, 0x100005c2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005c2, 4) | (register, 0x5040, 4) | inferred |
| 158 | 0x7b1abc | (unique, 0x100005e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 159 | 0x7b1acc | (unique, 0x10000139, 8) = piece((unique, 0x1000013d, 4), (unique, 0x10000139, 4)) | (unique, 0x10000139, 8) | (unique, 0x1000013d, 4), (unique, 0x10000139, 4) | inferred |
| 160 | 0x7b1acc | (unique, 0x10000139, 12) = piece((unique, 0x10000141, 4), (unique, 0x10000139, 8)) | (unique, 0x10000139, 12) | (unique, 0x10000141, 4), (unique, 0x10000139, 8) | inferred |
| 161 | 0x7b1acc | (unique, 0x10000141, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000141, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 162 | 0x7b1acc | (unique, 0x1000013d, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000013d, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 163 | 0x7b1acc | (unique, 0x10000139, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000139, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 164 | 0x7b1adc | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x100005e8, 8), (unique, 0x10000139, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x100005e8, 8), (unique, 0x10000139, 12) | inferred |
| 165 | 0x7b1adc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 166 | 0x7b1adc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 167 | 0x7b1adc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 168 | 0x7b1adc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x16f, 4) | inferred |
| 169 | 0x7b1adc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16f, 4) | inferred |
| 170 | 0x7b1adc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16f, 4) | inferred |
| 171 | 0x7b1adc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x16f, 4) | inferred |
| 172 | 0x7b1adc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16f, 4) | inferred |
| 173 | 0x7b1adc | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x16f, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x16f, 4) | inferred |
| 174 | 0x7b1adc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16f, 4) | inferred |
| 175 | 0x7b1adc | (unique, 0x100005e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x7b1ae0 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x7b1ae4 | (register, 0x5180, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x7b1ae8 | (register, 0x51a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x7b1aec | if ((register, 0x4008, 1)) goto (ram, 0x7b1af8, 1) |  | (ram, 0x7b1af8, 1), (register, 0x4008, 1) | inferred |
| 180 | 0x7b1af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x7b1af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 182 | 0x7b1af4 | branch((ram, 0x7b1b74, 1)) |  | (ram, 0x7b1b74, 1) | inferred |
| 183 | 0x7b1af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x7b1af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 185 | 0x7b1afc | if ((register, 0x4010, 1)) goto (ram, 0x7b1b50, 1) |  | (ram, 0x7b1b50, 1), (register, 0x4010, 1) | inferred |
| 186 | 0x7b1b10 | (register, 0x5000, 4) = float_sub((unique, 0x1000057a, 4), (unique, 0x10000586, 4)) | (register, 0x5000, 4) | (unique, 0x1000057a, 4), (unique, 0x10000586, 4) | inferred |
| 187 | 0x7b1b20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 188 | 0x7b1b24 | (register, 0x5020, 4) = float_sub((unique, 0x1000057e, 4), (unique, 0x1000058a, 4)) | (register, 0x5020, 4) | (unique, 0x1000057e, 4), (unique, 0x1000058a, 4) | inferred |
| 189 | 0x7b1b2c | (register, 0x5040, 4) = float_sub((unique, 0x10000582, 4), (unique, 0x1000058e, 4)) | (register, 0x5040, 4) | (unique, 0x10000582, 4), (unique, 0x1000058e, 4) | inferred |
| 190 | 0x7b1b30 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 191 | 0x7b1b34 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 192 | 0x7b1b38 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (ram, 0xcdc580, 4), (const, 0x3f800000, 4) | inferred |
| 193 | 0x7b1b38 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b1b3c, 1) |  | (ram, 0x7b1b3c, 1), (unique, 0x177b00, 1) | inferred |
| 194 | 0x7b1b38 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 195 | 0x7b1b38 | (unique, 0x100005b2, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100005b2, 4) | (ram, 0xcdc580, 4) | inferred |
| 196 | 0x7b1b3c | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 197 | 0x7b1b3c | (register, 0x5060, 4) = phi((unique, 0x100005b2, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100005b2, 4), (register, 0x5060, 4) | inferred |
| 198 | 0x7b1b40 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 199 | 0x7b1b44 | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 200 | 0x7b1b48 | (register, 0x51a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 201 | 0x7b1b4c | branch((ram, 0x7b1b74, 1)) |  | (ram, 0x7b1b74, 1) | inferred |
| 202 | 0x7b1b50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x7b1b50 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7b1b50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0xb0, 8) | inferred |
| 205 | 0x7b1b54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x7b1b54 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7b1b54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0xb0, 8) | inferred |
| 208 | 0x7b1b5c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 209 | 0x7b1b60 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x7b1b64 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 211 | 0x7b1b64 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 212 | 0x7b1b68 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x7b1b6c | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x7b1b70 | (register, 0x51a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x7b1b74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x7b1b74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 217 | 0x7b1b74 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 218 | 0x7b1b74 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 219 | 0x7b1b74 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 220 | 0x7b1b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 221 | 0x7b1b78 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 222 | 0x7b1b7c | if ((register, 0x108, 1)) goto (ram, 0x7b1bb8, 1) |  | (ram, 0x7b1bb8, 1), (register, 0x108, 1) | inferred |
| 223 | 0x7b1b84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 224 | 0x7b1b84 | (unique, 0x100002ba, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 225 | 0x7b1b84 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4c0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x4c0, 8) | inferred |
| 226 | 0x7b1b84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0x14, 8) | inferred |
| 227 | 0x7b1b84 | (unique, 0x100005f0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005f0, 8) | (unique, 0xc000, 8) | inferred |
| 228 | 0x7b1b8c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 229 | 0x7b1b90 | if ((register, 0x101, 1)) goto (ram, 0x7b1bb8, 1) |  | (ram, 0x7b1bb8, 1), (register, 0x101, 1) | inferred |
| 230 | 0x7b1b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x7b1b94 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7b1b94 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7b1b94 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7b1b94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050a, 8), (const, 0x18, 8) | inferred |
| 235 | 0x7b1b98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 236 | 0x7b1b98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 237 | 0x7b1b98 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 238 | 0x7b1b98 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 239 | 0x7b1b9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x7b1b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 241 | 0x7b1ba0 | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x7b1ba4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 243 | 0x7b1ba4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x7b1ba8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 245 | 0x7b1ba8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7b1bac | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x7b1bac | (register, 0x5160, 4) = float_sub((register, 0x5160, 4), (unique, 0x190f00, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x190f00, 4) | inferred |
| 248 | 0x7b1bb0 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x7b1bb0 | (register, 0x5180, 4) = float_sub((register, 0x5180, 4), (unique, 0x190f00, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (unique, 0x190f00, 4) | inferred |
| 250 | 0x7b1bb4 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 251 | 0x7b1bb4 | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (unique, 0x190f00, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (unique, 0x190f00, 4) | inferred |
| 252 | 0x7b1bb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x7b1bb8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 254 | 0x7b1bb8 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 255 | 0x7b1bb8 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 256 | 0x7b1bb8 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7b1bb8 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 258 | 0x7b1bb8 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7b1bb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051a, 8), (const, 0x18, 8) | inferred |
| 260 | 0x7b1bbc | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7b1bbc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030a, 8), (const, 0xc8, 8) | inferred |
| 262 | 0x7b1bc0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 263 | 0x7b1bc0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 264 | 0x7b1bc0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 265 | 0x7b1bc0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 266 | 0x7b1bc0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1de, 4) | inferred |
| 267 | 0x7b1bc0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1de, 4) | inferred |
| 268 | 0x7b1bc0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1de, 4) | inferred |
| 269 | 0x7b1bc0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1de, 4) | inferred |
| 270 | 0x7b1bc0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1de, 4) | inferred |
| 271 | 0x7b1bc0 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x1de, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x1de, 4) | inferred |
| 272 | 0x7b1bc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1de, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1de, 4) | inferred |
| 273 | 0x7b1bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 274 | 0x7b1bdc | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 275 | 0x7b1bdc | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100005b6, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100005b6, 4), (const, 0x1f6, 4) | inferred |
| 276 | 0x7b1bdc | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100005ba, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100005ba, 4), (const, 0x1f6, 4) | inferred |
| 277 | 0x7b1bdc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100005be, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100005be, 4), (const, 0x1f6, 4) | inferred |
| 278 | 0x7b1bdc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f6, 4) | inferred |
| 279 | 0x7b1bdc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4) | inferred |
| 280 | 0x7b1bdc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f6, 4) | inferred |
| 281 | 0x7b1bdc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f6, 4) | inferred |
| 282 | 0x7b1bdc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f6, 4) | inferred |
| 283 | 0x7b1bdc | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x1f6, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x1f6, 4) | inferred |
| 284 | 0x7b1bdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f6, 4) | inferred |
| 285 | 0x7b1bdc | (unique, 0x100005b6, 4) = copy((register, 0x5160, 4)) | (unique, 0x100005b6, 4) | (register, 0x5160, 4) | inferred |
| 286 | 0x7b1bdc | (unique, 0x100005ba, 4) = copy((register, 0x5180, 4)) | (unique, 0x100005ba, 4) | (register, 0x5180, 4) | inferred |
| 287 | 0x7b1bdc | (unique, 0x100005be, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005be, 4) | (register, 0x51a0, 4) | inferred |
| 288 | 0x7b1be0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x7b1be0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7b1be0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000322, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000322, 8), (const, 0xb0, 8) | inferred |
| 291 | 0x7b1bf0 | (register, 0x51e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x7b1bf4 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x7b1bf8 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x7b1bfc | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 295 | 0x7b1c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 296 | 0x7b1c04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 297 | 0x7b1c10 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x7b1c10 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 299 | 0x7b1c10 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 300 | 0x7b1c10 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 301 | 0x7b1c10 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x23d, 4) | inferred |
| 302 | 0x7b1c10 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x23d, 4) | inferred |
| 303 | 0x7b1c10 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x23d, 4) | inferred |
| 304 | 0x7b1c10 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x23d, 4) | inferred |
| 305 | 0x7b1c10 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x23d, 4) | inferred |
| 306 | 0x7b1c10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x23d, 4) | inferred |
| 307 | 0x7b1c10 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x23d, 4) | inferred |
| 308 | 0x7b1c10 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23d, 4) | inferred |
| 309 | 0x7b1c10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x23d, 4) | inferred |
| 310 | 0x7b1c10 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x23d, 4) | inferred |
| 311 | 0x7b1c10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23d, 4) | inferred |
| 312 | 0x7b1c10 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x23d, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x23d, 4) | inferred |
| 313 | 0x7b1c10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 314 | 0x7b1c14 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x7b1c14 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7b1c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0xb4, 8) | inferred |
| 317 | 0x7b1c18 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 318 | 0x7b1c1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x7b1c1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x7b1c20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 321 | 0x7b1c20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x7b1c24 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 323 | 0x7b1c2c | (unique, 0x1000014d, 8) = piece((unique, 0x10000151, 4), (unique, 0x1000014d, 4)) | (unique, 0x1000014d, 8) | (unique, 0x10000151, 4), (unique, 0x1000014d, 4) | inferred |
| 324 | 0x7b1c2c | (unique, 0x1000014d, 12) = piece((unique, 0x10000155, 4), (unique, 0x1000014d, 8)) | (unique, 0x1000014d, 12) | (unique, 0x10000155, 4), (unique, 0x1000014d, 8) | inferred |
| 325 | 0x7b1c2c | (unique, 0x10000155, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000155, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 326 | 0x7b1c2c | (unique, 0x10000151, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000151, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 327 | 0x7b1c2c | (unique, 0x1000014d, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x1000014d, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 328 | 0x7b1c30 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x7b1c34 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x7b1c38 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 331 | 0x7b1c3c | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 332 | 0x7b1c40 | (register, 0x5040, 4) = float_mult((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 333 | 0x7b1c4c | (ram, 0x32c2f0, 8)((unique, 0x100005f8, 8), (VARIABLE, 0x0, 12), (unique, 0x1000014d, 12), (const, 0x1, 1)) |  | (ram, 0x32c2f0, 8), (unique, 0x100005f8, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 334 | 0x7b1c4c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 335 | 0x7b1c4c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x7b1c4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x280, 4) | inferred |
| 337 | 0x7b1c4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x280, 4) | inferred |
| 338 | 0x7b1c4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x280, 4) | inferred |
| 339 | 0x7b1c4c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x280, 4) | inferred |
| 340 | 0x7b1c4c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x280, 4) | inferred |
| 341 | 0x7b1c4c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x280, 4) | inferred |
| 342 | 0x7b1c4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x280, 4) | inferred |
| 343 | 0x7b1c4c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x280, 4) | inferred |
| 344 | 0x7b1c4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x280, 4) | inferred |
| 345 | 0x7b1c4c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x280, 4) | inferred |
| 346 | 0x7b1c4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x280, 4) | inferred |
| 347 | 0x7b1c4c | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x280, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x280, 4) | inferred |
| 348 | 0x7b1c4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x280, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x280, 4) | inferred |
| 349 | 0x7b1c4c | (unique, 0x100005f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 350 | 0x7b1c50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 351 | 0x7b1c50 | (ram, 0x98cf08, 2) = indirect((ram, 0x98cf08, 2), (const, 0x284, 4)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (const, 0x284, 4) | inferred |
| 352 | 0x7b1c50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x284, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x284, 4) | inferred |
| 353 | 0x7b1c50 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7b1c50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000352, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000352, 8), (const, 0xe8, 8) | inferred |
| 355 | 0x7b1c54 | (ram, 0x98cf08, 2) = phi((ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0x98cf08, 2), (ram, 0... | inferred |
| 356 | 0x7b1c54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 357 | 0x7b1c74 | return  |  | (const, 0x0, 8) | inferred |
| 358 | 0x7b1c74 | (ram, 0x98cf08, 2) = copy((ram, 0x98cf08, 2)) | (ram, 0x98cf08, 2) | (ram, 0x98cf08, 2) | inferred |
| 359 | 0x7b1c74 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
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
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1978\n0x7b19ac"]
    BB1["Block 1\n0x7b19b0\n0x7b19d8"]
    BB2["Block 2\n0x7b19dc\n0x7b19f8"]
    BB3["Block 3\n0x7b19fc\n0x7b1a14"]
    BB4["Block 4\n0x7b1a18\n0x7b1a1c"]
    BB5["Block 5\n0x7b1a20\n0x7b1a38"]
    BB6["Block 6\n0x7b1a3c\n0x7b1a50"]
    BB7["Block 7\n0x7b1a50\n0x7b1a50"]
    BB8["Block 8\n0x7b1a50\n0x7b1a8c"]
    BB9["Block 9\n0x7b1a8c\n0x7b1a8c"]
    BB10["Block 10\n0x7b1a8c\n0x7b1aec"]
    BB11["Block 11\n0x7b1af8\n0x7b1afc"]
    BB12["Block 12\n0x7b1b50\n0x7b1b70"]
    BB13["Block 13\n0x7b1b00\n0x7b1b38"]
    BB14["Block 14\n0x7b1b38\n0x7b1b38"]
    BB15["Block 15\n0x7b1b3c\n0x7b1b4c"]
    BB16["Block 16\n0x7b1af0\n0x7b1af4"]
    BB17["Block 17\n0x7b1b74\n0x7b1b7c"]
    BB18["Block 18\n0x7b1b80\n0x7b1b90"]
    BB19["Block 19\n0x7b1b94\n0x7b1bb4"]
    BB20["Block 20\n0x7b1bb8\n0x7b1c50"]
    BB21["Block 21\n0x7b1c54\n0x7b1c74"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1978 | 0x7b19ac | 0 | 2 |
| 1 | 0x7b19b0 | 0x7b19d8 | 1 | 2 |
| 2 | 0x7b19dc | 0x7b19f8 | 1 | 2 |
| 3 | 0x7b19fc | 0x7b1a14 | 1 | 2 |
| 4 | 0x7b1a18 | 0x7b1a1c | 1 | 2 |
| 5 | 0x7b1a20 | 0x7b1a38 | 2 | 2 |
| 6 | 0x7b1a3c | 0x7b1a50 | 2 | 2 |
| 7 | 0x7b1a50 | 0x7b1a50 | 1 | 1 |
| 8 | 0x7b1a50 | 0x7b1a8c | 2 | 2 |
| 9 | 0x7b1a8c | 0x7b1a8c | 1 | 1 |
| 10 | 0x7b1a8c | 0x7b1aec | 2 | 2 |
| 11 | 0x7b1af8 | 0x7b1afc | 1 | 2 |
| 12 | 0x7b1b50 | 0x7b1b70 | 1 | 1 |
| 13 | 0x7b1b00 | 0x7b1b38 | 1 | 2 |
| 14 | 0x7b1b38 | 0x7b1b38 | 1 | 1 |
| 15 | 0x7b1b3c | 0x7b1b4c | 2 | 1 |
| 16 | 0x7b1af0 | 0x7b1af4 | 1 | 1 |
| 17 | 0x7b1b74 | 0x7b1b7c | 3 | 2 |
| 18 | 0x7b1b80 | 0x7b1b90 | 1 | 2 |
| 19 | 0x7b1b94 | 0x7b1bb4 | 1 | 1 |
| 20 | 0x7b1bb8 | 0x7b1c50 | 3 | 1 |
| 21 | 0x7b1c54 | 0x7b1c74 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1978\n0x7b19af"]
    BB1["Block 1\n0x7b19b0\n0x7b19db"]
    BB2["Block 2\n0x7b19dc\n0x7b19fb"]
    BB3["Block 3\n0x7b19fc\n0x7b1a17"]
    BB4["Block 4\n0x7b1a18\n0x7b1a1f"]
    BB5["Block 5\n0x7b1a20\n0x7b1a3b"]
    BB6["Block 6\n0x7b1a3c\n0x7b1aef"]
    BB7["Block 7\n0x7b1af0\n0x7b1af7"]
    BB8["Block 8\n0x7b1af8\n0x7b1aff"]
    BB9["Block 9\n0x7b1b00\n0x7b1b4f"]
    BB10["Block 10\n0x7b1b50\n0x7b1b73"]
    BB11["Block 11\n0x7b1b74\n0x7b1b7f"]
    BB12["Block 12\n0x7b1b80\n0x7b1b93"]
    BB13["Block 13\n0x7b1b94\n0x7b1bb7"]
    BB14["Block 14\n0x7b1bb8\n0x7b1c53"]
    BB15["Block 15\n0x7b1c54\n0x7b1c77"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b1978 | 0x7b19af | 14 |
| 1 | 0x7b19b0 | 0x7b19db | 11 |
| 2 | 0x7b19dc | 0x7b19fb | 8 |
| 3 | 0x7b19fc | 0x7b1a17 | 7 |
| 4 | 0x7b1a18 | 0x7b1a1f | 2 |
| 5 | 0x7b1a20 | 0x7b1a3b | 7 |
| 6 | 0x7b1a3c | 0x7b1aef | 45 |
| 7 | 0x7b1af0 | 0x7b1af7 | 2 |
| 8 | 0x7b1af8 | 0x7b1aff | 2 |
| 9 | 0x7b1b00 | 0x7b1b4f | 20 |
| 10 | 0x7b1b50 | 0x7b1b73 | 9 |
| 11 | 0x7b1b74 | 0x7b1b7f | 3 |
| 12 | 0x7b1b80 | 0x7b1b93 | 5 |
| 13 | 0x7b1b94 | 0x7b1bb7 | 9 |
| 14 | 0x7b1bb8 | 0x7b1c53 | 39 |
| 15 | 0x7b1c54 | 0x7b1c77 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 10 | 16 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | bApplyDistToSpeed | bool |
| parameter | bApplyFullVelocityAtHookUp | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32c2f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTractorLink["UpdateTractorLink"]
    UpdateTractorLink_caller["UpdateTractorLink"]
    UpdateTractorLink_caller --> UpdateTractorLink
    None_callee[""]
    UpdateTractorLink --->|"indirect"| None_callee
    None_callee[""]
    UpdateTractorLink --->|"indirect"| None_callee
    GetSpeed_callee["GetSpeed"]
    UpdateTractorLink -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    UpdateTractorLink -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    UpdateTractorLink -->|"call"| Multiply3x3_callee
    Normalise_callee["Normalise"]
    UpdateTractorLink -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    UpdateTractorLink -->|"call"| CrossProduct_callee
    ApplyForce_callee["ApplyForce"]
    UpdateTractorLink -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTractorLink` | `CVehicle` | `0x31c5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b19d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b19f4` | Yes | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7b1abc` | No | Yes | GetSpeed |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7b1adc` | No | Yes | GetSpeed |
| `Multiply3x3` | `—` | `0x31b400` | `0x7b1bc0` | No | Yes | Multiply3x3 |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7b1bdc` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7b1c10` | No | Yes | CrossProduct |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x7b1c4c` | No | Yes | ApplyForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f398` | — | — | DATA | No | Yes |
| `0x31c5dc` | CVehicle::UpdateTractorLink | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885ba0` | — | — | INDIRECTION | No | Yes |
| `0x907858` | — | — | DATA | No | Yes |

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
