# Function: `ApplyCollision`

> **Qualified Name:** `CPhysical::ApplyCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e5598` |
| **Signature** | `bool ApplyCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x5e5598` .. `0x5e583b` |

## Function Metadata

**Comment:**

Physical.cpp:1877
DWARF DIE: a2e8f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplyCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e5598
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplyCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * CALLEE: ReportCollision @ 0x3234a0 | CAudioEngine
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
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
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 * TYPE: CColPoint * | CColPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1877
   DWARF DIE: a2e8f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplyCollision(CPhysical * this, CEntity * pEntity, CColPoint *
   colPoint, float * fImpulseMagnitude) */

bool __thiscall
CPhysical::ApplyCollision
          (CPhysical *this,CEntity *pEntity,CColPoint *colPoint,float *fImpulseMagnitude)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint8 SurfaceA;
  uint8 SurfaceB;
  CMatrix *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CVector vecForce;
  CVector vecOffset;
  CVector local_90;
  RwV3d local_80;
  
  if ((*(byte *)&this->m_nPhysicalFlags >> 4 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: CVector vecCollisionNormal@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: CVector vecSpeed@[???] */
    pCVar4 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar14 = (colPoint->m_vecPosition).super_RwV3d.x - pCVar4->tx;
    fVar13 = (colPoint->m_vecPosition).super_RwV3d.y - pCVar4->ty;
    fVar12 = (colPoint->m_vecPosition).super_RwV3d.z - pCVar4->tz;
    CVar16.super_RwV3d.y = fVar13;
    CVar16.super_RwV3d.x = fVar14;
    CVar16.super_RwV3d.z = fVar12;
    CVar16 = GetSpeed(this,CVar16);
    local_80.x = (colPoint->m_vecNormal).super_RwV3d.x;
    local_80.y = (colPoint->m_vecNormal).super_RwV3d.y;
    local_80.z = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar15 = CVar16.super_RwV3d.y * local_80.y + local_80.x * CVar16.super_RwV3d.x +
             local_80.z * CVar16.super_RwV3d.z;
    if (0.0 <= fVar15) {
      return false;
    }
                    /* Begin: lexical_block_0_3
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: CVector vecForce@[???]
                       Unresolved local var: CVector vecCOM@[???] */
    CVar16 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
    fVar9 = this->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = fVar14 - CVar16.super_RwV3d.x;
    local_90.super_RwV3d.y = fVar13 - CVar16.super_RwV3d.y;
    local_90.super_RwV3d.z = fVar12 - CVar16.super_RwV3d.z;
    CVar16 = CrossProduct(&local_90,(CVector *)&local_80);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = 1.0 / (1.0 / fVar9 +
                  (CVar16.super_RwV3d.y * CVar16.super_RwV3d.y +
                   CVar16.super_RwV3d.x * CVar16.super_RwV3d.x +
                  CVar16.super_RwV3d.z * CVar16.super_RwV3d.z) / this->m_fTurnMass);
    fVar15 = -((fVar15 + fVar15 * this->m_fElasticity) * fVar9);
    *fImpulseMagnitude = fVar15;
    if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      bVar3 = ((byte)(this->super_CEntity).m_info & 7) != 2;
      bVar1 = false;
      bVar2 = false;
      if (!bVar3) {
        bVar1 = false;
        bVar2 = true;
        if (!NAN(local_80.z)) {
          bVar1 = local_80.z < 0.7;
          bVar2 = false;
        }
      }
      fVar10 = local_80.z * fVar15 * 0.3;
      if (bVar1 == bVar2) {
        fVar10 = local_80.z * fVar15;
      }
      vecForce.super_RwV3d.x = local_80.x * fVar15;
      vecForce.super_RwV3d.y = local_80.y * fVar15;
      vecForce.super_RwV3d.z = fVar10;
      vecOffset.super_RwV3d.y = fVar13;
      vecOffset.super_RwV3d.x = fVar14;
      vecOffset.super_RwV3d.z = fVar12;
      ApplyForce(this,vecForce,vecOffset,CWorld::bNoMoreCollisionTorque == '\0' || bVar3);
      fVar15 = *fImpulseMagnitude;
    }
    SurfaceB = (colPoint->m_dataB).m_nSurfaceType;
    SurfaceA = (colPoint->m_dataA).m_nSurfaceType;
    fVar15 = fVar15 / fVar9;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar5 = (this->m_vecMoveSpeed).super_RwV3d.y;
    uVar6 = (this->m_vecMoveSpeed).super_RwV3d.z;
    uVar7 = (colPoint->m_vecNormal).super_RwV3d.y;
    uVar8 = (colPoint->m_vecNormal).super_RwV3d.z;
    fVar15 = (float)uVar5 * (float)uVar7 +
             (colPoint->m_vecNormal).super_RwV3d.x * (this->m_vecMoveSpeed).super_RwV3d.x +
             (float)uVar6 * (float)uVar8;
    if (0.0 <= fVar15) {
      return false;
    }
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CVector vecForce@[???] */
    fVar15 = -(fVar15 * this->m_fMass);
    *fImpulseMagnitude = fVar15;
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
    if (((uint)this->m_nPhysicalFlags & 0x60) == 0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar14 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar13 = this->m_fMass;
      fVar12 = (colPoint->m_vecNormal).super_RwV3d.z * fVar15;
      if (((uint)this->m_nPhysicalFlags & 0x80) != 0) {
        fVar12 = 0.0;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar10 = (this->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar11 = 1.0 / fVar13;
      fVar9 = (this->m_vecMoveSpeed).super_RwV3d.z;
      (this->m_vecMoveSpeed).super_RwV3d.x =
           (this->m_vecMoveSpeed).super_RwV3d.x +
           fVar11 * (colPoint->m_vecNormal).super_RwV3d.x * fVar15;
      (this->m_vecMoveSpeed).super_RwV3d.y = fVar10 + fVar11 * fVar14 * fVar15;
      (this->m_vecMoveSpeed).super_RwV3d.z = fVar9 + fVar11 * fVar12;
      fVar15 = *fImpulseMagnitude;
    }
    else {
      fVar13 = this->m_fMass;
    }
    SurfaceB = (colPoint->m_dataB).m_nSurfaceType;
    SurfaceA = (colPoint->m_dataA).m_nSurfaceType;
    fVar15 = fVar15 / fVar13;
  }
  CAudioEngine::ReportCollision
            (&AudioEngine,&this->super_CEntity,pEntity,SurfaceA,SurfaceB,&colPoint->m_vecPosition,
             &colPoint->m_vecNormal,fVar15,1.0,'\0','\0');
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e55c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004cc, 8)` | Load value from memory address |
| 1 | `0x5e55c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e55c0` | **CAST** | `(unique, 0x100004cc, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3 | `0x5e55d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000098, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5e55d0` | **CBRANCH** | `` | `(ram, 0x5e5744, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5e55d0` | **INT_RIGHT** | `(unique, 0x10000097, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x5e55d0` | **INT_AND** | `(unique, 0x10000098, 1)` | `(unique, 0x10000097, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5e55d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5e55d4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e55d4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e55d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e55d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8)` | Load value from memory address |
| 12 | `0x5e55d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x5e55d8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e55d8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e55d8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e55d8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e55d8` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e55d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e55dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5e55dc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e55dc` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e55dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e55e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x5e55e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x5e55e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e55e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e55e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5e55e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e55ec` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 30 | `0x5e55f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 31 | `0x5e55f4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 32 | `0x5e5604` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 33 | `0x5e5604` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5e5604` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5e5604` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5e5604` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 37 | `0x5e5604` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 38 | `0x5e5604` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5e5604` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 40 | `0x5e5604` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 41 | `0x5e5604` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 42 | `0x5e560c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e560c` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e560c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e560c` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e560c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e560c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e560c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 49 | `0x5e560c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 50 | `0x5e560c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 51 | `0x5e5614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x5e5614` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e5614` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e5614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e5624` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4044, 4)` | Floating-point multiplication |
| 56 | `0x5e5628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x5e5628` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x5e562c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 59 | `0x5e562c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5e5630` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 61 | `0x5e5634` | **CBRANCH** | `` | `(ram, 0x5e5790, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5e5638` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x5e5638` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e5638` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e5638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000304, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e563c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e5640` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x5e5640` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x5e5640` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x5e5640` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x5e5640` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5e5640` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5e5640` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5e5644` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x5e5644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e564c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x5e5650` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x5e5654` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 79 | `0x5e5658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5e565c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e5664` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 82 | `0x5e566c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x100004ec, 8)` | Direct function call |
| 83 | `0x5e566c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x5e566c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x5e566c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5e566c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5e566c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5e566c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5e566c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5e566c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5e566c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5e566c` | **CAST** | `(unique, 0x100004ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x5e5670` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x5e5670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e5674` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 96 | `0x5e5678` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x5e5678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e567c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x5e567c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x5e5680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 101 | `0x5e5680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x5e5684` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 103 | `0x5e5688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 104 | `0x5e568c` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 105 | `0x5e5690` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 106 | `0x5e5690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x5e5694` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 108 | `0x5e5694` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 109 | `0x5e5698` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 110 | `0x5e5698` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5e569c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8)` | Load value from memory address |
| 112 | `0x5e569c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e569c` | **CAST** | `(unique, 0x100004f4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 114 | `0x5e56a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x5e56a0` | **CBRANCH** | `` | `(ram, 0x5e5714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5e56a0` | **INT_RIGHT** | `(unique, 0x10000099, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x5e56a0` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1), (const, 0x1, 1)` | Bitwise AND |
| 118 | `0x5e56a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x5e56a4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e56a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e56ac` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x5e56b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004fc, 1), (const, 0x7, 1)` | Bitwise AND |
| 123 | `0x5e56b4` | **CAST** | `(unique, 0x100004fc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 124 | `0x5e56bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 125 | `0x5e56c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x5e56c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x5e56c4` | **CBRANCH** | `` | `(ram, 0x5e56c8, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5e56c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x5e56c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 130 | `0x5e56c4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(stack, 0xffffffffffffff88, 4)` | Test whether floating-point value is NaN |
| 131 | `0x5e56c4` | **CBRANCH** | `` | `(ram, 0x5e56c8, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5e56c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f333333, 4)` | Floating-point less-than |
| 133 | `0x5e56c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x5e56c4` | **BOOL_NEGATE** | `(unique, 0x100000a5, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 135 | `0x5e56c4` | **BOOL_NEGATE** | `(unique, 0x100000a7, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 136 | `0x5e56c8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5e56c8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5e56d0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x5e56d8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 140 | `0x5e56dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 141 | `0x5e56e0` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 142 | `0x5e56e0` | **CBRANCH** | `` | `(ram, 0x5e56e4, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5e56e0` | **COPY** | `(unique, 0x100004c4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 144 | `0x5e56e0` | **COPY** | `(unique, 0x100004c8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 145 | `0x5e56e4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5e56e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 147 | `0x5e56ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 148 | `0x5e56f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x5e56fc` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 150 | `0x5e570c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 151 | `0x5e570c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 152 | `0x5e570c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 153 | `0x5e570c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 154 | `0x5e570c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 155 | `0x5e570c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5e570c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5e570c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5e570c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5e570c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5e570c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5e570c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 162 | `0x5e570c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 163 | `0x5e570c` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 164 | `0x5e570c` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 165 | `0x5e5710` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 166 | `0x5e5714` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5e5714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5e5714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5e5714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5e5714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5e5714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5e5714` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5e5718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 174 | `0x5e5718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5e5718` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5e571c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 177 | `0x5e571c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5e571c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5e5724` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point division |
| 180 | `0x5e5740` | **BRANCH** | `` | `(ram, 0x5e580c, 1)` | Unconditional jump to target address |
| 181 | `0x5e5748` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 182 | `0x5e5748` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5e5748` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5e5748` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5e574c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5e574c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5e574c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x1000046c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5e574c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5e574c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5e574c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5e574c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000474, 8)` | Load value from memory address |
| 192 | `0x5e574c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048c, 8)` | Load value from memory address |
| 193 | `0x5e5750` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 194 | `0x5e5750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5e5750` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5e5750` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5e5754` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5e5754` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5e5754` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5e5754` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5e5754` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5e5754` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100004b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5e5754` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8)` | Load value from memory address |
| 204 | `0x5e5754` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8)` | Load value from memory address |
| 205 | `0x5e5758` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d8, 4)` | Floating-point multiplication |
| 206 | `0x5e5758` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004e0, 4)` | Floating-point multiplication |
| 207 | `0x5e5758` | **CAST** | `(unique, 0x100004d4, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 208 | `0x5e5758` | **CAST** | `(unique, 0x100004d8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 209 | `0x5e5758` | **CAST** | `(unique, 0x100004dc, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 210 | `0x5e5758` | **CAST** | `(unique, 0x100004e0, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 211 | `0x5e575c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 212 | `0x5e575c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x5e5764` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 214 | `0x5e5768` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 215 | `0x5e576c` | **CBRANCH** | `` | `(ram, 0x5e5790, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5e5770` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x5e5770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5e5774` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 219 | `0x5e5774` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 220 | `0x5e5778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 221 | `0x5e5778` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5e577c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x5e577c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e5780` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100004e4, 4), (const, 0x60, 4)` | Bitwise AND |
| 225 | `0x5e5780` | **CAST** | `(unique, 0x100004e4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 226 | `0x5e5784` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x5e5784` | **CBRANCH** | `` | `(ram, 0x5e5798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5e5788` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x5e5788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5e578c` | **BRANCH** | `` | `(ram, 0x5e57e4, 1)` | Unconditional jump to target address |
| 231 | `0x5e5798` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 232 | `0x5e5798` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 233 | `0x5e5798` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5e5798` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5e5798` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5e5798` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5e5798` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5e5798` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000354, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5e579c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x5e579c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5e579c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5e579c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5e57a0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100004e8, 4), (const, 0x80, 4)` | Bitwise AND |
| 244 | `0x5e57a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x5e57a0` | **CAST** | `(unique, 0x100004e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 246 | `0x5e57a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x5e57a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5e57ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x5e57b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 250 | `0x5e57b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 251 | `0x5e57b8` | **CBRANCH** | `` | `(ram, 0x5e57bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x5e57b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x5e57bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 254 | `0x5e57bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 255 | `0x5e57bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5e57bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5e57bc` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5e57bc` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5e57bc` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5e57bc` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5e57bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5e57c4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 263 | `0x5e57c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 264 | `0x5e57c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x5e57cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x5e57cc` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5e57cc` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5e57cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5e57d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 270 | `0x5e57d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x5e57d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 272 | `0x5e57d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 273 | `0x5e57d4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5e57d4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5e57d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5e57d4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5e57d4` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5e57d4` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5e57d4` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5e57d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5e57d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 282 | `0x5e57d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x5e57dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 284 | `0x5e57dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5e57dc` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5e57dc` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5e57dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5e57e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 289 | `0x5e57e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5e57e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5e57e4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5e57e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 293 | `0x5e57e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5e57e8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5e57ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 296 | `0x5e57ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5e57ec` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5e57f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 299 | `0x5e580c` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5e580c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5e580c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5e580c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5e580c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5e580c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5e580c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5e580c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5e580c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5e580c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5e5810` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x100000ac, 8), (unique, 0x100004fd, 8),...` | Direct function call |
| 310 | `0x5e5810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5e5810` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5e5810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5e5810` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5e5810` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5e5810` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5e5810` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5e5810` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x5e5810` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x5e5818` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 320 | `0x5e5838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 321 | `0x5e5838` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 322 | `0x5e5838` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 323 | `0x5e5838` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x5e5838` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 325 | `0x5e5838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 326 | `0x5e5838` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 327 | `0x5e5838` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 328 | `0x5e5838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x100, 1) | ? | — | 371 | 944 | 573 |
| bVar1 | (register, 0x100, 1) | ? | — | 326 | 944 | 618 |
| bVar1 | (register, 0x100, 1) | ? | — | 334 | 944 | 610 |
| bVar1 | (register, 0x100, 1) | ? | — | 342 | 944 | 602 |
| bVar2 | (register, 0x103, 1) | ? | — | 371 | 983 | 612 |
| bVar2 | (register, 0x103, 1) | ? | — | 332 | 983 | 651 |
| bVar2 | (register, 0x103, 1) | ? | — | 337 | 983 | 646 |
| bVar2 | (register, 0x103, 1) | ? | — | 345 | 983 | 638 |
| bVar3 | (register, 0x108, 1) | ? | — | 317 | 2425 | 2108 |
| SurfaceA | (unique, 0x4a100, 1) | ? | — | 433 | 2164 | 1731 |
| SurfaceA | (unique, 0x4a100, 1) | ? | — | 611 | 2164 | 1553 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 459 | 2164 | 1705 |
| SurfaceB | (unique, 0x4a100, 1) | ? | — | 430 | 2161 | 1731 |
| SurfaceB | (unique, 0x4a100, 1) | ? | — | 608 | 2161 | 1553 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 459 | 2161 | 1702 |
| local_80 | (register, 0x4040, 8) | ? | — | 2287 | 2582 | 295 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2292 | 2292 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2287 | 2288 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2283 | 2291 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2289 | 2291 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2291 | 2292 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2290 | 2292 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2290 | 2290 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 53 | 2462 | 2409 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 116 | 755 | 639 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 116 | 764 | 648 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 179 | 759 | 580 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 232 | 763 | 531 |
| local_90 | (register, 0x5000, 4) | ? | — | 191 | 2257 | 2066 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2261 | 2261 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2257 | 2260 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2258 | 2260 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2260 | 2261 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2259 | 2261 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2259 | 2259 | 0 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 713 | 732 | 19 |
| fVar12 | (register, 0x5000, 4) | ? | — | 732 | 2220 | 1488 |
| fVar12 | (register, 0x5000, 4) | ? | — | 679 | 2220 | 1541 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2220 | 2221 | 1 |
| fVar12 | (register, 0x5100, 4) | ? | — | 101 | 2586 | 2485 |
| fVar13 | (register, 0x5020, 4) | ? | — | 615 | 2196 | 1581 |
| fVar13 | (register, 0x5020, 4) | ? | — | 600 | 2196 | 1596 |
| fVar13 | (register, 0x5020, 4) | ? | — | 664 | 2196 | 1532 |
| fVar13 | (register, 0x5120, 4) | ? | — | 96 | 2587 | 2491 |
| fVar14 | (register, 0x5060, 4) | ? | — | 639 | 674 | 35 |
| fVar14 | (register, 0x5140, 4) | ? | — | 91 | 2588 | 2497 |
| fVar15 | (register, 0x5000, 4) | ? | — | 558 | 2183 | 1625 |
| fVar15 | (register, 0x5000, 4) | ? | — | 459 | 2168 | 1709 |
| fVar15 | (register, 0x5000, 4) | ? | — | 437 | 2168 | 1731 |
| fVar15 | (register, 0x5000, 4) | ? | — | 615 | 2168 | 1553 |
| fVar15 | (register, 0x5000, 4) | ? | — | 615 | 2190 | 1575 |
| fVar15 | (register, 0x5000, 4) | ? | — | 585 | 2190 | 1605 |
| fVar15 | (register, 0x5000, 4) | ? | — | 737 | 2190 | 1453 |
| fVar15 | (register, 0x5020, 4) | ? | — | 437 | 2125 | 1688 |
| fVar15 | (register, 0x5020, 4) | ? | — | 272 | 2125 | 1853 |
| fVar15 | (register, 0x5020, 4) | ? | — | 423 | 2125 | 1702 |
| fVar15 | (register, 0x5180, 4) | ? | — | 153 | 2088 | 1935 |
| this | (register, 0x4000, 8) | ? | — | 116 | 2619 | 2503 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 421 | 770 | 349 |
| uVar5 | (register, 0x5020, 4) | ? | — | 2596 | 2610 | 14 |
| uVar6 | (register, 0x5024, 4) | ? | — | 2597 | 2612 | 15 |
| uVar7 | (register, 0x5040, 4) | ? | — | 2605 | 2611 | 6 |
| uVar8 | (register, 0x5044, 4) | ? | — | 2606 | 2613 | 7 |
| fVar9 | (register, 0x5060, 4) | ? | — | 181 | 224 | 43 |
| fVar9 | (register, 0x5080, 4) | ? | — | 721 | 733 | 12 |
| fVar9 | (register, 0x5160, 4) | ? | — | 264 | 437 | 173 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 421 | 776 | 355 |
| fVar10 | (unique, 0x100004c4, 4) | ? | — | 2152 | 2607 | 455 |
| fVar10 | (unique, 0x100004c8, 4) | ? | — | 2152 | 2608 | 456 |
| fVar10 | (register, 0x5040, 4) | ? | — | 2152 | 2585 | 433 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 703 | 727 | 24 |
| pEntity | (register, 0x4008, 8) | ? | — | 459 | 459 | 0 |
| fImpulseMagnitude | (register, 0x4018, 8) | ? | — | 278 | 737 | 459 |
| colPoint | (register, 0x4010, 8) | ? | — | 2455 | 2620 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| pEntity | CEntity * | 1 |
| fImpulseMagnitude | float * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x100, 1) | 0x5e56c8 | INT_EQUAL@0x5e56e0 |
| bVar2 | (register, 0x103, 1) | 0x5e56c8 | INT_EQUAL@0x5e56e0 |
| SurfaceA | (register, 0x4018, 1) | 0x5e580c | CALL@0x5e5810 |
| SurfaceB | (register, 0x4020, 1) | 0x5e580c | CALL@0x5e5810 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5e5714 | MULTIEQUAL@0x5e580c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5e580c | INDIRECT@0x5e5810 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5e5714 | MULTIEQUAL@0x5e580c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5e580c | INDIRECT@0x5e5810 |
| fVar12 | (register, 0x5000, 4) | 0x5e57bc | FLOAT_MULT@0x5e57d8 |
| fVar13 | (register, 0x5020, 4) | 0x5e57e4 | FLOAT_DIV@0x5e57f4 |
| fVar15 | (register, 0x5000, 4) | 0x5e580c | CALL@0x5e5810 |
| fVar15 | (register, 0x5000, 4) | 0x5e57e4 | FLOAT_DIV@0x5e57f4 |
| fVar15 | (register, 0x5020, 4) | 0x5e5714 | FLOAT_DIV@0x5e5724 |
| fVar10 | (register, 0x5040, 4) | 0x5e56e4 | COPY@0x5e570c |

### SSA Def-Use Graph

Nodes: 74 | Edges: 218

## Decompiler AST

Nodes: 679 | Edges: 678

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e5598 | — |
| block_1 | BlockNode | B1 | 0x5e5744 | — |
| block_2 | BlockNode | B2 | 0x5e5790 | — |
| block_3 | BlockNode | B3 | 0x5e5770 | — |
| block_4 | BlockNode | B4 | 0x5e5798 | — |
| block_5 | BlockNode | B5 | 0x5e57b8 | — |
| block_6 | BlockNode | B6 | 0x5e57bc | — |
| block_7 | BlockNode | B7 | 0x5e5788 | — |
| block_8 | BlockNode | B8 | 0x5e57e4 | — |
| block_9 | BlockNode | B9 | 0x5e55d4 | — |
| block_10 | BlockNode | B10 | 0x5e5790 | — |
| block_11 | BlockNode | B11 | 0x5e5638 | — |
| block_12 | BlockNode | B12 | 0x5e56a4 | — |
| block_13 | BlockNode | B13 | 0x5e56c4 | — |
| block_14 | BlockNode | B14 | 0x5e56c4 | — |
| block_15 | BlockNode | B15 | 0x5e56c8 | — |
| block_16 | BlockNode | B16 | 0x5e56e0 | — |
| block_17 | BlockNode | B17 | 0x5e56e4 | — |
| block_18 | BlockNode | B18 | 0x5e5714 | — |
| block_19 | BlockNode | B19 | 0x5e580c | — |
| stmt_0 | StmtNode | load | 0x5e55c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e55c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e55c0 | 2 |
| expr_5 | ExprNode | (unique, 0x100004cc, 8) (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e55d0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000098, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5e55d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x5e5744, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e55d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000097, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e55d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000097, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5e55d4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e55d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e55d4 | 9 |
| expr_19 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e55d4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bc, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5e55d8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003cc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5e55d8 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e55d8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e55d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e55d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e55d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e55d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e55d8 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d4, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5e55dc | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e55dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e55dc | 21 |
| expr_43 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e55dc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5e55e4 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5e55e4 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e55e4 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e55e4 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5e55e8 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e55e8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e55ec | 29 |
| expr_59 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e55f0 | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e55f4 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x5e5604 | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0... | — | — |
| stmt_66 | StmtNode | assignment | 0x5e5604 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e5604 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e5604 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e5604 | 36 |
| expr_73 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e5604 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e5604 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e5604 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e5604 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e5604 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e560c | 42 |
| expr_85 | ExprNode | (unique, 0x10000434, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e560c | 43 |
| expr_87 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e560c | 44 |
| expr_89 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e560c | 45 |
| expr_91 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e560c | 46 |
| expr_93 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e560c | 47 |
| expr_95 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000454, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e560c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | load | 0x5e560c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000444, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5e560c | 50 |
| expr_101 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000045c, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5e5614 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e5614 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e5614 | 53 |
| expr_107 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e5614 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f4, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e5624 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4044, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e5628 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x4040, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e5628 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e562c | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e562c | 59 |
| expr_119 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e5630 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5180, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5e5634 | 61 |
| expr_123 | ExprNode | None (ram, 0x5e5790, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5e5638 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e5638 | 63 |
| expr_127 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e5638 | 64 |
| expr_129 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e5638 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000304, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e563c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5e5640 | 67 |
| expr_135 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_136 | StmtNode | assignment | 0x5e5640 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e5640 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e5640 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e5640 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0xb3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e5640 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0xb3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e5640 | 73 |
| expr_147 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0xb3, 4) | — | — |
| stmt_148 | StmtNode | load | 0x5e5644 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e5644 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e564c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e5650 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e5654 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e5658 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e565c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e5664 | 81 |
| expr_163 | ExprNode | (register, 0x51a0, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | call | 0x5e566c | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_166 | StmtNode | assignment | 0x5e566c | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e566c | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e566c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e566c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0xe8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e566c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0xe8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e566c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0xe8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e566c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e566c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e566c | 91 |
| expr_183 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0xe8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e566c | 92 |
| expr_185 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5e5670 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e5670 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e5674 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | load | 0x5e5678 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e5678 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e567c | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e567c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e5680 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e5680 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e5684 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e5688 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e568c | 104 |
| expr_209 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e5690 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5080, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e5690 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e5694 | 107 |
| expr_215 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e5694 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_218 | StmtNode | store | 0x5e5698 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e5698 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x116, 4) | — | — |
| stmt_222 | StmtNode | load | 0x5e569c | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004f4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e569c | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e569c | 113 |
| expr_227 | ExprNode | (unique, 0x100004f4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e56a0 | 114 |
| expr_229 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x5e56a0 | 115 |
| expr_231 | ExprNode | None (ram, 0x5e5714, 1), (unique, 0x30c00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e56a0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000099, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e56a0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000099, 1), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5e56a4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e56a4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e56a4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x5a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e56ac | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e56b4 | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004fc, 1), (const, 0x7, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e56b4 | 123 |
| expr_247 | ExprNode | (unique, 0x100004fc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e56bc | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e56c4 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e56c4 | 126 |
| expr_253 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x5e56c4 | 127 |
| expr_255 | ExprNode | None (ram, 0x5e56c8, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e56c4 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e56c4 | 129 |
| expr_259 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e56c4 | 130 |
| expr_261 | ExprNode | (unique, 0x1b500, 1) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5e56c4 | 131 |
| expr_263 | ExprNode | None (ram, 0x5e56c8, 1), (unique, 0x100000a7, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e56c4 | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff88, 4), (const, 0x3f333333, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e56c4 | 133 |
| expr_267 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e56c4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000a5, 1) (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e56c4 | 135 |
| expr_271 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x1b500, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e56c8 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x5e56c8 | 137 |
| expr_275 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x5e56d0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e56d8 | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e56dc | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e56e0 | 141 |
| expr_283 | ExprNode | (unique, 0x3d00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x5e56e0 | 142 |
| expr_285 | ExprNode | None (ram, 0x5e56e4, 1), (unique, 0x3d00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e56e0 | 143 |
| expr_287 | ExprNode | (unique, 0x100004c4, 4) (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e56e0 | 144 |
| expr_289 | ExprNode | (unique, 0x100004c8, 4) (register, 0x50a0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e56e4 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (unique, 0x100004c4, 4), (unique, 0x100004c8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e56e8 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e56ec | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e56f4 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaea, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e56fc | 149 |
| expr_299 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5e570c | 150 |
| expr_301 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABL... | — | — |
| stmt_302 | StmtNode | assignment | 0x5e570c | 151 |
| expr_303 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e570c | 152 |
| expr_305 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e570c | 153 |
| expr_307 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e570c | 154 |
| expr_309 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e570c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e570c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e570c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e570c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1a5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e570c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e570c | 160 |
| expr_321 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x1a5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e570c | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e570c | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e570c | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e570c | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4) | — | — |
| stmt_330 | StmtNode | load | 0x5e5710 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e5714 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e5714 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x5e5714 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x5e5714 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x5e5714 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x5e5714 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x5e5714 | 172 |
| expr_345 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | — | — |
| stmt_346 | StmtNode | load | 0x5e5718 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e5718 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e5718 | 175 |
| expr_351 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5e571c | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e571c | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e571c | 178 |
| expr_357 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e5724 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x5e5740 | 180 |
| expr_361 | ExprNode | None (ram, 0x5e580c, 1) | — | — |
| stmt_362 | StmtNode | load | 0x5e5748 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e5748 | 182 |
| expr_365 | ExprNode | (register, 0x4030, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e5748 | 183 |
| expr_367 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e5748 | 184 |
| expr_369 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e574c | 185 |
| expr_371 | ExprNode | (unique, 0x10000464, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e574c | 186 |
| expr_373 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e574c | 187 |
| expr_375 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000046c, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e574c | 188 |
| expr_377 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e574c | 189 |
| expr_379 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e574c | 190 |
| expr_381 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000484, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5e574c | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000474, 8) | — | — |
| stmt_384 | StmtNode | load | 0x5e574c | 192 |
| expr_385 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000048c, 8) | — | — |
| stmt_386 | StmtNode | load | 0x5e5750 | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e5750 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e5750 | 195 |
| expr_391 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e5750 | 196 |
| expr_393 | ExprNode | (unique, 0x10000334, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e5754 | 197 |
| expr_395 | ExprNode | (unique, 0x10000494, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e5754 | 198 |
| expr_397 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e5754 | 199 |
| expr_399 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000049c, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e5754 | 200 |
| expr_401 | ExprNode | (unique, 0x100004ac, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e5754 | 201 |
| expr_403 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e5754 | 202 |
| expr_405 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100004b4, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5e5754 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004a4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5e5754 | 204 |
| expr_409 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100004bc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e5758 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (unique, 0x100004d4, 4), (unique, 0x100004d8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e5758 | 206 |
| expr_413 | ExprNode | (register, 0x5024, 4) (unique, 0x100004dc, 4), (unique, 0x100004e0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e5758 | 207 |
| expr_415 | ExprNode | (unique, 0x100004d4, 4) (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e5758 | 208 |
| expr_417 | ExprNode | (unique, 0x100004d8, 4) (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e5758 | 209 |
| expr_419 | ExprNode | (unique, 0x100004dc, 4) (register, 0x5024, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5e5758 | 210 |
| expr_421 | ExprNode | (unique, 0x100004e0, 4) (register, 0x5044, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e575c | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e575c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e5764 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5e5768 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x5e576c | 215 |
| expr_431 | ExprNode | None (ram, 0x5e5790, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | load | 0x5e5770 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e5770 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e5774 | 218 |
| expr_437 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e5774 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_440 | StmtNode | store | 0x5e5778 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5e5778 | 221 |
| expr_443 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x24f, 4) | — | — |
| stmt_444 | StmtNode | load | 0x5e577c | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5e577c | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5e5780 | 224 |
| expr_449 | ExprNode | (unique, 0x24300, 4) (unique, 0x100004e4, 4), (const, 0x60, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5e5780 | 225 |
| expr_451 | ExprNode | (unique, 0x100004e4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5e5784 | 226 |
| expr_453 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x5e5784 | 227 |
| expr_455 | ExprNode | None (ram, 0x5e5798, 1), (unique, 0x31500, 1) | — | — |
| stmt_456 | StmtNode | load | 0x5e5788 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5e5788 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x5e578c | 230 |
| expr_461 | ExprNode | None (ram, 0x5e57e4, 1) | — | — |
| stmt_462 | StmtNode | load | 0x5e5798 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_464 | StmtNode | load | 0x5e5798 | 232 |
| expr_465 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5e5798 | 233 |
| expr_467 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5e5798 | 234 |
| expr_469 | ExprNode | (unique, 0x10000204, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5e5798 | 235 |
| expr_471 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5e5798 | 236 |
| expr_473 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5e5798 | 237 |
| expr_475 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5e5798 | 238 |
| expr_477 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000354, 8), (const, 0x4, 8) | — | — |
| stmt_478 | StmtNode | load | 0x5e579c | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e55c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004cc, 8) | exact |
| 1 | 0x5e55c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e55c0 | (unique, 0x100004cc, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004cc, 8) | (unique, 0xbc00, 8) | inferred |
| 3 | 0x5e55d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000098, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000098, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5e55d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e5744, 1) |  | (ram, 0x5e5744, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5e55d0 | (unique, 0x10000097, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000097, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 6 | 0x5e55d0 | (unique, 0x10000098, 1) = int_and((unique, 0x10000097, 1), (const, 0x1, 1)) | (unique, 0x10000098, 1) | (unique, 0x10000097, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5e55d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5e55d4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e55d4 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5e55d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5e55d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003cc, 8) | exact |
| 12 | 0x5e55d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x5e55d8 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e55d8 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e55d8 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e55d8 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e55d8 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e55d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d4, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5e55dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5e55dc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e55dc | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e55dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5e55e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x5e55e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x5e55e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 26 | 0x5e55e4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 27 | 0x5e55e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5e55e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 29 | 0x5e55ec | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x5e55f0 | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 31 | 0x5e55f4 | (register, 0x5100, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 32 | 0x5e5604 | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 33 | 0x5e5604 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 34 | 0x5e5604 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 35 | 0x5e5604 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 36 | 0x5e5604 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 37 | 0x5e5604 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5e5604 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x74, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x74, 4) | inferred |
| 39 | 0x5e5604 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 40 | 0x5e5604 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 41 | 0x5e5604 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 42 | 0x5e560c | (unique, 0x10000434, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000434, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 43 | 0x5e560c | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e560c | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5e560c | (unique, 0x1000044c, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000044c, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 46 | 0x5e560c | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e560c | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x4, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5e560c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 49 | 0x5e560c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 50 | 0x5e560c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 51 | 0x5e5614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x5e5614 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000011c, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 53 | 0x5e5614 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5e5614 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f4, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5e5624 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x4044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4044, 4) | inferred |
| 56 | 0x5e5628 | (unique, 0x176400, 4) = float_mult((register, 0x4040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4040, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5e5628 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x5e562c | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x5e562c | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5e5630 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 61 | 0x5e5634 | if ((register, 0x100, 1)) goto (ram, 0x5e5790, 1) |  | (ram, 0x5e5790, 1), (register, 0x100, 1) | inferred |
| 62 | 0x5e5638 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x5e5638 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5e5638 | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e5638 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000304, 8), (const, 0x18, 8) | inferred |
| 66 | 0x5e563c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 67 | 0x5e5640 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x5e5640 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 69 | 0x5e5640 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 70 | 0x5e5640 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 71 | 0x5e5640 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0xb3, 4) | inferred |
| 72 | 0x5e5640 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0xb3, 4) | inferred |
| 73 | 0x5e5640 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0xb3, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0xb3, 4) | inferred |
| 74 | 0x5e5644 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x5e5644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 76 | 0x5e564c | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x5e5650 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x5e5654 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x5e5658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 80 | 0x5e565c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 81 | 0x5e5664 | (register, 0x51a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x5e566c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x100004ec, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x100004ec, 8) | inferred |
| 83 | 0x5e566c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 84 | 0x5e566c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 85 | 0x5e566c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 86 | 0x5e566c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0xe8, 4) | inferred |
| 87 | 0x5e566c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0xe8, 4) | inferred |
| 88 | 0x5e566c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0xe8, 4) | inferred |
| 89 | 0x5e566c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe8, 4) | inferred |
| 90 | 0x5e566c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe8, 4) | inferred |
| 91 | 0x5e566c | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0xe8, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0xe8, 4) | inferred |
| 92 | 0x5e566c | (unique, 0x100004ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ec, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x5e5670 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x5e5670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 95 | 0x5e5674 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x5e5678 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x5e5678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 98 | 0x5e567c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x5e567c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x5e5680 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x5e5680 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x5e5684 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x5e5688 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x5e568c | (register, 0x5160, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x5e5690 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5080, 4) | inferred |
| 106 | 0x5e5690 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x5e5694 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 108 | 0x5e5694 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 109 | 0x5e5698 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 110 | 0x5e5698 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x116, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x116, 4) | inferred |
| 111 | 0x5e569c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004f4, 8) | exact |
| 112 | 0x5e569c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 113 | 0x5e569c | (unique, 0x100004f4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004f4, 8) | (unique, 0xbc00, 8) | inferred |
| 114 | 0x5e56a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 1) | inferred |
| 115 | 0x5e56a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e5714, 1) |  | (ram, 0x5e5714, 1), (unique, 0x30c00, 1) | inferred |
| 116 | 0x5e56a0 | (unique, 0x10000099, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000099, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 117 | 0x5e56a0 | (unique, 0x1000009a, 1) = int_and((unique, 0x10000099, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000099, 1), (const, 0x1, 1) | inferred |
| 118 | 0x5e56a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x5e56a4 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5e56a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x5a, 8) | inferred |
| 121 | 0x5e56ac | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 122 | 0x5e56b4 | (unique, 0x24300, 1) = int_and((unique, 0x100004fc, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004fc, 1), (const, 0x7, 1) | inferred |
| 123 | 0x5e56b4 | (unique, 0x100004fc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004fc, 1) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x5e56bc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 125 | 0x5e56c4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x5e56c4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x5e56c4 | if ((unique, 0x100000a5, 1)) goto (ram, 0x5e56c8, 1) |  | (ram, 0x5e56c8, 1), (unique, 0x100000a5, 1) | inferred |
| 128 | 0x5e56c4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x5e56c4 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 130 | 0x5e56c4 | (unique, 0x1b500, 1) = float_nan((stack, 0xffffffffffffff88, 4)) | (unique, 0x1b500, 1) | (stack, 0xffffffffffffff88, 4) | inferred |
| 131 | 0x5e56c4 | if ((unique, 0x100000a7, 1)) goto (ram, 0x5e56c8, 1) |  | (ram, 0x5e56c8, 1), (unique, 0x100000a7, 1) | inferred |
| 132 | 0x5e56c4 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff88, 4), (const, 0x3f333333, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x3f333333, 4) | inferred |
| 133 | 0x5e56c4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x5e56c4 | (unique, 0x100000a5, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000a5, 1) | (register, 0x108, 1) | inferred |
| 135 | 0x5e56c4 | (unique, 0x100000a7, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000a7, 1) | (unique, 0x1b500, 1) | inferred |
| 136 | 0x5e56c8 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 137 | 0x5e56c8 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 138 | 0x5e56d0 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5e56d8 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x5e56dc | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x3e99999a, 4) | inferred |
| 141 | 0x5e56e0 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 142 | 0x5e56e0 | if ((unique, 0x3d00, 1)) goto (ram, 0x5e56e4, 1) |  | (ram, 0x5e56e4, 1), (unique, 0x3d00, 1) | inferred |
| 143 | 0x5e56e0 | (unique, 0x100004c4, 4) = copy((register, 0x5040, 4)) | (unique, 0x100004c4, 4) | (register, 0x5040, 4) | inferred |
| 144 | 0x5e56e0 | (unique, 0x100004c8, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100004c8, 4) | (register, 0x50a0, 4) | inferred |
| 145 | 0x5e56e4 | (register, 0x5040, 4) = phi((unique, 0x100004c4, 4), (unique, 0x100004c8, 4)) | (register, 0x5040, 4) | (unique, 0x100004c4, 4), (unique, 0x100004c8, 4) | inferred |
| 146 | 0x5e56e8 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x5e56ec | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x5e56f4 | (register, 0x108, 1) = int_equal((ram, 0xcdcaea, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcdcaea, 1), (const, 0x0, 1) | inferred |
| 149 | 0x5e56fc | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 150 | 0x5e570c | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x5a100, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VA... | inferred |
| 151 | 0x5e570c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 152 | 0x5e570c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x5e570c | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 154 | 0x5e570c | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x5e570c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4) | inferred |
| 156 | 0x5e570c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4) | inferred |
| 157 | 0x5e570c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | inferred |
| 158 | 0x5e570c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a5, 4) | inferred |
| 159 | 0x5e570c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4) | inferred |
| 160 | 0x5e570c | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x1a5, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x1a5, 4) | inferred |
| 161 | 0x5e570c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 162 | 0x5e570c | (register, 0x50a0, 4) = copy((register, 0x5100, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4) | inferred |
| 163 | 0x5e570c | (register, 0x5080, 4) = copy((register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4) | inferred |
| 164 | 0x5e570c | (register, 0x5060, 4) = copy((register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4) | inferred |
| 165 | 0x5e5710 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 166 | 0x5e5714 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x5e5714 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 168 | 0x5e5714 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 169 | 0x5e5714 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 170 | 0x5e5714 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 171 | 0x5e5714 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 172 | 0x5e5714 | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 173 | 0x5e5718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 174 | 0x5e5718 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 175 | 0x5e5718 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5e571c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 177 | 0x5e571c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 178 | 0x5e571c | (unique, 0x1000019c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5e5724 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 180 | 0x5e5740 | branch((ram, 0x5e580c, 1)) |  | (ram, 0x5e580c, 1) | inferred |
| 181 | 0x5e5748 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 182 | 0x5e5748 | (register, 0x4030, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (register, 0x4030, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 183 | 0x5e5748 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5e5748 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5e574c | (unique, 0x10000464, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 186 | 0x5e574c | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5e574c | (unique, 0x10000474, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x4, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000046c, 8), (const, 0x4, 8) | inferred |
| 188 | 0x5e574c | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 189 | 0x5e574c | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5e574c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x8, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000484, 8), (const, 0x8, 8) | inferred |
| 191 | 0x5e574c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000474, 8) | exact |
| 192 | 0x5e574c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000048c, 8) | exact |
| 193 | 0x5e5750 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 194 | 0x5e5750 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 195 | 0x5e5750 | (unique, 0x100001cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5e5750 | (unique, 0x10000334, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5e5754 | (unique, 0x10000494, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000494, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 198 | 0x5e5754 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5e5754 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x4, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000049c, 8), (const, 0x4, 8) | inferred |
| 200 | 0x5e5754 | (unique, 0x100004ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004ac, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 201 | 0x5e5754 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5e5754 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x8, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100004b4, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5e5754 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004a4, 8) | exact |
| 204 | 0x5e5754 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100004bc, 8) | exact |
| 205 | 0x5e5758 | (register, 0x5020, 4) = float_mult((unique, 0x100004d4, 4), (unique, 0x100004d8, 4)) | (register, 0x5020, 4) | (unique, 0x100004d4, 4), (unique, 0x100004d8, 4) | inferred |
| 206 | 0x5e5758 | (register, 0x5024, 4) = float_mult((unique, 0x100004dc, 4), (unique, 0x100004e0, 4)) | (register, 0x5024, 4) | (unique, 0x100004dc, 4), (unique, 0x100004e0, 4) | inferred |
| 207 | 0x5e5758 | (unique, 0x100004d4, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004d4, 4) | (register, 0x5020, 4) | inferred |
| 208 | 0x5e5758 | (unique, 0x100004d8, 4) = cast((register, 0x5040, 4)) | (unique, 0x100004d8, 4) | (register, 0x5040, 4) | inferred |
| 209 | 0x5e5758 | (unique, 0x100004dc, 4) = cast((register, 0x5024, 4)) | (unique, 0x100004dc, 4) | (register, 0x5024, 4) | inferred |
| 210 | 0x5e5758 | (unique, 0x100004e0, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004e0, 4) | (register, 0x5044, 4) | inferred |
| 211 | 0x5e575c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 212 | 0x5e575c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x5e5764 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 214 | 0x5e5768 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x5e576c | if ((register, 0x100, 1)) goto (ram, 0x5e5790, 1) |  | (ram, 0x5e5790, 1), (register, 0x100, 1) | inferred |
| 216 | 0x5e5770 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x5e5770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 218 | 0x5e5774 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x5e5774 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 220 | 0x5e5778 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 221 | 0x5e5778 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x24f, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x24f, 4) | inferred |
| 222 | 0x5e577c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x5e577c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 224 | 0x5e5780 | (unique, 0x24300, 4) = int_and((unique, 0x100004e4, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x100004e4, 4), (const, 0x60, 4) | inferred |
| 225 | 0x5e5780 | (unique, 0x100004e4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004e4, 4) | (unique, 0x48f00, 4) | inferred |
| 226 | 0x5e5784 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 227 | 0x5e5784 | if ((unique, 0x31500, 1)) goto (ram, 0x5e5798, 1) |  | (ram, 0x5e5798, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x5e5788 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x5e5788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 230 | 0x5e578c | branch((ram, 0x5e57e4, 1)) |  | (ram, 0x5e57e4, 1) | inferred |
| 231 | 0x5e5798 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 232 | 0x5e5798 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 233 | 0x5e5798 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 234 | 0x5e5798 | (unique, 0x10000204, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5e5798 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000020c, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 236 | 0x5e5798 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5e5798 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5e5798 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000354, 8), (const, 0x4, 8) | inferred |
| 239 | 0x5e579c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x5e579c | (unique, 0x1000021c, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000021c, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 241 | 0x5e579c | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5e579c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000364, 8), (const, 0x8, 8) | inferred |
| 243 | 0x5e57a0 | (unique, 0x7e200, 4) = int_and((unique, 0x100004e8, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x100004e8, 4), (const, 0x80, 4) | inferred |
| 244 | 0x5e57a0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 245 | 0x5e57a0 | (unique, 0x100004e8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004e8, 4) | (unique, 0x48f00, 4) | inferred |
| 246 | 0x5e57a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x5e57a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 248 | 0x5e57ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x5e57b0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x5e57b4 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x5e57b8 | if ((register, 0x108, 1)) goto (ram, 0x5e57bc, 1) |  | (ram, 0x5e57bc, 1), (register, 0x108, 1) | inferred |
| 252 | 0x5e57b8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 253 | 0x5e57bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000374, 8) | exact |
| 254 | 0x5e57bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 255 | 0x5e57bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x5e57bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 257 | 0x5e57bc | (unique, 0x1000023c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5e57bc | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 259 | 0x5e57bc | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5e57bc | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5e57bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037c, 8), (const, 0x4, 8) | inferred |
| 262 | 0x5e57c4 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 263 | 0x5e57c8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 264 | 0x5e57c8 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x5e57cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x5e57cc | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 267 | 0x5e57cc | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5e57cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 269 | 0x5e57d0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 270 | 0x5e57d0 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x5e57d4 | *((unique, 0x1000039c, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (register, 0x5040, 4) | exact |
| 272 | 0x5e57d4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 273 | 0x5e57d4 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x2d9, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x2d9, 4) | inferred |
| 274 | 0x5e57d4 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x2db, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x2db, 4) | inferred |
| 275 | 0x5e57d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 276 | 0x5e57d4 | (unique, 0x1000026c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5e57d4 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 278 | 0x5e57d4 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5e57d4 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5e57d4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003a4, 8), (const, 0x4, 8) | inferred |
| 281 | 0x5e57d8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x5e57d8 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x5e57dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 284 | 0x5e57dc | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x2df, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x2df, 4) | inferred |
| 285 | 0x5e57dc | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 286 | 0x5e57dc | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5e57dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 288 | 0x5e57e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 289 | 0x5e57e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x5e57e4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 291 | 0x5e57e4 | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 292 | 0x5e57e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 293 | 0x5e57e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 294 | 0x5e57e8 | (unique, 0x1000029c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5e57ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 296 | 0x5e57ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 297 | 0x5e57ec | (unique, 0x100002ac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 298 | 0x5e57f4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x5e580c | (register, 0x4020, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4020, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 300 | 0x5e580c | (register, 0x4018, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4018, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 301 | 0x5e580c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x5e580c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 303 | 0x5e580c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 304 | 0x5e580c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 305 | 0x5e580c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 306 | 0x5e580c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 307 | 0x5e580c | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 308 | 0x5e580c | (register, 0x4030, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (register, 0x4030, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 309 | 0x5e5810 | (ram, 0x3234a0, 8)((unique, 0x100000ac, 8), (unique, 0x100004fd, 8), (register, 0x4008, 8), (register, 0x4018, 1), (register, 0x4020, 1), (unique, 0x10000505, 8), (register, 0x4030, 8), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x3234a0, 8), (unique, 0x100000ac, 8), (unique, 0x100004fd, 8... | inferred |
| 310 | 0x5e5810 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1cb, 4) | inferred |
| 311 | 0x5e5810 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1cb, 4) | inferred |
| 312 | 0x5e5810 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1cb, 4) | inferred |
| 313 | 0x5e5810 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1cb, 4) | inferred |
| 314 | 0x5e5810 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1cb, 4) | inferred |
| 315 | 0x5e5810 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x1cb, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x1cb, 4) | inferred |
| 316 | 0x5e5810 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 317 | 0x5e5810 | (unique, 0x100004fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 318 | 0x5e5810 | (unique, 0x10000505, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000505, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 319 | 0x5e5818 | (ram, 0xcdcaea, 1) = copy((ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1) | inferred |
| 320 | 0x5e5838 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 321 | 0x5e5838 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 322 | 0x5e5838 | (ram, 0xcdcaea, 1) = copy((ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1) | inferred |
| 323 | 0x5e5838 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x5e5838 | (ram, 0xcdcaea, 1) = copy((ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1) | inferred |
| 325 | 0x5e5838 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 326 | 0x5e5838 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 327 | 0x5e5838 | (ram, 0xcdcaea, 1) = copy((ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1) | inferred |
| 328 | 0x5e5838 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5598\n0x5e55d0"]
    BB1["Block 1\n0x5e5744\n0x5e576c"]
    BB2["Block 2\n0x5e5790\n0x5e5838"]
    BB3["Block 3\n0x5e5770\n0x5e5784"]
    BB4["Block 4\n0x5e5798\n0x5e57b8"]
    BB5["Block 5\n0x5e57b8\n0x5e57b8"]
    BB6["Block 6\n0x5e57bc\n0x5e57e0"]
    BB7["Block 7\n0x5e5788\n0x5e578c"]
    BB8["Block 8\n0x5e57e4\n0x5e5808"]
    BB9["Block 9\n0x5e55d4\n0x5e5634"]
    BB10["Block 10\n0x5e5790\n0x5e5838"]
    BB11["Block 11\n0x5e5638\n0x5e56a0"]
    BB12["Block 12\n0x5e56a4\n0x5e56c4"]
    BB13["Block 13\n0x5e56c4\n0x5e56c4"]
    BB14["Block 14\n0x5e56c4\n0x5e56c4"]
    BB15["Block 15\n0x5e56c8\n0x5e56e0"]
    BB16["Block 16\n0x5e56e0\n0x5e56e0"]
    BB17["Block 17\n0x5e56e4\n0x5e5710"]
    BB18["Block 18\n0x5e5714\n0x5e5740"]
    BB19["Block 19\n0x5e580c\n0x5e5838"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e5598 | 0x5e55d0 | 0 | 2 |
| 1 | 0x5e5744 | 0x5e576c | 1 | 2 |
| 2 | 0x5e5790 | 0x5e5838 | 1 | 0 |
| 3 | 0x5e5770 | 0x5e5784 | 1 | 2 |
| 4 | 0x5e5798 | 0x5e57b8 | 1 | 2 |
| 5 | 0x5e57b8 | 0x5e57b8 | 1 | 1 |
| 6 | 0x5e57bc | 0x5e57e0 | 2 | 1 |
| 7 | 0x5e5788 | 0x5e578c | 1 | 1 |
| 8 | 0x5e57e4 | 0x5e5808 | 2 | 1 |
| 9 | 0x5e55d4 | 0x5e5634 | 1 | 2 |
| 10 | 0x5e5790 | 0x5e5838 | 1 | 0 |
| 11 | 0x5e5638 | 0x5e56a0 | 1 | 2 |
| 12 | 0x5e56a4 | 0x5e56c4 | 1 | 2 |
| 13 | 0x5e56c4 | 0x5e56c4 | 1 | 2 |
| 14 | 0x5e56c4 | 0x5e56c4 | 1 | 1 |
| 15 | 0x5e56c8 | 0x5e56e0 | 3 | 2 |
| 16 | 0x5e56e0 | 0x5e56e0 | 1 | 1 |
| 17 | 0x5e56e4 | 0x5e5710 | 2 | 1 |
| 18 | 0x5e5714 | 0x5e5740 | 2 | 1 |
| 19 | 0x5e580c | 0x5e5838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5598\n0x5e55d3"]
    BB1["Block 1\n0x5e55d4\n0x5e5637"]
    BB2["Block 2\n0x5e5638\n0x5e56a3"]
    BB3["Block 3\n0x5e56a4\n0x5e5713"]
    BB4["Block 4\n0x5e5714\n0x5e5743"]
    BB5["Block 5\n0x5e5744\n0x5e576f"]
    BB6["Block 6\n0x5e5770\n0x5e5787"]
    BB7["Block 7\n0x5e5788\n0x5e578f"]
    BB8["Block 8\n0x5e5790\n0x5e5797"]
    BB9["Block 9\n0x5e5798\n0x5e57e3"]
    BB10["Block 10\n0x5e57e4\n0x5e580b"]
    BB11["Block 11\n0x5e580c\n0x5e5817"]
    BB12["Block 12\n0x5e5818\n0x5e583b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e5598 | 0x5e55d3 | 15 |
| 1 | 0x5e55d4 | 0x5e5637 | 25 |
| 2 | 0x5e5638 | 0x5e56a3 | 27 |
| 3 | 0x5e56a4 | 0x5e5713 | 28 |
| 4 | 0x5e5714 | 0x5e5743 | 12 |
| 5 | 0x5e5744 | 0x5e576f | 11 |
| 6 | 0x5e5770 | 0x5e5787 | 6 |
| 7 | 0x5e5788 | 0x5e578f | 2 |
| 8 | 0x5e5790 | 0x5e5797 | 2 |
| 9 | 0x5e5798 | 0x5e57e3 | 19 |
| 10 | 0x5e57e4 | 0x5e580b | 10 |
| 11 | 0x5e580c | 0x5e5817 | 3 |
| 12 | 0x5e5818 | 0x5e583b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 0 | 9 |
| 0 | 10 |
| 9 | 11 |
| 11 | 12 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | pEntity | CEntity * |
| parameter | fImpulseMagnitude | float * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplyCollision["ApplyCollision"]
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ApplyCollision
    ApplyScriptCollision_caller["ApplyScriptCollision"]
    ApplyScriptCollision_caller --> ApplyCollision
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ApplyCollision
    GetSpeed_callee["GetSpeed"]
    ApplyCollision -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyCollision -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyCollision -->|"call"| CrossProduct_callee
    ApplyForce_callee["ApplyForce"]
    ApplyCollision -->|"call"| ApplyForce_callee
    ReportCollision_callee["ReportCollision"]
    ApplyCollision -->|"call"| ReportCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` |
| `ApplyScriptCollision` | `CPhysical` | `0x5e9e10` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e5604` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e5640` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e566c` | No | Yes | CrossProduct |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e570c` | No | No |  |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5e5810` | No | Yes | ReportCollision |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e88` | — | — | INDIRECTION | No | Yes |
| `0x8d1bb8` | — | — | DATA | No | Yes |
| `0x5e6cd8` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7740` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9eb8` | CPhysical::ApplyScriptCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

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
