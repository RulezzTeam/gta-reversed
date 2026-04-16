# Function: `ApplyCollisionAlt`

> **Qualified Name:** `CPhysical::ApplyCollisionAlt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e7108` |
| **Signature** | `bool ApplyCollisionAlt(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude, CVector * vecMoveInc, CVector * vecTurnInc)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 381 |
| **Body Range** | `0x5e7108` .. `0x5e76fb` |

## Function Metadata

**Comment:**

Physical.cpp:2673
DWARF DIE: a2ee6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplyCollisionAlt(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude, CVector * vecMoveInc, CVector * vecTurnInc)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e7108
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplyCollisionAlt(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude, CVector * vecMoveInc, CVector * vecTurnInc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplySoftCollision @ 0x5e76fc | CPhysical
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * CALLEE: ReportCollision @ 0x3234a0 | CAudioEngine
 * TYPE: CColPoint * | CColPoint
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: float * | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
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
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: undefined4 | undefined4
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
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:2673
   DWARF DIE: a2ee6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplyCollisionAlt(CPhysical * this, CEntity * pEntity, CColPoint *
   colPoint, float * fImpulseMagnitude, CVector * vecMoveInc, CVector * vecTurnInc) */

bool __thiscall
CPhysical::ApplyCollisionAlt
          (CPhysical *this,CEntity *pEntity,CColPoint *colPoint,float *fImpulseMagnitude,
          CVector *vecMoveInc,CVector *vecTurnInc)

{
  byte bVar1;
  CVector vecOffset;
  bool bVar2;
  CPhysical *this_00;
  uint8 SurfaceA;
  uint8 SurfaceB;
  CEntityInfo CVar3;
  CMatrix *pCVar4;
  float extraout_s0;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CVector CVar17;
  CVector vecForce;
  CVector local_b0;
  CVector local_a0;
  RwV3d local_90;
  float local_80;
  float fStack_7c;
  float local_78;
  
  this_00 = (CPhysical *)this->m_pAttachToEntity;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
  if (((this_00 != (CPhysical *)0x0) &&
      (bVar1 = (byte)(this_00->super_CEntity).m_info & 7, bVar1 != 3)) && ((byte)(bVar1 - 2) < 3)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fTempImpulseMagnitude@[???]
                       Unresolved local var: CColPoint tempAttachCol@[???] */
    local_80 = 0.0;
    ApplySoftCollision(this_00,pEntity,colPoint,&local_80);
  }
  if ((*(byte *)&this->m_nPhysicalFlags >> 4 & 1) != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar6 = (this->m_vecMoveSpeed).super_RwV3d.y;
    uVar7 = (this->m_vecMoveSpeed).super_RwV3d.z;
    uVar8 = (colPoint->m_vecNormal).super_RwV3d.y;
    uVar9 = (colPoint->m_vecNormal).super_RwV3d.z;
    fVar13 = (float)uVar6 * (float)uVar8 +
             (colPoint->m_vecNormal).super_RwV3d.x * (this->m_vecMoveSpeed).super_RwV3d.x +
             (float)uVar7 * (float)uVar9;
    if (0.0 <= fVar13) {
      return false;
    }
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CVector vecForce@[???] */
    fVar13 = -(fVar13 * this->m_fMass);
    *fImpulseMagnitude = fVar13;
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
    if (((uint)this->m_nPhysicalFlags & 0x60) == 0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar10 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar15 = this->m_fMass;
      fVar14 = (colPoint->m_vecNormal).super_RwV3d.z * fVar13;
      if (((uint)this->m_nPhysicalFlags & 0x80) != 0) {
        fVar14 = 0.0;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar11 = (this->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar12 = 1.0 / fVar15;
      fVar5 = (this->m_vecMoveSpeed).super_RwV3d.z;
      (this->m_vecMoveSpeed).super_RwV3d.x =
           (this->m_vecMoveSpeed).super_RwV3d.x +
           fVar12 * (colPoint->m_vecNormal).super_RwV3d.x * fVar13;
      (this->m_vecMoveSpeed).super_RwV3d.y = fVar11 + fVar12 * fVar10 * fVar13;
      (this->m_vecMoveSpeed).super_RwV3d.z = fVar5 + fVar12 * fVar14;
      fVar13 = *fImpulseMagnitude;
    }
    else {
      fVar15 = this->m_fMass;
    }
    SurfaceB = (colPoint->m_dataB).m_nSurfaceType;
    SurfaceA = (colPoint->m_dataA).m_nSurfaceType;
    fVar13 = fVar13 / fVar15;
    fVar14 = 1.0;
    goto LAB_005e76b0;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: CVector vecCollisionNormal@[???]
                       Unresolved local var: CVector vecSpeed@[???] */
  pCVar4 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  CVar17.super_RwV3d.x = (colPoint->m_vecPosition).super_RwV3d.x - pCVar4->tx;
  CVar17.super_RwV3d.y = (colPoint->m_vecPosition).super_RwV3d.y - pCVar4->ty;
  CVar17.super_RwV3d.z = (colPoint->m_vecPosition).super_RwV3d.z - pCVar4->tz;
  local_80 = CVar17.super_RwV3d.x;
  fStack_7c = CVar17.super_RwV3d.y;
  local_78 = CVar17.super_RwV3d.z;
  CVar17 = GetSpeed(this,CVar17);
  fVar15 = CVar17.super_RwV3d.z;
  fVar14 = CVar17.super_RwV3d.y;
  fVar13 = CVar17.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((((byte)(this->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
      (((byte)(this->super_CEntity).m_info & 7) == 2)) &&
     ((colPoint->m_dataA).m_nSurfaceType == 'A')) {
    fVar10 = fVar14;
    fVar5 = fVar15;
    (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(this,&local_80);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar13 = fVar13 + extraout_s0;
    fVar14 = fVar14 + fVar10;
    fVar15 = fVar15 + fVar5;
  }
  local_90.x = (colPoint->m_vecNormal).super_RwV3d.x;
  local_90.y = (colPoint->m_vecNormal).super_RwV3d.y;
  local_90.z = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar15 = fVar14 * local_90.y + local_90.x * fVar13 + local_90.z * fVar15;
  if (0.0 <= fVar15) {
    return false;
  }
                    /* Begin: lexical_block_2_6 - Disjoint
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: int16 nMaybeDoLessBouncyCollision@[???]
                       Unresolved local var: float fSpeedLimit@[???]
                       Unresolved local var: float fSpeedForAudio@[???]
                       Unresolved local var: CVector vecForce@[???]
                       Unresolved local var: float fTurnMass@[???]
                       Unresolved local var: CVector vecCOM@[???] */
  CVar17 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
  local_a0.super_RwV3d.z = CVar17.super_RwV3d.z;
  local_a0.super_RwV3d.y = CVar17.super_RwV3d.y;
  local_a0.super_RwV3d.x = CVar17.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = 1.0;
  bVar2 = ((uint)this->m_nPhysicalFlags & 0x40) != 0;
  if (bVar2) {
    local_a0.super_RwV3d.x = 0.0;
  }
  local_a0.super_RwV3d.x = local_80 - local_a0.super_RwV3d.x;
  if (bVar2) {
    local_a0.super_RwV3d.y = 0.0;
    local_a0.super_RwV3d.z = 0.0;
  }
  fVar13 = this->m_fMass;
  local_a0.super_RwV3d.y = fStack_7c - local_a0.super_RwV3d.y;
  local_a0.super_RwV3d.z = local_78 - local_a0.super_RwV3d.z;
  CVar17 = CrossProduct(&local_a0,(CVector *)&local_90);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float GetTimeStep(void) */
  CVar3 = (this->super_CEntity).m_info;
  fVar13 = 1.0 / (1.0 / fVar13 +
                 (CVar17.super_RwV3d.y * CVar17.super_RwV3d.y +
                  CVar17.super_RwV3d.x * CVar17.super_RwV3d.x +
                 CVar17.super_RwV3d.z * CVar17.super_RwV3d.z) / this->m_fTurnMass);
  fVar5 = CTimer::ms_fTimeStep * 0.008;
  fVar14 = fVar10;
  if (((byte)CVar3 & 7) == 4) {
    if ((((*(byte *)&(this->super_CEntity).m_nFlags >> 3 & 1) == 0) &&
        (fVar5 = fVar5 * 1.3, ABS((this->m_vecMoveSpeed).super_RwV3d.x) < fVar5)) &&
       ((ABS((this->m_vecMoveSpeed).super_RwV3d.y) < fVar5 &&
        (ABS((this->m_vecMoveSpeed).super_RwV3d.z) < fVar5 + fVar5)))) {
      fVar14 = 0.0;
      *fImpulseMagnitude = fVar15 * -0.98 * fVar13;
      CVar3 = (this->super_CEntity).m_info;
    }
LAB_005e74d4:
    if (((((byte)CVar3 & 7) != 2) || (*(int *)&this[4].field_0xd4 != 5)) ||
       (((colPoint->m_dataB).m_nSurfaceType != '+' && (0.5 <= local_90.z)))) {
      fVar10 = this->m_fElasticity;
    }
    else {
      fVar10 = this->m_fElasticity + this->m_fElasticity;
    }
    fVar15 = -(fVar13 * (fVar15 + fVar15 * fVar10));
  }
  else {
    fVar14 = 1.0;
    if ((((byte)CVar3 & 7) != 2) || (fVar14 = fVar10, ((this->m_nPhysicalFlags).field_0x1 & 1) != 0)
       ) goto LAB_005e74d4;
    if (*(int *)&this[4].field_0xd4 == 5) {
      fVar5 = fVar5 * 1.5;
                    /* Begin: inline float Abs(float f) */
      if (ABS((this->m_vecMoveSpeed).super_RwV3d.x) < fVar5) goto LAB_005e7498;
      goto LAB_005e74d4;
    }
    if ((*(int *)&this[4].field_0xd4 == 9) && (((byte)CVar3 & 0xf0) == 0x20)) {
      fVar14 = 1.7;
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      if (-0.3 <= ((this->super_CEntity).super_CPlaceable.m_pMat)->zz) goto LAB_005e74d4;
      fVar14 = 1.4;
    }
    fVar5 = fVar5 * fVar14;
                    /* Begin: inline float Abs(float f) */
    fVar14 = fVar10;
    if (fVar5 <= ABS((this->m_vecMoveSpeed).super_RwV3d.x)) goto LAB_005e74d4;
LAB_005e7498:
                    /* Begin: inline float Abs(float f) */
    fVar14 = fVar10;
                    /* Begin: inline float Abs(float f) */
    if ((fVar5 <= ABS((this->m_vecMoveSpeed).super_RwV3d.y)) ||
       (fVar5 + fVar5 <= ABS((this->m_vecMoveSpeed).super_RwV3d.z))) goto LAB_005e74d4;
    fVar14 = 0.0;
    fVar15 = fVar15 * -0.95 * fVar13;
  }
  *fImpulseMagnitude = fVar15;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  vecForce.super_RwV3d.x = fVar15 * local_90.x;
  vecForce.super_RwV3d.y = fVar15 * local_90.y;
  vecForce.super_RwV3d.z = fVar15 * local_90.z;
  local_a0.super_RwV3d.x = vecForce.super_RwV3d.x;
  local_a0.super_RwV3d.y = vecForce.super_RwV3d.y;
  local_a0.super_RwV3d.z = vecForce.super_RwV3d.z;
  if (((uint)this->m_nPhysicalFlags & 0xe0) == 0) {
                    /* Begin: lexical_block_2_6_18 - Disjoint
                       Unresolved local var: CVector vecMoveForce@[???]
                       Unresolved local var: CVector vecCOM@[???]
                       Unresolved local var: CVector vecTurnForce@[???] */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar15 = 1.0 / this->m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar5 = fVar15 * vecForce.super_RwV3d.x;
    fVar10 = fVar15 * vecForce.super_RwV3d.y;
    fVar15 = vecForce.super_RwV3d.z * fVar15;
    if (((byte)(this->super_CEntity).m_info & 7) == 2) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
      if ((((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) ||
         ((fVar11 = (this->m_vecMoveSpeed).super_RwV3d.x,
          fVar12 = (this->m_vecMoveSpeed).super_RwV3d.y,
          fVar16 = (this->m_vecMoveSpeed).super_RwV3d.z,
          fVar12 * fVar12 + fVar11 * fVar11 + fVar16 * fVar16 <= 0.1 &&
          ((((byte)pEntity->m_info & 7) == 1 ||
           ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0))))))
      {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar5 = fVar5 * 1.2;
        fVar10 = fVar10 * 1.2;
        fVar15 = fVar15 * 1.2;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      (vecMoveInc->super_RwV3d).x = fVar5 + (vecMoveInc->super_RwV3d).x;
      (vecMoveInc->super_RwV3d).y = fVar10 + (vecMoveInc->super_RwV3d).y;
      local_a0.super_RwV3d.x = vecForce.super_RwV3d.x * 0.8;
      local_a0.super_RwV3d.y = vecForce.super_RwV3d.y * 0.8;
      local_a0.super_RwV3d.z = vecForce.super_RwV3d.z * 0.8;
      (vecMoveInc->super_RwV3d).z = fVar15 + (vecMoveInc->super_RwV3d).z;
    }
    else {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      (vecMoveInc->super_RwV3d).x = fVar5 + (vecMoveInc->super_RwV3d).x;
      (vecMoveInc->super_RwV3d).y = fVar10 + (vecMoveInc->super_RwV3d).y;
      (vecMoveInc->super_RwV3d).z = fVar15 + (vecMoveInc->super_RwV3d).z;
    }
    CVar17 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_b0.super_RwV3d.x = local_80 - CVar17.super_RwV3d.x;
    local_b0.super_RwV3d.y = fStack_7c - CVar17.super_RwV3d.y;
    local_b0.super_RwV3d.z = local_78 - CVar17.super_RwV3d.z;
    CVar17 = CrossProduct(&local_b0,&local_a0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar15 = 1.0 / this->m_fTurnMass;
    (vecTurnInc->super_RwV3d).x = (vecTurnInc->super_RwV3d).x + CVar17.super_RwV3d.x * fVar15;
    (vecTurnInc->super_RwV3d).y = (vecTurnInc->super_RwV3d).y + CVar17.super_RwV3d.y * fVar15;
    (vecTurnInc->super_RwV3d).z = (vecTurnInc->super_RwV3d).z + CVar17.super_RwV3d.z * fVar15;
  }
  else {
    vecOffset.super_RwV3d.y = fStack_7c;
    vecOffset.super_RwV3d.x = local_80;
    vecOffset.super_RwV3d.z = local_78;
    ApplyForce(this,vecForce,vecOffset,true);
  }
  SurfaceB = (colPoint->m_dataB).m_nSurfaceType;
  SurfaceA = (colPoint->m_dataA).m_nSurfaceType;
  fVar13 = *fImpulseMagnitude / fVar13;
LAB_005e76b0:
  CAudioEngine::ReportCollision
            (&AudioEngine,&this->super_CEntity,pEntity,SurfaceA,SurfaceB,&colPoint->m_vecPosition,
             &colPoint->m_vecNormal,fVar13,fVar14,'\0','\0');
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e7130` | **LOAD** | `(unique, 0x10000b23, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5e7130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e7130` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b23, 8)` | Type cast without changing bit representation |
| 3 | `0x5e7148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5e7148` | **CBRANCH** | `` | `(ram, 0x5e7180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5e714c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5e714c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e714c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001de, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e7150` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b2b, 1), (const, 0x7, 1)` | Bitwise AND |
| 9 | `0x5e7150` | **CAST** | `(unique, 0x10000b2b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x5e7154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 11 | `0x5e7158` | **CBRANCH** | `` | `(ram, 0x5e7180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5e715c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 13 | `0x5e7168` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000b2c, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 14 | `0x5e7168` | **CBRANCH** | `` | `(ram, 0x5e7180, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5e7168` | **CAST** | `(unique, 0x10000b2c, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 16 | `0x5e716c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e7178` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5e717c` | **CALL** | `` | `(ram, 0x5e76fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 19 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5e717c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5e717c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5e7180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b2d, 8)` | Load value from memory address |
| 32 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5e7180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5e7180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5e7180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e7180` | **CAST** | `(unique, 0x10000b2d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 46 | `0x5e7184` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x5e7184` | **CBRANCH** | `` | `(ram, 0x5e7314, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5e7184` | **INT_RIGHT** | `(unique, 0x1000016c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x5e7184` | **INT_AND** | `(unique, 0x1000016d, 1)` | `(unique, 0x1000016c, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x5e7188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5e7188` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e7188` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e7188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e718c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a0f, 8)` | Load value from memory address |
| 55 | `0x5e718c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x5e718c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e718c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e718c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e718c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000246, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e718c` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e718c` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000986, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e7190` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5e7190` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e7190` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e7190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e7198` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x5e7198` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x5e7198` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e7198` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e719c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x5e719c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e71a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 73 | `0x5e71a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 74 | `0x5e71a8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 75 | `0x5e71b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 76 | `0x5e71b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x5e71b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x5e71b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x5e71b4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 80 | `0x5e71b4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 81 | `0x5e71b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e71b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5e71b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5e71b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000aff, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5e71b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000b03, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5e71b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000b07, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5e71b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5e71b4` | **COPY** | `(unique, 0x10000aff, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 89 | `0x5e71b4` | **COPY** | `(unique, 0x10000b03, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 90 | `0x5e71b4` | **COPY** | `(unique, 0x10000b07, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 91 | `0x5e71b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x5e71b8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e71b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e71c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x5e71c8` | **CBRANCH** | `` | `(ram, 0x5e7208, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5e71c8` | **INT_RIGHT** | `(unique, 0x1000016e, 1)` | `(unique, 0x10000b4d, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x5e71c8` | **INT_AND** | `(unique, 0x1000016f, 1)` | `(unique, 0x1000016e, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x5e71c8` | **CAST** | `(unique, 0x10000b4d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 99 | `0x5e71cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x5e71cc` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e71cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e71d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b4e, 1), (const, 0x7, 1)` | Bitwise AND |
| 103 | `0x5e71d0` | **CAST** | `(unique, 0x10000b4e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 104 | `0x5e71d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 105 | `0x5e71d8` | **CBRANCH** | `` | `(ram, 0x5e7208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5e71dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 107 | `0x5e71dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e71dc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e71e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 110 | `0x5e71e4` | **CBRANCH** | `` | `(ram, 0x5e7208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5e71e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a17, 8)` | Load value from memory address |
| 112 | `0x5e71e8` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e71e8` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e71e8` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x1000098e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e71ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e71f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x5e71f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5e71f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x5e71f8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e71f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5e71f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e71f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e71f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5e71f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5e71f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5e71f8` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10000b0b, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5e71f8` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10000b0f, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5e71f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5e71f8` | **COPY** | `(unique, 0x10000b0b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 130 | `0x5e71f8` | **COPY** | `(unique, 0x10000b0f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 131 | `0x5e71fc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 132 | `0x5e7200` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 133 | `0x5e7204` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 134 | `0x5e7208` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5e7208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5e7208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5e7208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5e7208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5e7208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5e7208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5e7208` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5e7208` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5e7208` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5e720c` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5e720c` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5e720c` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5e720c` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e720c` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5e720c` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000a47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e720c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 151 | `0x5e720c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a37, 8)` | Load value from memory address |
| 152 | `0x5e720c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a4f, 8)` | Load value from memory address |
| 153 | `0x5e7214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x5e7214` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5e7214` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5e7214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5e7224` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x4044, 4)` | Floating-point multiplication |
| 158 | `0x5e7228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 159 | `0x5e7228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x5e722c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 161 | `0x5e722c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x5e7230` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 163 | `0x5e7234` | **CBRANCH** | `` | `(ram, 0x5e7360, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5e7238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x5e7238` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5e7238` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e7238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000336, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5e723c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5e7244` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 170 | `0x5e7244` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x5e7244` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x5e7244` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5e7244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5e7244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5e7248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x5e7248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5e7254` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 185 | `0x5e7254` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 186 | `0x5e7258` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000b4f, 4), (const, 0x40, 4)` | Bitwise AND |
| 187 | `0x5e7258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x5e7258` | **CAST** | `(unique, 0x10000b4f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 189 | `0x5e725c` | **CBRANCH** | `` | `(ram, 0x5e7260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5e725c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x5e7260` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 192 | `0x5e7260` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5e7268` | **CBRANCH** | `` | `(ram, 0x5e726c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5e7268` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x5e726c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 196 | `0x5e7270` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x5e7270` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5e7270` | **MULTIEQUAL** | `(unique, 0x10000188, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5e7270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5e7274` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000188, 4)` | Floating-point subtraction |
| 201 | `0x5e7278` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 202 | `0x5e727c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5e7280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5e7284` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 205 | `0x5e7290` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000b53, 8)` | Direct function call |
| 206 | `0x5e7290` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x5e7290` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x5e7290` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5e7290` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5e7290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5e7290` | **CAST** | `(unique, 0x10000b53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 222 | `0x5e7294` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x5e729c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x5e729c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x5e72a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x5e72a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5e72a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x5e72a8` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5e72a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5e72ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 231 | `0x5e72ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x5e72b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 233 | `0x5e72c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b5b, 1), (const, 0x7, 1)` | Bitwise AND |
| 234 | `0x5e72c0` | **CAST** | `(unique, 0x10000b5b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 235 | `0x5e72c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 236 | `0x5e72c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 237 | `0x5e72cc` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 238 | `0x5e72d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 239 | `0x5e72d4` | **CBRANCH** | `` | `(ram, 0x5e73e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5e72d4` | **COPY** | `(unique, 0x10000b13, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 241 | `0x5e72d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 242 | `0x5e72dc` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5e72dc` | **COPY** | `(unique, 0x10000abb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 244 | `0x5e72e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 245 | `0x5e72e0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5e72e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000396, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5e72e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000170, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x5e72e4` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5e72e4` | **INT_AND** | `(unique, 0x10000170, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x5e72e4` | **COPY** | `(unique, 0x10000abf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 251 | `0x5e72e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b64, 8)` | Load value from memory address |
| 252 | `0x5e72e8` | **PTRADD** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x5e72e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ae, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5e72e8` | **CAST** | `(unique, 0x10000b64, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 255 | `0x5e72ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 256 | `0x5e72f0` | **CBRANCH** | `` | `(ram, 0x5e7480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5e72f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 258 | `0x5e72f8` | **CBRANCH** | `` | `(ram, 0x5e7448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5e72fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b6c, 1), (const, 0xf0, 1)` | Bitwise AND |
| 260 | `0x5e72fc` | **CAST** | `(unique, 0x10000b6c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 261 | `0x5e7300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 262 | `0x5e7304` | **CBRANCH** | `` | `(ram, 0x5e7448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5e730c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fd9999a, 4)` | Direct copy/assignment of a value |
| 264 | `0x5e7310` | **BRANCH** | `` | `(ram, 0x5e7468, 1)` | Unconditional jump to target address |
| 265 | `0x5e7318` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000996, 8)` | Load value from memory address |
| 266 | `0x5e7318` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5e7318` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5e7318` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5e731c` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5e731c` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x10000a57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5e731c` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000a5f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5e731c` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5e731c` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5e731c` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000a77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5e731c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a67, 8)` | Load value from memory address |
| 276 | `0x5e731c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7f, 8)` | Load value from memory address |
| 277 | `0x5e7320` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8)` | Load value from memory address |
| 278 | `0x5e7320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5e7320` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5e7320` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5e7324` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5e7324` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5e7324` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x10000a8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5e7324` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5e7324` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000a9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5e7324` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000aa7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5e7324` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a97, 8)` | Load value from memory address |
| 288 | `0x5e7324` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aaf, 8)` | Load value from memory address |
| 289 | `0x5e7328` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000b35, 4), (unique, 0x10000b39, 4)` | Floating-point multiplication |
| 290 | `0x5e7328` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000b3d, 4), (unique, 0x10000b41, 4)` | Floating-point multiplication |
| 291 | `0x5e7328` | **CAST** | `(unique, 0x10000b35, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 292 | `0x5e7328` | **CAST** | `(unique, 0x10000b39, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 293 | `0x5e7328` | **CAST** | `(unique, 0x10000b3d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 294 | `0x5e7328` | **CAST** | `(unique, 0x10000b41, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 295 | `0x5e732c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 296 | `0x5e732c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x5e7334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 298 | `0x5e7338` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 299 | `0x5e733c` | **CBRANCH** | `` | `(ram, 0x5e7360, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5e7340` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x5e7340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5e7344` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x5e7344` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 304 | `0x5e7348` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 305 | `0x5e7348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5e734c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x5e734c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5e7350` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000b45, 4), (const, 0x60, 4)` | Bitwise AND |
| 309 | `0x5e7350` | **CAST** | `(unique, 0x10000b45, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 310 | `0x5e7354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x5e7354` | **CBRANCH** | `` | `(ram, 0x5e7368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x5e7358` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x5e7358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5e735c` | **BRANCH** | `` | `(ram, 0x5e73b4, 1)` | Unconditional jump to target address |
| 315 | `0x5e7368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a6, 8)` | Load value from memory address |
| 316 | `0x5e7368` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 317 | `0x5e7368` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5e7368` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5e7368` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5e7368` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5e7368` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5e7368` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5e736c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x5e736c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5e736c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5e736c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5e7370` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000b49, 4), (const, 0x80, 4)` | Bitwise AND |
| 328 | `0x5e7370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 329 | `0x5e7370` | **CAST** | `(unique, 0x10000b49, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 330 | `0x5e7378` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x5e7378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5e737c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 333 | `0x5e7380` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 334 | `0x5e7384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 335 | `0x5e7388` | **CBRANCH** | `` | `(ram, 0x5e738c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5e7388` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 337 | `0x5e738c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ae, 8)` | Load value from memory address |
| 338 | `0x5e738c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 339 | `0x5e738c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5e738c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5e738c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5e738c` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5e738c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5e738c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5e738c` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5e7394` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 347 | `0x5e7398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 348 | `0x5e7398` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x5e739c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x5e739c` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5e739c` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5e739c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5e73a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 354 | `0x5e73a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x5e73a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b6, 8), (register, 0x5040, 4)` | Store value to memory address |
| 356 | `0x5e73a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 357 | `0x5e73a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5e73a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5e73a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5e73a4` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5e73a4` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5e73a4` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5e73a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000052e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5e73a4` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5e73a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 366 | `0x5e73a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 367 | `0x5e73ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 368 | `0x5e73ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5e73ac` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5e73ac` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5e73ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5e73b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 373 | `0x5e73b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5e73b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5e73b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5e73b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000576, 8)` | Load value from memory address |
| 377 | `0x5e73b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5e73b8` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5e73bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 380 | `0x5e73bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5e73bc` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5e73c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 383 | `0x5e73c8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 384 | `0x5e73dc` | **BRANCH** | `` | `(ram, 0x5e76b0, 1)` | Unconditional jump to target address |
| 385 | `0x5e73e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b5c, 8)` | Load value from memory address |
| 386 | `0x5e73e0` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5e73e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5e73e0` | **CAST** | `(unique, 0x10000b5c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 389 | `0x5e73e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000172, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 390 | `0x5e73e4` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x5e73e4` | **INT_RIGHT** | `(unique, 0x10000171, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x5e73e4` | **INT_AND** | `(unique, 0x10000172, 1)` | `(unique, 0x10000171, 1), (const, 0x1, 1)` | Bitwise AND |
| 393 | `0x5e73f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009be, 8)` | Load value from memory address |
| 394 | `0x5e73f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5e73f0` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5e73f0` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5e73f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 398 | `0x5e73f8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 399 | `0x5e73fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 400 | `0x5e7400` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5e7404` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x5e7404` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5e7404` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5e7404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5e7408` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 406 | `0x5e740c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 407 | `0x5e7410` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 408 | `0x5e7414` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x5e7414` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5e7414` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5e7414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5e7418` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 413 | `0x5e741c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 414 | `0x5e7420` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 415 | `0x5e7424` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 416 | `0x5e7430` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x5e7434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0xbf7ae148, 4)` | Floating-point multiplication |
| 418 | `0x5e7438` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 419 | `0x5e743c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 420 | `0x5e743c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5e7440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 422 | `0x5e7440` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5e7440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000606, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5e7444` | **BRANCH** | `` | `(ram, 0x5e74d4, 1)` | Unconditional jump to target address |
| 425 | `0x5e7448` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x5e7448` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5e7448` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5e7448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5e7454` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x5e7454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5e7458` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe99999a, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 432 | `0x5e745c` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5e745c` | **COPY** | `(unique, 0x10000acf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 434 | `0x5e7464` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 435 | `0x5e7468` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c6, 8)` | Load value from memory address |
| 436 | `0x5e7468` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5e7468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5e7468` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5e7468` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5e746c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 441 | `0x5e7470` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 442 | `0x5e7474` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 443 | `0x5e7478` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 444 | `0x5e7478` | **COPY** | `(unique, 0x10000ac3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 445 | `0x5e7480` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ce, 8)` | Load value from memory address |
| 446 | `0x5e7480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5e7480` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5e7480` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5e7488` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 450 | `0x5e748c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 451 | `0x5e7490` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 452 | `0x5e7494` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 453 | `0x5e7494` | **COPY** | `(unique, 0x10000ad3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 454 | `0x5e7498` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x5e7498` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5e7498` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5e7498` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5e7498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5e749c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 460 | `0x5e74a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 461 | `0x5e74a4` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 462 | `0x5e74a4` | **COPY** | `(unique, 0x10000ac7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 463 | `0x5e74a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x5e74a8` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5e74a8` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5e74a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5e74ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 468 | `0x5e74b0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 469 | `0x5e74b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 470 | `0x5e74b8` | **CBRANCH** | `` | `(ram, 0x5e74d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 471 | `0x5e74b8` | **COPY** | `(unique, 0x10000acb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 472 | `0x5e74c4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 473 | `0x5e74c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0xbf733333, 4)` | Floating-point multiplication |
| 474 | `0x5e74cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 475 | `0x5e74d0` | **BRANCH** | `` | `(ram, 0x5e7514, 1)` | Unconditional jump to target address |
| 476 | `0x5e74d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000abb, 4), (unique, 0x10000abf, 4), (unique, 0x10000ac3...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5e74d4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5e74d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b6d, 1), (const, 0x7, 1)` | Bitwise AND |
| 479 | `0x5e74d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5e74d4` | **CAST** | `(unique, 0x10000b6d, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 481 | `0x5e74d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 482 | `0x5e74dc` | **CBRANCH** | `` | `(ram, 0x5e7508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x5e74e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b6e, 8)` | Load value from memory address |
| 484 | `0x5e74e0` | **PTRADD** | `(unique, 0x100006be, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x5e74e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006be, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5e74e0` | **CAST** | `(unique, 0x10000b6e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 487 | `0x5e74e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 488 | `0x5e74e8` | **CBRANCH** | `` | `(ram, 0x5e7508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x5e74ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006d6, 8)` | Load value from memory address |
| 490 | `0x5e74ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5e74ec` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5e74f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2b, 1)` | Integer inequality comparison (!=) |
| 493 | `0x5e74f4` | **CBRANCH** | `` | `(ram, 0x5e75c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x5e7500` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than-or-equal |
| 495 | `0x5e7504` | **CBRANCH** | `` | `(ram, 0x5e75c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 496 | `0x5e7508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 497 | `0x5e7508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5e750c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 499 | `0x5e750c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x5e750c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5e7510` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 502 | `0x5e7510` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 503 | `0x5e7514` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4)` | Store value to memory address |
| 504 | `0x5e7514` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5e7514` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5e7514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5e7514` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5e7518` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x5e7518` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x5e7520` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 511 | `0x5e7524` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 512 | `0x5e7528` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 513 | `0x5e7534` | **LOAD** | `(unique, 0x10000ab7, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x5e7534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5e7538` | **INT_AND** | `(unique, 0x10000183, 1)` | `(unique, 0x10000b76, 4), (const, 0xe0, 4)` | Bitwise AND |
| 516 | `0x5e7538` | **CAST** | `(unique, 0x10000b76, 4)` | `(unique, 0x10000ab7, 4)` | Type cast without changing bit representation |
| 517 | `0x5e753c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000183, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 518 | `0x5e753c` | **CBRANCH** | `` | `(ram, 0x5e7558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 519 | `0x5e753c` | **COPY** | `(unique, 0x10000b17, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 520 | `0x5e753c` | **COPY** | `(unique, 0x10000b1b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 521 | `0x5e753c` | **COPY** | `(unique, 0x10000b1f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 522 | `0x5e7544` | **PIECE** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000190, 4), (unique, 0x1000018c, 4)` | Concatenate two values into a larger one |
| 523 | `0x5e7544` | **PIECE** | `(unique, 0x1000018c, 12)` | `(unique, 0x10000194, 4), (unique, 0x1000018c, 8)` | Concatenate two values into a larger one |
| 524 | `0x5e7544` | **COPY** | `(unique, 0x10000194, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 525 | `0x5e7544` | **COPY** | `(unique, 0x10000190, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 526 | `0x5e7544` | **COPY** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 527 | `0x5e7550` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 528 | `0x5e7550` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 529 | `0x5e7550` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 530 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000b17, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000b1b, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000b1f, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5e7550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5e7550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5e7554` | **BRANCH** | `` | `(ram, 0x5e7680, 1)` | Unconditional jump to target address |
| 543 | `0x5e7558` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x5e7558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5e755c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 546 | `0x5e755c` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5e755c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5e7564` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 549 | `0x5e7568` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b7a, 1), (const, 0x7, 1)` | Bitwise AND |
| 550 | `0x5e7568` | **CAST** | `(unique, 0x10000b7a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 551 | `0x5e756c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 552 | `0x5e7570` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 553 | `0x5e7574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 554 | `0x5e7578` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 555 | `0x5e757c` | **CBRANCH** | `` | `(ram, 0x5e75a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x5e7580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x5e7580` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5e7580` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000070e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5e7580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5e7584` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000180, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 561 | `0x5e7584` | **CBRANCH** | `` | `(ram, 0x5e75cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 562 | `0x5e7584` | **INT_RIGHT** | `(unique, 0x1000017f, 1)` | `(unique, 0x10000b7b, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 563 | `0x5e7584` | **INT_AND** | `(unique, 0x10000180, 1)` | `(unique, 0x1000017f, 1), (const, 0x1, 1)` | Bitwise AND |
| 564 | `0x5e7584` | **CAST** | `(unique, 0x10000b7b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 565 | `0x5e7590` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 566 | `0x5e7594` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 567 | `0x5e7598` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 568 | `0x5e759c` | **BRANCH** | `` | `(ram, 0x5e75f0, 1)` | Unconditional jump to target address |
| 569 | `0x5e75a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d6, 8)` | Load value from memory address |
| 570 | `0x5e75a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 571 | `0x5e75a0` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5e75a0` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5e75a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000073e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5e75a0` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5e75a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x5e75a4` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5e75a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5e75a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 579 | `0x5e75ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 580 | `0x5e75b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 581 | `0x5e75b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009de, 8), (register, 0x5000, 4)` | Store value to memory address |
| 582 | `0x5e75b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 583 | `0x5e75b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5e75b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5e75b4` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5e75b4` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5e75b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000776, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5e75b4` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5e75b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 590 | `0x5e75b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5e75b8` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5e75b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5e75bc` | **BRANCH** | `` | `(ram, 0x5e7628, 1)` | Unconditional jump to target address |
| 594 | `0x5e75c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x5e75c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5e75c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 597 | `0x5e75c8` | **BRANCH** | `` | `(ram, 0x5e750c, 1)` | Unconditional jump to target address |
| 598 | `0x5e75cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e6, 8)` | Load value from memory address |
| 599 | `0x5e75cc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 600 | `0x5e75cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5e75cc` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5e75cc` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5e75cc` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5e75cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5e75cc` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5e75d0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 607 | `0x5e75d0` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5e75d0` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5e75d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5e75dc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 611 | `0x5e75e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 612 | `0x5e75e0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 613 | `0x5e75e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 614 | `0x5e75e4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 615 | `0x5e75ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 616 | `0x5e75ec` | **CBRANCH** | `` | `(ram, 0x5e76e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 617 | `0x5e75f0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ee, 8)` | Load value from memory address |
| 618 | `0x5e75f0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 619 | `0x5e75f0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5e75f0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5e75f0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5e75f0` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5e75f0` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5e75f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000816, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5e75f0` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5e75f8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 627 | `0x5e75f8` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x5e75f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5e75fc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 630 | `0x5e7604` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 631 | `0x5e7608` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point addition |
| 632 | `0x5e760c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f6, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 633 | `0x5e760c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 634 | `0x5e760c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5e760c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5e760c` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5e760c` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5e760c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000084e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5e760c` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x10000846, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5e7610` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 641 | `0x5e7614` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 642 | `0x5e7618` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 643 | `0x5e761c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 644 | `0x5e761c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5e761c` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5e761c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000866, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x5e7628` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x5e7628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (unique, 0x10000b17, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5e7628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (unique, 0x10000b1b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x5e7628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (unique, 0x10000b1f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x5e7628` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x5e7628` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5e7628` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5e7628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5e7630` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 656 | `0x5e7630` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 657 | `0x5e7630` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 658 | `0x5e7630` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5e7630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5e7630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5e763c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5e7640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5e7644` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 671 | `0x5e7648` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 672 | `0x5e764c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 673 | `0x5e7658` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 674 | `0x5e7658` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x5e7658` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 676 | `0x5e7658` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 677 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5e7658` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5e7658` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5e765c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x5e765c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5e7660` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100009fe, 8)` | Load value from memory address |
| 692 | `0x5e7660` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 693 | `0x5e7660` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5e7660` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x5e7660` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5e7660` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5e7664` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 698 | `0x5e7664` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5e7664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5e7668` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 701 | `0x5e766c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 702 | `0x5e766c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 703 | `0x5e7670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 704 | `0x5e7670` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 705 | `0x5e7674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 706 | `0x5e7674` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 707 | `0x5e7678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a06, 8), (register, 0x5000, 4)` | Store value to memory address |
| 708 | `0x5e7678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 709 | `0x5e7678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5e7678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5e7678` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5e7678` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x5e7678` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x5e7678` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x100008f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5e767c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 716 | `0x5e767c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5e767c` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x5e767c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000916, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5e7680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 720 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5e7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5e7680` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5e7688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000936, 8)` | Load value from memory address |
| 733 | `0x5e7688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5e7688` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5e768c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000946, 8)` | Load value from memory address |
| 736 | `0x5e768c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5e768c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5e7694` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 739 | `0x5e76b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5e76b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5e76b0` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5e76b0` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5e76b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5e76b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5e76b0` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5e76b4` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x100001ce, 8), (unique, 0x10000b8d, 8),...` | Direct function call |
| 757 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5e76b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5e76b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5e76b4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x5e76b4` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 771 | `0x5e76b4` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 772 | `0x5e76bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 773 | `0x5e76dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 774 | `0x5e76dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 775 | `0x5e76dc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 776 | `0x5e76dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 777 | `0x5e76dc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 778 | `0x5e76dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 779 | `0x5e76dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 780 | `0x5e76dc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 781 | `0x5e76dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 782 | `0x5e76e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 783 | `0x5e76e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5e76e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b7c, 1), (const, 0x7, 1)` | Bitwise AND |
| 785 | `0x5e76e4` | **CAST** | `(unique, 0x10000b7c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 786 | `0x5e76e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 787 | `0x5e76ec` | **CBRANCH** | `` | `(ram, 0x5e7588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 788 | `0x5e76f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 789 | `0x5e76f0` | **PTRADD** | `(unique, 0x1000095e, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x5e76f0` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x5e76f0` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000966, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5e76f0` | **INT_ADD** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000b7d, 8), (const, 0x4, 8)` | Integer addition |
| 793 | `0x5e76f0` | **CAST** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000976, 8)` | Type cast without changing bit representation |
| 794 | `0x5e76f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b85, 8)` | Type cast without changing bit representation |
| 795 | `0x5e76f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000182, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 796 | `0x5e76f4` | **CBRANCH** | `` | `(ram, 0x5e7588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 797 | `0x5e76f4` | **INT_RIGHT** | `(unique, 0x10000181, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 798 | `0x5e76f4` | **INT_AND** | `(unique, 0x10000182, 1)` | `(unique, 0x10000181, 1), (const, 0x1, 1)` | Bitwise AND |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colPoint | (register, 0x4010, 8) | ? | — | 100 | 5319 | 5219 |
| pEntity | (register, 0x4008, 8) | ? | — | 100 | 5201 | 5101 |
| vecMoveInc | (register, 0x4020, 8) | ? | — | 5132 | 5170 | 38 |
| fImpulseMagnitude | (register, 0x4018, 8) | ? | — | 683 | 1716 | 1033 |
| vecTurnInc | (register, 0x4028, 8) | ? | — | 5181 | 5192 | 11 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1536 | 4281 | 2745 |
| fVar13 | (register, 0x5000, 4) | ? | — | 787 | 2656 | 1869 |
| fVar13 | (register, 0x5000, 4) | ? | — | 768 | 2656 | 1888 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1593 | 2656 | 1063 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1593 | 2657 | 1064 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1563 | 2657 | 1094 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1716 | 2657 | 941 |
| fVar13 | (register, 0x5000, 4) | ? | — | 235 | 4206 | 3971 |
| fVar13 | (register, 0x5060, 4) | ? | — | 395 | 424 | 29 |
| fVar13 | (register, 0x5100, 4) | ? | — | 283 | 4206 | 3923 |
| fVar13 | (register, 0x5100, 4) | ? | — | 235 | 4206 | 3971 |
| fVar13 | (register, 0x5120, 4) | ? | — | 493 | 1487 | 994 |
| fVar14 | (unique, 0x10000abb, 4) | ? | — | 4228 | 5266 | 1038 |
| fVar14 | (unique, 0x10000abf, 4) | ? | — | 4228 | 5267 | 1039 |
| fVar14 | (unique, 0x10000ac3, 4) | ? | — | 4228 | 5268 | 1040 |
| fVar14 | (unique, 0x10000ac7, 4) | ? | — | 4228 | 5269 | 1041 |
| fVar14 | (unique, 0x10000acb, 4) | ? | — | 4228 | 5270 | 1042 |
| fVar14 | (unique, 0x10000acf, 4) | ? | — | 4228 | 5271 | 1043 |
| fVar14 | (unique, 0x10000ad3, 4) | ? | — | 4228 | 5272 | 1044 |
| fVar14 | (unique, 0x10000b13, 4) | ? | — | 4228 | 5288 | 1060 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1711 | 2658 | 947 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1658 | 2658 | 1000 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1670 | 2658 | 988 |
| fVar14 | (register, 0x5020, 4) | ? | — | 787 | 4231 | 3444 |
| fVar14 | (register, 0x5020, 4) | ? | — | 4231 | 4232 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 240 | 5286 | 5046 |
| fVar14 | (register, 0x5020, 4) | ? | — | 578 | 4276 | 3698 |
| fVar14 | (register, 0x5020, 4) | ? | — | 566 | 4276 | 3710 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1329 | 4276 | 2947 |
| fVar14 | (register, 0x5100, 4) | ? | — | 4229 | 4231 | 2 |
| fVar14 | (register, 0x5100, 4) | ? | — | 3799 | 4229 | 430 |
| fVar14 | (register, 0x5100, 4) | ? | — | 4228 | 4229 | 1 |
| fVar14 | (register, 0x5100, 4) | ? | — | 4228 | 4234 | 6 |
| fVar14 | (register, 0x5120, 4) | ? | — | 278 | 4861 | 4583 |
| fVar14 | (register, 0x5120, 4) | ? | — | 240 | 4861 | 4621 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 1682 | 1706 | 24 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 1091 | 1120 | 29 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 1692 | 1711 | 19 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 1097 | 1115 | 18 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1593 | 4290 | 2697 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1578 | 4290 | 2712 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1643 | 4290 | 2647 |
| fVar15 | (register, 0x5040, 4) | ? | — | 245 | 5287 | 5042 |
| fVar15 | (register, 0x5040, 4) | ? | — | 683 | 4382 | 3699 |
| fVar15 | (register, 0x5040, 4) | ? | — | 676 | 4382 | 3706 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1281 | 4382 | 3101 |
| fVar15 | (register, 0x5060, 4) | ? | — | 957 | 3343 | 2386 |
| fVar15 | (register, 0x5060, 4) | ? | — | 916 | 3343 | 2427 |
| fVar15 | (register, 0x5060, 4) | ? | — | 884 | 3343 | 2459 |
| fVar15 | (register, 0x5060, 4) | ? | — | 857 | 884 | 27 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1073 | 1082 | 9 |
| fVar15 | (register, 0x5140, 4) | ? | — | 285 | 4863 | 4578 |
| fVar15 | (register, 0x5140, 4) | ? | — | 245 | 4863 | 4618 |
| fVar15 | (register, 0x5140, 4) | ? | — | 286 | 4221 | 3935 |
| fVar16 | (register, 0x5200, 4) | ? | — | 1103 | 1122 | 19 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 5292 | 5240 |
| SurfaceA | (unique, 0x4a100, 1) | ? | — | 764 | 4305 | 3541 |
| SurfaceA | (unique, 0x4a100, 1) | ? | — | 1589 | 4305 | 2716 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 787 | 4305 | 3518 |
| vecOffset | (unique, 0x1000018c, 12) | ? | — | 751 | 4603 | 3852 |
| bVar2 | (register, 0x108, 1) | ? | — | 342 | 376 | 34 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 110 | 4984 | 4874 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 170 | 1744 | 1574 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 170 | 1761 | 1591 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 313 | 1748 | 1435 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 436 | 1752 | 1316 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 993 | 1756 | 763 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 1048 | 1760 | 712 |
| SurfaceB | (unique, 0x4a100, 1) | ? | — | 761 | 4302 | 3541 |
| SurfaceB | (unique, 0x4a100, 1) | ? | — | 1586 | 4302 | 2716 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 787 | 4302 | 3515 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 454 | 5309 | 4855 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 1495 | 4868 | 3373 |
| CVar3 | (register, 0x4040, 1) | ? | — | 4868 | 5310 | 442 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 751 | 1767 | 1016 |
| uVar6 | (register, 0x5020, 4) | ? | — | 5252 | 5296 | 44 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 235 | 2641 | 2406 |
| fVar5 | (unique, 0x10000b0f, 4) | ? | — | 4859 | 5287 | 428 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1390 | 4322 | 2932 |
| fVar5 | (register, 0x5000, 4) | ? | — | 634 | 4367 | 3733 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1345 | 4359 | 3014 |
| fVar5 | (register, 0x5000, 4) | ? | — | 578 | 4350 | 3772 |
| fVar5 | (register, 0x5000, 4) | ? | — | 498 | 1390 | 892 |
| fVar5 | (register, 0x5040, 4) | ? | — | 245 | 4859 | 4614 |
| fVar5 | (register, 0x5080, 4) | ? | — | 1700 | 1712 | 12 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 941 | 3523 | 2582 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 906 | 3523 | 2617 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 864 | 3523 | 2659 |
| uVar9 | (register, 0x5044, 4) | ? | — | 5262 | 5299 | 37 |
| fVar10 | (unique, 0x10000b0b, 4) | ? | — | 4857 | 5286 | 429 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1278 | 2652 | 1374 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1273 | 2652 | 1379 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1292 | 2652 | 1360 |
| fVar10 | (register, 0x5020, 4) | ? | — | 240 | 4857 | 4617 |
| fVar10 | (register, 0x5060, 4) | ? | — | 1618 | 1653 | 35 |
| fVar10 | (register, 0x5080, 4) | ? | — | 952 | 3433 | 2481 |
| fVar10 | (register, 0x5080, 4) | ? | — | 911 | 3433 | 2522 |
| fVar10 | (register, 0x5080, 4) | ? | — | 869 | 3433 | 2564 |
| fVar10 | (register, 0x5100, 4) | ? | — | 4227 | 5288 | 1061 |
| local_a0 | (unique, 0x10000188, 4) | ? | — | 400 | 4459 | 4059 |
| local_a0 | (unique, 0x10000b1b, 4) | ? | — | 4543 | 5290 | 747 |
| local_a0 | (register, 0x5020, 4) | ? | — | 400 | 4540 | 4140 |
| local_a0 | (register, 0x5020, 4) | ? | — | 971 | 4545 | 3574 |
| local_a0 | (register, 0x5020, 4) | ? | — | 1747 | 4459 | 2712 |
| local_a0 | (register, 0x5020, 4) | ? | — | 4239 | 4459 | 220 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4536 | 4550 | 14 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4536 | 4550 | 14 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4547 | 4550 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4540 | 4540 | 0 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4543 | 4546 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4541 | 4545 | 4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4541 | 4542 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4542 | 4546 | 4 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4546 | 4547 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4544 | 4547 | 3 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 4544 | 4544 | 0 |
| uVar7 | (register, 0x5024, 4) | ? | — | 5253 | 5298 | 45 |
| local_b0 | (register, 0x5000, 4) | ? | — | 1026 | 4481 | 3455 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4475 | 4488 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4475 | 4488 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4476 | 4488 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4476 | 4486 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4477 | 4486 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4478 | 4486 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4478 | 4479 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4479 | 4482 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4482 | 4484 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4481 | 4484 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4484 | 4485 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4483 | 4485 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4483 | 4483 | 0 |
| uVar8 | (register, 0x5040, 4) | ? | — | 5261 | 5297 | 36 |
| local_80 | (unique, 0x10000aff, 4) | ? | — | 4605 | 5283 | 678 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4617 | 4617 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 98 | 4604 | 4506 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4604 | 4617 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4614 | 4617 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4605 | 4615 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4606 | 4615 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4607 | 4615 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 359 | 4608 | 4249 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4608 | 5265 | 657 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4611 | 4613 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1026 | 4610 | 3584 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4610 | 4613 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4613 | 4614 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4612 | 4614 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4612 | 4612 | 0 |
| this | (register, 0x4000, 8) | ? | — | 170 | 5318 | 5148 |
| local_90 | (register, 0x4040, 8) | ? | — | 4575 | 5242 | 667 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4572 | 4584 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4572 | 4584 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4582 | 4584 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4575 | 4576 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4569 | 4579 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4579 | 4581 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4577 | 4578 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4578 | 4581 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4581 | 4582 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4580 | 4582 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4580 | 4580 | 0 |
| local_78 | (unique, 0x10000b07, 4) | ? | — | 4635 | 5285 | 650 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4634 | 4647 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4634 | 4647 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4644 | 4647 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4635 | 4645 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4636 | 4645 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4637 | 4645 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 405 | 4638 | 4233 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4638 | 5263 | 625 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4641 | 4643 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1036 | 4640 | 3604 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4640 | 4643 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4643 | 4644 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4642 | 4644 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4642 | 4642 | 0 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 64 | 4847 | 4783 |
| fStack_7c | (unique, 0x10000b03, 4) | ? | — | 4620 | 5284 | 664 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4619 | 4632 | 13 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4619 | 4632 | 13 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4629 | 4632 | 3 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4620 | 4630 | 10 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4621 | 4630 | 9 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4622 | 4630 | 8 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 400 | 4623 | 4223 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4623 | 5264 | 641 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4626 | 4628 | 2 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1031 | 4625 | 3594 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4625 | 4628 | 3 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4628 | 4629 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4627 | 4629 | 2 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4627 | 4627 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colPoint | CColPoint * | 1 |
| pEntity | CEntity * | 1 |
| vecMoveInc | CVector * | 1 |
| fImpulseMagnitude | float * | 1 |
| vecTurnInc | CVector * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5000, 4) | 0x5e76b0 | CALL@0x5e76b4 |
| fVar13 | (register, 0x5000, 4) | 0x5e73b4 | FLOAT_DIV@0x5e73c4 |
| fVar13 | (register, 0x5100, 4) | 0x5e7208 | FLOAT_MULT@0x5e7228 |
| fVar14 | (register, 0x5000, 4) | 0x5e738c | FLOAT_MULT@0x5e73a8 |
| fVar14 | (register, 0x5020, 4) | 0x5e76b0 | CALL@0x5e76b4 |
| fVar14 | (register, 0x5020, 4) | 0x5e7468 | FLOAT_MULT@0x5e746c |
| fVar14 | (register, 0x5100, 4) | 0x5e7514 | MULTIEQUAL@0x5e76b0 |
| fVar14 | (register, 0x5100, 4) | 0x5e74d4 | MULTIEQUAL@0x5e7514 |
| fVar14 | (register, 0x5120, 4) | 0x5e7208 | FLOAT_MULT@0x5e7224 |
| fVar15 | (register, 0x5020, 4) | 0x5e73b4 | FLOAT_DIV@0x5e73c4 |
| fVar15 | (register, 0x5040, 4) | 0x5e7514 | STORE@0x5e7514, FLOAT_MULT@0x5e7520, FLOAT_MULT@0x5e7524, FLOAT_MULT@0x5e7528 |
| fVar15 | (register, 0x5060, 4) | 0x5e75f0 | FLOAT_ADD@0x5e7608 |
| fVar15 | (register, 0x5140, 4) | 0x5e7208 | FLOAT_MULT@0x5e722c |
| SurfaceA | (register, 0x4018, 1) | 0x5e76b0 | CALL@0x5e76b4 |
| SurfaceB | (register, 0x4020, 1) | 0x5e76b0 | CALL@0x5e76b4 |
| CVar3 | (register, 0x4040, 1) | 0x5e74d4 | CAST@0x5e74d4 |
| fVar5 | (register, 0x5000, 4) | 0x5e7498 | FLOAT_LESSEQUAL@0x5e74a0, FLOAT_ADD@0x5e74ac, FLOAT_ADD@0x5e74ac |
| fVar5 | (register, 0x50a0, 4) | 0x5e75f0 | FLOAT_ADD@0x5e75fc |
| fVar10 | (register, 0x5000, 4) | 0x5e750c | FLOAT_MULT@0x5e750c |
| fVar10 | (register, 0x5080, 4) | 0x5e75f0 | FLOAT_ADD@0x5e7604 |
| local_a0 | (unique, 0x10000188, 4) | 0x5e7270 | FLOAT_SUB@0x5e7274 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5e7180 | MULTIEQUAL@0x5e76b0 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5e7628 | INDIRECT@0x5e7630 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5e7680 | MULTIEQUAL@0x5e76b0 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | 0x5e76b0 | INDIRECT@0x5e76b4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7180 | INDIRECT@0x5e71b4, MULTIEQUAL@0x5e76b0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7208 | INDIRECT@0x5e7244 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7680 | MULTIEQUAL@0x5e76b0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e76b0 | INDIRECT@0x5e76b4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5e7180 | MULTIEQUAL@0x5e76b0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5e7208 | INDIRECT@0x5e7244 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5e7680 | MULTIEQUAL@0x5e76b0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5e76b0 | INDIRECT@0x5e76b4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5e7180 | MULTIEQUAL@0x5e76b0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5e7680 | MULTIEQUAL@0x5e76b0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5e76b0 | INDIRECT@0x5e76b4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e7180 | MULTIEQUAL@0x5e76b0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e7208 | INDIRECT@0x5e7244 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e7680 | MULTIEQUAL@0x5e76b0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x5e76b0 | INDIRECT@0x5e76b4 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x5e7180 | MULTIEQUAL@0x5e76b0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x5e7208 | INDIRECT@0x5e7244 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x5e7680 | MULTIEQUAL@0x5e76b0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x5e76b0 | INDIRECT@0x5e76b4 |

### SSA Def-Use Graph

Nodes: 197 | Edges: 607

## Decompiler AST

Nodes: 1661 | Edges: 1660

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e7108 | — |
| block_1 | BlockNode | B1 | 0x5e714c | — |
| block_2 | BlockNode | B2 | 0x5e715c | — |
| block_3 | BlockNode | B3 | 0x5e716c | — |
| block_4 | BlockNode | B4 | 0x5e7180 | — |
| block_5 | BlockNode | B5 | 0x5e7314 | — |
| block_6 | BlockNode | B6 | 0x5e7360 | — |
| block_7 | BlockNode | B7 | 0x5e7340 | — |
| block_8 | BlockNode | B8 | 0x5e7368 | — |
| block_9 | BlockNode | B9 | 0x5e7388 | — |
| block_10 | BlockNode | B10 | 0x5e738c | — |
| block_11 | BlockNode | B11 | 0x5e7358 | — |
| block_12 | BlockNode | B12 | 0x5e73b4 | — |
| block_13 | BlockNode | B13 | 0x5e7188 | — |
| block_14 | BlockNode | B14 | 0x5e71cc | — |
| block_15 | BlockNode | B15 | 0x5e71dc | — |
| block_16 | BlockNode | B16 | 0x5e71e8 | — |
| block_17 | BlockNode | B17 | 0x5e7208 | — |
| block_18 | BlockNode | B18 | 0x5e7360 | — |
| block_19 | BlockNode | B19 | 0x5e7238 | — |
| block_20 | BlockNode | B20 | 0x5e725c | — |
| block_21 | BlockNode | B21 | 0x5e7260 | — |
| block_22 | BlockNode | B22 | 0x5e7268 | — |
| block_23 | BlockNode | B23 | 0x5e7270 | — |
| block_24 | BlockNode | B24 | 0x5e73e0 | — |
| block_25 | BlockNode | B25 | 0x5e73e8 | — |
| block_26 | BlockNode | B26 | 0x5e7404 | — |
| block_27 | BlockNode | B27 | 0x5e7414 | — |
| block_28 | BlockNode | B28 | 0x5e7428 | — |
| block_29 | BlockNode | B29 | 0x5e72d8 | — |
| block_30 | BlockNode | B30 | 0x5e72e0 | — |
| block_31 | BlockNode | B31 | 0x5e72e8 | — |
| block_32 | BlockNode | B32 | 0x5e7480 | — |
| block_33 | BlockNode | B33 | 0x5e72f4 | — |
| block_34 | BlockNode | B34 | 0x5e72fc | — |
| block_35 | BlockNode | B35 | 0x5e7448 | — |
| block_36 | BlockNode | B36 | 0x5e7460 | — |
| block_37 | BlockNode | B37 | 0x5e7308 | — |
| block_38 | BlockNode | B38 | 0x5e7468 | — |
| block_39 | BlockNode | B39 | 0x5e7498 | — |
| block_40 | BlockNode | B40 | 0x5e74a8 | — |
| block_41 | BlockNode | B41 | 0x5e74d4 | — |
| block_42 | BlockNode | B42 | 0x5e74e0 | — |
| block_43 | BlockNode | B43 | 0x5e74ec | — |
| block_44 | BlockNode | B44 | 0x5e74f8 | — |
| block_45 | BlockNode | B45 | 0x5e7508 | — |
| block_46 | BlockNode | B46 | 0x5e75c0 | — |
| block_47 | BlockNode | B47 | 0x5e750c | — |
| block_48 | BlockNode | B48 | 0x5e74bc | — |
| block_49 | BlockNode | B49 | 0x5e7514 | — |
| block_50 | BlockNode | B50 | 0x5e7558 | — |
| block_51 | BlockNode | B51 | 0x5e75a0 | — |
| block_52 | BlockNode | B52 | 0x5e7580 | — |
| block_53 | BlockNode | B53 | 0x5e75cc | — |
| block_54 | BlockNode | B54 | 0x5e76e0 | — |
| block_55 | BlockNode | B55 | 0x5e76f0 | — |
| block_56 | BlockNode | B56 | 0x5e7588 | — |
| block_57 | BlockNode | B57 | 0x5e75f0 | — |
| block_58 | BlockNode | B58 | 0x5e7628 | — |
| block_59 | BlockNode | B59 | 0x5e7540 | — |
| block_60 | BlockNode | B60 | 0x5e7680 | — |
| block_61 | BlockNode | B61 | 0x5e76b0 | — |
| stmt_0 | StmtNode | load | 0x5e7130 | 0 |
| expr_1 | ExprNode | (unique, 0x10000b23, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e7130 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e7130 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b23, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e7148 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5e7148 | 4 |
| expr_9 | ExprNode | None (ram, 0x5e7180, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5e714c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e714c | 6 |
| expr_13 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e714c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001de, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e7150 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b2b, 1), (const, 0x7, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e7150 | 9 |
| expr_19 | ExprNode | (unique, 0x10000b2b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e7154 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5e7158 | 11 |
| expr_23 | ExprNode | None (ram, 0x5e7180, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e715c | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e7168 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000b2c, 1), (const, 0x3, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5e7168 | 14 |
| expr_29 | ExprNode | None (ram, 0x5e7180, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e7168 | 15 |
| expr_31 | ExprNode | (unique, 0x10000b2c, 1) (unique, 0x78c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e716c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e7178 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5e717c | 18 |
| expr_37 | ExprNode | None (ram, 0x5e76fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_38 | StmtNode | assignment | 0x5e717c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x64, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e717c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x64, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e717c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e717c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e717c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e717c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e717c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e717c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e717c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e717c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e717c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e717c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5e7180 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000b2d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e7180 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x5e7180 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x5e7180 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x5e7180 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x5e7180 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x5e7180 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x5e7180 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x5e7180 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x5e7180 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x5e7180 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x5e7180 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x5e7180 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_88 | StmtNode | assignment | 0x5e7180 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e7180 | 45 |
| expr_91 | ExprNode | (unique, 0x10000b2d, 8) (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e7184 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016d, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5e7184 | 47 |
| expr_95 | ExprNode | None (ram, 0x5e7314, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e7184 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016c, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e7184 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016d, 1) (unique, 0x1000016c, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5e7188 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e7188 | 51 |
| expr_103 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e7188 | 52 |
| expr_105 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e7188 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5e718c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a0f, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5e718c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e718c | 56 |
| expr_113 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e718c | 57 |
| expr_115 | ExprNode | (unique, 0x10000236, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e718c | 58 |
| expr_117 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e718c | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000246, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e718c | 60 |
| expr_121 | ExprNode | (unique, 0x10000986, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e718c | 61 |
| expr_123 | ExprNode | (unique, 0x10000a0f, 8) (unique, 0x10000986, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5e7190 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e7190 | 63 |
| expr_127 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e7190 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e7190 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026e, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5e7198 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5e7198 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e7198 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e7198 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5e719c | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e719c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e71a0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e71a4 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e71a8 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_150 | StmtNode | call | 0x5e71b4 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0... | — | — |
| stmt_152 | StmtNode | assignment | 0x5e71b4 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e71b4 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e71b4 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e71b4 | 79 |
| expr_159 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e71b4 | 80 |
| expr_161 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e71b4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e71b4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e71b4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e71b4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000aff, 4), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e71b4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000b03, 4), (const, 0xaa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e71b4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000b07, 4), (const, 0xaa, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e71b4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e71b4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000aff, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e71b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000b03, 4) (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e71b4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000b07, 4) (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | load | 0x5e71b8 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e71b8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e71b8 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029e, 8), (const, 0x3, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e71c8 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016f, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x5e71c8 | 95 |
| expr_191 | ExprNode | None (ram, 0x5e7208, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e71c8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016e, 1) (unique, 0x10000b4d, 1), (const, 0x2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e71c8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x1000016e, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e71c8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000b4d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | load | 0x5e71cc | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e71cc | 100 |
| expr_201 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e71cc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b6, 8), (const, 0x5a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e71d0 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b4e, 1), (const, 0x7, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e71d0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000b4e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e71d4 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5e71d8 | 105 |
| expr_211 | ExprNode | None (ram, 0x5e7208, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5e71dc | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e71dc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e71dc | 108 |
| expr_217 | ExprNode | (unique, 0x100002d6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e71e0 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x41, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x5e71e4 | 110 |
| expr_221 | ExprNode | None (ram, 0x5e7208, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x5e71e8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a17, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e71e8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e71e8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000098e, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e71e8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000a17, 8) (unique, 0x1000098e, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e71ec | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5e71f4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e71f4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x5e71f8 | 118 |
| expr_237 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e71f8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xea, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e71f8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xea, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e71f8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e71f8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xea, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e71f8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xea, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e71f8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xea, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e71f8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e71f8 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b0b, 4), (const, 0xea, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e71f8 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (unique, 0x10000b0f, 4), (const, 0xea, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e71f8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xea, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e71f8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000b0b, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e71f8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000b0f, 4) (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e71fc | 131 |
| expr_263 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e7200 | 132 |
| expr_265 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e7204 | 133 |
| expr_267 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e7208 | 134 |
| expr_269 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x5e7208 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x5e7208 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x5e7208 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x5e7208 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x5e7208 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x5e7208 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x5e7208 | 141 |
| expr_283 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_284 | StmtNode | assignment | 0x5e7208 | 142 |
| expr_285 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_286 | StmtNode | assignment | 0x5e7208 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_288 | StmtNode | assignment | 0x5e720c | 144 |
| expr_289 | ExprNode | (unique, 0x10000a27, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e720c | 145 |
| expr_291 | ExprNode | (unique, 0x10000a2f, 8) (unique, 0x10000a27, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e720c | 146 |
| expr_293 | ExprNode | (unique, 0x10000a37, 8) (unique, 0x10000a2f, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e720c | 147 |
| expr_295 | ExprNode | (unique, 0x10000a3f, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e720c | 148 |
| expr_297 | ExprNode | (unique, 0x10000a47, 8) (unique, 0x10000a3f, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e720c | 149 |
| expr_299 | ExprNode | (unique, 0x10000a4f, 8) (unique, 0x10000a47, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e720c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | load | 0x5e720c | 151 |
| expr_303 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000a37, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5e720c | 152 |
| expr_305 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000a4f, 8) | — | — |
| stmt_306 | StmtNode | load | 0x5e7214 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e7214 | 154 |
| expr_309 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e7214 | 155 |
| expr_311 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e7214 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030e, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e7224 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x4044, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e7228 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x4040, 4), (register, 0x5100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e7228 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e722c | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (register, 0x5140, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e722c | 161 |
| expr_323 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e7230 | 162 |
| expr_325 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5140, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x5e7234 | 163 |
| expr_327 | ExprNode | None (ram, 0x5e7360, 1), (register, 0x100, 1) | — | — |
| stmt_328 | StmtNode | load | 0x5e7238 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e7238 | 165 |
| expr_331 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e7238 | 166 |
| expr_333 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e7238 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000336, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e723c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x5e7244 | 169 |
| expr_339 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_340 | StmtNode | assignment | 0x5e7244 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e7244 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e7244 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e7244 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x139, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e7244 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x139, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e7244 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x139, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e7244 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (const, 0x139, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e7244 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x139, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e7244 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x139, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e7244 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x139, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e7244 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x139, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e7244 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x139, 4) | — | — |
| stmt_364 | StmtNode | load | 0x5e7248 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e7248 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e7254 | 184 |
| expr_369 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e7254 | 185 |
| expr_371 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e7258 | 186 |
| expr_373 | ExprNode | (unique, 0x7e200, 4) (unique, 0x10000b4f, 4), (const, 0x40, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e7258 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e7258 | 188 |
| expr_377 | ExprNode | (unique, 0x10000b4f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x5e725c | 189 |
| expr_379 | ExprNode | None (ram, 0x5e7260, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e725c | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e7260 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e7260 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x5e7268 | 193 |
| expr_387 | ExprNode | None (ram, 0x5e726c, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e7268 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e726c | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x5e7270 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e7270 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e7270 | 198 |
| expr_397 | ExprNode | (unique, 0x10000188, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e7270 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e7274 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x10000188, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e7278 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e727c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5e7280 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e7284 | 204 |
| expr_409 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | call | 0x5e7290 | 205 |
| expr_411 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_412 | StmtNode | assignment | 0x5e7290 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e7290 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e7290 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e7290 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5e7290 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e7290 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e7290 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x1b4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e7290 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x1b4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5e7290 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x1b4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e7290 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1b4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e7290 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1b4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e7290 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e7290 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e7130 | (unique, 0x10000b23, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b23, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5e7130 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 2 | 0x5e7130 | (register, 0x4000, 8) = cast((unique, 0x10000b23, 8)) | (register, 0x4000, 8) | (unique, 0x10000b23, 8) | inferred |
| 3 | 0x5e7148 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5e7148 | if ((unique, 0x31600, 1)) goto (ram, 0x5e7180, 1) |  | (ram, 0x5e7180, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5e714c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5e714c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e714c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001de, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x5e7150 | (unique, 0x24300, 1) = int_and((unique, 0x10000b2b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b2b, 1), (const, 0x7, 1) | inferred |
| 9 | 0x5e7150 | (unique, 0x10000b2b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b2b, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x5e7154 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 11 | 0x5e7158 | if ((register, 0x108, 1)) goto (ram, 0x5e7180, 1) |  | (ram, 0x5e7180, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5e715c | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 13 | 0x5e7168 | (unique, 0x1d00, 1) = int_less((unique, 0x10000b2c, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000b2c, 1), (const, 0x3, 1) | inferred |
| 14 | 0x5e7168 | if ((unique, 0x1d00, 1)) goto (ram, 0x5e7180, 1) |  | (ram, 0x5e7180, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x5e7168 | (unique, 0x10000b2c, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000b2c, 1) | (unique, 0x78c00, 1) | inferred |
| 16 | 0x5e716c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 17 | 0x5e7178 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x5e717c | (ram, 0x5e76fc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x5e76fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 19 | 0x5e717c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x64, 4) | inferred |
| 20 | 0x5e717c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x64, 4) | inferred |
| 21 | 0x5e717c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x64, 4) | inferred |
| 22 | 0x5e717c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x64, 4) | inferred |
| 23 | 0x5e717c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x64, 4) | inferred |
| 24 | 0x5e717c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | inferred |
| 25 | 0x5e717c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x64, 4) | inferred |
| 26 | 0x5e717c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x64, 4) | inferred |
| 27 | 0x5e717c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x64, 4) | inferred |
| 28 | 0x5e717c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x64, 4) | inferred |
| 29 | 0x5e717c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x64, 4) | inferred |
| 30 | 0x5e717c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 31 | 0x5e7180 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000b2d, 8) | exact |
| 32 | 0x5e7180 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 33 | 0x5e7180 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 34 | 0x5e7180 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 35 | 0x5e7180 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 36 | 0x5e7180 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 37 | 0x5e7180 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 38 | 0x5e7180 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 39 | 0x5e7180 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 40 | 0x5e7180 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 41 | 0x5e7180 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 42 | 0x5e7180 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 43 | 0x5e7180 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 44 | 0x5e7180 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 45 | 0x5e7180 | (unique, 0x10000b2d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b2d, 8) | (unique, 0xbc00, 8) | inferred |
| 46 | 0x5e7184 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000016d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016d, 1), (const, 0x0, 1) | inferred |
| 47 | 0x5e7184 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7314, 1) |  | (ram, 0x5e7314, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x5e7184 | (unique, 0x1000016c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000016c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 49 | 0x5e7184 | (unique, 0x1000016d, 1) = int_and((unique, 0x1000016c, 1), (const, 0x1, 1)) | (unique, 0x1000016d, 1) | (unique, 0x1000016c, 1), (const, 0x1, 1) | inferred |
| 50 | 0x5e7188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5e7188 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5e7188 | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e7188 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x18, 8) | inferred |
| 54 | 0x5e718c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a0f, 8) | exact |
| 55 | 0x5e718c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x5e718c | (unique, 0x1000022e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5e718c | (unique, 0x10000236, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5e718c | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5e718c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000246, 8), (const, 0x4, 8) | inferred |
| 60 | 0x5e718c | (unique, 0x10000986, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5e718c | (unique, 0x10000a0f, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x0, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x10000986, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5e7190 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5e7190 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5e7190 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e7190 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5e7198 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x5e7198 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x5e7198 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 69 | 0x5e7198 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 70 | 0x5e719c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x5e719c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 72 | 0x5e71a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 73 | 0x5e71a4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x5e71a8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 75 | 0x5e71b4 | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 76 | 0x5e71b4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 77 | 0x5e71b4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 78 | 0x5e71b4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 79 | 0x5e71b4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 80 | 0x5e71b4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x5e71b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xaa, 4) | inferred |
| 82 | 0x5e71b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xaa, 4) | inferred |
| 83 | 0x5e71b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaa, 4) | inferred |
| 84 | 0x5e71b4 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000aff, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000aff, 4), (const, 0xaa, 4) | inferred |
| 85 | 0x5e71b4 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000b03, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000b03, 4), (const, 0xaa, 4) | inferred |
| 86 | 0x5e71b4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000b07, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000b07, 4), (const, 0xaa, 4) | inferred |
| 87 | 0x5e71b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 88 | 0x5e71b4 | (unique, 0x10000aff, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000aff, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x5e71b4 | (unique, 0x10000b03, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b03, 4) | (register, 0x5020, 4) | inferred |
| 90 | 0x5e71b4 | (unique, 0x10000b07, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000b07, 4) | (register, 0x5040, 4) | inferred |
| 91 | 0x5e71b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x5e71b8 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 93 | 0x5e71b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029e, 8), (const, 0x3, 8) | inferred |
| 94 | 0x5e71c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000016f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016f, 1), (const, 0x0, 1) | inferred |
| 95 | 0x5e71c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7208, 1) |  | (ram, 0x5e7208, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x5e71c8 | (unique, 0x1000016e, 1) = int_right((unique, 0x10000b4d, 1), (const, 0x2, 4)) | (unique, 0x1000016e, 1) | (unique, 0x10000b4d, 1), (const, 0x2, 4) | inferred |
| 97 | 0x5e71c8 | (unique, 0x1000016f, 1) = int_and((unique, 0x1000016e, 1), (const, 0x1, 1)) | (unique, 0x1000016f, 1) | (unique, 0x1000016e, 1), (const, 0x1, 1) | inferred |
| 98 | 0x5e71c8 | (unique, 0x10000b4d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b4d, 1) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x5e71cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x5e71cc | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5e71cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b6, 8), (const, 0x5a, 8) | inferred |
| 102 | 0x5e71d0 | (unique, 0x24300, 1) = int_and((unique, 0x10000b4e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b4e, 1), (const, 0x7, 1) | inferred |
| 103 | 0x5e71d0 | (unique, 0x10000b4e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b4e, 1) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x5e71d4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 105 | 0x5e71d8 | if ((register, 0x108, 1)) goto (ram, 0x5e7208, 1) |  | (ram, 0x5e7208, 1), (register, 0x108, 1) | inferred |
| 106 | 0x5e71dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 107 | 0x5e71dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 108 | 0x5e71dc | (unique, 0x100002d6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5e71e0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x41, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x41, 1) | inferred |
| 110 | 0x5e71e4 | if ((register, 0x108, 1)) goto (ram, 0x5e7208, 1) |  | (ram, 0x5e7208, 1), (register, 0x108, 1) | inferred |
| 111 | 0x5e71e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a17, 8) | exact |
| 112 | 0x5e71e8 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5e71e8 | (unique, 0x1000098e, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x1000098e, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5e71e8 | (unique, 0x10000a17, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x0, 8)) | (unique, 0x10000a17, 8) | (unique, 0x1000098e, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5e71ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 116 | 0x5e71f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x5e71f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5e71f8 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x5e71f8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xea, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xea, 4) | inferred |
| 120 | 0x5e71f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xea, 4) | inferred |
| 121 | 0x5e71f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xea, 4) | inferred |
| 122 | 0x5e71f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xea, 4) | inferred |
| 123 | 0x5e71f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xea, 4) | inferred |
| 124 | 0x5e71f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xea, 4) | inferred |
| 125 | 0x5e71f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | inferred |
| 126 | 0x5e71f8 | (register, 0x5020, 4) = indirect((unique, 0x10000b0b, 4), (const, 0xea, 4)) | (register, 0x5020, 4) | (unique, 0x10000b0b, 4), (const, 0xea, 4) | inferred |
| 127 | 0x5e71f8 | (register, 0x5040, 4) = indirect((unique, 0x10000b0f, 4), (const, 0xea, 4)) | (register, 0x5040, 4) | (unique, 0x10000b0f, 4), (const, 0xea, 4) | inferred |
| 128 | 0x5e71f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xea, 4) | inferred |
| 129 | 0x5e71f8 | (unique, 0x10000b0b, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b0b, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x5e71f8 | (unique, 0x10000b0f, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000b0f, 4) | (register, 0x5040, 4) | inferred |
| 131 | 0x5e71fc | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x5e7200 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x5e7204 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x5e7208 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 135 | 0x5e7208 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 136 | 0x5e7208 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 137 | 0x5e7208 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 138 | 0x5e7208 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 139 | 0x5e7208 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 140 | 0x5e7208 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 141 | 0x5e7208 | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 142 | 0x5e7208 | (register, 0x5140, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 143 | 0x5e7208 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 144 | 0x5e720c | (unique, 0x10000a27, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000a27, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 145 | 0x5e720c | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x10000a27, 8), (const, 0x0, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x10000a27, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5e720c | (unique, 0x10000a37, 8) = ptrsub((unique, 0x10000a2f, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x10000a2f, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5e720c | (unique, 0x10000a3f, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000a3f, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 148 | 0x5e720c | (unique, 0x10000a47, 8) = ptrsub((unique, 0x10000a3f, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x10000a3f, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5e720c | (unique, 0x10000a4f, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x4, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x10000a47, 8), (const, 0x4, 8) | inferred |
| 150 | 0x5e720c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 151 | 0x5e720c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a37, 8) | exact |
| 152 | 0x5e720c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a4f, 8) | exact |
| 153 | 0x5e7214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x5e7214 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100002fe, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 155 | 0x5e7214 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5e7214 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5e7224 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x4044, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x4044, 4) | inferred |
| 158 | 0x5e7228 | (unique, 0x176400, 4) = float_mult((register, 0x4040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x4040, 4), (register, 0x5100, 4) | inferred |
| 159 | 0x5e7228 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x5e722c | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (register, 0x5140, 4) | inferred |
| 161 | 0x5e722c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x5e7230 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 163 | 0x5e7234 | if ((register, 0x100, 1)) goto (ram, 0x5e7360, 1) |  | (ram, 0x5e7360, 1), (register, 0x100, 1) | inferred |
| 164 | 0x5e7238 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x5e7238 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5e7238 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5e7238 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000336, 8), (const, 0x18, 8) | inferred |
| 168 | 0x5e723c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 169 | 0x5e7244 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x5e7244 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 171 | 0x5e7244 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 172 | 0x5e7244 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 173 | 0x5e7244 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x139, 4) | inferred |
| 174 | 0x5e7244 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x139, 4) | inferred |
| 175 | 0x5e7244 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x139, 4) | inferred |
| 176 | 0x5e7244 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x139, 4) | inferred |
| 177 | 0x5e7244 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x139, 4) | inferred |
| 178 | 0x5e7244 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x139, 4) | inferred |
| 179 | 0x5e7244 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x139, 4) | inferred |
| 180 | 0x5e7244 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x139, 4) | inferred |
| 181 | 0x5e7244 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 182 | 0x5e7248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x5e7248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 184 | 0x5e7254 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 185 | 0x5e7254 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 186 | 0x5e7258 | (unique, 0x7e200, 4) = int_and((unique, 0x10000b4f, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000b4f, 4), (const, 0x40, 4) | inferred |
| 187 | 0x5e7258 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 188 | 0x5e7258 | (unique, 0x10000b4f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b4f, 4) | (unique, 0x48f00, 4) | inferred |
| 189 | 0x5e725c | if ((register, 0x108, 1)) goto (ram, 0x5e7260, 1) |  | (ram, 0x5e7260, 1), (register, 0x108, 1) | inferred |
| 190 | 0x5e725c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x5e7260 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x5e7260 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x5e7268 | if ((register, 0x108, 1)) goto (ram, 0x5e726c, 1) |  | (ram, 0x5e726c, 1), (register, 0x108, 1) | inferred |
| 194 | 0x5e7268 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x5e726c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 196 | 0x5e7270 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x5e7270 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 198 | 0x5e7270 | (unique, 0x10000188, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000188, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x5e7270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 200 | 0x5e7274 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff84, 4), (unique, 0x10000188, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x10000188, 4) | inferred |
| 201 | 0x5e7278 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x5e727c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 203 | 0x5e7280 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 204 | 0x5e7284 | (register, 0x5120, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x5e7290 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x10000b53, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000b53, 8) | inferred |
| 206 | 0x5e7290 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 207 | 0x5e7290 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 208 | 0x5e7290 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 209 | 0x5e7290 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4) | inferred |
| 210 | 0x5e7290 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b4, 4) | inferred |
| 211 | 0x5e7290 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b4, 4) | inferred |
| 212 | 0x5e7290 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x1b4, 4) | inferred |
| 213 | 0x5e7290 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x1b4, 4) | inferred |
| 214 | 0x5e7290 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x1b4, 4) | inferred |
| 215 | 0x5e7290 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1b4, 4) | inferred |
| 216 | 0x5e7290 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b4, 4) | inferred |
| 217 | 0x5e7290 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b4, 4) | inferred |
| 218 | 0x5e7290 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b4, 4) | inferred |
| 219 | 0x5e7290 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b4, 4) | inferred |
| 220 | 0x5e7290 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b4, 4) | inferred |
| 221 | 0x5e7290 | (unique, 0x10000b53, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b53, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x5e7294 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x5e729c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x5e729c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x5e72a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x5e72a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 227 | 0x5e72a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x5e72a8 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5e72a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037e, 8), (const, 0x5a, 8) | inferred |
| 230 | 0x5e72ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x5e72ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x5e72b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 233 | 0x5e72c0 | (unique, 0x24300, 1) = int_and((unique, 0x10000b5b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b5b, 1), (const, 0x7, 1) | inferred |
| 234 | 0x5e72c0 | (unique, 0x10000b5b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b5b, 1) | (unique, 0x4a100, 1) | inferred |
| 235 | 0x5e72c4 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x5e72c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 237 | 0x5e72cc | (register, 0x5120, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x5e72d0 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3c03126f, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x3c03126f, 4) | inferred |
| 239 | 0x5e72d4 | if ((register, 0x108, 1)) goto (ram, 0x5e73e0, 1) |  | (ram, 0x5e73e0, 1), (register, 0x108, 1) | inferred |
| 240 | 0x5e72d4 | (unique, 0x10000b13, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000b13, 4) | (register, 0x5100, 4) | inferred |
| 241 | 0x5e72d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 242 | 0x5e72dc | if ((register, 0x108, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x108, 1) | inferred |
| 243 | 0x5e72dc | (unique, 0x10000abb, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000abb, 4) | (register, 0x5100, 4) | inferred |
| 244 | 0x5e72e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 245 | 0x5e72e0 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 246 | 0x5e72e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000396, 8), (const, 0x1, 8) | inferred |
| 247 | 0x5e72e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000170, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000170, 1), (const, 0x0, 1) | inferred |
| 248 | 0x5e72e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (unique, 0x30c00, 1) | inferred |
| 249 | 0x5e72e4 | (unique, 0x10000170, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000170, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 250 | 0x5e72e4 | (unique, 0x10000abf, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000abf, 4) | (register, 0x5100, 4) | inferred |
| 251 | 0x5e72e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b64, 8) | exact |
| 252 | 0x5e72e8 | (unique, 0x100003ae, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 253 | 0x5e72e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ae, 8), (const, 0xd4, 8) | inferred |
| 254 | 0x5e72e8 | (unique, 0x10000b64, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b64, 8) | (unique, 0xc000, 8) | inferred |
| 255 | 0x5e72ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 256 | 0x5e72f0 | if ((register, 0x108, 1)) goto (ram, 0x5e7480, 1) |  | (ram, 0x5e7480, 1), (register, 0x108, 1) | inferred |
| 257 | 0x5e72f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 258 | 0x5e72f8 | if ((register, 0x108, 1)) goto (ram, 0x5e7448, 1) |  | (ram, 0x5e7448, 1), (register, 0x108, 1) | inferred |
| 259 | 0x5e72fc | (unique, 0x24300, 1) = int_and((unique, 0x10000b6c, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b6c, 1), (const, 0xf0, 1) | inferred |
| 260 | 0x5e72fc | (unique, 0x10000b6c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b6c, 1) | (unique, 0x4a100, 1) | inferred |
| 261 | 0x5e7300 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 262 | 0x5e7304 | if ((register, 0x108, 1)) goto (ram, 0x5e7448, 1) |  | (ram, 0x5e7448, 1), (register, 0x108, 1) | inferred |
| 263 | 0x5e730c | (register, 0x5020, 4) = copy((const, 0x3fd9999a, 4)) | (register, 0x5020, 4) | (const, 0x3fd9999a, 4) | inferred |
| 264 | 0x5e7310 | branch((ram, 0x5e7468, 1)) |  | (ram, 0x5e7468, 1) | inferred |
| 265 | 0x5e7318 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000996, 8) | exact |
| 266 | 0x5e7318 | (register, 0x4030, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (register, 0x4030, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 267 | 0x5e7318 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5e7318 | (unique, 0x10000996, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5e731c | (unique, 0x10000a57, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000a57, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 270 | 0x5e731c | (unique, 0x10000a5f, 8) = ptrsub((unique, 0x10000a57, 8), (const, 0x0, 8)) | (unique, 0x10000a5f, 8) | (unique, 0x10000a57, 8), (const, 0x0, 8) | inferred |
| 271 | 0x5e731c | (unique, 0x10000a67, 8) = ptrsub((unique, 0x10000a5f, 8), (const, 0x4, 8)) | (unique, 0x10000a67, 8) | (unique, 0x10000a5f, 8), (const, 0x4, 8) | inferred |
| 272 | 0x5e731c | (unique, 0x10000a6f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000a6f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 273 | 0x5e731c | (unique, 0x10000a77, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x0, 8)) | (unique, 0x10000a77, 8) | (unique, 0x10000a6f, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5e731c | (unique, 0x10000a7f, 8) = ptrsub((unique, 0x10000a77, 8), (const, 0x8, 8)) | (unique, 0x10000a7f, 8) | (unique, 0x10000a77, 8), (const, 0x8, 8) | inferred |
| 275 | 0x5e731c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a67, 8) | exact |
| 276 | 0x5e731c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000a7f, 8) | exact |
| 277 | 0x5e7320 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000099e, 8) | exact |
| 278 | 0x5e7320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 279 | 0x5e7320 | (unique, 0x100003fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5e7320 | (unique, 0x1000099e, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5e7324 | (unique, 0x10000a87, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000a87, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 282 | 0x5e7324 | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x0, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x10000a87, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5e7324 | (unique, 0x10000a97, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x4, 8)) | (unique, 0x10000a97, 8) | (unique, 0x10000a8f, 8), (const, 0x4, 8) | inferred |
| 284 | 0x5e7324 | (unique, 0x10000a9f, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000a9f, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 285 | 0x5e7324 | (unique, 0x10000aa7, 8) = ptrsub((unique, 0x10000a9f, 8), (const, 0x0, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x10000a9f, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5e7324 | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x10000aa7, 8), (const, 0x8, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000aa7, 8), (const, 0x8, 8) | inferred |
| 287 | 0x5e7324 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000a97, 8) | exact |
| 288 | 0x5e7324 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000aaf, 8) | exact |
| 289 | 0x5e7328 | (register, 0x5020, 4) = float_mult((unique, 0x10000b35, 4), (unique, 0x10000b39, 4)) | (register, 0x5020, 4) | (unique, 0x10000b35, 4), (unique, 0x10000b39, 4) | inferred |
| 290 | 0x5e7328 | (register, 0x5024, 4) = float_mult((unique, 0x10000b3d, 4), (unique, 0x10000b41, 4)) | (register, 0x5024, 4) | (unique, 0x10000b3d, 4), (unique, 0x10000b41, 4) | inferred |
| 291 | 0x5e7328 | (unique, 0x10000b35, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000b35, 4) | (register, 0x5020, 4) | inferred |
| 292 | 0x5e7328 | (unique, 0x10000b39, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000b39, 4) | (register, 0x5040, 4) | inferred |
| 293 | 0x5e7328 | (unique, 0x10000b3d, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000b3d, 4) | (register, 0x5024, 4) | inferred |
| 294 | 0x5e7328 | (unique, 0x10000b41, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000b41, 4) | (register, 0x5044, 4) | inferred |
| 295 | 0x5e732c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 296 | 0x5e732c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x5e7334 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 298 | 0x5e7338 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x5e733c | if ((register, 0x100, 1)) goto (ram, 0x5e7360, 1) |  | (ram, 0x5e7360, 1), (register, 0x100, 1) | inferred |
| 300 | 0x5e7340 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x5e7340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 302 | 0x5e7344 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x5e7344 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 304 | 0x5e7348 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 305 | 0x5e7348 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x621, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x621, 4) | inferred |
| 306 | 0x5e734c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x5e734c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 308 | 0x5e7350 | (unique, 0x24300, 4) = int_and((unique, 0x10000b45, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x10000b45, 4), (const, 0x60, 4) | inferred |
| 309 | 0x5e7350 | (unique, 0x10000b45, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b45, 4) | (unique, 0x48f00, 4) | inferred |
| 310 | 0x5e7354 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 311 | 0x5e7354 | if ((unique, 0x31500, 1)) goto (ram, 0x5e7368, 1) |  | (ram, 0x5e7368, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x5e7358 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x5e7358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 314 | 0x5e735c | branch((ram, 0x5e73b4, 1)) |  | (ram, 0x5e73b4, 1) | inferred |
| 315 | 0x5e7368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100009a6, 8) | exact |
| 316 | 0x5e7368 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 317 | 0x5e7368 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 318 | 0x5e7368 | (unique, 0x1000044e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5e7368 | (unique, 0x10000456, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000456, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 320 | 0x5e7368 | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5e7368 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 322 | 0x5e7368 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x100009a6, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5e736c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x5e736c | (unique, 0x1000047e, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000047e, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 325 | 0x5e736c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5e736c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8) | inferred |
| 327 | 0x5e7370 | (unique, 0x7e200, 4) = int_and((unique, 0x10000b49, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000b49, 4), (const, 0x80, 4) | inferred |
| 328 | 0x5e7370 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 329 | 0x5e7370 | (unique, 0x10000b49, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b49, 4) | (unique, 0x48f00, 4) | inferred |
| 330 | 0x5e7378 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x5e7378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 332 | 0x5e737c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 333 | 0x5e7380 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x5e7384 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x5e7388 | if ((register, 0x108, 1)) goto (ram, 0x5e738c, 1) |  | (ram, 0x5e738c, 1), (register, 0x108, 1) | inferred |
| 336 | 0x5e7388 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 337 | 0x5e738c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100009ae, 8) | exact |
| 338 | 0x5e738c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 339 | 0x5e738c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x5e738c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 341 | 0x5e738c | (unique, 0x100004b6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5e738c | (unique, 0x100004be, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 343 | 0x5e738c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5e738c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ce, 8), (const, 0x4, 8) | inferred |
| 345 | 0x5e738c | (unique, 0x100009ae, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 346 | 0x5e7394 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 347 | 0x5e7398 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 348 | 0x5e7398 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 349 | 0x5e739c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x5e739c | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 351 | 0x5e739c | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 352 | 0x5e739c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f6, 8), (const, 0x8, 8) | inferred |
| 353 | 0x5e73a0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 354 | 0x5e73a0 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x5e73a4 | *((unique, 0x100009b6, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b6, 8), (register, 0x5040, 4) | exact |
| 356 | 0x5e73a4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 357 | 0x5e73a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ac, 4) | inferred |
| 358 | 0x5e73a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ae, 4) | inferred |
| 359 | 0x5e73a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 360 | 0x5e73a4 | (unique, 0x10000516, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 361 | 0x5e73a4 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 362 | 0x5e73a4 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5e73a4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000052e, 8), (const, 0x4, 8) | inferred |
| 364 | 0x5e73a4 | (unique, 0x100009b6, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x100009b6, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5e73a8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 366 | 0x5e73a8 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 367 | 0x5e73ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 368 | 0x5e73ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b2, 4) | inferred |
| 369 | 0x5e73ac | (unique, 0x10000546, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000546, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 370 | 0x5e73ac | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 371 | 0x5e73ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | inferred |
| 372 | 0x5e73b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 373 | 0x5e73b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x5e73b4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 375 | 0x5e73b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 376 | 0x5e73b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000576, 8) | exact |
| 377 | 0x5e73b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 378 | 0x5e73b8 | (unique, 0x10000576, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5e73bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 380 | 0x5e73bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 381 | 0x5e73bc | (unique, 0x10000586, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 382 | 0x5e73c4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x5e73c8 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 384 | 0x5e73dc | branch((ram, 0x5e76b0, 1)) |  | (ram, 0x5e76b0, 1) | inferred |
| 385 | 0x5e73e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000b5c, 8) | exact |
| 386 | 0x5e73e0 | (unique, 0x1000058e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5e73e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058e, 8), (const, 0x28, 8) | inferred |
| 388 | 0x5e73e0 | (unique, 0x10000b5c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b5c, 8) | (unique, 0xbc00, 8) | inferred |
| 389 | 0x5e73e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000172, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000172, 1), (const, 0x0, 1) | inferred |
| 390 | 0x5e73e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x5e73e4 | (unique, 0x10000171, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000171, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 392 | 0x5e73e4 | (unique, 0x10000172, 1) = int_and((unique, 0x10000171, 1), (const, 0x1, 1)) | (unique, 0x10000172, 1) | (unique, 0x10000171, 1), (const, 0x1, 1) | inferred |
| 393 | 0x5e73f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100009be, 8) | exact |
| 394 | 0x5e73f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 395 | 0x5e73f0 | (unique, 0x100005ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5e73f0 | (unique, 0x100009be, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 397 | 0x5e73f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa66666, 4) | inferred |
| 398 | 0x5e73f8 | (register, 0x5020, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 399 | 0x5e73fc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 400 | 0x5e7400 | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 401 | 0x5e7404 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x5e7404 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100005b6, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 403 | 0x5e7404 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5e7404 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c6, 8), (const, 0x4, 8) | inferred |
| 405 | 0x5e7408 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 406 | 0x5e740c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x5e7410 | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 408 | 0x5e7414 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x5e7414 | (unique, 0x100005de, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100005de, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 410 | 0x5e7414 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5e7414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ee, 8), (const, 0x8, 8) | inferred |
| 412 | 0x5e7418 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x5e741c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 414 | 0x5e7420 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x5e7424 | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 416 | 0x5e7430 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 417 | 0x5e7434 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0xbf7ae148, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0xbf7ae148, 4) | inferred |
| 418 | 0x5e7438 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 419 | 0x5e743c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 420 | 0x5e743c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d5, 4) | inferred |
| 421 | 0x5e7440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 422 | 0x5e7440 | (unique, 0x10000606, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x5e7440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000606, 8), (const, 0x5a, 8) | inferred |
| 424 | 0x5e7444 | branch((ram, 0x5e74d4, 1)) |  | (ram, 0x5e74d4, 1) | inferred |
| 425 | 0x5e7448 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x5e7448 | (unique, 0x1000061e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x5e7448 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 428 | 0x5e7448 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062e, 8), (const, 0x18, 8) | inferred |
| 429 | 0x5e7454 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x5e7454 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 431 | 0x5e7458 | (register, 0x100, 1) = float_lessequal((const, 0xbe99999a, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xbe99999a, 4), (register, 0x5020, 4) | inferred |
| 432 | 0x5e745c | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 433 | 0x5e745c | (unique, 0x10000acf, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000acf, 4) | (register, 0x5100, 4) | inferred |
| 434 | 0x5e7464 | (register, 0x5020, 4) = copy((const, 0x3fb33333, 4)) | (register, 0x5020, 4) | (const, 0x3fb33333, 4) | inferred |
| 435 | 0x5e7468 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100009c6, 8) | exact |
| 436 | 0x5e7468 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 437 | 0x5e7468 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 438 | 0x5e7468 | (unique, 0x10000656, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5e7468 | (unique, 0x100009c6, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x100009c6, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5e746c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x5e7470 | (register, 0x5020, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 442 | 0x5e7474 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 443 | 0x5e7478 | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 444 | 0x5e7478 | (unique, 0x10000ac3, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000ac3, 4) | (register, 0x5100, 4) | inferred |
| 445 | 0x5e7480 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009ce, 8) | exact |
| 446 | 0x5e7480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 447 | 0x5e7480 | (unique, 0x10000666, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5e7480 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 449 | 0x5e7488 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 450 | 0x5e748c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 451 | 0x5e7490 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 452 | 0x5e7494 | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 453 | 0x5e7494 | (unique, 0x10000ad3, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000ad3, 4) | (register, 0x5100, 4) | inferred |
| 454 | 0x5e7498 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x5e7498 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x5e7498 | (unique, 0x1000066e, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000066e, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 457 | 0x5e7498 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 458 | 0x5e7498 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067e, 8), (const, 0x4, 8) | inferred |
| 459 | 0x5e749c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 460 | 0x5e74a0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 461 | 0x5e74a4 | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 462 | 0x5e74a4 | (unique, 0x10000ac7, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000ac7, 4) | (register, 0x5100, 4) | inferred |
| 463 | 0x5e74a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x5e74a8 | (unique, 0x10000696, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000696, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 465 | 0x5e74a8 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 466 | 0x5e74a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a6, 8), (const, 0x8, 8) | inferred |
| 467 | 0x5e74ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 468 | 0x5e74b0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 469 | 0x5e74b4 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 470 | 0x5e74b8 | if ((register, 0x100, 1)) goto (ram, 0x5e74d4, 1) |  | (ram, 0x5e74d4, 1), (register, 0x100, 1) | inferred |
| 471 | 0x5e74b8 | (unique, 0x10000acb, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000acb, 4) | (register, 0x5100, 4) | inferred |
| 472 | 0x5e74c4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 473 | 0x5e74c8 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0xbf733333, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0xbf733333, 4) | inferred |
| 474 | 0x5e74cc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 475 | 0x5e74d0 | branch((ram, 0x5e7514, 1)) |  | (ram, 0x5e7514, 1) | inferred |
| 476 | 0x5e74d4 | (register, 0x5100, 4) = phi((unique, 0x10000abb, 4), (unique, 0x10000abf, 4), (unique, 0x10000ac3, 4), (unique, 0x10000ac7, 4), (unique, 0x10000acb, 4), (unique, 0x10000acf, 4), (unique, 0x10000ad3, 4), (unique, 0x10000b13, 4), (unique, 0x10000b13, 4), (unique, 0x10000b13, 4), (unique, 0x10000b13, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000abb, 4), (unique, 0x10000abf, 4), (unique, 0x10000a... | inferred |
| 477 | 0x5e74d4 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 478 | 0x5e74d4 | (unique, 0x24300, 1) = int_and((unique, 0x10000b6d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b6d, 1), (const, 0x7, 1) | inferred |
| 479 | 0x5e74d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 480 | 0x5e74d4 | (unique, 0x10000b6d, 1) = cast((register, 0x4040, 1)) | (unique, 0x10000b6d, 1) | (register, 0x4040, 1) | inferred |
| 481 | 0x5e74d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 482 | 0x5e74dc | if ((register, 0x108, 1)) goto (ram, 0x5e7508, 1) |  | (ram, 0x5e7508, 1), (register, 0x108, 1) | inferred |
| 483 | 0x5e74e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b6e, 8) | exact |
| 484 | 0x5e74e0 | (unique, 0x100006be, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100006be, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 485 | 0x5e74e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006be, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006be, 8), (const, 0xd4, 8) | inferred |
| 486 | 0x5e74e0 | (unique, 0x10000b6e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b6e, 8) | (unique, 0xc000, 8) | inferred |
| 487 | 0x5e74e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 488 | 0x5e74e8 | if ((register, 0x108, 1)) goto (ram, 0x5e7508, 1) |  | (ram, 0x5e7508, 1), (register, 0x108, 1) | inferred |
| 489 | 0x5e74ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006d6, 8) | exact |
| 490 | 0x5e74ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 491 | 0x5e74ec | (unique, 0x100006d6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5e74f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2b, 1) | inferred |
| 493 | 0x5e74f4 | if ((register, 0x108, 1)) goto (ram, 0x5e75c0, 1) |  | (ram, 0x5e75c0, 1), (register, 0x108, 1) | inferred |
| 494 | 0x5e7500 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 495 | 0x5e7504 | if ((register, 0x100, 1)) goto (ram, 0x5e75c0, 1) |  | (ram, 0x5e75c0, 1), (register, 0x100, 1) | inferred |
| 496 | 0x5e7508 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 497 | 0x5e7508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 498 | 0x5e750c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x5e750c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7108\n0x5e7148"]
    BB1["Block 1\n0x5e714c\n0x5e7158"]
    BB2["Block 2\n0x5e715c\n0x5e7168"]
    BB3["Block 3\n0x5e716c\n0x5e717c"]
    BB4["Block 4\n0x5e7180\n0x5e7184"]
    BB5["Block 5\n0x5e7314\n0x5e733c"]
    BB6["Block 6\n0x5e7360\n0x5e76dc"]
    BB7["Block 7\n0x5e7340\n0x5e7354"]
    BB8["Block 8\n0x5e7368\n0x5e7388"]
    BB9["Block 9\n0x5e7388\n0x5e7388"]
    BB10["Block 10\n0x5e738c\n0x5e73b0"]
    BB11["Block 11\n0x5e7358\n0x5e735c"]
    BB12["Block 12\n0x5e73b4\n0x5e73dc"]
    BB13["Block 13\n0x5e7188\n0x5e71c8"]
    BB14["Block 14\n0x5e71cc\n0x5e71d8"]
    BB15["Block 15\n0x5e71dc\n0x5e71e4"]
    BB16["Block 16\n0x5e71e8\n0x5e7204"]
    BB17["Block 17\n0x5e7208\n0x5e7234"]
    BB18["Block 18\n0x5e7360\n0x5e76dc"]
    BB19["Block 19\n0x5e7238\n0x5e725c"]
    BB20["Block 20\n0x5e725c\n0x5e725c"]
    BB21["Block 21\n0x5e7260\n0x5e7268"]
    BB22["Block 22\n0x5e7268\n0x5e726c"]
    BB23["Block 23\n0x5e7270\n0x5e72d4"]
    BB24["Block 24\n0x5e73e0\n0x5e73e4"]
    BB25["Block 25\n0x5e73e8\n0x5e7400"]
    BB26["Block 26\n0x5e7404\n0x5e7410"]
    BB27["Block 27\n0x5e7414\n0x5e7424"]
    BB28["Block 28\n0x5e7428\n0x5e7444"]
    BB29["Block 29\n0x5e72d8\n0x5e72dc"]
    BB30["Block 30\n0x5e72e0\n0x5e72e4"]
    BB31["Block 31\n0x5e72e8\n0x5e72f0"]
    BB32["Block 32\n0x5e7480\n0x5e7494"]
    BB33["Block 33\n0x5e72f4\n0x5e72f8"]
    BB34["Block 34\n0x5e72fc\n0x5e7304"]
    BB35["Block 35\n0x5e7448\n0x5e745c"]
    BB36["Block 36\n0x5e7460\n0x5e7464"]
    BB37["Block 37\n0x5e7308\n0x5e7310"]
    BB38["Block 38\n0x5e7468\n0x5e7478"]
    BB39["Block 39\n0x5e7498\n0x5e74a4"]
    BB40["Block 40\n0x5e74a8\n0x5e74b8"]
    BB41["Block 41\n0x5e74d4\n0x5e74dc"]
    BB42["Block 42\n0x5e74e0\n0x5e74e8"]
    BB43["Block 43\n0x5e74ec\n0x5e74f4"]
    BB44["Block 44\n0x5e74f8\n0x5e7504"]
    BB45["Block 45\n0x5e7508\n0x5e7508"]
    BB46["Block 46\n0x5e75c0\n0x5e75c8"]
    BB47["Block 47\n0x5e750c\n0x5e7510"]
    BB48["Block 48\n0x5e74bc\n0x5e74d0"]
    BB49["Block 49\n0x5e7514\n0x5e753c"]
    BB50["Block 50\n0x5e7558\n0x5e757c"]
    BB51["Block 51\n0x5e75a0\n0x5e75bc"]
    BB52["Block 52\n0x5e7580\n0x5e7584"]
    BB53["Block 53\n0x5e75cc\n0x5e75ec"]
    BB54["Block 54\n0x5e76e0\n0x5e76ec"]
    BB55["Block 55\n0x5e76f0\n0x5e76f4"]
    BB56["Block 56\n0x5e7588\n0x5e759c"]
    BB57["Block 57\n0x5e75f0\n0x5e7624"]
    BB58["Block 58\n0x5e7628\n0x5e767c"]
    BB59["Block 59\n0x5e7540\n0x5e7554"]
    BB60["Block 60\n0x5e7680\n0x5e76ac"]
    BB61["Block 61\n0x5e76b0\n0x5e76dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB61
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB41
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB41
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB41
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB59
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB58
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB56
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e7108 | 0x5e7148 | 0 | 2 |
| 1 | 0x5e714c | 0x5e7158 | 1 | 2 |
| 2 | 0x5e715c | 0x5e7168 | 1 | 2 |
| 3 | 0x5e716c | 0x5e717c | 1 | 1 |
| 4 | 0x5e7180 | 0x5e7184 | 4 | 2 |
| 5 | 0x5e7314 | 0x5e733c | 1 | 2 |
| 6 | 0x5e7360 | 0x5e76dc | 1 | 0 |
| 7 | 0x5e7340 | 0x5e7354 | 1 | 2 |
| 8 | 0x5e7368 | 0x5e7388 | 1 | 2 |
| 9 | 0x5e7388 | 0x5e7388 | 1 | 1 |
| 10 | 0x5e738c | 0x5e73b0 | 2 | 1 |
| 11 | 0x5e7358 | 0x5e735c | 1 | 1 |
| 12 | 0x5e73b4 | 0x5e73dc | 2 | 1 |
| 13 | 0x5e7188 | 0x5e71c8 | 1 | 2 |
| 14 | 0x5e71cc | 0x5e71d8 | 1 | 2 |
| 15 | 0x5e71dc | 0x5e71e4 | 1 | 2 |
| 16 | 0x5e71e8 | 0x5e7204 | 1 | 1 |
| 17 | 0x5e7208 | 0x5e7234 | 4 | 2 |
| 18 | 0x5e7360 | 0x5e76dc | 1 | 0 |
| 19 | 0x5e7238 | 0x5e725c | 1 | 2 |
| 20 | 0x5e725c | 0x5e725c | 1 | 1 |
| 21 | 0x5e7260 | 0x5e7268 | 2 | 2 |
| 22 | 0x5e7268 | 0x5e726c | 1 | 1 |
| 23 | 0x5e7270 | 0x5e72d4 | 2 | 2 |
| 24 | 0x5e73e0 | 0x5e73e4 | 1 | 2 |
| 25 | 0x5e73e8 | 0x5e7400 | 1 | 2 |
| 26 | 0x5e7404 | 0x5e7410 | 1 | 2 |
| 27 | 0x5e7414 | 0x5e7424 | 1 | 2 |
| 28 | 0x5e7428 | 0x5e7444 | 1 | 1 |
| 29 | 0x5e72d8 | 0x5e72dc | 1 | 2 |
| 30 | 0x5e72e0 | 0x5e72e4 | 1 | 2 |
| 31 | 0x5e72e8 | 0x5e72f0 | 1 | 2 |
| 32 | 0x5e7480 | 0x5e7494 | 1 | 2 |
| 33 | 0x5e72f4 | 0x5e72f8 | 1 | 2 |
| 34 | 0x5e72fc | 0x5e7304 | 1 | 2 |
| 35 | 0x5e7448 | 0x5e745c | 2 | 2 |
| 36 | 0x5e7460 | 0x5e7464 | 1 | 1 |
| 37 | 0x5e7308 | 0x5e7310 | 1 | 1 |
| 38 | 0x5e7468 | 0x5e7478 | 2 | 2 |
| 39 | 0x5e7498 | 0x5e74a4 | 2 | 2 |
| 40 | 0x5e74a8 | 0x5e74b8 | 1 | 2 |
| 41 | 0x5e74d4 | 0x5e74dc | 12 | 2 |
| 42 | 0x5e74e0 | 0x5e74e8 | 1 | 2 |
| 43 | 0x5e74ec | 0x5e74f4 | 1 | 2 |
| 44 | 0x5e74f8 | 0x5e7504 | 1 | 2 |
| 45 | 0x5e7508 | 0x5e7508 | 3 | 1 |
| 46 | 0x5e75c0 | 0x5e75c8 | 2 | 1 |
| 47 | 0x5e750c | 0x5e7510 | 2 | 1 |
| 48 | 0x5e74bc | 0x5e74d0 | 1 | 1 |
| 49 | 0x5e7514 | 0x5e753c | 2 | 2 |
| 50 | 0x5e7558 | 0x5e757c | 1 | 2 |
| 51 | 0x5e75a0 | 0x5e75bc | 1 | 1 |
| 52 | 0x5e7580 | 0x5e7584 | 1 | 2 |
| 53 | 0x5e75cc | 0x5e75ec | 1 | 2 |
| 54 | 0x5e76e0 | 0x5e76ec | 1 | 2 |
| 55 | 0x5e76f0 | 0x5e76f4 | 1 | 2 |
| 56 | 0x5e7588 | 0x5e759c | 3 | 1 |
| 57 | 0x5e75f0 | 0x5e7624 | 3 | 1 |
| 58 | 0x5e7628 | 0x5e767c | 2 | 1 |
| 59 | 0x5e7540 | 0x5e7554 | 1 | 1 |
| 60 | 0x5e7680 | 0x5e76ac | 2 | 1 |
| 61 | 0x5e76b0 | 0x5e76dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7108\n0x5e714b"]
    BB1["Block 1\n0x5e714c\n0x5e715b"]
    BB2["Block 2\n0x5e715c\n0x5e716b"]
    BB3["Block 3\n0x5e716c\n0x5e717f"]
    BB4["Block 4\n0x5e7180\n0x5e7187"]
    BB5["Block 5\n0x5e7188\n0x5e71cb"]
    BB6["Block 6\n0x5e71cc\n0x5e71db"]
    BB7["Block 7\n0x5e71dc\n0x5e71e7"]
    BB8["Block 8\n0x5e71e8\n0x5e7207"]
    BB9["Block 9\n0x5e7208\n0x5e7237"]
    BB10["Block 10\n0x5e7238\n0x5e72d7"]
    BB11["Block 11\n0x5e72d8\n0x5e72df"]
    BB12["Block 12\n0x5e72e0\n0x5e72e7"]
    BB13["Block 13\n0x5e72e8\n0x5e72f3"]
    BB14["Block 14\n0x5e72f4\n0x5e72fb"]
    BB15["Block 15\n0x5e72fc\n0x5e7307"]
    BB16["Block 16\n0x5e7308\n0x5e7313"]
    BB17["Block 17\n0x5e7314\n0x5e733f"]
    BB18["Block 18\n0x5e7340\n0x5e7357"]
    BB19["Block 19\n0x5e7358\n0x5e735f"]
    BB20["Block 20\n0x5e7360\n0x5e7367"]
    BB21["Block 21\n0x5e7368\n0x5e73b3"]
    BB22["Block 22\n0x5e73b4\n0x5e73df"]
    BB23["Block 23\n0x5e73e0\n0x5e73e7"]
    BB24["Block 24\n0x5e73e8\n0x5e7403"]
    BB25["Block 25\n0x5e7404\n0x5e7413"]
    BB26["Block 26\n0x5e7414\n0x5e7427"]
    BB27["Block 27\n0x5e7428\n0x5e7447"]
    BB28["Block 28\n0x5e7448\n0x5e745f"]
    BB29["Block 29\n0x5e7460\n0x5e7467"]
    BB30["Block 30\n0x5e7468\n0x5e747b"]
    BB31["Block 31\n0x5e747c\n0x5e747f"]
    BB32["Block 32\n0x5e7480\n0x5e7497"]
    BB33["Block 33\n0x5e7498\n0x5e74a7"]
    BB34["Block 34\n0x5e74a8\n0x5e74bb"]
    BB35["Block 35\n0x5e74bc\n0x5e74d3"]
    BB36["Block 36\n0x5e74d4\n0x5e74df"]
    BB37["Block 37\n0x5e74e0\n0x5e74eb"]
    BB38["Block 38\n0x5e74ec\n0x5e74f7"]
    BB39["Block 39\n0x5e74f8\n0x5e7507"]
    BB40["Block 40\n0x5e7508\n0x5e750b"]
    BB41["Block 41\n0x5e750c\n0x5e7513"]
    BB42["Block 42\n0x5e7514\n0x5e753f"]
    BB43["Block 43\n0x5e7540\n0x5e7557"]
    BB44["Block 44\n0x5e7558\n0x5e757f"]
    BB45["Block 45\n0x5e7580\n0x5e7587"]
    BB46["Block 46\n0x5e7588\n0x5e759f"]
    BB47["Block 47\n0x5e75a0\n0x5e75bf"]
    BB48["Block 48\n0x5e75c0\n0x5e75cb"]
    BB49["Block 49\n0x5e75cc\n0x5e75ef"]
    BB50["Block 50\n0x5e75f0\n0x5e7627"]
    BB51["Block 51\n0x5e7628\n0x5e767f"]
    BB52["Block 52\n0x5e7680\n0x5e76af"]
    BB53["Block 53\n0x5e76b0\n0x5e76bb"]
    BB54["Block 54\n0x5e76bc\n0x5e76df"]
    BB55["Block 55\n0x5e76e0\n0x5e76ef"]
    BB56["Block 56\n0x5e76f0\n0x5e76f7"]
    BB57["Block 57\n0x5e76f8\n0x5e76fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB36
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB36
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB54
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB53
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB36
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB42
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB52
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB50
    BB47 -->|"UNCONDITIONAL JUMP"| BB51
    BB48 -->|"UNCONDITIONAL JUMP"| BB41
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"CONDITIONAL JUMP"| BB46
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB46
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e7108 | 0x5e714b | 17 |
| 1 | 0x5e714c | 0x5e715b | 4 |
| 2 | 0x5e715c | 0x5e716b | 4 |
| 3 | 0x5e716c | 0x5e717f | 5 |
| 4 | 0x5e7180 | 0x5e7187 | 2 |
| 5 | 0x5e7188 | 0x5e71cb | 17 |
| 6 | 0x5e71cc | 0x5e71db | 4 |
| 7 | 0x5e71dc | 0x5e71e7 | 3 |
| 8 | 0x5e71e8 | 0x5e7207 | 8 |
| 9 | 0x5e7208 | 0x5e7237 | 12 |
| 10 | 0x5e7238 | 0x5e72d7 | 40 |
| 11 | 0x5e72d8 | 0x5e72df | 2 |
| 12 | 0x5e72e0 | 0x5e72e7 | 2 |
| 13 | 0x5e72e8 | 0x5e72f3 | 3 |
| 14 | 0x5e72f4 | 0x5e72fb | 2 |
| 15 | 0x5e72fc | 0x5e7307 | 3 |
| 16 | 0x5e7308 | 0x5e7313 | 3 |
| 17 | 0x5e7314 | 0x5e733f | 11 |
| 18 | 0x5e7340 | 0x5e7357 | 6 |
| 19 | 0x5e7358 | 0x5e735f | 2 |
| 20 | 0x5e7360 | 0x5e7367 | 2 |
| 21 | 0x5e7368 | 0x5e73b3 | 19 |
| 22 | 0x5e73b4 | 0x5e73df | 11 |
| 23 | 0x5e73e0 | 0x5e73e7 | 2 |
| 24 | 0x5e73e8 | 0x5e7403 | 7 |
| 25 | 0x5e7404 | 0x5e7413 | 4 |
| 26 | 0x5e7414 | 0x5e7427 | 5 |
| 27 | 0x5e7428 | 0x5e7447 | 8 |
| 28 | 0x5e7448 | 0x5e745f | 6 |
| 29 | 0x5e7460 | 0x5e7467 | 2 |
| 30 | 0x5e7468 | 0x5e747b | 5 |
| 31 | 0x5e747c | 0x5e747f | 1 |
| 32 | 0x5e7480 | 0x5e7497 | 6 |
| 33 | 0x5e7498 | 0x5e74a7 | 4 |
| 34 | 0x5e74a8 | 0x5e74bb | 5 |
| 35 | 0x5e74bc | 0x5e74d3 | 6 |
| 36 | 0x5e74d4 | 0x5e74df | 3 |
| 37 | 0x5e74e0 | 0x5e74eb | 3 |
| 38 | 0x5e74ec | 0x5e74f7 | 3 |
| 39 | 0x5e74f8 | 0x5e7507 | 4 |
| 40 | 0x5e7508 | 0x5e750b | 1 |
| 41 | 0x5e750c | 0x5e7513 | 2 |
| 42 | 0x5e7514 | 0x5e753f | 11 |
| 43 | 0x5e7540 | 0x5e7557 | 6 |
| 44 | 0x5e7558 | 0x5e757f | 10 |
| 45 | 0x5e7580 | 0x5e7587 | 2 |
| 46 | 0x5e7588 | 0x5e759f | 6 |
| 47 | 0x5e75a0 | 0x5e75bf | 8 |
| 48 | 0x5e75c0 | 0x5e75cb | 3 |
| 49 | 0x5e75cc | 0x5e75ef | 9 |
| 50 | 0x5e75f0 | 0x5e7627 | 14 |
| 51 | 0x5e7628 | 0x5e767f | 22 |
| 52 | 0x5e7680 | 0x5e76af | 12 |
| 53 | 0x5e76b0 | 0x5e76bb | 3 |
| 54 | 0x5e76bc | 0x5e76df | 9 |
| 55 | 0x5e76e0 | 0x5e76ef | 4 |
| 56 | 0x5e76f0 | 0x5e76f7 | 2 |
| 57 | 0x5e76f8 | 0x5e76fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 7 | 12 |
| 4 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 4 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 23 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 34 | 37 |
| 33 | 38 |
| 31 | 39 |
| 39 | 40 |
| 23 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 43 | 46 |
| 41 | 47 |
| 40 | 48 |
| 23 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 52 | 57 |
| 50 | 58 |
| 49 | 59 |
| 49 | 60 |
| 4 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colPoint | CColPoint * |
| parameter | pEntity | CEntity * |
| parameter | vecMoveInc | CVector * |
| parameter | fImpulseMagnitude | float * |
| parameter | vecTurnInc | CVector * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e76fc, 8) |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x100009b6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| global_write | addr: (unique, 0x100009de, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009f6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000a06, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplyCollisionAlt["ApplyCollisionAlt"]
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> ApplyCollisionAlt
    ApplySoftCollision_callee["ApplySoftCollision"]
    ApplyCollisionAlt -->|"call"| ApplySoftCollision_callee
    GetSpeed_callee["GetSpeed"]
    ApplyCollisionAlt -->|"call"| GetSpeed_callee
    None_callee[""]
    ApplyCollisionAlt --->|"indirect"| None_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyCollisionAlt -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyCollisionAlt -->|"call"| CrossProduct_callee
    ApplyForce_callee["ApplyForce"]
    ApplyCollisionAlt -->|"call"| ApplyForce_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyCollisionAlt -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyCollisionAlt -->|"call"| CrossProduct_callee
    ReportCollision_callee["ReportCollision"]
    ApplyCollisionAlt -->|"call"| ReportCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` | `0x5e717c` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e71b4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e71f8` | Yes | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e7244` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e7290` | No | Yes | CrossProduct |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e7550` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e7630` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e7658` | No | Yes | CrossProduct |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5e76b4` | No | Yes | ReportCollision |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e98` | — | — | INDIRECTION | No | Yes |
| `0x8d1c38` | — | — | DATA | No | Yes |
| `0x5e3684` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3914` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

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
