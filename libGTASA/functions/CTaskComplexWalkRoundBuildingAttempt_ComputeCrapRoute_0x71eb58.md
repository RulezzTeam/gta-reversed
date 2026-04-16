# Function: `ComputeCrapRoute`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::ComputeCrapRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71eb58` |
| **Signature** | `void ComputeCrapRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x71eb58` .. `0x71ed53` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1979
DWARF DIE: f58caa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeCrapRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71eb58
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void ComputeCrapRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * TYPE: CPed * | CPed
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
 * TYPE: bool | bool
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: float | float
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
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1979
   DWARF DIE: f58caa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeCrapRoute(CTaskComplexWalkRoundBuildingAttempt * this, CPed
   * ped) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::ComputeCrapRoute
          (CTaskComplexWalkRoundBuildingAttempt *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int iVar3;
  CMatrix *pCVar4;
  CPointRoute *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CVector local_c8;
  CEntity *pCStack_b8;
  CColPoint local_b0;
  CVector local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: float crapRouteHalfMag@[???]
                       Unresolved local var: float crapRouteMag@[???]
                       Unresolved local var: float r1@[???]
                       Unresolved local var: float r2@[???]
                       Unresolved local var: CEntity * hitEntity@[???]
                       Unresolved local var: CColPoint cp@[???]
                       Unresolved local var: CVector v1@[???]
                       Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: CVector vTangent@[???]
                       Unresolved local var: CVector vMoveDir@[???]
                       Unresolved local var: CVector vHeightOffset@[???]
                       Unresolved local var: bool los_clear@[???] */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
  iVar3 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar7 = (this->m_vNormal).super_RwV3d.x;
  fVar8 = (this->m_vNormal).super_RwV3d.y;
  fVar9 = (this->m_vNormal).super_RwV3d.z;
  fVar10 = (float)iVar3 * 4.656613e-10 + 0.0 + 1.0;
  local_b0.m_vecPosition.super_RwV3d.x = 0.0;
  local_b0.m_vecPosition.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.m_vecPosition.super_RwV3d.z = 1.0;
  CVar11 = CrossProduct(&this->m_vNormal,&local_b0.m_vecPosition);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar3 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  local_80.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y;
  fVar6 = (float)iVar3 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_80.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + -0.5;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  local_70.z = CVar11.super_RwV3d.z * fVar6 + fVar10 * fVar9 + local_80.super_RwV3d.z;
  local_70.y = CVar11.super_RwV3d.y * fVar6 + fVar10 * fVar8 + local_80.super_RwV3d.y;
  local_70.x = CVar11.super_RwV3d.x * fVar6 + fVar10 * fVar7 + local_80.super_RwV3d.x;
  bVar2 = CWorld::ProcessLineOfSight
                    (&local_80,(CVector *)&local_70,&local_b0,&pCStack_b8,true,false,false,false,
                     false,false,false,false);
  if (bVar2) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: float m@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_c8.super_RwV3d.x = local_b0.m_vecPosition.super_RwV3d.x - local_80.super_RwV3d.x;
    local_c8.super_RwV3d.y = local_b0.m_vecPosition.super_RwV3d.y - local_80.super_RwV3d.y;
    local_c8.super_RwV3d.z = local_b0.m_vecPosition.super_RwV3d.z - local_80.super_RwV3d.z;
    fVar7 = CVector::NormaliseAndMag(&local_c8);
    if (fVar7 < 0.35) {
      return;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    local_70.x = local_b0.m_vecPosition.super_RwV3d.x;
    local_70.y = local_b0.m_vecPosition.super_RwV3d.y;
    local_70.y = local_70.y - local_c8.super_RwV3d.y * 0.35;
    local_70.x = local_70.x - local_c8.super_RwV3d.x * 0.35;
    local_70.z = local_b0.m_vecPosition.super_RwV3d.z - local_c8.super_RwV3d.z * 0.35;
  }
  pCVar5 = this->m_pCrapRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
  iVar3 = pCVar5->m_iRouteSize;
  if (iVar3 < 8) {
    pCVar5->m_routePoints[iVar3].super_RwV3d.z = local_70.z;
    pCVar5->m_routePoints[iVar3].super_RwV3d.x = local_70.x;
    pCVar5->m_routePoints[iVar3].super_RwV3d.y = local_70.y;
    pCVar5->m_iRouteSize = pCVar5->m_iRouteSize + 1;
  }
  this->field_0x65 = this->field_0x65 | 8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71eb80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x71eb84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2 | `0x71eb8c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 3 | `0x71eb8c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71eb8c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71eb8c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71eb9c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x71eb9c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x71eb9c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71eb9c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71eb9c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71eb9c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71eb9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71eb9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71eba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 15 | `0x71eba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 16 | `0x71ebac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71ebb0` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 18 | `0x71ebb4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 19 | `0x71ebb4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x71ebb4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x71ebb8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 22 | `0x71ebbc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100002e9, 8)` | Direct function call |
| 23 | `0x71ebbc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x71ebbc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x71ebbc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x71ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x71ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x71ebbc` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x71ebcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 30 | `0x71ebcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x71ebcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x71ebd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x71ebd0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71ebd0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71ebd0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71ebd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71ebd4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71ebd4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71ebd4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71ebd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71ebd8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 42 | `0x71ebe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71ebe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x71ebe8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x71ebe8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d9, 8), (unique, 0x100002e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x71ebe8` | **COPY** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x71ebe8` | **COPY** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002f1, 8)` | Direct copy/assignment of a value |
| 48 | `0x71ebe8` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x71ebec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x71ebec` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71ebec` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71ebec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71ebf0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 54 | `0x71ebf0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 55 | `0x71ebf0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71ebf0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71ebf0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71ebf0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71ebf0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71ebf0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000221, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71ebf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 62 | `0x71ebfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 63 | `0x71ebfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 64 | `0x71ec04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x71ec08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x71ec0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x71ec10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 68 | `0x71ec10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x71ec14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 70 | `0x71ec1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 71 | `0x71ec1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x71ec20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 73 | `0x71ec20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x71ec24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x47c00, 4)` | Floating-point addition |
| 75 | `0x71ec2c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x48000, 4)` | Floating-point addition |
| 76 | `0x71ec30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 77 | `0x71ec34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71ec38` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71ec3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71ec40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71ec5c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 82 | `0x71ec5c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 83 | `0x71ec5c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 84 | `0x71ec74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x100002f9, 8), (u...` | Direct function call |
| 85 | `0x71ec74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x71ec74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x71ec74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x47c00, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x71ec74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x48000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x71ec74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5020, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x71ec74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x71ec74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x71ec74` | **CAST** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 93 | `0x71ec78` | **CBRANCH** | `` | `(ram, 0x71ecf4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 94 | `0x71ec7c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x71ec7c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x71ec8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71ec90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| 98 | `0x71ec94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| 99 | `0x71ec98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 100 | `0x71eca4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x71eca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x71ecb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3eb33333, 4)` | Floating-point less-than |
| 112 | `0x71ecb4` | **CBRANCH** | `` | `(ram, 0x71ed34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x71ecc8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x71ecd0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 115 | `0x71ecd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 116 | `0x71ecd4` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x71ece0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 118 | `0x71ece0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 119 | `0x71ece4` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 120 | `0x71ece4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 121 | `0x71ece4` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 122 | `0x71ecec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 123 | `0x71ecec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 124 | `0x71ecf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x71ecf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x71ecf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x71ecf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x71ecf8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 129 | `0x71ecf8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x71ecf8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x71ecf8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x71ed00` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 133 | `0x71ed00` | **CBRANCH** | `` | `(ram, 0x71ed28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x71ed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 135 | `0x71ed10` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71ed10` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000179, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x71ed10` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x71ed10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x71ed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 140 | `0x71ed18` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x71ed18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000191, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x71ed18` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x71ed18` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x71ed18` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x71ed18` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71ed18` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x71ed18` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x71ed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 149 | `0x71ed1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 150 | `0x71ed1c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x71ed20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x71ed24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 153 | `0x71ed24` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x71ed28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x71ed28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x71ed2c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 157 | `0x71ed30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 158 | `0x71ed30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x71ed50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x71ed50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 1518 | 1520 | 2 |
| local_c8 | (register, 0x5000, 4) | ? | — | 348 | 1342 | 994 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 421 | 1342 | 921 |
| local_80 | (unique, 0x47c00, 4) | ? | — | 164 | 1378 | 1214 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 348 | 1379 | 1031 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1379 | 1379 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 631 | 1526 | 895 |
| pCVar1 | (unique, 0x100002d9, 8) | ? | — | 631 | 1597 | 966 |
| pCVar1 | (unique, 0x100002e1, 8) | ? | — | 631 | 1598 | 967 |
| bVar2 | (register, 0x4000, 1) | ? | — | 299 | 304 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1362 | 1583 | 221 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1362 | 1363 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1363 | 1364 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1359 | 1365 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1365 | 1400 | 35 |
| this | (register, 0x4000, 8) | ? | — | 1511 | 1550 | 39 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 452 | 1548 | 1096 |
| fVar6 | (register, 0x5000, 4) | ? | — | 182 | 198 | 16 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 454 | 1540 | 1086 |
| iVar3 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 116 | 126 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1403 | 1409 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1409 | 1411 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1410 | 1410 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1405 | 1411 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1411 | 1591 | 180 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 118 | 1522 | 1404 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 72 | 217 | 145 |
| fVar10 | (register, 0x51e0, 4) | ? | — | 94 | 217 | 123 |
| fVar7 | (register, 0x5000, 4) | ? | — | 370 | 1295 | 925 |
| fVar7 | (register, 0x5180, 4) | ? | — | 47 | 203 | 156 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 66 | 215 | 149 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 105 | 588 | 483 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x71ebe8 | PTRSUB@0x71ebec, PTRSUB@0x71ebf0, PTRSUB@0x71ebf0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x71ecf4 | SUBPIECE@0x71ed18, SUBPIECE@0x71ed18 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 90

## Decompiler AST

Nodes: 332 | Edges: 331

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71eb58 | — |
| block_1 | BlockNode | B1 | 0x71ebe8 | — |
| block_2 | BlockNode | B2 | 0x71ebe8 | — |
| block_3 | BlockNode | B3 | 0x71ec7c | — |
| block_4 | BlockNode | B4 | 0x71ed34 | — |
| block_5 | BlockNode | B5 | 0x71ecb8 | — |
| block_6 | BlockNode | B6 | 0x71ecf4 | — |
| block_7 | BlockNode | B7 | 0x71ed04 | — |
| block_8 | BlockNode | B8 | 0x71ed28 | — |
| stmt_0 | StmtNode | call | 0x71eb80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71eb84 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x71eb8c | 2 |
| expr_5 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71eb8c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71eb8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71eb8c | 5 |
| expr_11 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71eb9c | 6 |
| expr_13 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71eb9c | 7 |
| expr_15 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71eb9c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71eb9c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71eb9c | 10 |
| expr_21 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71eb9c | 11 |
| expr_23 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71eb9c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71eb9c | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d9, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71eba4 | 14 |
| expr_29 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x71eba4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x71ebac | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71ebb0 | 17 |
| expr_35 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x71ebb4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x71ebb4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71ebb4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x71ebb8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x71ebbc | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_46 | StmtNode | assignment | 0x71ebbc | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71ebbc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71ebbc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71ebbc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x69, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71ebbc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x69, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71ebbc | 28 |
| expr_57 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x71ebcc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71ebcc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x74, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71ebcc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x74, 4) | — | — |
| stmt_64 | StmtNode | load | 0x71ebd0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71ebd0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71ebd0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71ebd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71ebd0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71ebd4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71ebd4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71ebd4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71ebd4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71ebd8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x71ebe0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71ebe4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x71ebe8 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x71ebe8 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d9, 8), (unique, 0x100002e1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71ebe8 | 46 |
| expr_93 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71ebe8 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71ebe8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x71ebec | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71ebec | 50 |
| expr_101 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71ebec | 51 |
| expr_103 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71ebec | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71ebf0 | 53 |
| expr_107 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_108 | StmtNode | load | 0x71ebf0 | 54 |
| expr_109 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71ebf0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000101, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71ebf0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71ebf0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71ebf0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71ebf0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71ebf0 | 60 |
| expr_121 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000221, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71ebf4 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71ebfc | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x71ebfc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71ec04 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71ec08 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71ec0c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x71ec10 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x5180, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x71ec10 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71ec14 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0xbf000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x71ec1c | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x71ec1c | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x71ec20 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51c0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x71ec20 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x71ec24 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x47c00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x71ec2c | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x48000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x71ec30 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x71ec34 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71ec38 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71ec3c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71ec40 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71ec5c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x71ec5c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71ec5c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | call | 0x71ec74 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_170 | StmtNode | assignment | 0x71ec74 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x12b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x71ec74 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x71ec74 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x47c00, 4), (const, 0x12b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x71ec74 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x48000, 4), (const, 0x12b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x71ec74 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5020, 4), (const, 0x12b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x71ec74 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x71ec74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x12b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x71ec74 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x71ec78 | 93 |
| expr_187 | ExprNode | None (ram, 0x71ecf4, 1), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x71ec7c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71ec7c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71ec8c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71ec90 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x71ec94 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x71ec98 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_200 | StmtNode | call | 0x71eca4 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71eca4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5000, 4), (const, 0x172, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x71eca4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff3c, 4) (register, 0x5020, 4), (const, 0x172, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x71eca4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5040, 4), (const, 0x172, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71eca4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x172, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x71eca4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x172, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x71eca4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x172, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71eca4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x172, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x71eca4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x172, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x71eca4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x172, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x71eca4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x172, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x71ecb0 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x71ecb4 | 112 |
| expr_225 | ExprNode | None (ram, 0x71ed34, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x71ecc8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71ecd0 | 114 |
| expr_229 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff38, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x71ecd0 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x71ecd4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71ece0 | 117 |
| expr_235 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x71ece0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x71ece4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x71ece4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x71ece4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x71ecec | 122 |
| expr_245 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x71ecec | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4) | — | — |
| stmt_248 | StmtNode | load | 0x71ecf4 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71ecf4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x71ecf4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5... | — | — |
| stmt_254 | StmtNode | assignment | 0x71ecf4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | load | 0x71ecf8 | 128 |
| expr_257 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71ecf8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71ecf8 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x71ecf8 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x71ed00 | 132 |
| expr_265 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x71ed00 | 133 |
| expr_267 | ExprNode | None (ram, 0x71ed28, 1), (unique, 0x2800, 1) | — | — |
| stmt_268 | StmtNode | store | 0x71ed10 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x71ed10 | 135 |
| expr_271 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71ed10 | 136 |
| expr_273 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000179, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x71ed10 | 137 |
| expr_275 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71ed10 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x71ed18 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x71ed18 | 140 |
| expr_281 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71ed18 | 141 |
| expr_283 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000191, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x71ed18 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x71ed18 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x71ed18 | 144 |
| expr_289 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71ed18 | 145 |
| expr_291 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x71ed18 | 146 |
| expr_293 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71ed18 | 147 |
| expr_295 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | store | 0x71ed18 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_298 | StmtNode | load | 0x71ed1c | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x71ed1c | 150 |
| expr_301 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x71ed20 | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | store | 0x71ed24 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x71ed24 | 153 |
| expr_307 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x71ed28 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x71ed28 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71ed2c | 156 |
| expr_313 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_314 | StmtNode | store | 0x71ed30 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x71ed30 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_318 | StmtNode | return | 0x71ed50 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | return | 0x71ed50 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71eb80 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x71eb84 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x71eb8c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 3 | 0x71eb8c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x71eb8c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71eb8c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71eb9c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x71eb9c | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x71eb9c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x71eb9c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x71eb9c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71eb9c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71eb9c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | inferred |
| 13 | 0x71eb9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 14 | 0x71eba4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 15 | 0x71eba4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 16 | 0x71ebac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 17 | 0x71ebb0 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 18 | 0x71ebb4 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 19 | 0x71ebb4 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x71ebb4 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x71ebb8 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3f800000, 4) | inferred |
| 22 | 0x71ebbc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x4000, 8), (unique, 0x100002e9, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100002e9, 8) | inferred |
| 23 | 0x71ebbc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 24 | 0x71ebbc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 25 | 0x71ebbc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 26 | 0x71ebbc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x69, 4) | inferred |
| 27 | 0x71ebbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x69, 4) | inferred |
| 28 | 0x71ebbc | (unique, 0x100002e9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002e9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x71ebcc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 30 | 0x71ebcc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x74, 4) | inferred |
| 31 | 0x71ebcc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x74, 4) | inferred |
| 32 | 0x71ebd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x71ebd0 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71ebd0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71ebd0 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x71ebd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x18, 8) | inferred |
| 37 | 0x71ebd4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x71ebd4 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x71ebd4 | (unique, 0x10000271, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 40 | 0x71ebd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 41 | 0x71ebd8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 42 | 0x71ebe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x71ebe4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71ebe8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x71ebe8 | (unique, 0x3b500, 8) = phi((unique, 0x100002d9, 8), (unique, 0x100002e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d9, 8), (unique, 0x100002e1, 8) | inferred |
| 46 | 0x71ebe8 | (unique, 0x100002d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x71ebe8 | (unique, 0x100002e1, 8) = copy((unique, 0x100002f1, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002f1, 8) | inferred |
| 48 | 0x71ebe8 | (unique, 0x100002f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f1, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x71ebec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x71ebec | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71ebec | (unique, 0x10000209, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71ebec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 53 | 0x71ebf0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 54 | 0x71ebf0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 55 | 0x71ebf0 | (unique, 0x10000101, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71ebf0 | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71ebf0 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 58 | 0x71ebf0 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 59 | 0x71ebf0 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 60 | 0x71ebf0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000221, 8), (const, 0x4, 8) | inferred |
| 61 | 0x71ebf4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 62 | 0x71ebfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 63 | 0x71ebfc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 64 | 0x71ec04 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x71ec08 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x71ec0c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x71ec10 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5180, 4) | inferred |
| 68 | 0x71ec10 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x71ec14 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0xbf000000, 4) | inferred |
| 70 | 0x71ec1c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51a0, 4) | inferred |
| 71 | 0x71ec1c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x71ec20 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51c0, 4) | inferred |
| 73 | 0x71ec20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x71ec24 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x47c00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x47c00, 4) | inferred |
| 75 | 0x71ec2c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x48000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x48000, 4) | inferred |
| 76 | 0x71ec30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x71ec34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 78 | 0x71ec38 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 79 | 0x71ec3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 80 | 0x71ec40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 81 | 0x71ec5c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 82 | 0x71ec5c | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5060, 4) | inferred |
| 83 | 0x71ec5c | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4) | inferred |
| 84 | 0x71ec74 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x100002f9, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x100002f9, 8), ... | inferred |
| 85 | 0x71ec74 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x12b, 4) | inferred |
| 86 | 0x71ec74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12b, 4) | inferred |
| 87 | 0x71ec74 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x47c00, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x47c00, 4), (const, 0x12b, 4) | inferred |
| 88 | 0x71ec74 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x48000, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x48000, 4), (const, 0x12b, 4) | inferred |
| 89 | 0x71ec74 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5020, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5020, 4), (const, 0x12b, 4) | inferred |
| 90 | 0x71ec74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12b, 4) | inferred |
| 91 | 0x71ec74 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x12b, 4) | inferred |
| 92 | 0x71ec74 | (unique, 0x100002f9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8) | inferred |
| 93 | 0x71ec78 | if ((register, 0x4000, 1)) goto (ram, 0x71ecf4, 1) |  | (ram, 0x71ecf4, 1), (register, 0x4000, 1) | inferred |
| 94 | 0x71ec7c | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 95 | 0x71ec7c | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 96 | 0x71ec8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 97 | 0x71ec90 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 98 | 0x71ec94 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 99 | 0x71ec98 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 100 | 0x71eca4 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x71eca4 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x172, 4) | inferred |
| 102 | 0x71eca4 | (stack, 0xffffffffffffff3c, 4) = indirect((register, 0x5020, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x5020, 4), (const, 0x172, 4) | inferred |
| 103 | 0x71eca4 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5040, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5040, 4), (const, 0x172, 4) | inferred |
| 104 | 0x71eca4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x172, 4) | inferred |
| 105 | 0x71eca4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x172, 4) | inferred |
| 106 | 0x71eca4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x172, 4) | inferred |
| 107 | 0x71eca4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x172, 4) | inferred |
| 108 | 0x71eca4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x172, 4) | inferred |
| 109 | 0x71eca4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x172, 4) | inferred |
| 110 | 0x71eca4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x172, 4) | inferred |
| 111 | 0x71ecb0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3eb33333, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3eb33333, 4) | inferred |
| 112 | 0x71ecb4 | if ((register, 0x100, 1)) goto (ram, 0x71ed34, 1) |  | (ram, 0x71ed34, 1), (register, 0x100, 1) | inferred |
| 113 | 0x71ecc8 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 114 | 0x71ecd0 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff38, 4), (const, 0x3eb33333, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3eb33333, 4) | inferred |
| 115 | 0x71ecd0 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x190f00, 4) | inferred |
| 116 | 0x71ecd4 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 117 | 0x71ece0 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff3c, 4), (const, 0x3eb33333, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x3eb33333, 4) | inferred |
| 118 | 0x71ece0 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x190f00, 4) | inferred |
| 119 | 0x71ece4 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 120 | 0x71ece4 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x71ece4 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4) | inferred |
| 122 | 0x71ecec | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x3eb33333, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3eb33333, 4) | inferred |
| 123 | 0x71ecec | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4) | inferred |
| 124 | 0x71ecf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x71ecf4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 126 | 0x71ecf4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x71ecf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x71ecf8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 129 | 0x71ecf8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x71ecf8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 131 | 0x71ecf8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x71ed00 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 133 | 0x71ed00 | if ((unique, 0x2800, 1)) goto (ram, 0x71ed28, 1) |  | (ram, 0x71ed28, 1), (unique, 0x2800, 1) | inferred |
| 134 | 0x71ed10 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 135 | 0x71ed10 | (unique, 0x10000179, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 136 | 0x71ed10 | (unique, 0x10000231, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000179, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 137 | 0x71ed10 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 138 | 0x71ed10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 139 | 0x71ed18 | *((unique, 0x100002c1, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (stack, 0xfffffffffffff... | exact |
| 140 | 0x71ed18 | (unique, 0x10000191, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 141 | 0x71ed18 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000191, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000191, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 142 | 0x71ed18 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 143 | 0x71ed18 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 144 | 0x71ed18 | (unique, 0x100002b9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x71ed18 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 146 | 0x71ed18 | (unique, 0x100002c9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x71ed18 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 148 | 0x71ed18 | *((unique, 0x100002d1, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (stack, 0xfffffffffffff... | exact |
| 149 | 0x71ed1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 150 | 0x71ed1c | (unique, 0x100001a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x71ed20 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 152 | 0x71ed24 | *((unique, 0x100001a9, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x22f00, 4) | exact |
| 153 | 0x71ed24 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x71ed28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x71ed28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 156 | 0x71ed2c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 157 | 0x71ed30 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 158 | 0x71ed30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 159 | 0x71ed50 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x71ed50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x71eb58\n0x71ebe8"]
    BB1["Block 1\n0x71ebe8\n0x71ebe8"]
    BB2["Block 2\n0x71ebe8\n0x71ec78"]
    BB3["Block 3\n0x71ec7c\n0x71ecb4"]
    BB4["Block 4\n0x71ed34\n0x71ed50"]
    BB5["Block 5\n0x71ecb8\n0x71ecf0"]
    BB6["Block 6\n0x71ecf4\n0x71ed00"]
    BB7["Block 7\n0x71ed04\n0x71ed24"]
    BB8["Block 8\n0x71ed28\n0x71ed50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71eb58 | 0x71ebe8 | 0 | 2 |
| 1 | 0x71ebe8 | 0x71ebe8 | 1 | 1 |
| 2 | 0x71ebe8 | 0x71ec78 | 2 | 2 |
| 3 | 0x71ec7c | 0x71ecb4 | 1 | 2 |
| 4 | 0x71ed34 | 0x71ed50 | 1 | 0 |
| 5 | 0x71ecb8 | 0x71ecf0 | 1 | 1 |
| 6 | 0x71ecf4 | 0x71ed00 | 2 | 2 |
| 7 | 0x71ed04 | 0x71ed24 | 1 | 1 |
| 8 | 0x71ed28 | 0x71ed50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71eb58\n0x71ec7b"]
    BB1["Block 1\n0x71ec7c\n0x71ecb7"]
    BB2["Block 2\n0x71ecb8\n0x71ecf3"]
    BB3["Block 3\n0x71ecf4\n0x71ed03"]
    BB4["Block 4\n0x71ed04\n0x71ed27"]
    BB5["Block 5\n0x71ed28\n0x71ed33"]
    BB6["Block 6\n0x71ed34\n0x71ed53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71eb58 | 0x71ec7b | 73 |
| 1 | 0x71ec7c | 0x71ecb7 | 15 |
| 2 | 0x71ecb8 | 0x71ecf3 | 15 |
| 3 | 0x71ecf4 | 0x71ed03 | 4 |
| 4 | 0x71ed04 | 0x71ed27 | 9 |
| 5 | 0x71ed28 | 0x71ed33 | 3 |
| 6 | 0x71ed34 | 0x71ed53 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeCrapRoute["ComputeCrapRoute"]
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> ComputeCrapRoute
    rand_callee["rand"]
    ComputeCrapRoute -->|"call"| rand_callee
    CrossProduct_callee["CrossProduct"]
    ComputeCrapRoute -->|"call"| CrossProduct_callee
    rand_callee["rand"]
    ComputeCrapRoute -->|"call"| rand_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ComputeCrapRoute -->|"call"| ProcessLineOfSight_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    ComputeCrapRoute -->|"call"| NormaliseAndMag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e604` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x71eb80` | No | Yes | rand |
| `CrossProduct` | `—` | `0x31aad0` | `0x71ebbc` | No | Yes | CrossProduct |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x71ebcc` | No | Yes | rand |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x71ec74` | No | Yes | ProcessLineOfSight |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x71eca4` | No | Yes | NormaliseAndMag |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b40` | — | — | INDIRECTION | No | Yes |
| `0x8f6888` | — | — | DATA | No | Yes |
| `0x71eaa0` | CTaskComplexWalkRoundBuildingAttempt::ComputeRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
