# Function: `ApplySoftCollision`

> **Qualified Name:** `CPhysical::ApplySoftCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e76fc` |
| **Signature** | `bool ApplySoftCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x5e76fc` .. `0x5e7a5b` |

## Function Metadata

**Comment:**

Physical.cpp:2856
DWARF DIE: a2f4de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplySoftCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e76fc
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySoftCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyCollision @ 0x5e5598 | CPhysical
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: CColPoint * | CColPoint
 * TYPE: CMatrix * | CMatrix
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:2856
   DWARF DIE: a2f4de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplySoftCollision(CPhysical * this, CEntity * pEntity, CColPoint
   * colPoint, float * fImpulseMagnitude) */

bool __thiscall
CPhysical::ApplySoftCollision
          (CPhysical *this,CEntity *pEntity,CColPoint *colPoint,float *fImpulseMagnitude)

{
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  CVector vecForce;
  CVector vecOffset;
  CVector local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: float SPEED_MULT@[???]
                       Unresolved local var: CVector vecCollisionNormal@[???]
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: CVector vecSpeed@[???]
                       Unresolved local var: float fTurnMass@[???]
                       Unresolved local var: CVector vecCOM@[???] */
  if ((*(byte *)&this->m_nPhysicalFlags >> 4 & 1) != 0) {
    ApplyCollision(this,pEntity,colPoint,fImpulseMagnitude);
  }
  pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = (colPoint->m_vecPosition).super_RwV3d.x - pCVar1->tx;
  fVar5 = (colPoint->m_vecPosition).super_RwV3d.y - pCVar1->ty;
  fVar6 = (colPoint->m_vecPosition).super_RwV3d.z - pCVar1->tz;
  CVar9.super_RwV3d.y = fVar5;
  CVar9.super_RwV3d.x = fVar7;
  CVar9.super_RwV3d.z = fVar6;
  CVar9 = GetSpeed(this,CVar9);
  fVar4 = SOFTCOL_SPEED_MULT;
  local_70.z = (colPoint->m_vecNormal).super_RwV3d.z;
  local_70.x = (colPoint->m_vecNormal).super_RwV3d.x;
  local_70.y = (colPoint->m_vecNormal).super_RwV3d.y;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((((byte)(this->super_CEntity).m_info & 7) == 2) &&
     (*(int *)&this[4].m_listEntryInfo.m_pHead == 1)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fNormComponent@[???] */
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar3 = local_70.y * pCVar1->yz + pCVar1->xz * local_70.x + pCVar1->zz * local_70.z;
    if (fVar3 < -0.9) {
      return false;
    }
    if (0.0 <= fVar3) {
      if (0.5 < fVar3) {
        fVar4 = SOFTCOL_SPEED_MULT2;
      }
    }
    else {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      local_70.z = local_70.z - fVar3 * pCVar1->zz;
      local_70.y = local_70.y - fVar3 * pCVar1->yz;
      local_70.x = local_70.x - fVar3 * pCVar1->xz;
      CVector::Normalise((CVector *)&local_70);
    }
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar8 = CVar9.super_RwV3d.y * local_70.y + local_70.x * CVar9.super_RwV3d.x +
          local_70.z * CVar9.super_RwV3d.z;
  CVar9 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
  local_80.super_RwV3d.z = CVar9.super_RwV3d.z;
  local_80.super_RwV3d.y = CVar9.super_RwV3d.y;
  local_80.super_RwV3d.x = CVar9.super_RwV3d.x;
  fVar3 = this->m_fMass;
  if (((uint)this->m_nPhysicalFlags & 0x40) != 0) {
    local_80.super_RwV3d.x = 0.0;
    local_80.super_RwV3d.y = 0.0;
    local_80.super_RwV3d.z = 0.0;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = fVar7 - local_80.super_RwV3d.x;
  local_80.super_RwV3d.y = fVar5 - local_80.super_RwV3d.y;
  local_80.super_RwV3d.z = fVar6 - local_80.super_RwV3d.z;
  CVar9 = CrossProduct(&local_80,(CVector *)&local_70);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  fVar3 = 1.0 / (1.0 / fVar3 +
                (CVar9.super_RwV3d.y * CVar9.super_RwV3d.y +
                 CVar9.super_RwV3d.x * CVar9.super_RwV3d.x +
                CVar9.super_RwV3d.z * CVar9.super_RwV3d.z) / this->m_fTurnMass);
  if (((((byte)(this->super_CEntity).m_info & 7) == 2) &&
      (*(int *)&this[4].m_listEntryInfo.m_pHead == 0)) &&
     ((colPoint->m_dataA).m_nPieceType - 0xd < 4)) {
                    /* Begin: lexical_block_12
                       Unresolved local var: float fTempNormal@[???] */
                    /* Begin: inline float GetTimeStep(void) */
    fVar2 = CTimer::ms_fTimeStep * fVar3 * colPoint->m_fDepth * SOFTCOL_DEPTH_MULT * 0.008;
    *fImpulseMagnitude = fVar2;
    if (fVar8 < 0.0) {
      fVar2 = fVar2 - fVar8 * SOFTCOL_CARLINE_SPEED_MULT * fVar3;
      *fImpulseMagnitude = fVar2;
    }
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar4 = (local_70.y * pCVar1->yx + pCVar1->xx * local_70.x + pCVar1->zx * local_70.z) * 0.9;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    local_70.z = local_70.z - fVar4 * pCVar1->zx;
    local_70.y = local_70.y - fVar4 * pCVar1->yx;
    local_70.x = local_70.x - fVar4 * pCVar1->xx;
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    fVar2 = (float)NEON_fminnm(SOFTCOL_DEPTH_MIN,colPoint->m_fDepth);
    fVar2 = CTimer::ms_fTimeStep * fVar3 * SOFTCOL_DEPTH_MULT * fVar2 * 0.008;
    *fImpulseMagnitude = fVar2;
    if (0.0 <= fVar8) {
      *fImpulseMagnitude = 0.0;
      return false;
    }
    fVar2 = fVar2 - fVar3 * fVar4 * fVar8;
    *fImpulseMagnitude = fVar2;
  }
  if (fVar2 == 0.0) {
    return false;
  }
                    /* Begin: lexical_block_15
                       Unresolved local var: CVector vecForce@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  vecForce.super_RwV3d.x = fVar2 * local_70.x;
  vecForce.super_RwV3d.y = fVar2 * local_70.y;
  vecForce.super_RwV3d.z = fVar2 * local_70.z;
  vecOffset.super_RwV3d.y = fVar5;
  vecOffset.super_RwV3d.x = fVar7;
  vecOffset.super_RwV3d.z = fVar6;
  ApplyForce(this,vecForce,vecOffset,true);
  if (*fImpulseMagnitude < 0.0) {
    *fImpulseMagnitude = -*fImpulseMagnitude;
    return true;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e76fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e7724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8)` | Load value from memory address |
| 2 | `0x5e7724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e7724` | **CAST** | `(unique, 0x100003a3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4 | `0x5e7730` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5e7730` | **CBRANCH** | `` | `(ram, 0x5e7744, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e7730` | **INT_RIGHT** | `(unique, 0x100000c1, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5e7730` | **INT_AND** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x5e7740` | **CALL** | `` | `(ram, 0x5e5598, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x5e7740` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5e7740` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5e7740` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5e7740` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e7740` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5e7740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5e7744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5e7744` | **MULTIEQUAL** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (ram, 0x986324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5e7744` | **MULTIEQUAL** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (ram, 0x986328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5e7744` | **MULTIEQUAL** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (ram, 0x98632c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5e7744` | **MULTIEQUAL** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (ram, 0x986330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5e7744` | **MULTIEQUAL** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (ram, 0x986334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5e7744` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5e7744` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e7744` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e7744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e7748` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 26 | `0x5e7748` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x5e7748` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e7748` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e7748` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e7748` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e7748` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5e7748` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e774c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5e774c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e774c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e774c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e7754` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x5e7754` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x5e7754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e7754` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e7758` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x5e7758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e775c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 44 | `0x5e7760` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 45 | `0x5e7764` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 46 | `0x5e7774` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 47 | `0x5e7774` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5e7774` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x5e7774` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x5e7774` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 51 | `0x5e7774` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 52 | `0x5e7774` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5e7774` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5e7774` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5e7774` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5e7774` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5e7774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5e7774` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 59 | `0x5e7774` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 60 | `0x5e7774` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 61 | `0x5e7774` | **COPY** | `(unique, 0x1000038b, 4)` | `(ram, 0x98632c, 4)` | Direct copy/assignment of a value |
| 62 | `0x5e7778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5e7778` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e7778` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e7778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e778c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e778c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e778c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e778c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e778c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e778c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e778c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 73 | `0x5e778c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 74 | `0x5e778c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 75 | `0x5e7798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x5e7798` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e7798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e77a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003ab, 1), (const, 0x7, 1)` | Bitwise AND |
| 79 | `0x5e77a0` | **CAST** | `(unique, 0x100003ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 80 | `0x5e77a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 81 | `0x5e77ac` | **CBRANCH** | `` | `(ram, 0x5e782c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5e77ac` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4)` | Direct copy/assignment of a value |
| 83 | `0x5e77b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 84 | `0x5e77b0` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5e77b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e77b0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e77b0` | **CAST** | `(unique, 0x100003ac, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 88 | `0x5e77b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 89 | `0x5e77b8` | **CBRANCH** | `` | `(ram, 0x5e782c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5e77b8` | **COPY** | `(unique, 0x10000393, 4)` | `(unique, 0x1000038b, 4)` | Direct copy/assignment of a value |
| 91 | `0x5e77bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x5e77bc` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e77bc` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e77bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e77c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 96 | `0x5e77c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x5e77c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e77c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e77cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x5e77cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e77d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x4044, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 102 | `0x5e77dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x4040, 4)` | Floating-point multiplication |
| 103 | `0x5e77dc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x5e77e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 105 | `0x5e77e0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x5e77e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| 107 | `0x5e77e8` | **CBRANCH** | `` | `(ram, 0x5e7974, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5e77ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 109 | `0x5e77f0` | **CBRANCH** | `` | `(ram, 0x5e7814, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5e77f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 111 | `0x5e77f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x4040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 112 | `0x5e77f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 113 | `0x5e77f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 114 | `0x5e77fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 115 | `0x5e77fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 116 | `0x5e7800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e7804` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 118 | `0x5e7804` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 119 | `0x5e7804` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 120 | `0x5e780c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100003b4, 8)` | Direct function call |
| 121 | `0x5e780c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e780c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e780c` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5e780c` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5e780c` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5e780c` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5e780c` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5e780c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5e780c` | **CAST** | `(unique, 0x100003b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x5e7810` | **BRANCH** | `` | `(ram, 0x5e782c, 1)` | Unconditional jump to target address |
| 131 | `0x5e7810` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x1000038b, 4)` | Direct copy/assignment of a value |
| 132 | `0x5e781c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 133 | `0x5e781c` | **CBRANCH** | `` | `(ram, 0x5e782c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5e781c` | **COPY** | `(unique, 0x1000039b, 4)` | `(unique, 0x1000038b, 4)` | Direct copy/assignment of a value |
| 135 | `0x5e7828` | **COPY** | `(unique, 0x1000039f, 4)` | `(ram, 0x986330, 4)` | Direct copy/assignment of a value |
| 136 | `0x5e782c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000393, 4), (unique, 0x10000397...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5e782c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x5e782c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x5e782c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5e782c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5e782c` | **MULTIEQUAL** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5e782c` | **MULTIEQUAL** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5e782c` | **MULTIEQUAL** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5e782c` | **MULTIEQUAL** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5e782c` | **MULTIEQUAL** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5e782c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5e7834` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x5e7834` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5e7834` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e7834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5e7838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e783c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 153 | `0x5e7840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 154 | `0x5e7840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x5e7844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 156 | `0x5e7844` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x5e7848` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x5e7848` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x5e7848` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x5e7848` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x5e7848` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5e7848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5e7848` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5e7848` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5e7848` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5e7848` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5e7848` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5e7848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5e784c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x5e784c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5e7850` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x5e7850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5e785c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100003bc, 4), (const, 0x40, 4)` | Bitwise AND |
| 174 | `0x5e785c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x5e785c` | **CAST** | `(unique, 0x100003bc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 176 | `0x5e7860` | **CBRANCH** | `` | `(ram, 0x5e7864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5e7860` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x5e7864` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x5e7868` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x5e786c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x100000d7, 4)` | Floating-point subtraction |
| 181 | `0x5e786c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5e786c` | **MULTIEQUAL** | `(unique, 0x100000d3, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5e786c` | **MULTIEQUAL** | `(unique, 0x100000d7, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5e7870` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x100000d3, 4)` | Floating-point subtraction |
| 185 | `0x5e7874` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 186 | `0x5e787c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5e7880` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 188 | `0x5e788c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x100003c0, 8)` | Direct function call |
| 189 | `0x5e788c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x5e788c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x5e788c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x5e788c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5e788c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5e788c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5e788c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5e788c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5e788c` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5e788c` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5e788c` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5e788c` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5e788c` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5e788c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5e788c` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 204 | `0x5e7890` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x5e7890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5e7894` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 207 | `0x5e7898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x5e7898` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5e7898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000215, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5e789c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x5e789c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x5e78a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 213 | `0x5e78a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x5e78a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 215 | `0x5e78a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003c8, 1), (const, 0x7, 1)` | Bitwise AND |
| 216 | `0x5e78a8` | **CAST** | `(unique, 0x100003c8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 217 | `0x5e78ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 218 | `0x5e78b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 219 | `0x5e78b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 220 | `0x5e78b8` | **CBRANCH** | `` | `(ram, 0x5e797c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5e78bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 222 | `0x5e78bc` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5e78bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e78bc` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5e78bc` | **CAST** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 226 | `0x5e78c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x5e78c0` | **CBRANCH** | `` | `(ram, 0x5e797c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5e78c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x5e78c4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5e78c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5e78c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 232 | `0x5e78c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x5e78d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 234 | `0x5e78d0` | **CBRANCH** | `` | `(ram, 0x5e797c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5e78d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x5e78d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5e78e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 238 | `0x5e78f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x986328, 4)` | Floating-point multiplication |
| 239 | `0x5e78fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 240 | `0x5e7904` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 241 | `0x5e7908` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 242 | `0x5e790c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4)` | Store value to memory address |
| 243 | `0x5e790c` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5e790c` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5e790c` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5e790c` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5e790c` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5e790c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5e7910` | **CBRANCH** | `` | `(ram, 0x5e792c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5e7920` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (ram, 0x986334, 4)` | Floating-point multiplication |
| 251 | `0x5e7924` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 252 | `0x5e7924` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 253 | `0x5e7928` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4)` | Store value to memory address |
| 254 | `0x5e7928` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5e7928` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5e7928` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5e7928` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5e7928` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5e7928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5e792c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x5e792c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5e792c` | **MULTIEQUAL** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (ram, 0x986324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5e792c` | **MULTIEQUAL** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (ram, 0x986328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5e792c` | **MULTIEQUAL** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (ram, 0x98632c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5e792c` | **MULTIEQUAL** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (ram, 0x986330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5e792c` | **MULTIEQUAL** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (ram, 0x986334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5e792c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5e792c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5e792c` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5e792c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5e7930` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x5e7930` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x5e7938` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 274 | `0x5e7938` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 275 | `0x5e7938` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5e7938` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5e793c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x5e793c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5e7948` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 280 | `0x5e794c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 281 | `0x5e794c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x5e7950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 283 | `0x5e7950` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 284 | `0x5e7954` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 285 | `0x5e7958` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 286 | `0x5e7958` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 287 | `0x5e795c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 288 | `0x5e795c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 289 | `0x5e7960` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 290 | `0x5e7960` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 291 | `0x5e7964` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 292 | `0x5e7964` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 293 | `0x5e7964` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 294 | `0x5e7988` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x5e7988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5e7990` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 297 | `0x5e79ac` | **CALLOTHER** | `(unique, 0x100003d1, 4)` | `(const, 0xa9, 4), (ram, 0x986324, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 298 | `0x5e79ac` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| 299 | `0x5e79b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x986328, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 300 | `0x5e79b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 301 | `0x5e79bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 302 | `0x5e79c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x5e79c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 304 | `0x5e79c4` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5e79c4` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5e79c4` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5e79c4` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5e79c4` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5e79c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5e79c8` | **CBRANCH** | `` | `(ram, 0x5e7a2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5e79cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 312 | `0x5e79d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 313 | `0x5e79d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 314 | `0x5e79d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4)` | Store value to memory address |
| 315 | `0x5e79d4` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5e79d4` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5e79d4` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5e79d4` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5e79d4` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5e79d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5e79d8` | **FLOAT_EQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x100000f4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 322 | `0x5e79dc` | **CBRANCH** | `` | `(ram, 0x5e7974, 1), (unique, 0x100000f8, 1)` | Conditional branch based on boolean condition |
| 323 | `0x5e79dc` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5e79dc` | **MULTIEQUAL** | `(unique, 0x100000f9, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5e79dc` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5e79dc` | **MULTIEQUAL** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (ram, 0x986324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5e79dc` | **MULTIEQUAL** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (ram, 0x986328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5e79dc` | **MULTIEQUAL** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (ram, 0x98632c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5e79dc` | **MULTIEQUAL** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (ram, 0x986330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5e79dc` | **MULTIEQUAL** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (ram, 0x986334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5e79dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5e79e0` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x5e79e0` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x5e79f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000f4, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 335 | `0x5e79f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100000f4, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 336 | `0x5e79f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100000f4, 4), (unique, 0x10000101, 4)` | Floating-point multiplication |
| 337 | `0x5e7a0c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 338 | `0x5e7a0c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 339 | `0x5e7a0c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 340 | `0x5e7a0c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 341 | `0x5e7a0c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 342 | `0x5e7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5e7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5e7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5e7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100000f9, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5e7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000101, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5e7a0c` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5e7a0c` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5e7a0c` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5e7a0c` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5e7a0c` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5e7a0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5e7a0c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 354 | `0x5e7a0c` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 355 | `0x5e7a0c` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 356 | `0x5e7a10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 357 | `0x5e7a14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 358 | `0x5e7a18` | **CBRANCH** | `` | `(ram, 0x5e7a34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5e7a1c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 360 | `0x5e7a24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 361 | `0x5e7a24` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5e7a24` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5e7a24` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5e7a24` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5e7a24` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5e7a24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5e7a30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 368 | `0x5e7a30` | **INDIRECT** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5e7a30` | **INDIRECT** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5e7a30` | **INDIRECT** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5e7a30` | **INDIRECT** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5e7a30` | **INDIRECT** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5e7a30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5e7a34` | **COPY** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4)` | Direct copy/assignment of a value |
| 375 | `0x5e7a34` | **COPY** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4)` | Direct copy/assignment of a value |
| 376 | `0x5e7a34` | **COPY** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4)` | Direct copy/assignment of a value |
| 377 | `0x5e7a34` | **COPY** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4)` | Direct copy/assignment of a value |
| 378 | `0x5e7a34` | **COPY** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4)` | Direct copy/assignment of a value |
| 379 | `0x5e7a34` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 380 | `0x5e7a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 381 | `0x5e7a58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 382 | `0x5e7a58` | **COPY** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4)` | Direct copy/assignment of a value |
| 383 | `0x5e7a58` | **COPY** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4)` | Direct copy/assignment of a value |
| 384 | `0x5e7a58` | **COPY** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4)` | Direct copy/assignment of a value |
| 385 | `0x5e7a58` | **COPY** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4)` | Direct copy/assignment of a value |
| 386 | `0x5e7a58` | **COPY** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4)` | Direct copy/assignment of a value |
| 387 | `0x5e7a58` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 388 | `0x5e7a58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x5e7a58` | **COPY** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4)` | Direct copy/assignment of a value |
| 390 | `0x5e7a58` | **COPY** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4)` | Direct copy/assignment of a value |
| 391 | `0x5e7a58` | **COPY** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4)` | Direct copy/assignment of a value |
| 392 | `0x5e7a58` | **COPY** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4)` | Direct copy/assignment of a value |
| 393 | `0x5e7a58` | **COPY** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4)` | Direct copy/assignment of a value |
| 394 | `0x5e7a58` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 395 | `0x5e7a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 396 | `0x5e7a58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 397 | `0x5e7a58` | **COPY** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4)` | Direct copy/assignment of a value |
| 398 | `0x5e7a58` | **COPY** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4)` | Direct copy/assignment of a value |
| 399 | `0x5e7a58` | **COPY** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4)` | Direct copy/assignment of a value |
| 400 | `0x5e7a58` | **COPY** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4)` | Direct copy/assignment of a value |
| 401 | `0x5e7a58` | **COPY** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4)` | Direct copy/assignment of a value |
| 402 | `0x5e7a58` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 403 | `0x5e7a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 404 | `0x5e7a58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 405 | `0x5e7a58` | **COPY** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4)` | Direct copy/assignment of a value |
| 406 | `0x5e7a58` | **COPY** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4)` | Direct copy/assignment of a value |
| 407 | `0x5e7a58` | **COPY** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4)` | Direct copy/assignment of a value |
| 408 | `0x5e7a58` | **COPY** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4)` | Direct copy/assignment of a value |
| 409 | `0x5e7a58` | **COPY** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4)` | Direct copy/assignment of a value |
| 410 | `0x5e7a58` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 411 | `0x5e7a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 412 | `0x5e7a58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 413 | `0x5e7a58` | **COPY** | `(ram, 0x986324, 4)` | `(ram, 0x986324, 4)` | Direct copy/assignment of a value |
| 414 | `0x5e7a58` | **COPY** | `(ram, 0x986328, 4)` | `(ram, 0x986328, 4)` | Direct copy/assignment of a value |
| 415 | `0x5e7a58` | **COPY** | `(ram, 0x98632c, 4)` | `(ram, 0x98632c, 4)` | Direct copy/assignment of a value |
| 416 | `0x5e7a58` | **COPY** | `(ram, 0x986330, 4)` | `(ram, 0x986330, 4)` | Direct copy/assignment of a value |
| 417 | `0x5e7a58` | **COPY** | `(ram, 0x986334, 4)` | `(ram, 0x986334, 4)` | Direct copy/assignment of a value |
| 418 | `0x5e7a58` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 419 | `0x5e7a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 458 | 882 | 424 |
| fVar3 | (register, 0x5080, 4) | ? | — | 323 | 405 | 82 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 229 | 2576 | 2347 |
| pEntity | (register, 0x4008, 8) | ? | — | 51 | 51 | 0 |
| this | (register, 0x4000, 8) | ? | — | 51 | 3149 | 3098 |
| fVar4 | (unique, 0x1000038b, 4) | ? | — | 3271 | 3275 | 4 |
| fVar4 | (unique, 0x1000038f, 4) | ? | — | 2554 | 3272 | 718 |
| fVar4 | (unique, 0x10000393, 4) | ? | — | 2554 | 3273 | 719 |
| fVar4 | (unique, 0x10000397, 4) | ? | — | 2554 | 3274 | 720 |
| fVar4 | (unique, 0x1000039b, 4) | ? | — | 2554 | 3275 | 721 |
| fVar4 | (unique, 0x1000039f, 4) | ? | — | 2554 | 3276 | 722 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 628 | 637 | 9 |
| fVar4 | (register, 0x51c0, 4) | ? | — | 877 | 2554 | 1677 |
| fImpulseMagnitude | (register, 0x4018, 8) | ? | — | 51 | 904 | 853 |
| fVar5 | (register, 0x5100, 4) | ? | — | 96 | 3269 | 3173 |
| colPoint | (register, 0x4010, 8) | ? | — | 51 | 3258 | 3207 |
| fVar6 | (register, 0x5120, 4) | ? | — | 101 | 3268 | 3167 |
| fVar7 | (register, 0x5140, 4) | ? | — | 91 | 3270 | 3179 |
| fVar8 | (register, 0x5160, 4) | ? | — | 316 | 2710 | 2394 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 53 | 3118 | 3065 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 177 | 3132 | 2955 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 575 | 3153 | 2578 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 116 | 950 | 834 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 116 | 959 | 843 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 318 | 954 | 636 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 417 | 958 | 541 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 768 | 965 | 197 |
| fVar2 | (unique, 0x100000f4, 4) | ? | — | 742 | 2989 | 2247 |
| fVar2 | (register, 0x5020, 4) | ? | — | 868 | 883 | 15 |
| fVar2 | (register, 0x5020, 4) | ? | — | 847 | 3285 | 2438 |
| fVar2 | (register, 0x5040, 4) | ? | — | 883 | 2989 | 2106 |
| fVar2 | (register, 0x5040, 4) | ? | — | 2684 | 2989 | 305 |
| fVar2 | (register, 0x5040, 4) | ? | — | 547 | 2684 | 2137 |
| fVar2 | (register, 0x5040, 4) | ? | — | 571 | 2684 | 2113 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 768 | 971 | 203 |
| local_70 | (unique, 0x100000f9, 8) | ? | — | 2806 | 2991 | 185 |
| local_70 | (register, 0x4040, 8) | ? | — | 2827 | 3261 | 434 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2816 | 2821 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2821 | 2827 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2804 | 2827 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2822 | 2823 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2805 | 2991 | 186 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2818 | 2991 | 173 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2824 | 2824 | 0 |
| local_80 | (unique, 0x100000d3, 4) | ? | — | 387 | 2771 | 2384 |
| local_80 | (register, 0x5020, 4) | ? | — | 387 | 2787 | 2400 |
| local_80 | (register, 0x5020, 4) | ? | — | 953 | 2771 | 1818 |
| local_80 | (register, 0x5020, 4) | ? | — | 2621 | 2771 | 150 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2787 | 2788 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2788 | 2788 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CPhysical * | 1 |
| fImpulseMagnitude | float * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x51c0, 4) | 0x5e782c | FLOAT_MULT@0x5e79cc |
| fVar2 | (unique, 0x100000f4, 4) | 0x5e79dc | FLOAT_EQUAL@0x5e79d8, FLOAT_MULT@0x5e79f0, FLOAT_MULT@0x5e79f4, FLOAT_MULT@0x5e79f8 |
| fVar2 | (register, 0x5040, 4) | 0x5e792c | MULTIEQUAL@0x5e79dc |
| local_70 | (unique, 0x100000f9, 8) | 0x5e79dc | SUBPIECE@0x5e79e0, SUBPIECE@0x5e79e0, INDIRECT@0x5e7a0c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5e782c | SUBPIECE@0x5e782c, SUBPIECE@0x5e782c, INDIRECT@0x5e7848 |
| local_80 | (unique, 0x100000d3, 4) | 0x5e786c | FLOAT_SUB@0x5e7870 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 176

## Decompiler AST

Nodes: 867 | Edges: 866

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e76fc | — |
| block_1 | BlockNode | B1 | 0x5e7734 | — |
| block_2 | BlockNode | B2 | 0x5e7744 | — |
| block_3 | BlockNode | B3 | 0x5e77b0 | — |
| block_4 | BlockNode | B4 | 0x5e77bc | — |
| block_5 | BlockNode | B5 | 0x5e7974 | — |
| block_6 | BlockNode | B6 | 0x5e77ec | — |
| block_7 | BlockNode | B7 | 0x5e7814 | — |
| block_8 | BlockNode | B8 | 0x5e7820 | — |
| block_9 | BlockNode | B9 | 0x5e77f4 | — |
| block_10 | BlockNode | B10 | 0x5e782c | — |
| block_11 | BlockNode | B11 | 0x5e7860 | — |
| block_12 | BlockNode | B12 | 0x5e786c | — |
| block_13 | BlockNode | B13 | 0x5e78bc | — |
| block_14 | BlockNode | B14 | 0x5e78c4 | — |
| block_15 | BlockNode | B15 | 0x5e797c | — |
| block_16 | BlockNode | B16 | 0x5e7a2c | — |
| block_17 | BlockNode | B17 | 0x5e79cc | — |
| block_18 | BlockNode | B18 | 0x5e78d4 | — |
| block_19 | BlockNode | B19 | 0x5e7914 | — |
| block_20 | BlockNode | B20 | 0x5e792c | — |
| block_21 | BlockNode | B21 | 0x5e79dc | — |
| block_22 | BlockNode | B22 | 0x5e79e0 | — |
| block_23 | BlockNode | B23 | 0x5e7a34 | — |
| block_24 | BlockNode | B24 | 0x5e7a1c | — |
| block_25 | BlockNode | B25 | 0x5e7974 | — |
| stmt_0 | StmtNode | assignment | 0x5e76fc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5e7724 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003a3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e7724 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e7724 | 3 |
| expr_7 | ExprNode | (unique, 0x100003a3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e7730 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c2, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5e7730 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e7744, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e7730 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e7730 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000c1, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5e7740 | 8 |
| expr_17 | ExprNode | None (ram, 0x5e5598, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x5e7740 | 9 |
| expr_19 | ExprNode | (ram, 0x986324, 4) (ram, 0x986324, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e7740 | 10 |
| expr_21 | ExprNode | (ram, 0x986328, 4) (ram, 0x986328, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e7740 | 11 |
| expr_23 | ExprNode | (ram, 0x98632c, 4) (ram, 0x98632c, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e7740 | 12 |
| expr_25 | ExprNode | (ram, 0x986330, 4) (ram, 0x986330, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e7740 | 13 |
| expr_27 | ExprNode | (ram, 0x986334, 4) (ram, 0x986334, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e7740 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | load | 0x5e7744 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e7744 | 16 |
| expr_33 | ExprNode | (ram, 0x986324, 4) (ram, 0x986324, 4), (ram, 0x986324, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e7744 | 17 |
| expr_35 | ExprNode | (ram, 0x986328, 4) (ram, 0x986328, 4), (ram, 0x986328, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e7744 | 18 |
| expr_37 | ExprNode | (ram, 0x98632c, 4) (ram, 0x98632c, 4), (ram, 0x98632c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e7744 | 19 |
| expr_39 | ExprNode | (ram, 0x986330, 4) (ram, 0x986330, 4), (ram, 0x986330, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e7744 | 20 |
| expr_41 | ExprNode | (ram, 0x986334, 4) (ram, 0x986334, 4), (ram, 0x986334, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e7744 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e7744 | 22 |
| expr_45 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e7744 | 23 |
| expr_47 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e7744 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000285, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5e7748 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5e7748 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e7748 | 27 |
| expr_55 | ExprNode | (unique, 0x10000125, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e7748 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e7748 | 29 |
| expr_59 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e7748 | 30 |
| expr_61 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e7748 | 31 |
| expr_63 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e7748 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029d, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5e774c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e774c | 34 |
| expr_69 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e774c | 35 |
| expr_71 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e774c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ad, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5e7754 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5e7754 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e7754 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e7754 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5e7758 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e7758 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e775c | 43 |
| expr_87 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e7760 | 44 |
| expr_89 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e7764 | 45 |
| expr_91 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x5e7774 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0... | — | — |
| stmt_94 | StmtNode | assignment | 0x5e7774 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e7774 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e7774 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e7774 | 50 |
| expr_101 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e7774 | 51 |
| expr_103 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e7774 | 52 |
| expr_105 | ExprNode | (ram, 0x986324, 4) (ram, 0x986324, 4), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e7774 | 53 |
| expr_107 | ExprNode | (ram, 0x986328, 4) (ram, 0x986328, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e7774 | 54 |
| expr_109 | ExprNode | (ram, 0x98632c, 4) (ram, 0x98632c, 4), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e7774 | 55 |
| expr_111 | ExprNode | (ram, 0x986330, 4) (ram, 0x986330, 4), (const, 0x74, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e7774 | 56 |
| expr_113 | ExprNode | (ram, 0x986334, 4) (ram, 0x986334, 4), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e7774 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e7774 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e7774 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e7774 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e7774 | 61 |
| expr_123 | ExprNode | (unique, 0x1000038b, 4) (ram, 0x98632c, 4) | — | — |
| stmt_124 | StmtNode | load | 0x5e7778 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e7778 | 63 |
| expr_127 | ExprNode | (unique, 0x10000165, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e7778 | 64 |
| expr_129 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e7778 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bd, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e778c | 66 |
| expr_133 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e778c | 67 |
| expr_135 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e778c | 68 |
| expr_137 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e778c | 69 |
| expr_139 | ExprNode | (unique, 0x10000373, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e778c | 70 |
| expr_141 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e778c | 71 |
| expr_143 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e778c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | load | 0x5e778c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5e778c | 74 |
| expr_149 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5e7798 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e7798 | 76 |
| expr_153 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e7798 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x5a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e77a0 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003ab, 1), (const, 0x7, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e77a0 | 79 |
| expr_159 | ExprNode | (unique, 0x100003ab, 1) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e77a8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x5e77ac | 81 |
| expr_163 | ExprNode | None (ram, 0x5e782c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e77ac | 82 |
| expr_165 | ExprNode | (unique, 0x1000038f, 4) (unique, 0x1000038b, 4) | — | — |
| stmt_166 | StmtNode | load | 0x5e77b0 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003ac, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e77b0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_170 | StmtNode | assignment | 0x5e77b0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0xd8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e77b0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e77b0 | 87 |
| expr_175 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e77b4 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5e77b8 | 89 |
| expr_179 | ExprNode | None (ram, 0x5e782c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e77b8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000393, 4) (unique, 0x1000038b, 4) | — | — |
| stmt_182 | StmtNode | load | 0x5e77bc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e77bc | 92 |
| expr_185 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e77bc | 93 |
| expr_187 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e77bc | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5e77c8 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5e77c8 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e77c8 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e77c8 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5e77cc | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e77cc | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e77d8 | 101 |
| expr_203 | ExprNode | (register, 0x50c0, 4) (register, 0x4044, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e77dc | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e77dc | 103 |
| expr_207 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e77e0 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e77e0 | 105 |
| expr_211 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e77e4 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0xbf666666, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x5e77e8 | 107 |
| expr_215 | ExprNode | None (ram, 0x5e7974, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e77ec | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5e77f0 | 109 |
| expr_219 | ExprNode | None (ram, 0x5e7814, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e77f4 | 110 |
| expr_221 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e77f4 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e77f8 | 112 |
| expr_225 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e77f8 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x4044, 4), (unique, 0x190f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e77fc | 114 |
| expr_229 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e77fc | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (unique, 0x190f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e7800 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e7804 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x5e7804 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e7804 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | call | 0x5e780c | 120 |
| expr_241 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100003b4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e780c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x117, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e780c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x117, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e780c | 123 |
| expr_247 | ExprNode | (ram, 0x986324, 4) (ram, 0x986324, 4), (const, 0x117, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e780c | 124 |
| expr_249 | ExprNode | (ram, 0x986328, 4) (ram, 0x986328, 4), (const, 0x117, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e780c | 125 |
| expr_251 | ExprNode | (ram, 0x98632c, 4) (ram, 0x98632c, 4), (const, 0x117, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e780c | 126 |
| expr_253 | ExprNode | (ram, 0x986330, 4) (ram, 0x986330, 4), (const, 0x117, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e780c | 127 |
| expr_255 | ExprNode | (ram, 0x986334, 4) (ram, 0x986334, 4), (const, 0x117, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e780c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x117, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e780c | 129 |
| expr_259 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x5e7810 | 130 |
| expr_261 | ExprNode | None (ram, 0x5e782c, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e7810 | 131 |
| expr_263 | ExprNode | (unique, 0x10000397, 4) (unique, 0x1000038b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e781c | 132 |
| expr_265 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x50c0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5e781c | 133 |
| expr_267 | ExprNode | None (ram, 0x5e782c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e781c | 134 |
| expr_269 | ExprNode | (unique, 0x1000039b, 4) (unique, 0x1000038b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e7828 | 135 |
| expr_271 | ExprNode | (unique, 0x1000039f, 4) (ram, 0x986330, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e782c | 136 |
| expr_273 | ExprNode | (register, 0x51c0, 4) (unique, 0x1000038f, 4), (unique, 0x10000393, 4), (uniq... | — | — |
| stmt_274 | StmtNode | assignment | 0x5e782c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e782c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e782c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (register, 0x4040, 8), ... | — | — |
| stmt_280 | StmtNode | assignment | 0x5e782c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (s... | — | — |
| stmt_282 | StmtNode | assignment | 0x5e782c | 141 |
| expr_283 | ExprNode | (ram, 0x986324, 4) (ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0x986324, 4)... | — | — |
| stmt_284 | StmtNode | assignment | 0x5e782c | 142 |
| expr_285 | ExprNode | (ram, 0x986328, 4) (ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0x986328, 4)... | — | — |
| stmt_286 | StmtNode | assignment | 0x5e782c | 143 |
| expr_287 | ExprNode | (ram, 0x98632c, 4) (ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0x98632c, 4)... | — | — |
| stmt_288 | StmtNode | assignment | 0x5e782c | 144 |
| expr_289 | ExprNode | (ram, 0x986330, 4) (ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0x986330, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x5e782c | 145 |
| expr_291 | ExprNode | (ram, 0x986334, 4) (ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0x986334, 4)... | — | — |
| stmt_292 | StmtNode | assignment | 0x5e782c | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_294 | StmtNode | load | 0x5e7834 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e7834 | 148 |
| expr_297 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e7834 | 149 |
| expr_299 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e7834 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e7838 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e783c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e7840 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e7840 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e7844 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e7844 | 156 |
| expr_313 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | call | 0x5e7848 | 157 |
| expr_315 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_316 | StmtNode | assignment | 0x5e7848 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e7848 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e7848 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e7848 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x13e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e7848 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x13e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e7848 | 163 |
| expr_327 | ExprNode | (ram, 0x986324, 4) (ram, 0x986324, 4), (const, 0x13e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e7848 | 164 |
| expr_329 | ExprNode | (ram, 0x986328, 4) (ram, 0x986328, 4), (const, 0x13e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e7848 | 165 |
| expr_331 | ExprNode | (ram, 0x98632c, 4) (ram, 0x98632c, 4), (const, 0x13e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e7848 | 166 |
| expr_333 | ExprNode | (ram, 0x986330, 4) (ram, 0x986330, 4), (const, 0x13e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e7848 | 167 |
| expr_335 | ExprNode | (ram, 0x986334, 4) (ram, 0x986334, 4), (const, 0x13e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e7848 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13e, 4) | — | — |
| stmt_338 | StmtNode | load | 0x5e784c | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e784c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_342 | StmtNode | load | 0x5e7850 | 171 |
| expr_343 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e7850 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e785c | 173 |
| expr_347 | ExprNode | (unique, 0x7e200, 4) (unique, 0x100003bc, 4), (const, 0x40, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e785c | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e785c | 175 |
| expr_351 | ExprNode | (unique, 0x100003bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x5e7860 | 176 |
| expr_353 | ExprNode | None (ram, 0x5e7864, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e7860 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e7864 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e7868 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e786c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x100000d7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e786c | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e786c | 182 |
| expr_365 | ExprNode | (unique, 0x100000d3, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e786c | 183 |
| expr_367 | ExprNode | (unique, 0x100000d7, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e7870 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (unique, 0x100000d3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e7874 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e787c | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e7880 | 187 |
| expr_375 | ExprNode | (register, 0x51a0, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_376 | StmtNode | call | 0x5e788c | 188 |
| expr_377 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x100003... | — | — |
| stmt_378 | StmtNode | assignment | 0x5e788c | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e788c | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e788c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e788c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x1a1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e788c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x1a1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e788c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x1a1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e788c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1a1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e788c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e788c | 197 |
| expr_395 | ExprNode | (ram, 0x986324, 4) (ram, 0x986324, 4), (const, 0x1a1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e788c | 198 |
| expr_397 | ExprNode | (ram, 0x986328, 4) (ram, 0x986328, 4), (const, 0x1a1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e788c | 199 |
| expr_399 | ExprNode | (ram, 0x98632c, 4) (ram, 0x98632c, 4), (const, 0x1a1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e788c | 200 |
| expr_401 | ExprNode | (ram, 0x986330, 4) (ram, 0x986330, 4), (const, 0x1a1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e788c | 201 |
| expr_403 | ExprNode | (ram, 0x986334, 4) (ram, 0x986334, 4), (const, 0x1a1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e788c | 202 |
| expr_405 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5e788c | 203 |
| expr_407 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5e7890 | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e7890 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e7894 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | load | 0x5e7898 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e7898 | 208 |
| expr_417 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e7898 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000215, 8), (const, 0x5a, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5e789c | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e789c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e78a0 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e78a0 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5e78a4 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e78a8 | 215 |
| expr_431 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003c8, 1), (const, 0x7, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e78a8 | 216 |
| expr_433 | ExprNode | (unique, 0x100003c8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e78ac | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e78b0 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e78b4 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x5e78b8 | 220 |
| expr_441 | ExprNode | None (ram, 0x5e797c, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | load | 0x5e78bc | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e78bc | 222 |
| expr_445 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_446 | StmtNode | assignment | 0x5e78bc | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0xd8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5e78bc | 224 |
| expr_449 | ExprNode | (unique, 0x10000235, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5e78bc | 225 |
| expr_451 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000235, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5e78c0 | 226 |
| expr_453 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x5e78c0 | 227 |
| expr_455 | ExprNode | None (ram, 0x5e797c, 1), (unique, 0x31300, 1) | — | — |
| stmt_456 | StmtNode | load | 0x5e78c4 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5e78c4 | 229 |
| expr_459 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5e78c4 | 230 |
| expr_461 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023d, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5e78c8 | 231 |
| expr_463 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5e78c8 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x5e78d0 | 233 |
| expr_467 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_468 | StmtNode | branch | 0x5e78d0 | 234 |
| expr_469 | ExprNode | None (ram, 0x5e797c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_470 | StmtNode | load | 0x5e78d8 | 235 |
| expr_471 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5e78d8 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e76fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5e7724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003a3, 8) | exact |
| 2 | 0x5e7724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 3 | 0x5e7724 | (unique, 0x100003a3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003a3, 8) | (unique, 0xbc00, 8) | inferred |
| 4 | 0x5e7730 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c2, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5e7730 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7744, 1) |  | (ram, 0x5e7744, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5e7730 | (unique, 0x100000c1, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000c1, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 7 | 0x5e7730 | (unique, 0x100000c2, 1) = int_and((unique, 0x100000c1, 1), (const, 0x1, 1)) | (unique, 0x100000c2, 1) | (unique, 0x100000c1, 1), (const, 0x1, 1) | inferred |
| 8 | 0x5e7740 | (ram, 0x5e5598, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5e5598, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x5e7740 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x33, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x33, 4) | inferred |
| 10 | 0x5e7740 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x33, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x33, 4) | inferred |
| 11 | 0x5e7740 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x33, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x33, 4) | inferred |
| 12 | 0x5e7740 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x33, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x33, 4) | inferred |
| 13 | 0x5e7740 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x33, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x33, 4) | inferred |
| 14 | 0x5e7740 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 15 | 0x5e7744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5e7744 | (ram, 0x986324, 4) = phi((ram, 0x986324, 4), (ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (ram, 0x986324, 4) | inferred |
| 17 | 0x5e7744 | (ram, 0x986328, 4) = phi((ram, 0x986328, 4), (ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (ram, 0x986328, 4) | inferred |
| 18 | 0x5e7744 | (ram, 0x98632c, 4) = phi((ram, 0x98632c, 4), (ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (ram, 0x98632c, 4) | inferred |
| 19 | 0x5e7744 | (ram, 0x986330, 4) = phi((ram, 0x986330, 4), (ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (ram, 0x986330, 4) | inferred |
| 20 | 0x5e7744 | (ram, 0x986334, 4) = phi((ram, 0x986334, 4), (ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (ram, 0x986334, 4) | inferred |
| 21 | 0x5e7744 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 22 | 0x5e7744 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e7744 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5e7744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8), (const, 0x18, 8) | inferred |
| 25 | 0x5e7748 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 26 | 0x5e7748 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x5e7748 | (unique, 0x10000125, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e7748 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5e7748 | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e7748 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5e7748 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5e7748 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029d, 8), (const, 0x4, 8) | inferred |
| 33 | 0x5e774c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5e774c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5e774c | (unique, 0x100002ad, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e774c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5e7754 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x5e7754 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x5e7754 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x5e7754 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 41 | 0x5e7758 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x5e7758 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 43 | 0x5e775c | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 44 | 0x5e7760 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 45 | 0x5e7764 | (register, 0x5120, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x5e7774 | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 47 | 0x5e7774 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 48 | 0x5e7774 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 49 | 0x5e7774 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 50 | 0x5e7774 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 51 | 0x5e7774 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5e7774 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x74, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x74, 4) | inferred |
| 53 | 0x5e7774 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x74, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x74, 4) | inferred |
| 54 | 0x5e7774 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x74, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x74, 4) | inferred |
| 55 | 0x5e7774 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x74, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x74, 4) | inferred |
| 56 | 0x5e7774 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x74, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x74, 4) | inferred |
| 57 | 0x5e7774 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74, 4) | inferred |
| 58 | 0x5e7774 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 59 | 0x5e7774 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 60 | 0x5e7774 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 61 | 0x5e7774 | (unique, 0x1000038b, 4) = copy((ram, 0x98632c, 4)) | (unique, 0x1000038b, 4) | (ram, 0x98632c, 4) | inferred |
| 62 | 0x5e7778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5e7778 | (unique, 0x10000165, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000165, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 64 | 0x5e7778 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e7778 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bd, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5e778c | (unique, 0x1000035b, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000035b, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 67 | 0x5e778c | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5e778c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5e778c | (unique, 0x10000373, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000373, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 70 | 0x5e778c | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5e778c | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x4, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x4, 8) | inferred |
| 72 | 0x5e778c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 73 | 0x5e778c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 74 | 0x5e778c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 75 | 0x5e7798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x5e7798 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5e7798 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x5a, 8) | inferred |
| 78 | 0x5e77a0 | (unique, 0x24300, 1) = int_and((unique, 0x100003ab, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003ab, 1), (const, 0x7, 1) | inferred |
| 79 | 0x5e77a0 | (unique, 0x100003ab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ab, 1) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x5e77a8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 81 | 0x5e77ac | if ((register, 0x108, 1)) goto (ram, 0x5e782c, 1) |  | (ram, 0x5e782c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x5e77ac | (unique, 0x1000038f, 4) = copy((unique, 0x1000038b, 4)) | (unique, 0x1000038f, 4) | (unique, 0x1000038b, 4) | inferred |
| 83 | 0x5e77b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 84 | 0x5e77b0 | (unique, 0x10000195, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 85 | 0x5e77b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0xd8, 8) | inferred |
| 86 | 0x5e77b0 | (unique, 0x100001a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5e77b0 | (unique, 0x100003ac, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100001a5, 8) | inferred |
| 88 | 0x5e77b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 89 | 0x5e77b8 | if ((register, 0x108, 1)) goto (ram, 0x5e782c, 1) |  | (ram, 0x5e782c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5e77b8 | (unique, 0x10000393, 4) = copy((unique, 0x1000038b, 4)) | (unique, 0x10000393, 4) | (unique, 0x1000038b, 4) | inferred |
| 91 | 0x5e77bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x5e77bc | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5e77bc | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5e77bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x18, 8) | inferred |
| 95 | 0x5e77c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 96 | 0x5e77c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x5e77c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 98 | 0x5e77c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 99 | 0x5e77cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x5e77cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 101 | 0x5e77d8 | (register, 0x50c0, 4) = float_mult((register, 0x4044, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x4044, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x5e77dc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x4040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x5e77dc | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x5e77e0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x48f00, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x5e77e0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x5e77e4 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0xbf666666, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0xbf666666, 4) | inferred |
| 107 | 0x5e77e8 | if ((register, 0x100, 1)) goto (ram, 0x5e7974, 1) |  | (ram, 0x5e7974, 1), (register, 0x100, 1) | inferred |
| 108 | 0x5e77ec | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 109 | 0x5e77f0 | if ((register, 0x100, 1)) goto (ram, 0x5e7814, 1) |  | (ram, 0x5e7814, 1), (register, 0x100, 1) | inferred |
| 110 | 0x5e77f4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 111 | 0x5e77f4 | (register, 0x5000, 4) = float_sub((register, 0x4040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4), (unique, 0x190f00, 4) | inferred |
| 112 | 0x5e77f8 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x5e77f8 | (register, 0x5020, 4) = float_sub((register, 0x4044, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x4044, 4), (unique, 0x190f00, 4) | inferred |
| 114 | 0x5e77fc | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 115 | 0x5e77fc | (register, 0x5040, 4) = float_sub((unique, 0x48f00, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (unique, 0x190f00, 4) | inferred |
| 116 | 0x5e7800 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 117 | 0x5e7804 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 118 | 0x5e7804 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4) | inferred |
| 119 | 0x5e7804 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x5e780c | (ram, 0x32b8a0, 8)((unique, 0x100003b4, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100003b4, 8) | inferred |
| 121 | 0x5e780c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x117, 4) | inferred |
| 122 | 0x5e780c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x117, 4) | inferred |
| 123 | 0x5e780c | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x117, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x117, 4) | inferred |
| 124 | 0x5e780c | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x117, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x117, 4) | inferred |
| 125 | 0x5e780c | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x117, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x117, 4) | inferred |
| 126 | 0x5e780c | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x117, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x117, 4) | inferred |
| 127 | 0x5e780c | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x117, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x117, 4) | inferred |
| 128 | 0x5e780c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x117, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x117, 4) | inferred |
| 129 | 0x5e780c | (unique, 0x100003b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b4, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x5e7810 | branch((ram, 0x5e782c, 1)) |  | (ram, 0x5e782c, 1) | inferred |
| 131 | 0x5e7810 | (unique, 0x10000397, 4) = copy((unique, 0x1000038b, 4)) | (unique, 0x10000397, 4) | (unique, 0x1000038b, 4) | inferred |
| 132 | 0x5e781c | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x50c0, 4) | inferred |
| 133 | 0x5e781c | if ((unique, 0x2b00, 1)) goto (ram, 0x5e782c, 1) |  | (ram, 0x5e782c, 1), (unique, 0x2b00, 1) | inferred |
| 134 | 0x5e781c | (unique, 0x1000039b, 4) = copy((unique, 0x1000038b, 4)) | (unique, 0x1000039b, 4) | (unique, 0x1000038b, 4) | inferred |
| 135 | 0x5e7828 | (unique, 0x1000039f, 4) = copy((ram, 0x986330, 4)) | (unique, 0x1000039f, 4) | (ram, 0x986330, 4) | inferred |
| 136 | 0x5e782c | (register, 0x51c0, 4) = phi((unique, 0x1000038f, 4), (unique, 0x10000393, 4), (unique, 0x10000397, 4), (unique, 0x1000039b, 4), (unique, 0x1000039f, 4)) | (register, 0x51c0, 4) | (unique, 0x1000038f, 4), (unique, 0x10000393, 4), (unique, 0x100003... | inferred |
| 137 | 0x5e782c | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5e782c | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 139 | 0x5e782c | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffff90, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffff... | inferred |
| 140 | 0x5e782c | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xfffffffffffff... | inferred |
| 141 | 0x5e782c | (ram, 0x986324, 4) = phi((ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0x986324, 4), (ram, 0... | inferred |
| 142 | 0x5e782c | (ram, 0x986328, 4) = phi((ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0x986328, 4), (ram, 0... | inferred |
| 143 | 0x5e782c | (ram, 0x98632c, 4) = phi((ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0x98632c, 4), (ram, 0... | inferred |
| 144 | 0x5e782c | (ram, 0x986330, 4) = phi((ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0x986330, 4), (ram, 0... | inferred |
| 145 | 0x5e782c | (ram, 0x986334, 4) = phi((ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0x986334, 4), (ram, 0... | inferred |
| 146 | 0x5e782c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 147 | 0x5e7834 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x5e7834 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5e7834 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5e7834 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8), (const, 0x18, 8) | inferred |
| 151 | 0x5e7838 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 152 | 0x5e783c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 153 | 0x5e7840 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x5e7840 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x5e7844 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x5e7844 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x5e7848 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x5e7848 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 159 | 0x5e7848 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 160 | 0x5e7848 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 161 | 0x5e7848 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x13e, 4) | inferred |
| 162 | 0x5e7848 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13e, 4) | inferred |
| 163 | 0x5e7848 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x13e, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x13e, 4) | inferred |
| 164 | 0x5e7848 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x13e, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x13e, 4) | inferred |
| 165 | 0x5e7848 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x13e, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x13e, 4) | inferred |
| 166 | 0x5e7848 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x13e, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x13e, 4) | inferred |
| 167 | 0x5e7848 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x13e, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x13e, 4) | inferred |
| 168 | 0x5e7848 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13e, 4) | inferred |
| 169 | 0x5e784c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x5e784c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 171 | 0x5e7850 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x5e7850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 173 | 0x5e785c | (unique, 0x7e200, 4) = int_and((unique, 0x100003bc, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (unique, 0x100003bc, 4), (const, 0x40, 4) | inferred |
| 174 | 0x5e785c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 175 | 0x5e785c | (unique, 0x100003bc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003bc, 4) | (unique, 0x48f00, 4) | inferred |
| 176 | 0x5e7860 | if ((register, 0x108, 1)) goto (ram, 0x5e7864, 1) |  | (ram, 0x5e7864, 1), (register, 0x108, 1) | inferred |
| 177 | 0x5e7860 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x5e7864 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x5e7868 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x5e786c | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (unique, 0x100000d7, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x100000d7, 4) | inferred |
| 181 | 0x5e786c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 182 | 0x5e786c | (unique, 0x100000d3, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x100000d3, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x5e786c | (unique, 0x100000d7, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100000d7, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x5e7870 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (unique, 0x100000d3, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x100000d3, 4) | inferred |
| 185 | 0x5e7874 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 186 | 0x5e787c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 187 | 0x5e7880 | (register, 0x51a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x51a0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 188 | 0x5e788c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x100003c0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x100003c0, 8) | inferred |
| 189 | 0x5e788c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 190 | 0x5e788c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 191 | 0x5e788c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 192 | 0x5e788c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x1a1, 4) | inferred |
| 193 | 0x5e788c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x1a1, 4) | inferred |
| 194 | 0x5e788c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x1a1, 4) | inferred |
| 195 | 0x5e788c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1a1, 4) | inferred |
| 196 | 0x5e788c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4) | inferred |
| 197 | 0x5e788c | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x1a1, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x1a1, 4) | inferred |
| 198 | 0x5e788c | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x1a1, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x1a1, 4) | inferred |
| 199 | 0x5e788c | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x1a1, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x1a1, 4) | inferred |
| 200 | 0x5e788c | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x1a1, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x1a1, 4) | inferred |
| 201 | 0x5e788c | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x1a1, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x1a1, 4) | inferred |
| 202 | 0x5e788c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 203 | 0x5e788c | (unique, 0x100003c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c0, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x5e7890 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x5e7890 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 206 | 0x5e7894 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x5e7898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x5e7898 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5e7898 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000215, 8), (const, 0x5a, 8) | inferred |
| 210 | 0x5e789c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x5e789c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x5e78a0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 213 | 0x5e78a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x5e78a4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x5e78a8 | (unique, 0x24300, 1) = int_and((unique, 0x100003c8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003c8, 1), (const, 0x7, 1) | inferred |
| 216 | 0x5e78a8 | (unique, 0x100003c8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003c8, 1) | (unique, 0x4a100, 1) | inferred |
| 217 | 0x5e78ac | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x5e78b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 219 | 0x5e78b4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x5e78b8 | if ((register, 0x108, 1)) goto (ram, 0x5e797c, 1) |  | (ram, 0x5e797c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x5e78bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 222 | 0x5e78bc | (unique, 0x10000225, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 223 | 0x5e78bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0xd8, 8) | inferred |
| 224 | 0x5e78bc | (unique, 0x10000235, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5e78bc | (unique, 0x100003c9, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000235, 8) | inferred |
| 226 | 0x5e78c0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x5e78c0 | if ((unique, 0x31300, 1)) goto (ram, 0x5e797c, 1) |  | (ram, 0x5e797c, 1), (unique, 0x31300, 1) | inferred |
| 228 | 0x5e78c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x5e78c4 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x1000023d, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 230 | 0x5e78c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023d, 8), (const, 0x1, 8) | inferred |
| 231 | 0x5e78c8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xd, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xd, 4) | exact |
| 232 | 0x5e78c8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 233 | 0x5e78d0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 234 | 0x5e78d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5e797c, 1) |  | (ram, 0x5e797c, 1), (unique, 0x1d00, 1) | inferred |
| 235 | 0x5e78d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x5e78d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 237 | 0x5e78e8 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 238 | 0x5e78f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x986328, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x986328, 4) | inferred |
| 239 | 0x5e78fc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 240 | 0x5e7904 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c03126f, 4) | inferred |
| 241 | 0x5e7908 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x5e790c | *((register, 0x4018, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4) | exact |
| 243 | 0x5e790c | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x229, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x229, 4) | inferred |
| 244 | 0x5e790c | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x229, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x229, 4) | inferred |
| 245 | 0x5e790c | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x229, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x229, 4) | inferred |
| 246 | 0x5e790c | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x229, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x229, 4) | inferred |
| 247 | 0x5e790c | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x229, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x229, 4) | inferred |
| 248 | 0x5e790c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x229, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x229, 4) | inferred |
| 249 | 0x5e7910 | if ((register, 0x100, 1)) goto (ram, 0x5e792c, 1) |  | (ram, 0x5e792c, 1), (register, 0x100, 1) | inferred |
| 250 | 0x5e7920 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (ram, 0x986334, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (ram, 0x986334, 4) | inferred |
| 251 | 0x5e7924 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x5e7924 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 253 | 0x5e7928 | *((register, 0x4018, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4) | exact |
| 254 | 0x5e7928 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x23d, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x23d, 4) | inferred |
| 255 | 0x5e7928 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x23d, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x23d, 4) | inferred |
| 256 | 0x5e7928 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x23d, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x23d, 4) | inferred |
| 257 | 0x5e7928 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x23d, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x23d, 4) | inferred |
| 258 | 0x5e7928 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x23d, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x23d, 4) | inferred |
| 259 | 0x5e7928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 260 | 0x5e792c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x5e792c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 262 | 0x5e792c | (ram, 0x986324, 4) = phi((ram, 0x986324, 4), (ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (ram, 0x986324, 4) | inferred |
| 263 | 0x5e792c | (ram, 0x986328, 4) = phi((ram, 0x986328, 4), (ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (ram, 0x986328, 4) | inferred |
| 264 | 0x5e792c | (ram, 0x98632c, 4) = phi((ram, 0x98632c, 4), (ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (ram, 0x98632c, 4) | inferred |
| 265 | 0x5e792c | (ram, 0x986330, 4) = phi((ram, 0x986330, 4), (ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (ram, 0x986330, 4) | inferred |
| 266 | 0x5e792c | (ram, 0x986334, 4) = phi((ram, 0x986334, 4), (ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (ram, 0x986334, 4) | inferred |
| 267 | 0x5e792c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 268 | 0x5e792c | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5e792c | (unique, 0x10000305, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5e792c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x18, 8) | inferred |
| 271 | 0x5e7930 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5e7930 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 273 | 0x5e7938 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 274 | 0x5e7938 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 275 | 0x5e7938 | (unique, 0x10000265, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5e7938 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 277 | 0x5e793c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x5e793c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 279 | 0x5e7948 | (register, 0x5200, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4) | inferred |
| 280 | 0x5e794c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 281 | 0x5e794c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x5e7950 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 283 | 0x5e7950 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 284 | 0x5e7954 | (register, 0x50e0, 4) = float_mult((register, 0x5200, 4), (const, 0x3f666666, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (const, 0x3f666666, 4) | inferred |
| 285 | 0x5e7958 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 286 | 0x5e7958 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4) | inferred |
| 287 | 0x5e795c | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 288 | 0x5e795c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4) | inferred |
| 289 | 0x5e7960 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 290 | 0x5e7960 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff98, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x190f00, 4) | inferred |
| 291 | 0x5e7964 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 292 | 0x5e7964 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4) | inferred |
| 293 | 0x5e7964 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4) | inferred |
| 294 | 0x5e7988 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x5e7988 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 296 | 0x5e7990 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 297 | 0x5e79ac | (unique, 0x100003d1, 4) = (const, 0xa9, 4)((ram, 0x986324, 4), (register, 0x5020, 4)) | (unique, 0x100003d1, 4) | (const, 0xa9, 4), (ram, 0x986324, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x5e79ac | (register, 0x5020, 4) = cast((unique, 0x100003d1, 4)) | (register, 0x5020, 4) | (unique, 0x100003d1, 4) | inferred |
| 299 | 0x5e79b0 | (register, 0x5020, 4) = float_mult((ram, 0x986328, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x986328, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x5e79b8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x5e79bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c03126f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c03126f, 4) | inferred |
| 302 | 0x5e79c0 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x5e79c4 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 304 | 0x5e79c4 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x36a, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x36a, 4) | inferred |
| 305 | 0x5e79c4 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x36a, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x36a, 4) | inferred |
| 306 | 0x5e79c4 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x36a, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x36a, 4) | inferred |
| 307 | 0x5e79c4 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x36a, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x36a, 4) | inferred |
| 308 | 0x5e79c4 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x36a, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x36a, 4) | inferred |
| 309 | 0x5e79c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36a, 4) | inferred |
| 310 | 0x5e79c8 | if ((register, 0x100, 1)) goto (ram, 0x5e7a2c, 1) |  | (ram, 0x5e7a2c, 1), (register, 0x100, 1) | inferred |
| 311 | 0x5e79cc | (register, 0x5040, 4) = float_mult((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 312 | 0x5e79d0 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 313 | 0x5e79d0 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 314 | 0x5e79d4 | *((register, 0x4018, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4) | exact |
| 315 | 0x5e79d4 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x375, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x375, 4) | inferred |
| 316 | 0x5e79d4 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x375, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x375, 4) | inferred |
| 317 | 0x5e79d4 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x375, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x375, 4) | inferred |
| 318 | 0x5e79d4 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x375, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x375, 4) | inferred |
| 319 | 0x5e79d4 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x375, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x375, 4) | inferred |
| 320 | 0x5e79d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x375, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x375, 4) | inferred |
| 321 | 0x5e79d8 | (unique, 0x100000f8, 1) = float_equal((unique, 0x100000f4, 4), (const, 0x0, 4)) | (unique, 0x100000f8, 1) | (unique, 0x100000f4, 4), (const, 0x0, 4) | inferred |
| 322 | 0x5e79dc | if ((unique, 0x100000f8, 1)) goto (ram, 0x5e7974, 1) |  | (ram, 0x5e7974, 1), (unique, 0x100000f8, 1) | inferred |
| 323 | 0x5e79dc | (unique, 0x100000f4, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x100000f4, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 324 | 0x5e79dc | (unique, 0x100000f9, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100000f9, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 325 | 0x5e79dc | (unique, 0x10000101, 4) = phi((stack, 0xffffffffffffff98, 4), (register, 0x5060, 4)) | (unique, 0x10000101, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5060, 4) | inferred |
| 326 | 0x5e79dc | (ram, 0x986324, 4) = phi((ram, 0x986324, 4), (ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (ram, 0x986324, 4) | inferred |
| 327 | 0x5e79dc | (ram, 0x986328, 4) = phi((ram, 0x986328, 4), (ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (ram, 0x986328, 4) | inferred |
| 328 | 0x5e79dc | (ram, 0x98632c, 4) = phi((ram, 0x98632c, 4), (ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (ram, 0x98632c, 4) | inferred |
| 329 | 0x5e79dc | (ram, 0x986330, 4) = phi((ram, 0x986330, 4), (ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (ram, 0x986330, 4) | inferred |
| 330 | 0x5e79dc | (ram, 0x986334, 4) = phi((ram, 0x986334, 4), (ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (ram, 0x986334, 4) | inferred |
| 331 | 0x5e79dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 332 | 0x5e79e0 | (stack, 0xffffffffffffff90, 4) = subpiece((unique, 0x100000f9, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5e79e0 | (stack, 0xffffffffffffff94, 4) = subpiece((unique, 0x100000f9, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 334 | 0x5e79f0 | (register, 0x5000, 4) = float_mult((unique, 0x100000f4, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (unique, 0x100000f4, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 335 | 0x5e79f4 | (register, 0x5020, 4) = float_mult((unique, 0x100000f4, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (unique, 0x100000f4, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 336 | 0x5e79f8 | (register, 0x5040, 4) = float_mult((unique, 0x100000f4, 4), (unique, 0x10000101, 4)) | (register, 0x5040, 4) | (unique, 0x100000f4, 4), (unique, 0x10000101, 4) | inferred |
| 337 | 0x5e7a0c | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VA... | inferred |
| 338 | 0x5e7a0c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 339 | 0x5e7a0c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x5e7a0c | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 341 | 0x5e7a0c | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 342 | 0x5e7a0c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x300, 4) | inferred |
| 343 | 0x5e7a0c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x300, 4) | inferred |
| 344 | 0x5e7a0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x300, 4) | inferred |
| 345 | 0x5e7a0c | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100000f9, 8), (const, 0x300, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100000f9, 8), (const, 0x300, 4) | inferred |
| 346 | 0x5e7a0c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000101, 4), (const, 0x300, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000101, 4), (const, 0x300, 4) | inferred |
| 347 | 0x5e7a0c | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x300, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x300, 4) | inferred |
| 348 | 0x5e7a0c | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x300, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x300, 4) | inferred |
| 349 | 0x5e7a0c | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x300, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x300, 4) | inferred |
| 350 | 0x5e7a0c | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x300, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x300, 4) | inferred |
| 351 | 0x5e7a0c | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x300, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x300, 4) | inferred |
| 352 | 0x5e7a0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x300, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x300, 4) | inferred |
| 353 | 0x5e7a0c | (register, 0x50a0, 4) = copy((register, 0x5120, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4) | inferred |
| 354 | 0x5e7a0c | (register, 0x5080, 4) = copy((register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4) | inferred |
| 355 | 0x5e7a0c | (register, 0x5060, 4) = copy((register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4) | inferred |
| 356 | 0x5e7a10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 357 | 0x5e7a14 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 358 | 0x5e7a18 | if ((register, 0x100, 1)) goto (ram, 0x5e7a34, 1) |  | (ram, 0x5e7a34, 1), (register, 0x100, 1) | inferred |
| 359 | 0x5e7a1c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 360 | 0x5e7a24 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 361 | 0x5e7a24 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x31d, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x31d, 4) | inferred |
| 362 | 0x5e7a24 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x31d, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x31d, 4) | inferred |
| 363 | 0x5e7a24 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x31d, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x31d, 4) | inferred |
| 364 | 0x5e7a24 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x31d, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x31d, 4) | inferred |
| 365 | 0x5e7a24 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x31d, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x31d, 4) | inferred |
| 366 | 0x5e7a24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31d, 4) | inferred |
| 367 | 0x5e7a30 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 368 | 0x5e7a30 | (ram, 0x986324, 4) = indirect((ram, 0x986324, 4), (const, 0x388, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4), (const, 0x388, 4) | inferred |
| 369 | 0x5e7a30 | (ram, 0x986328, 4) = indirect((ram, 0x986328, 4), (const, 0x388, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4), (const, 0x388, 4) | inferred |
| 370 | 0x5e7a30 | (ram, 0x98632c, 4) = indirect((ram, 0x98632c, 4), (const, 0x388, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4), (const, 0x388, 4) | inferred |
| 371 | 0x5e7a30 | (ram, 0x986330, 4) = indirect((ram, 0x986330, 4), (const, 0x388, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4), (const, 0x388, 4) | inferred |
| 372 | 0x5e7a30 | (ram, 0x986334, 4) = indirect((ram, 0x986334, 4), (const, 0x388, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4), (const, 0x388, 4) | inferred |
| 373 | 0x5e7a30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x388, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x388, 4) | inferred |
| 374 | 0x5e7a34 | (ram, 0x986324, 4) = copy((ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4) | inferred |
| 375 | 0x5e7a34 | (ram, 0x986328, 4) = copy((ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4) | inferred |
| 376 | 0x5e7a34 | (ram, 0x98632c, 4) = copy((ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4) | inferred |
| 377 | 0x5e7a34 | (ram, 0x986330, 4) = copy((ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4) | inferred |
| 378 | 0x5e7a34 | (ram, 0x986334, 4) = copy((ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4) | inferred |
| 379 | 0x5e7a34 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 380 | 0x5e7a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 381 | 0x5e7a58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 382 | 0x5e7a58 | (ram, 0x986324, 4) = copy((ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4) | inferred |
| 383 | 0x5e7a58 | (ram, 0x986328, 4) = copy((ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4) | inferred |
| 384 | 0x5e7a58 | (ram, 0x98632c, 4) = copy((ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4) | inferred |
| 385 | 0x5e7a58 | (ram, 0x986330, 4) = copy((ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4) | inferred |
| 386 | 0x5e7a58 | (ram, 0x986334, 4) = copy((ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4) | inferred |
| 387 | 0x5e7a58 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 388 | 0x5e7a58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 389 | 0x5e7a58 | (ram, 0x986324, 4) = copy((ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4) | inferred |
| 390 | 0x5e7a58 | (ram, 0x986328, 4) = copy((ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4) | inferred |
| 391 | 0x5e7a58 | (ram, 0x98632c, 4) = copy((ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4) | inferred |
| 392 | 0x5e7a58 | (ram, 0x986330, 4) = copy((ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4) | inferred |
| 393 | 0x5e7a58 | (ram, 0x986334, 4) = copy((ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4) | inferred |
| 394 | 0x5e7a58 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 395 | 0x5e7a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 396 | 0x5e7a58 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 397 | 0x5e7a58 | (ram, 0x986324, 4) = copy((ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4) | inferred |
| 398 | 0x5e7a58 | (ram, 0x986328, 4) = copy((ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4) | inferred |
| 399 | 0x5e7a58 | (ram, 0x98632c, 4) = copy((ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4) | inferred |
| 400 | 0x5e7a58 | (ram, 0x986330, 4) = copy((ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4) | inferred |
| 401 | 0x5e7a58 | (ram, 0x986334, 4) = copy((ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4) | inferred |
| 402 | 0x5e7a58 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 403 | 0x5e7a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 404 | 0x5e7a58 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 405 | 0x5e7a58 | (ram, 0x986324, 4) = copy((ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4) | inferred |
| 406 | 0x5e7a58 | (ram, 0x986328, 4) = copy((ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4) | inferred |
| 407 | 0x5e7a58 | (ram, 0x98632c, 4) = copy((ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4) | inferred |
| 408 | 0x5e7a58 | (ram, 0x986330, 4) = copy((ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4) | inferred |
| 409 | 0x5e7a58 | (ram, 0x986334, 4) = copy((ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4) | inferred |
| 410 | 0x5e7a58 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 411 | 0x5e7a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 412 | 0x5e7a58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 413 | 0x5e7a58 | (ram, 0x986324, 4) = copy((ram, 0x986324, 4)) | (ram, 0x986324, 4) | (ram, 0x986324, 4) | inferred |
| 414 | 0x5e7a58 | (ram, 0x986328, 4) = copy((ram, 0x986328, 4)) | (ram, 0x986328, 4) | (ram, 0x986328, 4) | inferred |
| 415 | 0x5e7a58 | (ram, 0x98632c, 4) = copy((ram, 0x98632c, 4)) | (ram, 0x98632c, 4) | (ram, 0x98632c, 4) | inferred |
| 416 | 0x5e7a58 | (ram, 0x986330, 4) = copy((ram, 0x986330, 4)) | (ram, 0x986330, 4) | (ram, 0x986330, 4) | inferred |
| 417 | 0x5e7a58 | (ram, 0x986334, 4) = copy((ram, 0x986334, 4)) | (ram, 0x986334, 4) | (ram, 0x986334, 4) | inferred |
| 418 | 0x5e7a58 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 419 | 0x5e7a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5e76fc\n0x5e7730"]
    BB1["Block 1\n0x5e7734\n0x5e7740"]
    BB2["Block 2\n0x5e7744\n0x5e77ac"]
    BB3["Block 3\n0x5e77b0\n0x5e77b8"]
    BB4["Block 4\n0x5e77bc\n0x5e77e8"]
    BB5["Block 5\n0x5e7974\n0x5e7a58"]
    BB6["Block 6\n0x5e77ec\n0x5e77f0"]
    BB7["Block 7\n0x5e7814\n0x5e781c"]
    BB8["Block 8\n0x5e7820\n0x5e7828"]
    BB9["Block 9\n0x5e77f4\n0x5e7810"]
    BB10["Block 10\n0x5e782c\n0x5e7860"]
    BB11["Block 11\n0x5e7860\n0x5e7868"]
    BB12["Block 12\n0x5e786c\n0x5e78b8"]
    BB13["Block 13\n0x5e78bc\n0x5e78c0"]
    BB14["Block 14\n0x5e78c4\n0x5e78d0"]
    BB15["Block 15\n0x5e797c\n0x5e79c8"]
    BB16["Block 16\n0x5e7a2c\n0x5e7a58"]
    BB17["Block 17\n0x5e79cc\n0x5e79d8"]
    BB18["Block 18\n0x5e78d4\n0x5e7910"]
    BB19["Block 19\n0x5e7914\n0x5e7928"]
    BB20["Block 20\n0x5e792c\n0x5e796c"]
    BB21["Block 21\n0x5e79dc\n0x5e79dc"]
    BB22["Block 22\n0x5e79e0\n0x5e7a18"]
    BB23["Block 23\n0x5e7a34\n0x5e7a58"]
    BB24["Block 24\n0x5e7a1c\n0x5e7a58"]
    BB25["Block 25\n0x5e7974\n0x5e7a58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB25
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e76fc | 0x5e7730 | 0 | 2 |
| 1 | 0x5e7734 | 0x5e7740 | 1 | 1 |
| 2 | 0x5e7744 | 0x5e77ac | 2 | 2 |
| 3 | 0x5e77b0 | 0x5e77b8 | 1 | 2 |
| 4 | 0x5e77bc | 0x5e77e8 | 1 | 2 |
| 5 | 0x5e7974 | 0x5e7a58 | 1 | 0 |
| 6 | 0x5e77ec | 0x5e77f0 | 1 | 2 |
| 7 | 0x5e7814 | 0x5e781c | 1 | 2 |
| 8 | 0x5e7820 | 0x5e7828 | 1 | 1 |
| 9 | 0x5e77f4 | 0x5e7810 | 1 | 1 |
| 10 | 0x5e782c | 0x5e7860 | 5 | 2 |
| 11 | 0x5e7860 | 0x5e7868 | 1 | 1 |
| 12 | 0x5e786c | 0x5e78b8 | 2 | 2 |
| 13 | 0x5e78bc | 0x5e78c0 | 1 | 2 |
| 14 | 0x5e78c4 | 0x5e78d0 | 1 | 2 |
| 15 | 0x5e797c | 0x5e79c8 | 3 | 2 |
| 16 | 0x5e7a2c | 0x5e7a58 | 1 | 0 |
| 17 | 0x5e79cc | 0x5e79d8 | 1 | 1 |
| 18 | 0x5e78d4 | 0x5e7910 | 1 | 2 |
| 19 | 0x5e7914 | 0x5e7928 | 1 | 1 |
| 20 | 0x5e792c | 0x5e796c | 2 | 1 |
| 21 | 0x5e79dc | 0x5e79dc | 2 | 2 |
| 22 | 0x5e79e0 | 0x5e7a18 | 1 | 2 |
| 23 | 0x5e7a34 | 0x5e7a58 | 1 | 0 |
| 24 | 0x5e7a1c | 0x5e7a58 | 1 | 0 |
| 25 | 0x5e7974 | 0x5e7a58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5e76fc\n0x5e7733"]
    BB1["Block 1\n0x5e7734\n0x5e7743"]
    BB2["Block 2\n0x5e7744\n0x5e77af"]
    BB3["Block 3\n0x5e77b0\n0x5e77bb"]
    BB4["Block 4\n0x5e77bc\n0x5e77eb"]
    BB5["Block 5\n0x5e77ec\n0x5e77f3"]
    BB6["Block 6\n0x5e77f4\n0x5e7813"]
    BB7["Block 7\n0x5e7814\n0x5e781f"]
    BB8["Block 8\n0x5e7820\n0x5e782b"]
    BB9["Block 9\n0x5e782c\n0x5e78bb"]
    BB10["Block 10\n0x5e78bc\n0x5e78c3"]
    BB11["Block 11\n0x5e78c4\n0x5e78d3"]
    BB12["Block 12\n0x5e78d4\n0x5e7913"]
    BB13["Block 13\n0x5e7914\n0x5e792b"]
    BB14["Block 14\n0x5e792c\n0x5e7973"]
    BB15["Block 15\n0x5e7974\n0x5e797b"]
    BB16["Block 16\n0x5e797c\n0x5e79cb"]
    BB17["Block 17\n0x5e79cc\n0x5e79df"]
    BB18["Block 18\n0x5e79e0\n0x5e7a1b"]
    BB19["Block 19\n0x5e7a1c\n0x5e7a2b"]
    BB20["Block 20\n0x5e7a2c\n0x5e7a33"]
    BB21["Block 21\n0x5e7a34\n0x5e7a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e76fc | 0x5e7733 | 14 |
| 1 | 0x5e7734 | 0x5e7743 | 4 |
| 2 | 0x5e7744 | 0x5e77af | 27 |
| 3 | 0x5e77b0 | 0x5e77bb | 3 |
| 4 | 0x5e77bc | 0x5e77eb | 12 |
| 5 | 0x5e77ec | 0x5e77f3 | 2 |
| 6 | 0x5e77f4 | 0x5e7813 | 8 |
| 7 | 0x5e7814 | 0x5e781f | 3 |
| 8 | 0x5e7820 | 0x5e782b | 3 |
| 9 | 0x5e782c | 0x5e78bb | 36 |
| 10 | 0x5e78bc | 0x5e78c3 | 2 |
| 11 | 0x5e78c4 | 0x5e78d3 | 4 |
| 12 | 0x5e78d4 | 0x5e7913 | 16 |
| 13 | 0x5e7914 | 0x5e792b | 6 |
| 14 | 0x5e792c | 0x5e7973 | 18 |
| 15 | 0x5e7974 | 0x5e797b | 2 |
| 16 | 0x5e797c | 0x5e79cb | 20 |
| 17 | 0x5e79cc | 0x5e79df | 5 |
| 18 | 0x5e79e0 | 0x5e7a1b | 15 |
| 19 | 0x5e7a1c | 0x5e7a2b | 4 |
| 20 | 0x5e7a2c | 0x5e7a33 | 2 |
| 21 | 0x5e7a34 | 0x5e7a5b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 12 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 2 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CPhysical * |
| parameter | fImpulseMagnitude | float * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e5598, 8) |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySoftCollision["ApplySoftCollision"]
    ApplyCollisionAlt_caller["ApplyCollisionAlt"]
    ApplyCollisionAlt_caller --> ApplySoftCollision
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> ApplySoftCollision
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ApplySoftCollision
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ApplySoftCollision
    ApplyCollision_callee["ApplyCollision"]
    ApplySoftCollision -->|"call"| ApplyCollision_callee
    GetSpeed_callee["GetSpeed"]
    ApplySoftCollision -->|"call"| GetSpeed_callee
    Normalise_callee["Normalise"]
    ApplySoftCollision -->|"call"| Normalise_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplySoftCollision -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplySoftCollision -->|"call"| CrossProduct_callee
    None_callee[""]
    ApplySoftCollision -->|"call"| None_callee
    ApplyForce_callee["ApplyForce"]
    ApplySoftCollision -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyCollisionAlt` | `CPhysical` | `0x5e7108` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ApplySoftCollision` | `CPhysical` | `0x32e8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyCollision` | `CPhysical` | `0x5e5598` | `0x5e7740` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e7774` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5e780c` | No | Yes | Normalise |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e7848` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e788c` | No | Yes | CrossProduct |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e79ac` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e7a0c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948508` | — | — | DATA | No | Yes |
| `0x32e8bc` | CPhysical::ApplySoftCollision | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878ea0` | — | — | INDIRECTION | No | Yes |
| `0x8d1c70` | — | — | DATA | No | Yes |
| `0x5e361c` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3990` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e717c` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7ddc` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
